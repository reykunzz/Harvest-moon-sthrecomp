from pathlib import Path

# 1) Patch gs_frontend.cpp: arahkan processGIFPacket & reset ke libpcsx2gs.so jika aktif
gf = Path("PS2Recomp/ps2xRuntime/src/lib/gs/gs_frontend.cpp")
if gf.exists():
    s = gf.read_text(encoding="utf-8")
    if "hm_pcsx2gs_is_active" not in s:
        decl = (
            "#include <cstdint>\n#ifdef __ANDROID__\n"
            "extern \"C\" bool hm_pcsx2gs_is_active();\nextern \"C\" bool hm_pcsx2gs_is_opening_or_active();\n"
            "extern \"C\" void hm_pcsx2gs_gif(const uint8_t *data, uint32_t sizeBytes);\n"
            "extern \"C\" void hm_pcsx2gs_reset();\n"
            "#endif\n"
        )
        s = decl + s

        gif_sig = "void GS::processGIFPacket(const uint8_t *data, uint32_t sizeBytes)\n{"
        gif_hook = (
            gif_sig + "\n"
            "#ifdef __ANDROID__\n"
            "    if (hm_pcsx2gs_is_opening_or_active())\n"
            "    {\n"
            "        hm_pcsx2gs_gif(data, sizeBytes);\n"
            "        return;\n"
            "    }\n"
            "#endif"
        )
        if gif_sig in s:
            s = s.replace(gif_sig, gif_hook, 1)
            print("[wire] OK: GS::processGIFPacket hooked to libpcsx2gs.so")
        else:
            print("[wire] WARN: GS::processGIFPacket signature not found")

        rst_sig = "void GS::reset()\n{"
        rst_hook = (
            rst_sig + "\n"
            "#ifdef __ANDROID__\n"
            "    if (hm_pcsx2gs_is_active()) hm_pcsx2gs_reset();\n"
            "#endif"
        )
        if rst_sig in s:
            s = s.replace(rst_sig, rst_hook, 1)
            print("[wire] OK: GS::reset hooked")
        gf.write_text(s, encoding="utf-8")

# 2) Patch ps2_runtime.cpp: buka libpcsx2gs.so setelah window siap & panggil vsync tiap tick
rt = Path("PS2Recomp/ps2xRuntime/src/lib/ps2_runtime.cpp")
if rt.exists():
    s = rt.read_text(encoding="utf-8")
    if "hm_pcsx2gs_try_open" not in s:
        decl = (
            "#include <cstdint>\n#ifdef __ANDROID__\n"
            "extern \"C\" bool hm_pcsx2gs_try_open(void *nativeWindow, uint32_t width, uint32_t height, float scale, uint32_t stretch);\n"
            "extern \"C\" bool hm_pcsx2gs_is_active();\n"
            "extern \"C\" void hm_pcsx2gs_vsync(uint64_t pmode, uint64_t dispfb1, uint64_t display1, uint64_t dispfb2, uint64_t display2, uint64_t csr);\n"
            "#endif\n"
        )
        s = decl + s

        anchor = "    uint64_t tick = 0;\n    while (!isStopRequested() && !gameThreadFinished.load(std::memory_order_acquire))\n    {"
        open_hook = (
            "#ifdef __ANDROID__\n"
            "    {\n"
            "        void *win = GetWindowHandle();\n"
            "        const uint32_t sw = static_cast<uint32_t>(GetScreenWidth());\n"
            "        const uint32_t sh = static_cast<uint32_t>(GetScreenHeight());\n"
            "        hm_pcsx2gs_try_open(nullptr, 0u, 0u, 1.0f, 0u);\n"
            "    }\n"
            "#endif\n"
            + anchor + "\n"
            "#ifdef __ANDROID__\n"
            "        if (hm_pcsx2gs_is_active()) {\n"
            "            const auto &gsr = m_memory.gs();\n"
            "            hm_pcsx2gs_vsync(gsr.pmode, gsr.dispfb1, gsr.display1, gsr.dispfb2, gsr.display2, gsr.csr);\n"
            "        } else {\n"
            "            hm_pcsx2gs_try_open(nullptr, 0u, 0u, 1.0f, 0u);\n"
            "        }\n"
            "#endif"
        )
        if anchor in s:
            s = s.replace(anchor, open_hook, 1)
            print("[wire] OK: ps2_runtime.cpp hooked to hm_pcsx2gs_try_open + vsync")
        else:
            print("[wire] WARN: ps2_runtime.cpp loop anchor not found")
        rt.write_text(s, encoding="utf-8")

# 3) Patch GameActivity.java: ekstrak assets/resources/shaders ke filesDir saat pertama launch
ga = Path("PS2Recomp/android/app/src/main/java/com/ps2x/runner/GameActivity.java")
if ga.exists():
    s = ga.read_text(encoding="utf-8")
    if "nativeSetShadersDir" not in s:
        s = s.replace(
            "private static native void nativeSetVirtualPad(int bits);",
            "private static native void nativeSetVirtualPad(int bits);\n    private static native void nativeSetShadersDir(String resDir, String cacheDir);\n    private static native void nativeSetVkSurface(android.view.Surface surface, int width, int height);",
            1
        )
        s = s.replace(
            "        settings.exportConfigIni(this);\n        applyImmersiveMode();",
            "        settings.exportConfigIni(this);\n        extractShadersAndNotifyNative();\n        setupVkSurfaceView();\n        applyImmersiveMode();",
            1
        )
        helper = '''
    private android.view.SurfaceView vkSurfaceView;

    private void setupVkSurfaceView() {
        runOnUiThread(() -> {
            if (vkSurfaceView != null) return;
            vkSurfaceView = new android.view.SurfaceView(this);
            vkSurfaceView.setZOrderMediaOverlay(true);
            vkSurfaceView.getHolder().addCallback(new android.view.SurfaceHolder.Callback() {
                @Override
                public void surfaceCreated(android.view.SurfaceHolder holder) {
                    android.graphics.Rect f = holder.getSurfaceFrame();
                    nativeSetVkSurface(holder.getSurface(), f.width(), f.height());
                }

                @Override
                public void surfaceChanged(android.view.SurfaceHolder holder, int format, int width, int height) {
                    nativeSetVkSurface(holder.getSurface(), width, height);
                }

                @Override
                public void surfaceDestroyed(android.view.SurfaceHolder holder) {
                    nativeSetVkSurface(null, 0, 0);
                }
            });
            addContentView(vkSurfaceView, new android.view.ViewGroup.LayoutParams(
                    android.view.ViewGroup.LayoutParams.MATCH_PARENT,
                    android.view.ViewGroup.LayoutParams.MATCH_PARENT));
        });
    }

    private void extractShadersAndNotifyNative() {
        try {
            java.io.File base = getExternalFilesDir(null);
            if (base == null) base = getFilesDir();
            java.io.File resDir = new java.io.File(base, "resources");
            java.io.File cacheDir = new java.io.File(base, "cache");
            java.io.File shadersDir = new java.io.File(resDir, "shaders");
            if (!shadersDir.exists() || shadersDir.list() == null || shadersDir.list().length == 0) {
                copyAssetTree("resources/shaders", shadersDir);
            }
            cacheDir.mkdirs();
            nativeSetShadersDir(resDir.getAbsolutePath(), cacheDir.getAbsolutePath());
        } catch (Throwable t) {
            android.util.Log.w("hm-vk", "extractShaders failed: " + t.getMessage());
        }
    }

    private void copyAssetTree(String assetPath, java.io.File outDir) throws java.io.IOException {
        String[] list = getAssets().list(assetPath);
        if (list == null || list.length == 0) {
            outDir.getParentFile().mkdirs();
            try (java.io.InputStream in = getAssets().open(assetPath);
                 java.io.OutputStream out = new java.io.FileOutputStream(outDir)) {
                byte[] buf = new byte[8192];
                int n;
                while ((n = in.read(buf)) != -1) out.write(buf, 0, n);
            }
            return;
        }
        outDir.mkdirs();
        for (String name : list) {
            copyAssetTree(assetPath + "/" + name, new java.io.File(outDir, name));
        }
    }
'''
        s = s.replace("    @Override\n    protected void onResume()", helper + "\n    @Override\n    protected void onResume()", 1)
        ga.write_text(s, encoding="utf-8")
        print("[wire] OK: GameActivity.java shader extractor injected")
