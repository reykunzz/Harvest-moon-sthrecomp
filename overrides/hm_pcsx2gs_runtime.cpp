#ifdef __ANDROID__
#include <android/log.h>
#include <cstdio>
// HM_STDERR_LOG_MIRROR: mirror logcat ke stderr -> hm_sth_boot.log (Android 10 tanpa Shizuku)
#ifndef HM_LOG_MIRROR_DEFINED
#define HM_LOG_MIRROR_DEFINED
#define __android_log_print(prio, tag, fmt, ...) \
    do { \
        (__android_log_print)((prio), (tag), (fmt), ##__VA_ARGS__); \
        std::fprintf(stderr, "[%s] ", (tag)); \
        std::fprintf(stderr, (fmt), ##__VA_ARGS__); \
        std::fputc('\n', stderr); \
        std::fflush(stderr); \
    } while (0)
#endif

#include <dlfcn.h>
#include <signal.h>
#include <ucontext.h>
#include <unistd.h>
#include <android/native_window.h>
#include <android/native_window_jni.h>
#include <jni.h>
#include <atomic>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <chrono>
#include <mutex>
#include <string>

#define HM_PCSX2GS_API_VERSION 4u

struct HmPcsx2GsOpenParams {
    void *hwnd;
    uint32_t width;
    uint32_t height;
    float scale;
    const char *resources;
    const char *cache;
    uint32_t vsync;
    uint32_t stretch;
    const char *options;
};

struct HmPcsx2GsPrivRegs {
    uint64_t regset1[15];
    uint64_t csr;
    uint64_t imr;
    uint64_t busdir;
    uint64_t siglblid;
};

struct HmPcsx2GsApi {
    uint32_t version;
    int (*open)(const HmPcsx2GsOpenParams *params);
    void (*close)(void);
    void (*gif)(const uint8_t *data, uint32_t qwc);
    void (*vsync)(const HmPcsx2GsPrivRegs *regs);
    void (*reset)(void);
    void (*read_fifo)(uint8_t *dst, uint32_t qwc);
    void (*resize)(uint32_t width, uint32_t height);
    void (*set_scale)(float scale);
    void (*load_vram)(const uint8_t *data, uint32_t size);
    uint32_t (*save_vram)(uint8_t *dst, uint32_t size);
    uint32_t (*read_local)(uint8_t *dst, uint32_t size, uint64_t bitbltbuf, uint64_t trxpos, uint64_t trxreg);
    void (*set_osd)(const char *top, uint32_t top_rgba, float top_alpha, const char *bottom);
    int (*snapshot)(const char *path);
    void (*set_menu)(void *draw, void *user);
    void (*menu_input)(const void *input);
    void (*update_window)(void *hwnd, uint32_t width, uint32_t height);
};

using HmGetApiFn = const HmPcsx2GsApi *(*)(uint32_t);

namespace {
std::mutex g_mtx;
const HmPcsx2GsApi *g_api = nullptr;
std::atomic<bool> g_active{false};
std::atomic<bool> g_opening{false};
std::string g_resources_dir;
std::string g_cache_dir;
uint64_t g_gif_calls = 0;
uint64_t g_vsync_calls = 0;
std::atomic<ANativeWindow*> g_native_window{nullptr};
std::atomic<uint32_t> g_surface_w{0};
std::atomic<uint32_t> g_surface_h{0};
std::atomic<bool> g_open_failed{false};
std::atomic<bool> g_skip_logged{false};
} // namespace

static struct sigaction g_old_sa_segv{};
static struct sigaction g_old_sa_abrt{};
static struct sigaction g_old_sa_bus{};
static struct sigaction g_old_sa_ill{};
static std::atomic<bool> g_crash_installed{false};

static void hm_log_addr(const char *label, void *addr) {
    Dl_info info{};
    if (addr && dladdr(addr, &info) && info.dli_fname) {
        const uintptr_t off = reinterpret_cast<uintptr_t>(addr) - reinterpret_cast<uintptr_t>(info.dli_fbase);
        std::fprintf(stderr, "[FATAL-DETAIL] %s=%p (%s+0x%lx %s)\n",
                     label, addr, info.dli_fname,
                     static_cast<unsigned long>(off),
                     info.dli_sname ? info.dli_sname : "?");
    } else {
        std::fprintf(stderr, "[FATAL-DETAIL] %s=%p (unknown)\n", label, addr);
    }
}

static void hm_crash_handler(int sig, siginfo_t *si, void *ucv) {
    std::fprintf(stderr, "\n[FATAL-DETAIL] sig=%d code=%d si_addr=%p\n",
                 sig, si ? si->si_code : -1, si ? si->si_addr : nullptr);
#if defined(__aarch64__)
    if (ucv) {
        auto *uc = static_cast<ucontext_t *>(ucv);
        void *pc = reinterpret_cast<void *>(uc->uc_mcontext.pc);
        void *lr = reinterpret_cast<void *>(uc->uc_mcontext.regs[30]);
        hm_log_addr("pc", pc);
        hm_log_addr("lr", lr);
    }
#endif
    std::fflush(stderr);
    const struct sigaction *old =
        sig == SIGSEGV ? &g_old_sa_segv :
        sig == SIGABRT ? &g_old_sa_abrt :
        sig == SIGBUS  ? &g_old_sa_bus  : &g_old_sa_ill;
    if (old->sa_flags & SA_SIGINFO) {
        if (old->sa_sigaction) old->sa_sigaction(sig, si, ucv);
    } else if (old->sa_handler && old->sa_handler != SIG_DFL && old->sa_handler != SIG_IGN) {
        old->sa_handler(sig);
    } else {
        signal(sig, SIG_DFL);
        raise(sig);
    }
}

static void hm_install_crash_handler() {
    if (g_crash_installed.exchange(true)) return;
    struct sigaction sa{};
    sa.sa_sigaction = hm_crash_handler;
    sa.sa_flags = SA_SIGINFO | SA_ONSTACK;
    sigemptyset(&sa.sa_mask);
    sigaction(SIGSEGV, &sa, &g_old_sa_segv);
    sigaction(SIGABRT, &sa, &g_old_sa_abrt);
    sigaction(SIGBUS,  &sa, &g_old_sa_bus);
    sigaction(SIGILL,  &sa, &g_old_sa_ill);
}



extern "C" JNIEXPORT void JNICALL
Java_com_ps2x_runner_GameActivity_nativeSetVkSurface(JNIEnv *env, jclass, jobject surface, jint width, jint height) {
    std::lock_guard<std::mutex> lk(g_mtx);
    ANativeWindow *old_win = g_native_window.load(std::memory_order_relaxed);
    ANativeWindow *new_win = surface ? ANativeWindow_fromSurface(env, surface) : nullptr;
    if (old_win && old_win != new_win) {
        ANativeWindow_release(old_win);
    }
    g_native_window.store(new_win, std::memory_order_release);
    g_surface_w.store(width > 0 ? static_cast<uint32_t>(width) : 0u, std::memory_order_release);
    g_surface_h.store(height > 0 ? static_cast<uint32_t>(height) : 0u, std::memory_order_release);
    g_open_failed.store(false, std::memory_order_release);
    g_skip_logged.store(false, std::memory_order_release);
    __android_log_print(ANDROID_LOG_INFO, "hm-vk", "VkSurface=%p %dx%d", new_win, width, height);
    if (g_active.load(std::memory_order_relaxed) && g_api && g_api->update_window && new_win && width > 0 && height > 0) {
        g_api->update_window(new_win, static_cast<uint32_t>(width), static_cast<uint32_t>(height));
    }
}

extern "C" JNIEXPORT void JNICALL
Java_com_ps2x_runner_GameActivity_nativeSetShadersDir(JNIEnv *env, jclass, jstring resPath, jstring cachePath) {
    std::lock_guard<std::mutex> lk(g_mtx);
    if (resPath) {
        const char *c = env->GetStringUTFChars(resPath, nullptr);
        if (c) { g_resources_dir = c; env->ReleaseStringUTFChars(resPath, c); }
    }
    if (cachePath) {
        const char *c = env->GetStringUTFChars(cachePath, nullptr);
        if (c) { g_cache_dir = c; env->ReleaseStringUTFChars(cachePath, c); }
    }
    __android_log_print(ANDROID_LOG_INFO, "hm-vk", "Shaders dir=%s cache=%s",
                        g_resources_dir.c_str(), g_cache_dir.c_str());
}

extern "C" bool hm_pcsx2gs_is_active() {
    return g_active.load(std::memory_order_acquire);
}

extern "C" bool hm_pcsx2gs_is_opening_or_active() {
    return g_active.load(std::memory_order_acquire) || g_opening.load(std::memory_order_acquire);
}

extern "C" bool hm_pcsx2gs_try_open(void *nativeWindow, uint32_t width, uint32_t height, float scale, uint32_t stretch) {
    std::lock_guard<std::mutex> lk(g_mtx);
    if (g_active.load(std::memory_order_relaxed)) return true;
    if (g_open_failed.load(std::memory_order_relaxed)) return false;
    if (!nativeWindow) {
        nativeWindow = g_native_window.load(std::memory_order_acquire);
    }
    if (width == 0) width = g_surface_w.load(std::memory_order_acquire);
    if (height == 0) height = g_surface_h.load(std::memory_order_acquire);
    if (!nativeWindow || width == 0 || height == 0) {
        if (!g_skip_logged.exchange(true)) {
            __android_log_print(ANDROID_LOG_WARN, "hm-vk", "Waiting for VkSurface: win=%p %ux%u", nativeWindow, width, height);
        }
        return false;
    }

    if (!g_api) {
        void *mod = dlopen("libpcsx2gs.so", RTLD_NOW | RTLD_GLOBAL);
        if (!mod) {
            __android_log_print(ANDROID_LOG_ERROR, "hm-vk", "dlopen libpcsx2gs.so FAILED: %s", dlerror());
            return false;
        }
        auto fn = reinterpret_cast<HmGetApiFn>(dlsym(mod, "pcsx2gs_get_api"));
        if (!fn) {
            __android_log_print(ANDROID_LOG_ERROR, "hm-vk", "dlsym pcsx2gs_get_api FAILED");
            return false;
        }
        g_api = fn(HM_PCSX2GS_API_VERSION);
        if (!g_api || !g_api->open) {
            __android_log_print(ANDROID_LOG_ERROR, "hm-vk", "pcsx2gs_get_api returned null");
            g_api = nullptr;
            return false;
        }
    }

    if (g_resources_dir.empty()) {
        g_resources_dir = "/storage/emulated/0/Android/data/com.ps2x.runner/files/resources";
    }
    if (g_cache_dir.empty()) {
        g_cache_dir = "/storage/emulated/0/Android/data/com.ps2x.runner/files/cache";
    }

    HmPcsx2GsOpenParams p{};
    p.hwnd = nativeWindow;
    p.width = width;
    p.height = height;
    p.scale = (scale > 0.0f) ? scale : 1.0f;
    p.resources = g_resources_dir.c_str();
    p.cache = g_cache_dir.c_str();
    p.vsync = 0u;
    p.stretch = stretch;
    p.options = "texture_filtering=2;blending=0";

    __android_log_print(ANDROID_LOG_INFO, "hm-vk", "Opening libpcsx2gs.so win=%p %ux%u scale=%.1f stretch=%u res=%s",
                        nativeWindow, width, height, p.scale, p.stretch, p.resources);

    g_opening.store(true, std::memory_order_release);
    const int open_ok = g_api->open(&p);
    g_opening.store(false, std::memory_order_release);
    if (open_ok != 0) {
        hm_install_crash_handler();
        g_active.store(true, std::memory_order_release);
        __android_log_print(ANDROID_LOG_INFO, "hm-vk", "libpcsx2gs.so ACTIVE (GPU rendering ON!)");
        return true;
    }

    g_open_failed.store(true, std::memory_order_release);
    __android_log_print(ANDROID_LOG_ERROR, "hm-vk", "libpcsx2gs.so open() returned 0 -> fallback CPU GS");
    return false;
}

extern "C" void hm_pcsx2gs_gif(const uint8_t *data, uint32_t sizeBytes) {
    std::lock_guard<std::mutex> lk(g_mtx);
    if (!g_active.load(std::memory_order_acquire) || !g_api || !g_api->gif || !data) return;
    const uint32_t qwc = sizeBytes / 16u;
    if (qwc == 0u) return;
    static uint32_t s_big_logs = 0;
    if (qwc > 64u && s_big_logs < 5u) {
        ++s_big_logs;
        __android_log_print(ANDROID_LOG_INFO, "hm-vk", "BIG GIF enter qwc=%u total=%llu", qwc, static_cast<unsigned long long>(g_gif_calls));
    }
    g_api->gif(data, qwc);
    if (qwc > 64u && s_big_logs <= 5u && g_gif_calls < 700u) {
        __android_log_print(ANDROID_LOG_INFO, "hm-vk", "BIG GIF exit qwc=%u", qwc);
    }
    ++g_gif_calls;
    if (g_gif_calls <= 3u || (g_gif_calls % 5000u) == 0u) {
        __android_log_print(ANDROID_LOG_INFO, "hm-vk", "GIF calls=%llu last_qwc=%u",
                            static_cast<unsigned long long>(g_gif_calls), qwc);
    }
}

extern "C" void hm_pcsx2gs_vsync(uint64_t pmode, uint64_t dispfb1, uint64_t display1,
                                 uint64_t dispfb2, uint64_t display2, uint64_t csr) {
    std::lock_guard<std::mutex> lk(g_mtx);
    if (!g_active.load(std::memory_order_acquire) || !g_api || !g_api->vsync) return;
    static auto s_last_vsync = std::chrono::steady_clock::time_point{};
    const auto now = std::chrono::steady_clock::now();
    if (s_last_vsync.time_since_epoch().count() != 0 &&
        std::chrono::duration_cast<std::chrono::microseconds>(now - s_last_vsync).count() < 16667) {
        return;
    }
    s_last_vsync = now;
    HmPcsx2GsPrivRegs r{};
    r.regset1[0] = pmode;
    r.regset1[2] = 0x3u;
    r.regset1[7] = dispfb1;
    r.regset1[8] = display1;
    r.regset1[9] = dispfb2;
    r.regset1[10] = display2;
    r.csr = csr;
    g_api->vsync(&r);
    ++g_vsync_calls;
    if (g_vsync_calls <= 3u || (g_vsync_calls % 300u) == 0u) {
        __android_log_print(ANDROID_LOG_INFO, "hm-vk", "VSYNC=%llu gif_calls=%llu",
                            static_cast<unsigned long long>(g_vsync_calls),
                            static_cast<unsigned long long>(g_gif_calls));
    }
}

extern "C" void hm_pcsx2gs_reset() {
    std::lock_guard<std::mutex> lk(g_mtx);
    if (!g_active.load(std::memory_order_acquire) || !g_api || !g_api->reset) return;
    g_api->reset();
}
#endif
