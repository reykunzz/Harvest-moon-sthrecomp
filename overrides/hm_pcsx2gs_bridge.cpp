#include "pcsx2gs_api.h"
#include "pcsx2gs_host.h"

#include "Config.h"
#include "GS/GS.h"
#include "GS/Renderers/Common/GSRenderer.h"

#include <android/log.h>
#include <cstdio>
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
#include <cstdio>
#include <cstring>

namespace {

bool g_open = false;
uint8_t g_regs[0x2000]{};
WindowInfo g_window{};

int HmOpen(const Pcsx2GsOpenParams *params) {
    if (!params) return 0;
    std::memset(&g_window, 0, sizeof(g_window));
    g_window.type = WindowInfo::Type::Android;
    g_window.window_handle = params->hwnd;
    g_window.surface_width = params->width;
    g_window.surface_height = params->height;

    Pcsx2Config::GSOptions options = EmuConfig.GS;
    options.Renderer = GSRendererType::VK;
    options.UpscaleMultiplier = params->scale > 0.0f ? params->scale : 1.0f;
    options.AspectRatio = params->stretch ? AspectRatioType::Stretch : AspectRatioType::R4_3;
    options.DisableFramebufferFetch = false;
    options.EnableAdrenoFramebufferFetch = false;
    options.OverrideTextureBarriers = 2;
    options.AccurateBlendingUnit = AccBlendLevel::Minimum;
    options.UserHacks_DisableSafeFeatures = true;
    options.UserHacks_DisableDepthSupport = false;
    options.HWDownloadMode = GSHardwareDownloadMode::Disabled;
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
        EmuConfig.GS = options;
        if (!GSopen(options, options.Renderer, g_regs, vsync, false)) {
            __android_log_print(ANDROID_LOG_ERROR, "hm-pcsx2gs",
                                "GSopen gagal di Vulkan & OpenGL ES!");
            return 0;
        }
    }

    g_open = true;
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
    GSResizeDisplayWindow(width, height, 1.0f);
}

void HmSetScale(float scale) {
    if (scale > 0.0f) EmuConfig.GS.UpscaleMultiplier = scale;
}

void HmLoadVram(const uint8_t *, uint32_t) {}
uint32_t HmSaveVram(uint8_t *, uint32_t) { return 0; }
uint32_t HmReadLocal(uint8_t *, uint32_t, uint64_t, uint64_t, uint64_t) { return 0; }
void HmSetOsd(const char *, uint32_t, float, const char *) {}
int HmSnapshot(const char *) { return 0; }
void HmSetMenu(Pcsx2GsMenuFn, void *) {}
void HmMenuInput(const Pcsx2GsMenuInput *) {}

void HmUpdateWindow(void *hwnd, uint32_t width, uint32_t height) {
    if (!g_open) return;
    g_window.window_handle = hwnd;
    if (width > 0u && height > 0u) {
        g_window.surface_width = width;
        g_window.surface_height = height;
    }
    pcsx2gs::SetRenderWindow(g_window);
    GSUpdateDisplayWindow();
}

const Pcsx2GsApi g_hm_api = {
    PCSX2GS_API_VERSION,
    HmOpen, HmClose, HmGif, HmVsync, HmReset, HmReadFifo,
    HmResize, HmSetScale, HmLoadVram, HmSaveVram, HmReadLocal,
    HmSetOsd, HmSnapshot, HmSetMenu, HmMenuInput, HmUpdateWindow
};

} // namespace

extern "C" __attribute__((visibility("default")))
const Pcsx2GsApi *pcsx2gs_get_api(uint32_t version) {
    return (version == PCSX2GS_API_VERSION) ? &g_hm_api : nullptr;
}
