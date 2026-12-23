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
        new = "if (primitiveIndex < 3u || (primitiveIndex % 200000u) == 0u)"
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


# HM_XRAY_V1
def patch_xray_v1():
    from pathlib import Path
    gs = Path("PS2Recomp/ps2xRuntime/src/lib/gs/gs_cpu_backend.cpp")
    if not gs.exists():
        return
    s = gs.read_text(encoding="utf-8")

    # 1. [HM_SPAN_OUT] tepat sebelum return written; di WriteSpanFor
    t1 = "        ++written;\n    }\n    return written;\n}"
    r1 = (
        "        ++written;\n"
        "    }\n"
        "    if (written > 0u) {\n"
        "        static uint64_t s_hm_so = 0;\n"
        "        ++s_hm_so;\n"
        "        if (s_hm_so <= 3 || (s_hm_so % 50000) == 0) {\n"
        '            std::cout << "[HM_SPAN_OUT] n=" << s_hm_so << " w=" << written\n'
        '                      << " fbp=" << ctx.frame.fbp\n'
        '                      << " src=(" << (int)span.r[0] << "," << (int)span.g[0] << "," << (int)span.b[0] << "," << (int)span.a[0] << ")"\n'
        '                      << " blend=(" << (int)blendR[0] << "," << (int)blendG[0] << "," << (int)blendB[0] << ")"\n'
        '                      << " abe=" << (int)state.prim.abe << " alpha=0x" << std::hex << ctx.alpha << std::dec << std::endl;\n'
        "        }\n"
        "    }\n"
        "    return written;\n}"
    )
    if t1 in s and "HM_SPAN_OUT" not in s:
        s = s.replace(t1, r1, 1)
        print("[patch_logs] patched HM_SPAN_OUT")
    else:
        print("[patch_logs] WARN: HM_SPAN_OUT target not found")

    # 2. [HM_FB_DUMP] di PresentFromLocalMemory
    t2 = "    result.displayFbp = displayFrame.fbp;\n    result.sourceFbp = selected.fbp;\n    return result;"
    r2 = (
        "    {\n"
        "        static uint32_t s_hm_fd = 0;\n"
        "        ++s_hm_fd;\n"
        "        if (s_hm_fd <= 3 || (s_hm_fd % 30) == 0) {\n"
        "            uint32_t nb0 = 0, mx0 = 0;\n"
        "            for (uint32_t yy = 0; yy < result.height; yy += 4) {\n"
        "                const uint8_t *row = result.pixels.data() + yy * kHostFrameWidth * 4u;\n"
        "                for (uint32_t xx = 0; xx < result.width; xx += 4) {\n"
        "                    uint8_t m = std::max({row[xx*4], row[xx*4+1], row[xx*4+2]});\n"
        "                    if (m > 0) ++nb0;\n"
        "                    if (m > mx0) mx0 = m;\n"
        "                }\n"
        "            }\n"
        "            GSFrameReg f70 = {70u, displayFrame.fbw ? displayFrame.fbw : 10u, displayFrame.psm, 0u};\n"
        "            std::vector<uint8_t> p70;\n"
        "            uint32_t nb70 = 0, mx70 = 0;\n"
        "            if (CopyFrameToHostRgba(f70, result.width, result.height, p70, false, true, true, 0u, 0u)) {\n"
        "                for (uint32_t yy = 0; yy < result.height; yy += 4) {\n"
        "                    const uint8_t *row = p70.data() + yy * kHostFrameWidth * 4u;\n"
        "                    for (uint32_t xx = 0; xx < result.width; xx += 4) {\n"
        "                        uint8_t m = std::max({row[xx*4], row[xx*4+1], row[xx*4+2]});\n"
        "                        if (m > 0) ++nb70;\n"
        "                        if (m > mx70) mx70 = m;\n"
        "                    }\n"
        "                }\n"
        "            }\n"
        '            std::cout << "[HM_FB_DUMP] f=" << s_hm_fd << " dispFbp=" << displayFrame.fbp\n'
        '                      << " w=" << result.width << " h=" << result.height\n'
        '                      << " disp_nb=" << nb0 << " disp_max=" << mx0\n'
        '                      << " f70_nb=" << nb70 << " f70_max=" << mx70 << std::endl;\n'
        "        }\n"
        "    }\n"
        + t2
    )
    if t2 in s and "HM_FB_DUMP" not in s:
        s = s.replace(t2, r2, 1)
        print("[patch_logs] patched HM_FB_DUMP")
    else:
        print("[patch_logs] WARN: HM_FB_DUMP target not found")

    gs.write_text(s, encoding="utf-8")

patch_xray_v1()


# HM_REJECT_V1
def patch_reject_v1():
    from pathlib import Path
    gs = Path("PS2Recomp/ps2xRuntime/src/lib/gs/gs_cpu_backend.cpp")
    if not gs.exists():
        return
    s = gs.read_text(encoding="utf-8")
    if "HM_REJECT" in s:
        return

    # Deklarasi counter global atomic (aman untuk multi-thread rasterizer)
    inc_anchor = "void GSCpuBackend::WriteSpanFor"
    decl = (
        "#include <atomic>\n"
        "namespace { "
        "std::atomic<uint64_t> g_hm_rej_sc{0}, g_hm_rej_a{0}, g_hm_rej_date{0}, g_hm_rej_z{0}, g_hm_rej_ok{0}; "
        "inline void hm_rej_tick() { "
        "uint64_t tot = g_hm_rej_sc.load(std::memory_order_relaxed) + g_hm_rej_a.load(std::memory_order_relaxed) "
        "+ g_hm_rej_date.load(std::memory_order_relaxed) + g_hm_rej_z.load(std::memory_order_relaxed) "
        "+ g_hm_rej_ok.load(std::memory_order_relaxed); "
        "if (tot > 0 && (tot % 2000000ull) == 0ull) { "
        'std::cout << "[HM_REJECT] tot=" << tot '
        '<< " sc=" << g_hm_rej_sc.load(std::memory_order_relaxed) '
        '<< " alpha=" << g_hm_rej_a.load(std::memory_order_relaxed) '
        '<< " date=" << g_hm_rej_date.load(std::memory_order_relaxed) '
        '<< " z=" << g_hm_rej_z.load(std::memory_order_relaxed) '
        '<< " ok=" << g_hm_rej_ok.load(std::memory_order_relaxed) << std::endl; '
        "} }\n}\n"
    )
    top_anchor = "template <uint32_t FramePsm, uint32_t DepthPsm>\nuint32_t GSCpuBackend::WriteSpanFor("
    if top_anchor in s:
        s = s.replace(top_anchor, decl + top_anchor, 1)
    else:
        print("[patch_logs] WARN: WriteSpanFor header not found")
        return

    # 1. Scissor & Alpha Test
    t_mask = "        mask[i] = inside ? static_cast<uint8_t>((writeMask.writeRgb ? 1u : 0u) | (writeMask.writeAlpha ? 2u : 0u) | (writeMask.writeDepth ? 4u : 0u)) : 0u;"
    r_mask = (
        t_mask + "\n"
        "        if (!inside) { g_hm_rej_sc.fetch_add(1, std::memory_order_relaxed); hm_rej_tick(); }\n"
        "        else if (mask[i] == 0u) { g_hm_rej_a.fetch_add(1, std::memory_order_relaxed); hm_rej_tick(); }"
    )
    if t_mask in s:
        s = s.replace(t_mask, r_mask, 1)

    # 2. Destination Alpha Test
    t_date = "        if (!passesDestinationAlphaTest(ctx.test, static_cast<uint8_t>(fpsm), rawFramebufferPixel))\n            continue;"
    r_date = "        if (!passesDestinationAlphaTest(ctx.test, static_cast<uint8_t>(fpsm), rawFramebufferPixel)) { g_hm_rej_date.fetch_add(1, std::memory_order_relaxed); hm_rej_tick(); continue; }"
    if t_date in s:
        s = s.replace(t_date, r_date, 1)

    # 3. Z-Test
    t_z = "        if (!zpass)\n            continue;"
    r_z = "        if (!zpass) { g_hm_rej_z.fetch_add(1, std::memory_order_relaxed); hm_rej_tick(); continue; }"
    if t_z in s:
        s = s.replace(t_z, r_z, 1)

    # 4. Written OK
    t_ok = "        ++written;\n    }\n    if (written > 0u)"
    r_ok = "        ++written;\n        g_hm_rej_ok.fetch_add(1, std::memory_order_relaxed); hm_rej_tick();\n    }\n    if (written > 0u)"
    if t_ok in s:
        s = s.replace(t_ok, r_ok, 1)
    else:
        t_ok2 = "        ++written;\n    }\n    return written;"
        if t_ok2 in s:
            s = s.replace(t_ok2, "        ++written;\n        g_hm_rej_ok.fetch_add(1, std::memory_order_relaxed); hm_rej_tick();\n    }\n    return written;", 1)

    gs.write_text(s, encoding="utf-8")
    print("[patch_logs] patched HM_REJECT_V1")

patch_reject_v1()


# HM_REJECT_DETAIL: cetak sampel penyebab z-reject & alpha-reject di state=22
def patch_hm_reject_detail():
    from pathlib import Path
    gs = Path("PS2Recomp/ps2xRuntime/src/lib/gs/gs_cpu_backend.cpp")
    if not gs.exists():
        print("[patch_logs] WARN: gs_cpu_backend.cpp tidak ditemukan")
        return
    t = gs.read_text(encoding="utf-8")
    if "HM_REJECT_DETAIL" in t:
        return
    marker = "        if (!zpass)"
    if marker in t:
        inject = """        if (!zpass)
        {
            static std::atomic<uint32_t> s_hm_zd_n{0};
            const uint32_t zn = s_hm_zd_n.fetch_add(1u, std::memory_order_relaxed);
            if (zn < 8u || zn == 100000u || zn == 500000u || zn == 1000000u)
            {
                std::fprintf(stderr, "[HM_Z_REJ] n=%u fbp=%u zbp=%u zpsm=%u ztst=%u z=%u depthRaw=%u a=%u test=0x%llx\\n",
                             zn, fbp, zbp, zpsm, ztestMethod, static_cast<uint32_t>(z), depthRaw[i],
                             static_cast<uint32_t>(a), static_cast<unsigned long long>(ctx.test));
            }
        }
        if (!zpass)"""
        t = t.replace(marker, inject, 1)
    amarker = "        if (mask[i] == 0u)"
    if amarker in t:
        ainject = """        if (mask[i] == 0u && rowInScissor && span.x[i] >= ctx.scissor.x0 && span.x[i] <= ctx.scissor.x1)
        {
            static std::atomic<uint32_t> s_hm_ad_n{0};
            const uint32_t an = s_hm_ad_n.fetch_add(1u, std::memory_order_relaxed);
            if (an < 6u || an == 500000u || an == 2000000u || an == 5000000u)
            {
                std::fprintf(stderr, "[HM_A_REJ] n=%u fbp=%u a=%u test=0x%llx\\n",
                             an, fbp, static_cast<uint32_t>(span.a[i]), static_cast<unsigned long long>(ctx.test));
            }
        }
        if (mask[i] == 0u)"""
        t = t.replace(amarker, ainject, 1)
    gs.write_text(t, encoding="utf-8")
    print("[patch_logs] patched HM_REJECT_DETAIL")

patch_hm_reject_detail()


# HM_Z_FIX_TEST: lacak penulis z=1334787 & bypass Z-fail khusus saat depthRaw terkunci di 1334787u
def patch_hm_z_fix_test():
    from pathlib import Path
    gs = Path("PS2Recomp/ps2xRuntime/src/lib/gs/gs_cpu_backend.cpp")
    if not gs.exists():
        print("[patch_logs] WARN: gs_cpu_backend.cpp tidak ditemukan")
        return
    t = gs.read_text(encoding="utf-8")
    if "HM_Z_FIX_TEST" in t:
        return
    # 1) Override hanya saat depthRaw terkunci di 1334787u (0x145e03 dari quad fade/clear)
    #    Harus berjalan setelah patch_reject_v1 & patch_hm_reject_detail sehingga kita
    #    mencocokkan kedua varian statement `if (!zpass)`.
    bypass_code = (
        "        // HM_Z_FIX_TEST\n"
        "        if (!zpass && zbp == 4480u && depthRaw[i] == 1334787u)\n"
        "        {\n"
        "            zpass = true;\n"
        "            static std::atomic<uint64_t> s_hm_zbyp{0};\n"
        "            const uint64_t bn = s_hm_zbyp.fetch_add(1u, std::memory_order_relaxed);\n"
        "            if (bn < 4u || (bn % 2000000ull) == 0ull)\n"
        '                std::fprintf(stderr, "[HM_Z_BYP] n=%llu fbp=%u z=%u\\n", '
        "static_cast<unsigned long long>(bn), fbp, static_cast<uint32_t>(z));\n"
        "        }\n"
    )
    z_candidates = [
        "        if (!zpass) { g_hm_rej_z.fetch_add(1, std::memory_order_relaxed); hm_rej_tick(); continue; }",
        "        if (!zpass)\n            continue;",
    ]
    z_patched = False
    for z_chk in z_candidates:
        if z_chk in t:
            t = t.replace(z_chk, bypass_code + z_chk, 1)
            z_patched = True
            print(f"[patch_logs] OK: HM_Z_FIX_TEST bypass matched ({z_chk.strip()[:36]}...)")
            break
    if not z_patched:
        print("[patch_logs] ERROR: HM_Z_FIX_TEST bypass target NOT found!")

    # 2) Cetak siapa yang menulis z == 1334787u ke zbp=4480
    z_wr = "            writeTarget(zpsm, depthPixel, static_cast<uint32_t>(z));"
    z_wr_rep = """            if (static_cast<uint32_t>(z) == 1334787u)
            {
                static std::atomic<uint32_t> s_hm_zw_n{0};
                const uint32_t zw = s_hm_zw_n.fetch_add(1u, std::memory_order_relaxed);
                if (zw < 8u)
                    std::fprintf(stderr, "[HM_Z_WR] n=%u fbp=%u zbp=%u zpsm=%u prim=%u tme=%u abe=%u z=%u test=0x%llx\\n",
                                 zw, fbp, zbp, zpsm, static_cast<uint32_t>(state.prim.type),
                                 state.prim.tme ? 1u : 0u, state.prim.abe ? 1u : 0u,
                                 static_cast<uint32_t>(z), static_cast<unsigned long long>(ctx.test));
            }
            writeTarget(zpsm, depthPixel, static_cast<uint32_t>(z));"""
    if z_wr in t:
        t = t.replace(z_wr, z_wr_rep, 1)
        print("[patch_logs] OK: HM_Z_WR logger injected")
    else:
        print("[patch_logs] ERROR: HM_Z_WR target NOT found!")

    gs.write_text(t, encoding="utf-8")

patch_hm_z_fix_test()