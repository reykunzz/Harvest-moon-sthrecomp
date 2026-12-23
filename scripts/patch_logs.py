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


# HM_GS_PRIM_SAMPLE
def patch_gs_prim_sample():
    from pathlib import Path
    gs = Path("PS2Recomp/ps2xRuntime/src/lib/gs/gs_cpu_backend.cpp")
    if gs.exists():
        s = gs.read_text(encoding="utf-8")
        old = "if (primitiveIndex < 64u)"
        new = "if (primitiveIndex < 10u || (primitiveIndex % 2000u) == 0u)"
        if old in s:
            gs.write_text(s.replace(old, new, 1), encoding="utf-8")
            print("[patch_logs] patched HM_GS_PRIM_SAMPLE")
        else:
            print("[patch_logs] WARN: primitiveIndex < 64u not found")

    rt = Path("PS2Recomp/ps2xRuntime/src/lib/ps2_runtime.cpp")
    if rt.exists():
        s = rt.read_text(encoding="utf-8")
        target = '<< " dispfb1=0x" << gs.dispfb1'
        if "dispfb2=0x" not in s and target in s:
            rep = target + '\n                                               << " dispfb2=0x" << gs.dispfb2\n                                               << " pmode=0x" << gs.pmode'
            rt.write_text(s.replace(target, rep, 1), encoding="utf-8")
            print("[patch_logs] patched run:tick dispfb2/pmode")

patch_gs_prim_sample()


# HM_BATCH_FIX_V1
def patch_batch_v1():
    from pathlib import Path

    gs = Path("PS2Recomp/ps2xRuntime/src/lib/gs/gs_cpu_backend.cpp")
    if gs.exists():
        s = gs.read_text(encoding="utf-8")

        # (A) Fast-path saat dispfb1 == dispfb2 (hapus copy VRAM & self-blend ganda tiap frame)
        old_present = "if (valid1 && valid2)\n    {"
        new_present = (
            "if (valid1 && valid2 && !(request.dispfb1 == request.dispfb2 && request.display1 == request.display2 && !pmode.slbg))\n"
            "    {"
        )
        if old_present in s:
            s = s.replace(old_present, new_present, 1)
            print("[patch_logs] patched PresentFromLocalMemory single-copy fast-path")
        else:
            print("[patch_logs] WARN: valid1 && valid2 block not found")

        # (B) Deteksi & catat piksel alpha=0x1 yang ter-clamp ke hitam (Cd=0, As>=128)
        old_blend = (
            "r = clampU8(((pickRGB(asel, r, dr) - pickRGB(bsel, r, dr)) * cAlpha >> 7) + pickRGB(dsel, r, dr));\n"
            "                g = clampU8(((pickRGB(asel, g, dg) - pickRGB(bsel, g, dg)) * cAlpha >> 7) + pickRGB(dsel, g, dg));\n"
            "                b = clampU8(((pickRGB(asel, b, db) - pickRGB(bsel, b, db)) * cAlpha >> 7) + pickRGB(dsel, b, db));"
        )
        new_blend = (
            "const int hm_rr = ((pickRGB(asel, r, dr) - pickRGB(bsel, r, dr)) * cAlpha >> 7) + pickRGB(dsel, r, dr);\n"
            "                const int hm_gg = ((pickRGB(asel, g, dg) - pickRGB(bsel, g, dg)) * cAlpha >> 7) + pickRGB(dsel, g, dg);\n"
            "                const int hm_bb = ((pickRGB(asel, b, db) - pickRGB(bsel, b, db)) * cAlpha >> 7) + pickRGB(dsel, b, db);\n"
            "                if (asel == 1 && bsel == 0 && csel == 0 && dsel == 0 && cAlpha >= 128 && (srcR | srcG | srcB) != 0 && (hm_rr <= 0 && hm_gg <= 0 && hm_bb <= 0)) {\n"
            "                    static uint64_t s_hm_a01_kills = 0;\n"
            "                    ++s_hm_a01_kills;\n"
            "                    if (s_hm_a01_kills <= 5 || (s_hm_a01_kills % 500000) == 0) {\n"
            '                        std::cout << "[HM_ALPHA01] killed=" << s_hm_a01_kills\n'
            '                                  << " src=(" << (int)srcR << "," << (int)srcG << "," << (int)srcB << ")"\n'
            '                                  << " dst=(" << (int)dr << "," << (int)dg << "," << (int)db << ")"\n'
            '                                  << " cAlpha=" << cAlpha << " pabe=" << (int)state.pabe << std::endl;\n'
            "                    }\n"
            "                }\n"
            "                r = clampU8(hm_rr);\n"
            "                g = clampU8(hm_gg);\n"
            "                b = clampU8(hm_bb);"
        )
        if old_blend in s and "HM_ALPHA01" not in s:
            s = s.replace(old_blend, new_blend, 1)
            print("[patch_logs] patched HM_ALPHA01 detector")
        else:
            print("[patch_logs] WARN: blend block not found or already patched")

        gs.write_text(s, encoding="utf-8")

patch_batch_v1()


# HM_SPAN_A01_PATCH
def patch_span_a01():
    from pathlib import Path
    gs = Path("PS2Recomp/ps2xRuntime/src/lib/gs/gs_cpu_backend.cpp")
    if not gs.exists():
        return
    s = gs.read_text(encoding="utf-8")
    target = (
        "                blendR[i + k] = static_cast<uint8_t>(rr[k]);\n"
        "                blendG[i + k] = static_cast<uint8_t>(gg[k]);\n"
        "                blendB[i + k] = static_cast<uint8_t>(bbv[k]);"
    )
    rep = (
        "                uint8_t hm_r = static_cast<uint8_t>(rr[k]);\n"
        "                uint8_t hm_g = static_cast<uint8_t>(gg[k]);\n"
        "                uint8_t hm_b = static_cast<uint8_t>(bbv[k]);\n"
        "                if (pipe.asel == 1 && pipe.bsel == 0 && pipe.csel == 0 && pipe.dsel == 0 &&\n"
        "                    span.a[i + k] >= 128 && (frameRaw[i + k] & 0x00FFFFFFu) == 0u &&\n"
        "                    (span.r[i + k] | span.g[i + k] | span.b[i + k]) != 0u &&\n"
        "                    (hm_r | hm_g | hm_b) == 0u) {\n"
        "                    static uint64_t s_hm_sp = 0;\n"
        "                    ++s_hm_sp;\n"
        "                    if (s_hm_sp <= 5 || (s_hm_sp % 500000) == 0) {\n"
        '                        std::cout << "[HM_SPAN_A01] n=" << s_hm_sp\n'
        '                                  << " src=(" << (int)span.r[i + k] << "," << (int)span.g[i + k] << "," << (int)span.b[i + k] << "," << (int)span.a[i + k] << ")"\n'
        '                                  << " dst=0" << std::endl;\n'
        "                    }\n"
        "                    hm_r = span.r[i + k];\n"
        "                    hm_g = span.g[i + k];\n"
        "                    hm_b = span.b[i + k];\n"
        "                }\n"
        "                blendR[i + k] = hm_r;\n"
        "                blendG[i + k] = hm_g;\n"
        "                blendB[i + k] = hm_b;"
    )
    if target in s and "HM_SPAN_A01" not in s:
        gs.write_text(s.replace(target, rep, 1), encoding="utf-8")
        print("[patch_logs] patched HM_SPAN_A01 in WriteSpanFor NEON path")
    else:
        print("[patch_logs] WARN: WriteSpanFor NEON target not found")

patch_span_a01()
