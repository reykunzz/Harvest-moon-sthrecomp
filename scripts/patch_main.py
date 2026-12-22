from pathlib import Path

# --- A. Patch main.cpp (logcat mirror 2MB + IoPaths.cdImage) ---
mp = Path("PS2Recomp/ps2xRuntime/src/main.cpp")
ms = mp.read_text()

old_log = '__android_log_write(ANDROID_LOG_INFO, "ps2x", line);'
new_log = (
    old_log + '\n'
    '                                             static long s_hm_log_bytes = 0;\n'
    '                                             if (s_hm_log_bytes < 2 * 1024 * 1024) {\n'
    '                                                 if (FILE *lf = std::fopen("/storage/emulated/0/Android/data/com.ps2x.runner/files/hm_sth_boot.log", "a")) {\n'
    '                                                     std::fputs(line, lf);\n'
    '                                                     std::fputc(\'\\n\', lf);\n'
    '                                                     std::fclose(lf);\n'
    '                                                     s_hm_log_bytes += static_cast<long>(std::strlen(line) + 1);\n'
    '                                                 }\n'
    '                                             }'
)
if old_log in ms and "s_hm_log_bytes" not in ms:
    ms = ms.replace(old_log, new_log, 1)
    print("OK: main.cpp logcat mirror patched")

old_run = '        runtime.run();'
new_run = (
    '        {\n'
    '            PS2Runtime::IoPaths ioPaths = PS2Runtime::getIoPaths();\n'
    '            const std::filesystem::path gameDir = pathObj.parent_path();\n'
    '            const std::filesystem::path isoPath = gameDir / "hm_sth.iso";\n'
    '            if (std::filesystem::exists(isoPath)) {\n'
    '                ioPaths.cdImage = isoPath;\n'
    '                ioPaths.cdRoot = gameDir;\n'
    '                ioPaths.mcRoot = gameDir / "saves";\n'
    '                PS2Runtime::setIoPaths(ioPaths);\n'
    '                std::cout << "[HM_STH] Configured CD image: " << isoPath.string() << std::endl;\n'
    '            } else {\n'
    '                std::cerr << "[HM_STH] WARNING: hm_sth.iso not found at " << isoPath.string() << std::endl;\n'
    '            }\n'
    '        }\n'
    '        runtime.run();'
)
if old_run in ms and "ioPaths.cdImage" not in ms:
    ms = ms.replace(old_run, new_run, 1)
    print("OK: main.cpp IoPaths.cdImage patched")

mp.write_text(ms)

# --- B. Patch ps2_runtime.cpp (Fullscreen stretch — hilangkan gepeng 640x224) ---
rp = Path("PS2Recomp/ps2xRuntime/src/lib/ps2_runtime.cpp")
rs = rp.read_text()
old_dst = (
    "        const Rectangle dstRect{\n"
    "            (screenWidth - dstWidth) * 0.5f,\n"
    "            (screenHeight - dstHeight) * 0.5f,\n"
    "            dstWidth,\n"
    "            dstHeight};"
)
new_dst = "        const Rectangle dstRect{0.0f, 0.0f, screenWidth, screenHeight};"
if old_dst in rs:
    rs = rs.replace(old_dst, new_dst, 1)
    rp.write_text(rs)
    print("OK: ps2_runtime.cpp fullscreen patched")

# --- C. Patch ps2_pad.cpp (baca bitmask virtual PS2 gamepad dari TouchOverlayView) ---
pp = Path("PS2Recomp/ps2xRuntime/src/lib/ps2_pad.cpp")
ps = pp.read_text()
if "g_hm_virtual_pad_bits" not in ps:
    decl = "\n#ifdef __ANDROID__\n#include <atomic>\nextern std::atomic<uint32_t> g_hm_virtual_pad_bits;\n#endif\n"
    ps = decl + ps
    anchor = "    if (useGamepad)"
    hook = (
        "#ifdef __ANDROID__\n"
        "    {\n"
        "        const uint32_t vp = g_hm_virtual_pad_bits.load(std::memory_order_relaxed);\n"
        "        if (vp & (1u << 0))  clearBit(PAD_UP);\n"
        "        if (vp & (1u << 1))  clearBit(PAD_DOWN);\n"
        "        if (vp & (1u << 2))  clearBit(PAD_LEFT);\n"
        "        if (vp & (1u << 3))  clearBit(PAD_RIGHT);\n"
        "        if (vp & (1u << 4))  clearBit(PAD_CROSS);\n"
        "        if (vp & (1u << 5))  clearBit(PAD_CIRCLE);\n"
        "        if (vp & (1u << 6))  clearBit(PAD_SQUARE);\n"
        "        if (vp & (1u << 7))  clearBit(PAD_TRIANGLE);\n"
        "        if (vp & (1u << 8))  clearBit(PAD_L1);\n"
        "        if (vp & (1u << 9))  clearBit(PAD_R1);\n"
        "        if (vp & (1u << 10)) clearBit(PAD_L2);\n"
        "        if (vp & (1u << 11)) clearBit(PAD_R2);\n"
        "        if (vp & (1u << 12)) clearBit(PAD_START);\n"
        "        if (vp & (1u << 13)) clearBit(PAD_SELECT);\n"
        "    }\n"
        "#endif\n"
    )
    if anchor in ps:
        ps = ps.replace(anchor, hook + anchor, 1)
        pp.write_text(ps)
        print("OK: ps2_pad.cpp virtual gamepad hook patched")
