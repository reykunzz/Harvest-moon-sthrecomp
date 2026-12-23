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
