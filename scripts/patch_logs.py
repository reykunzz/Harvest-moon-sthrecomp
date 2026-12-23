from pathlib import Path

sif = Path("PS2Recomp/ps2xRuntime/src/lib/Kernel/Stubs/SIF.cpp")
if sif.exists():
    t = sif.read_text(encoding="utf-8")
    old_call = 'std::cerr << "[sceSifSetDma:CALL] pc=0x"'
    new_call = 'static uint32_t s_hm_sif_log_n = 0; if (++s_hm_sif_log_n <= 15u) std::cerr << "[sceSifSetDma:CALL] pc=0x"'
    old_desc = 'std::cerr << "[sceSifSetDma:DESC] i="'
    new_desc = 'if (s_hm_sif_log_n <= 15u) std::cerr << "[sceSifSetDma:DESC] i="'
    if old_call in t and 's_hm_sif_log_n' not in t:
        t = t.replace(old_call, new_call, 1)
    if old_desc in t and 'if (s_hm_sif_log_n <= 15u) std::cerr << "[sceSifSetDma:DESC]' not in t:
        t = t.replace(old_desc, new_desc, 1)
    sif.write_text(t, encoding="utf-8")
    print("OK: SIF.cpp log dibatasi 15x")

iop = Path("PS2Recomp/ps2xIOP/src/emulator/imports/iop_stdio.cpp")
if iop.exists():
    t = iop.read_text(encoding="utf-8")
    old_iop = 'logFormatted("[IOP printf] ", a0, 1u);'
    new_iop = 'static uint32_t s_hm_iop_log_n = 0; if (++s_hm_iop_log_n <= 60u || (s_hm_iop_log_n % 500u) == 0u) logFormatted("[IOP printf] ", a0, 1u);'
    if old_iop in t and 's_hm_iop_log_n' not in t:
        t = t.replace(old_iop, new_iop, 1)
        iop.write_text(t, encoding="utf-8")
        print("OK: iop_stdio.cpp log dirate-limit")



# HM_3D_PIPE_PATCH
def patch_3d_pipe():
    from pathlib import Path
    import re

    rt = Path("PS2Recomp/ps2xRuntime/src/lib/ps2_runtime.cpp")
    if rt.exists():
        s = rt.read_text(encoding="utf-8")
        if "HM_3D_MSCAL" not in s:
            pat = r"(m_vu1\.execute\(m_memory\.getVU1Code\(\),)"
            rep = (
                "static uint32_t s_hm_mscal = 0;\n"
                "                                     ++s_hm_mscal;\n"
                "                                     if (s_hm_mscal <= 3 || (s_hm_mscal % 200) == 0) {\n"
                '                                         std::cout << "[HM_3D_PIPE] MSCAL n=" << s_hm_mscal << " pc=0x" << std::hex << startPC << " top=" << std::dec << top << " itop=" << itop << std::endl;\n'
                "                                     }\n"
                r"                                     \1"
            )
            ns, cnt = re.subn(pat, rep, s, count=1)
            if cnt == 1:
                rt.write_text(ns, encoding="utf-8")
                print("[patch_logs] patched HM_3D_MSCAL")
            else:
                print("[patch_logs] WARN: HM_3D_MSCAL pattern not found")

    vu = Path("PS2Recomp/ps2xRuntime/src/lib/vu/ps2_vu1_core.cpp")
    if vu.exists():
        s = vu.read_text(encoding="utf-8")
        if "HM_3D_XGKICK" not in s:
            if "#include <iostream>" not in s:
                s = "#include <iostream>\n" + s
            target = "m_activeMemory->submitGifPacket(GifPathId::Path1, m_xgkick.packet.data(), m_xgkick.totalBytes);"
            if target in s:
                orig_if = "if (m_activeMemory)\n        " + target
                rep = (
                    "if (m_activeMemory) {\n"
                    "        static uint32_t s_hm_xg = 0;\n"
                    "        ++s_hm_xg;\n"
                    "        if (s_hm_xg <= 3 || (s_hm_xg % 200) == 0) {\n"
                    '            std::cout << "[HM_3D_PIPE] XGKICK n=" << s_hm_xg << " bytes=" << m_xgkick.totalBytes << std::endl;\n'
                    "        }\n"
                    "        " + target + "\n"
                    "    }"
                )
                assert orig_if in s, "if (m_activeMemory) block not found"
                s = s.replace(orig_if, rep, 1)
                vu.write_text(s, encoding="utf-8")
                print("[patch_logs] patched HM_3D_XGKICK")
            else:
                print("[patch_logs] WARN: HM_3D_XGKICK target not found")

patch_3d_pipe()


# HM_GS_DRAW_PATCH
def patch_gs_draw():
    from pathlib import Path

    rt = Path("PS2Recomp/ps2xRuntime/src/lib/ps2_runtime.cpp")
    if rt.exists():
        s = rt.read_text(encoding="utf-8")
        target = '<< " dispfb1=0x" << gs.dispfb1'
        if "dispfb2=0x" not in s and target in s:
            rep = target + '\n                                               << " dispfb2=0x" << gs.dispfb2\n                                               << " pmode=0x" << gs.pmode'
            rt.write_text(s.replace(target, rep, 1), encoding="utf-8")
            print("[patch_logs] patched run:tick dispfb2/pmode")

    gs = Path("PS2Recomp/ps2xRuntime/src/lib/gs/gs_cpu_backend.cpp")
    if gs.exists():
        s = gs.read_text(encoding="utf-8")
        target = "dispatchTargetFormats(pipe.fpsm, pipe.zpsm, writeRow);"
        if "HM_GS_DRAW" not in s and target in s:
            rep = (
                target + "\n"
                "                {\n"
                "                    static uint32_t s_hm_gs_draw = 0;\n"
                "                    static uint64_t s_hm_gs_px_total = 0;\n"
                "                    ++s_hm_gs_draw;\n"
                "                    s_hm_gs_px_total += writtenPixels;\n"
                "                    if (s_hm_gs_draw <= 3 || (s_hm_gs_draw % 5000) == 0) {\n"
                '                        std::cout << "[HM_GS_DRAW] n=" << s_hm_gs_draw\n'
                '                                  << " fpsm=" << static_cast<int>(pipe.fpsm)\n'
                '                                  << " zpsm=" << static_cast<int>(pipe.zpsm)\n'
                '                                  << " x0=" << drawX0 << " x1=" << drawX1 << " y=" << y\n'
                '                                  << " px=" << writtenPixels\n'
                '                                  << " total_px=" << s_hm_gs_px_total << std::endl;\n'
                "                    }\n"
                "                }"
            )
            gs.write_text(s.replace(target, rep, 1), encoding="utf-8")
            print("[patch_logs] patched HM_GS_DRAW")
        else:
            print("[patch_logs] WARN: HM_GS_DRAW target not found")

patch_gs_draw()
