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

gs_cpu = Path("PS2Recomp/ps2xRuntime/src/lib/gs/gs_cpu_backend.cpp")
if gs_cpu.exists():
    t = gs_cpu.read_text(encoding="utf-8")
    old_mod = """        case 0: // MODULATE
            out.r = clampU8((tr * vr) >> 7);
            out.g = clampU8((tg * vg) >> 7);
            out.b = clampU8((tb * vb) >> 7);
            out.a = textureHasAlpha ? clampU8((ta * va) >> 7) : va;
            break;"""
    new_mod = """        case 0: // MODULATE (HM:STH diag: bypass pure-black vertex RGB)
        {
            static uint32_t s_hm_mod_n = 0, s_hm_mod_nz = 0;
            const bool isBlack = (vr == 0 && vg == 0 && vb == 0);
            if (!isBlack) ++s_hm_mod_nz;
            if ((++s_hm_mod_n % 50000u) == 1u) {
                std::cout << "[HM_MOD_CHK] px=" << s_hm_mod_n << " nonzero_rgb=" << s_hm_mod_nz << std::endl;
            }
            const uint32_t er = isBlack ? 128u : static_cast<uint32_t>(vr);
            const uint32_t eg = isBlack ? 128u : static_cast<uint32_t>(vg);
            const uint32_t eb = isBlack ? 128u : static_cast<uint32_t>(vb);
            out.r = clampU8((tr * er) >> 7);
            out.g = clampU8((tg * eg) >> 7);
            out.b = clampU8((tb * eb) >> 7);
            out.a = textureHasAlpha ? clampU8((ta * va) >> 7) : va;
            break;
        }"""
    if old_mod in t and "HM_MOD_CHK" not in t:
        t = t.replace(old_mod, new_mod, 1)
        gs_cpu.write_text(t, encoding="utf-8")
        print("OK: gs_cpu_backend.cpp MODULATE diag terpasang")
