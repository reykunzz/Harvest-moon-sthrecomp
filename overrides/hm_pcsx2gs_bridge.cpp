#include "pcsx2gs_api.h"
#include "pcsx2gs_host.h"

#include "Config.h"
#include "GS/GS.h"
#include "GS/Renderers/Common/GSRenderer.h"

#include <android/log.h>
#include <algorithm>
#include <cstdio>
#include <cstring>

// HM_STDERR_LOG_MIRROR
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

namespace {

bool g_open = false;
uint8_t g_regs[0x2000]{};
WindowInfo g_window{};
uint64_t g_vsync_n = 0;

void ApplyOglMobileOptions(Pcsx2Config::GSOptions &options) {
    options.DisableFramebufferFetch = false;
    options.EnableAdrenoFramebufferFetch = true;
    options.OverrideTextureBarriers = 2;
    options.AccurateBlendingUnit = AccBlendLevel::Minimum;
    options.UserHacks_DisableSafeFeatures = true;
    options.UserHacks_DisableDepthSupport = false;
    options.UserHacks_HalfPixelOffset = GSHalfPixelOffset::Special;
    options.UserHacks_NativeScaling = GSNativeScaling::Aggressive;
    options.HWDownloadMode = GSHardwareDownloadMode::Disabled;
}

int HmOpen(const Pcsx2GsOpenParams *params) {
    if (!params) return 0;
    std::memset(&g_window, 0, sizeof(g_window));
    g_window.type = WindowInfo::Type::Android;
    g_window.window_handle = params->hwnd;
    g_window.surface_width = std::max(1u, params->width);
    g_window.surface_height = std::max(1u, params->height);

    Pcsx2Config::GSOptions options;
    options.Renderer = GSRendererType::VK;
    options.UpscaleMultiplier = std::max(0.25f, params->scale > 0.0f ? params->scale : 1.0f);
    options.AspectRatio = (params->stretch == 1u) ? AspectRatioType::R16_9
                        : (params->stretch == 2u) ? AspectRatioType::Stretch
                        : AspectRatioType::R4_3;
    EmuConfig.GS = options;
    EmuConfig.CurrentAspectRatio = options.AspectRatio;

    const GSVSyncMode vsync = params->vsync == 1u ? GSVSyncMode::FIFO
                            : params->vsync == 2u ? GSVSyncMode::Mailbox
                            : GSVSyncMode::Disabled;

    pcsx2gs::SetRenderWindow(g_window);
    pcsx2gs::SetFolders(params->resources ? params->resources : "",
                        params->cache ? params->cache : "");

    __android_log_print(ANDROID_LOG_INFO, "hm-pcsx2gs",
                        "GSopen VK (w=%u h=%u scale=%.1f stretch=%u)",
                        g_window.surface_width, g_window.surface_height,
                        options.UpscaleMultiplier, params->stretch);

    if (!GSopen(options, options.Renderer, g_regs, vsync, false)) {
        __android_log_print(ANDROID_LOG_WARN, "hm-pcsx2gs",
                            "Vulkan gagal, fallback ke OpenGL ES...");
        options.Renderer = GSRendererType::OGL;
        ApplyOglMobileOptions(options);
        EmuConfig.GS = options;
        if (!GSopen(options, options.Renderer, g_regs, vsync, false)) {
            __android_log_print(ANDROID_LOG_ERROR, "hm-pcsx2gs",
                                "GSopen gagal di Vulkan & OpenGL ES!");
            return 0;
        }
    }

    g_open = true;
    g_vsync_n = 0;
    int iw = 0, ih = 0;
    GSgetInternalResolution(&iw, &ih);
    __android_log_print(ANDROID_LOG_INFO, "hm-pcsx2gs",
                        "GSopen OK renderer=%d internal=%dx%d",
                        static_cast<int>(options.Renderer), iw, ih);
    return 1;
}

void HmClose() {
    if (!g_open) return;
    GSclose();
    g_open = false;
}

void HmGif(const uint8_t *data, uint32_t qwc) {
    if (g_open && data && qwc) {
        GSgifTransfer(data, qwc);
    }
}

void HmVsync(const Pcsx2GsPrivRegs *regs) {
    if (!g_open || !regs) return;
    for (uint32_t i = 0; i < 15u; ++i)
        std::memcpy(g_regs + i * 0x10u, &regs->regset1[i], 8);
    std::memcpy(g_regs + 0x1000, &regs->csr, sizeof(regs->csr));
    std::memcpy(g_regs + 0x1010, &regs->imr, sizeof(regs->imr));
    std::memcpy(g_regs + 0x1040, &regs->busdir, sizeof(regs->busdir));
    std::memcpy(g_regs + 0x1080, &regs->siglblid, sizeof(regs->siglblid));
    GSvsync((regs->csr & 0x2000u) ? 0u : 1u, true);
    ++g_vsync_n;
    if (g_vsync_n == 1u || g_vsync_n == 60u || g_vsync_n == 300u || g_vsync_n == 900u) {
        int iw = 0, ih = 0;
        GSgetInternalResolution(&iw, &ih);
        __android_log_print(ANDROID_LOG_INFO, "hm-pcsx2gs",
                            "DIAG vsync=%llu win=%ux%u internal=%dx%d pmode=0x%llx smode2=0x%llx dispfb1=0x%llx disp1=0x%llx dispfb2=0x%llx disp2=0x%llx",
                            static_cast<unsigned long long>(g_vsync_n), g_window.surface_width, g_window.surface_height, iw, ih,
                            static_cast<unsigned long long>(regs->regset1[0]),
                            static_cast<unsigned long long>(regs->regset1[2]),
                            static_cast<unsigned long long>(regs->regset1[7]),
                            static_cast<unsigned long long>(regs->regset1[8]),
                            static_cast<unsigned long long>(regs->regset1[9]),
                            static_cast<unsigned long long>(regs->regset1[10]));
    }
}

void HmReset() {
    if (g_open) GSreset(false);
}

void HmReadFifo(uint8_t *dst, uint32_t qwc) {
    (void)dst; (void)qwc;
}

void HmResize(uint32_t width, uint32_t height) {
    if (!g_open || width == 0u || height == 0u) return;
    g_window.surface_width = width;
    g_window.surface_height = height;
    pcsx2gs::SetRenderWindow(g_window);
    GSResizeDisplayWindow(static_cast<int>(width), static_cast<int>(height), 1.0f);
}

void HmSetScale(float scale) {
    if (!g_open || scale <= 0.0f) return;
    EmuConfig.GS.UpscaleMultiplier = scale;
    GSUpdateConfig(EmuConfig.GS);
}

void HmLoadVram(const uint8_t *data, uint32_t size) {
    (void)data; (void)size;
}

uint32_t HmSaveVram(uint8_t *dst, uint32_t size) {
    (void)dst; (void)size; return 0u;
}

uint32_t HmReadLocal(uint8_t *dst, uint32_t size, uint64_t bitbltbuf, uint64_t trxpos, uint64_t trxreg) {
    (void)dst; (void)size; (void)bitbltbuf; (void)trxpos; (void)trxreg; return 0u;
}

void HmSetOsd(const char *top, uint32_t top_rgba, float top_alpha, const char *bottom) {
    (void)top; (void)top_rgba; (void)top_alpha; (void)bottom;
}

int HmSnapshot(const char *path) {
    (void)path; return 0;
}

void HmSetMenu(Pcsx2GsMenuFn draw, void *user) {
    (void)draw; (void)user;
}

void HmMenuInput(const Pcsx2GsMenuInput *input) {
    (void)input;
}

void HmUpdateWindow(void *hwnd, uint32_t width, uint32_t height) {
    if (!g_open) return;
    g_window.window_handle = hwnd;
    if (width) g_window.surface_width = width;
    if (height) g_window.surface_height = height;
    pcsx2gs::SetRenderWindow(g_window);
    GSUpdateDisplayWindow();
}

const Pcsx2GsApi g_api = {
    PCSX2GS_API_VERSION,
    HmOpen,
    HmClose,
    HmGif,
    HmVsync,
    HmReset,
    HmReadFifo,
    HmResize,
    HmSetScale,
    HmLoadVram,
    HmSaveVram,
    HmReadLocal,
    HmSetOsd,
    HmSnapshot,
    HmSetMenu,
    HmMenuInput,
    HmUpdateWindow,
};

} // namespace

extern "C" const Pcsx2GsApi *pcsx2gs_get_api(uint32_t version) {
    return (version == PCSX2GS_API_VERSION) ? &g_api : nullptr;
}
