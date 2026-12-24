#ifdef __ANDROID__
#include <android/log.h>
#include <jni.h>
#include <atomic>
#include <csignal>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <unistd.h>
#include <fcntl.h>

static const char* kLogPath = "/storage/emulated/0/Android/data/com.ps2x.runner/files/hm_sth_boot.log";
static const char* kConfigPath = "/storage/emulated/0/Android/data/com.ps2x.runner/files/hm_sth_config.ini";

// Bitmask tombol virtual (1 = ditekan, 0 = dilepas)
std::atomic<uint32_t> g_hm_virtual_pad_bits{0u};

// Config runtime dari hm_sth_config.ini
std::atomic<bool> g_hm_aspect_16_9{false};
std::atomic<int>  g_hm_fps_cap{60};
std::atomic<bool> g_hm_audio_enabled{true};
std::atomic<int>  g_hm_audio_volume{85};

static void hm_load_config() {
    FILE* f = fopen(kConfigPath, "r");
    if (!f) return;
    char line[128];
    while (fgets(line, sizeof(line), f)) {
        line[strcspn(line, "\r\n")] = '\0';
        if (strncmp(line, "aspect_mode=", 12) == 0) {
            g_hm_aspect_16_9.store(strcmp(line + 12, "16:9") == 0, std::memory_order_relaxed);
        } else if (strncmp(line, "fps_cap=", 8) == 0) {
            g_hm_fps_cap.store(atoi(line + 8), std::memory_order_relaxed);
        } else if (strncmp(line, "enabled=", 8) == 0) {
            g_hm_audio_enabled.store(atoi(line + 8) != 0, std::memory_order_relaxed);
        } else if (strncmp(line, "volume=", 7) == 0) {
            g_hm_audio_volume.store(atoi(line + 7), std::memory_order_relaxed);
        }
    }
    fclose(f);
    fprintf(stdout, "[HM_STH] Config loaded: aspect=%s fps_cap=%d audio=%d vol=%d\n",
            g_hm_aspect_16_9.load() ? "16:9" : "4:3",
            g_hm_fps_cap.load(),
            g_hm_audio_enabled.load() ? 1 : 0,
            g_hm_audio_volume.load());
}

extern "C" JNIEXPORT void JNICALL
Java_com_ps2x_runner_GameActivity_nativeSetVirtualPad(JNIEnv*, jclass, jint pressedBits) {
    g_hm_virtual_pad_bits.store(static_cast<uint32_t>(pressedBits), std::memory_order_relaxed);
}

extern "C" JNIEXPORT void JNICALL
Java_com_ps2x_runner_GameActivity_nativeReloadConfig(JNIEnv*, jclass) {
    hm_load_config();
}

static void hm_signal_handler(int sig) {
    int fd = open(kLogPath, O_WRONLY | O_CREAT | O_APPEND, 0666);
    if (fd >= 0) {
        const char* msg = "\n[FATAL] Native signal caught (crash)\n";
        (void)write(fd, msg, 37);
        close(fd);
    }
    __android_log_print(ANDROID_LOG_FATAL, "HM_STH", "Native signal caught: %d", sig);
    _exit(128 + sig);
}

__attribute__((constructor))
static void hm_init_boot_logger() {
    if (int tfd = open(kLogPath, O_WRONLY | O_CREAT | O_TRUNC, 0666); tfd >= 0) close(tfd);
    FILE* f = freopen(kLogPath, "a", stdout);
    if (f) {
        setvbuf(stdout, nullptr, _IOLBF, 4096);
        freopen(kLogPath, "a", stderr);
        setvbuf(stderr, nullptr, _IOLBF, 4096);
        fprintf(stdout, "[HM_STH] Boot logger initialized -> %s\n", kLogPath);
    }
    hm_load_config();
    signal(SIGSEGV, hm_signal_handler);
    signal(SIGABRT, hm_signal_handler);
    signal(SIGBUS, hm_signal_handler);
    signal(SIGFPE, hm_signal_handler);
}
#endif
