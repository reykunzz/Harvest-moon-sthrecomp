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

gs = Path("PS2Recomp/ps2xRuntime/src/lib/gs/gs_cpu_backend.cpp")
if gs.exists():
    s = gs.read_text(encoding="utf-8")

    # 1. Kurangi spam log gs:prim
    if "if (primitiveIndex < 64u)" in s:
        s = s.replace("if (primitiveIndex < 64u)", "if (primitiveIndex < 3u || (primitiveIndex % 200000u) == 0u)", 1)
        print("[patch_logs] OK: HM_GS_PRIM_SAMPLE")

    # 2. Fast-path single-copy saat dispfb1 == dispfb2
    old_present = "if (valid1 && valid2)\n    {"
    new_present = (
        "if (valid1 && valid2 && !(request.dispfb1 == request.dispfb2 && request.display1 == request.display2 && !pmode.slbg))\n"
        "    {"
    )
    if old_present in s:
        s = s.replace(old_present, new_present, 1)
        print("[patch_logs] OK: PresentFromLocalMemory single-copy fast-path")

    # 3. Bypass Z-fail 1334787u TANPA atomic counter / TANPA logging per piksel
    z_chk = "        if (!zpass)\n            continue;"
    z_rep = (
        "        // HM_Z_FIX_FAST\n"
        "        if (!zpass && zbp == 4480u && depthRaw[i] == 1334787u)\n"
        "            zpass = true;\n"
        "        if (!zpass)\n"
        "            continue;"
    )
    if z_chk in s and "HM_Z_FIX_FAST" not in s:
        s = s.replace(z_chk, z_rep, 1)
        print("[patch_logs] OK: HM_Z_FIX_FAST injected")
    elif "HM_Z_FIX_FAST" not in s:
        print("[patch_logs] ERROR: HM_Z_FIX_FAST target NOT found!")

    gs.write_text(s, encoding="utf-8")

rt = Path("PS2Recomp/ps2xRuntime/src/lib/ps2_runtime.cpp")
if rt.exists():
    s = rt.read_text(encoding="utf-8")
    target = '<< " dispfb1=0x" << gs.dispfb1'
    if "dispfb2=0x" not in s and target in s:
        rep = target + '\n                                               << " dispfb2=0x" << gs.dispfb2\n                                               << " pmode=0x" << gs.pmode'
        rt.write_text(s.replace(target, rep, 1), encoding="utf-8")
        print("[patch_logs] OK: run:tick dispfb2/pmode")
