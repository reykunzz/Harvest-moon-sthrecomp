#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001D2670
// Address: 0x1d2670 - 0x1d29b0
void sub_001D2670_0x1d2670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2670_0x1d2670");
#endif

    switch (ctx->pc) {
        case 0x1d2720u: goto label_1d2720;
        case 0x1d2740u: goto label_1d2740;
        case 0x1d279cu: goto label_1d279c;
        case 0x1d2818u: goto label_1d2818;
        case 0x1d2844u: goto label_1d2844;
        case 0x1d2850u: goto label_1d2850;
        case 0x1d287cu: goto label_1d287c;
        case 0x1d28c0u: goto label_1d28c0;
        case 0x1d28e0u: goto label_1d28e0;
        case 0x1d2908u: goto label_1d2908;
        default: break;
    }

    ctx->pc = 0x1d2670u;

    // 0x1d2670: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1d2670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1d2674: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d2674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d2678: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x1d2678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x1d267c: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x1d267cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
    // 0x1d2680: 0xe7ac0098  swc1        $f12, 0x98($sp)
    ctx->pc = 0x1d2680u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x1d2684: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1d2684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d2688: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x1d2688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d268c: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1d268cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d2690: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1d2690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d2694: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1d2694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2698: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1d2698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d269c: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1d269cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d26a0: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1d26a0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d26a4: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1d26a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1d26a8: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1d26a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1d26ac: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x1d26acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d26b0: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1d26b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d26b4: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1d26b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d26b8: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1d26b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d26bc: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1d26bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d26c0: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1d26c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d26c4: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1d26c4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d26c8: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1d26c8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d26cc: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1d26ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1d26d0: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1d26d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1d26d4: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1d26d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d26d8: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x1d26d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1d26dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d26dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d26e0: 0x0  nop
    ctx->pc = 0x1d26e0u;
    // NOP
    // 0x1d26e4: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1d26e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1d26e8: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1d26e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d26ec: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1d26ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1d26f0: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x1d26f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d26f4: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1d26f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1d26f8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d26f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d26fc: 0x0  nop
    ctx->pc = 0x1d26fcu;
    // NOP
    // 0x1d2700: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x1d2700u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1d2704: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x1d2704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2708: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1d2708u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1d270c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1d270cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d2710: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1d2710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d2714: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1d2714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d2718: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1D2718u;
    SET_GPR_U32(ctx, 31, 0x1D2720u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1D2718u, 0x1D2720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2720u;
label_1d2720:
    // 0x1d2720: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x1d2720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2724: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x1d2724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2728: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x1d2728u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d272c: 0xc7a10068  lwc1        $f1, 0x68($sp)
    ctx->pc = 0x1d272cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2730: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x1d2730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2734: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x1d2734u;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d2738: 0xc044da8  jal         func_1136A0
    ctx->pc = 0x1D2738u;
    SET_GPR_U32(ctx, 31, 0x1D2740u);
    ctx->pc = 0x1136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1136A0u, 0x1D2738u, 0x1D2740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2740u;
label_1d2740:
    // 0x1d2740: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2744: 0xe44001bc  swc1        $f0, 0x1BC($v0)
    ctx->pc = 0x1d2744u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 444), bits); }
    // 0x1d2748: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d2748u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d274c: 0x0  nop
    ctx->pc = 0x1d274cu;
    // NOP
    // 0x1d2750: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x1d2750u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1d2754: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x1d2754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2758: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1d2758u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1d275c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d275cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2760: 0x0  nop
    ctx->pc = 0x1d2760u;
    // NOP
    // 0x1d2764: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1d2764u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1d2768: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x1d2768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d276c: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1d276cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1d2770: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2774: 0xc4400124  lwc1        $f0, 0x124($v0)
    ctx->pc = 0x1d2774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2778: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x1d2778u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1d277c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d277cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2780: 0x0  nop
    ctx->pc = 0x1d2780u;
    // NOP
    // 0x1d2784: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1d2784u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1d2788: 0x27a40074  addiu       $a0, $sp, 0x74
    ctx->pc = 0x1d2788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x1d278c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1d278cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d2790: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1d2790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d2794: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1D2794u;
    SET_GPR_U32(ctx, 31, 0x1D279Cu);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1D2794u, 0x1D279Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D279Cu;
label_1d279c:
    // 0x1d279c: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x1d279cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d27a0: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x1d27a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d27a4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1d27a4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d27a8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1d27a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1d27ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d27acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d27b0: 0x0  nop
    ctx->pc = 0x1d27b0u;
    // NOP
    // 0x1d27b4: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1d27b4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d27b8: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x1d27b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d27bc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d27bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d27c0: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1d27c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1d27c4: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x1d27c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d27c8: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x1d27c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d27cc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1d27ccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d27d0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1d27d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1d27d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d27d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d27d8: 0x0  nop
    ctx->pc = 0x1d27d8u;
    // NOP
    // 0x1d27dc: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1d27dcu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d27e0: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x1d27e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d27e4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d27e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d27e8: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x1d27e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1d27ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d27ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d27f0: 0x0  nop
    ctx->pc = 0x1d27f0u;
    // NOP
    // 0x1d27f4: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1d27f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1d27f8: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x1d27f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d27fc: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x1d27fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2800: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x1d2800u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d2804: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x1d2804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2808: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x1d2808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d280c: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x1d280cu;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d2810: 0xc044da8  jal         func_1136A0
    ctx->pc = 0x1D2810u;
    SET_GPR_U32(ctx, 31, 0x1D2818u);
    ctx->pc = 0x1136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1136A0u, 0x1D2810u, 0x1D2818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2818u;
label_1d2818:
    // 0x1d2818: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x1d2818u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1d281c: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x1d281cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2820: 0x3c023fc8  lui         $v0, 0x3FC8
    ctx->pc = 0x1d2820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16328 << 16));
    // 0x1d2824: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x1d2824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x1d2828: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d2828u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d282c: 0x0  nop
    ctx->pc = 0x1d282cu;
    // NOP
    // 0x1d2830: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d2830u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d2834: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x1d2834u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1d2838: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x1d2838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1d283c: 0xc077fd4  jal         func_1DFF50
    ctx->pc = 0x1D283Cu;
    SET_GPR_U32(ctx, 31, 0x1D2844u);
    ctx->pc = 0x1DFF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFF50u, 0x1D283Cu, 0x1D2844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2844u;
label_1d2844:
    // 0x1d2844: 0xc7ac0078  lwc1        $f12, 0x78($sp)
    ctx->pc = 0x1d2844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d2848: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1D2848u;
    SET_GPR_U32(ctx, 31, 0x1D2850u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D2848u, 0x1D2850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2850u;
label_1d2850:
    // 0x1d2850: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x1d2850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x1d2854: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d2854u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d2858: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x1d2858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d285c: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1d285cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[2]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1d2860: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d2860u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d2864: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1d2864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2868: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d2868u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d286c: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1d286cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1d2870: 0xc7ac0078  lwc1        $f12, 0x78($sp)
    ctx->pc = 0x1d2870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d2874: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1D2874u;
    SET_GPR_U32(ctx, 31, 0x1D287Cu);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1D2874u, 0x1D287Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D287Cu;
label_1d287c:
    // 0x1d287c: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x1d287cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x1d2880: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d2880u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d2884: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x1d2884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2888: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1d2888u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[2]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1d288c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d288cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d2890: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x1d2890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2894: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d2894u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d2898: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1d2898u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1d289c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d289cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d28a0: 0x0  nop
    ctx->pc = 0x1d28a0u;
    // NOP
    // 0x1d28a4: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1d28a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1d28a8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d28a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d28ac: 0x24440138  addiu       $a0, $v0, 0x138
    ctx->pc = 0x1d28acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 312));
    // 0x1d28b0: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1d28b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d28b4: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1d28b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d28b8: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1D28B8u;
    SET_GPR_U32(ctx, 31, 0x1D28C0u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1D28B8u, 0x1D28C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D28C0u;
label_1d28c0:
    // 0x1d28c0: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x1d28c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d28c4: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x1d28c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d28c8: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x1d28c8u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d28cc: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x1d28ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d28d0: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1d28d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d28d4: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x1d28d4u;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d28d8: 0xc044da8  jal         func_1136A0
    ctx->pc = 0x1D28D8u;
    SET_GPR_U32(ctx, 31, 0x1D28E0u);
    ctx->pc = 0x1136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1136A0u, 0x1D28D8u, 0x1D28E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D28E0u;
label_1d28e0:
    // 0x1d28e0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d28e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d28e4: 0xe4400130  swc1        $f0, 0x130($v0)
    ctx->pc = 0x1d28e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 304), bits); }
    // 0x1d28e8: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x1d28e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d28ec: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x1d28ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d28f0: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x1d28f0u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d28f4: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x1d28f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d28f8: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1d28f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d28fc: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x1d28fcu;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d2900: 0xc044da8  jal         func_1136A0
    ctx->pc = 0x1D2900u;
    SET_GPR_U32(ctx, 31, 0x1D2908u);
    ctx->pc = 0x1136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1136A0u, 0x1D2900u, 0x1D2908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2908u;
label_1d2908:
    // 0x1d2908: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x1d2908u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x1d290c: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x1d290cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2910: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d2910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2914: 0xe4600134  swc1        $f0, 0x134($v1)
    ctx->pc = 0x1d2914u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 308), bits); }
    // 0x1d2918: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d2918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d291c: 0xc4610130  lwc1        $f1, 0x130($v1)
    ctx->pc = 0x1d291cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2920: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
    ctx->pc = 0x1d2920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2924: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x1d2924u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d2928: 0x3c034480  lui         $v1, 0x4480
    ctx->pc = 0x1d2928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17536 << 16));
    // 0x1d292c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d292cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2930: 0x0  nop
    ctx->pc = 0x1d2930u;
    // NOP
    // 0x1d2934: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1d2934u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d2938: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x1d2938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d293c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1d293cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d2940: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d2940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2944: 0xe460013c  swc1        $f0, 0x13C($v1)
    ctx->pc = 0x1d2944u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 316), bits); }
    // 0x1d2948: 0xc7a10098  lwc1        $f1, 0x98($sp)
    ctx->pc = 0x1d2948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d294c: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x1d294cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2950: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d2950u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d2954: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1d2954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1d2958: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d2958u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d295c: 0x0  nop
    ctx->pc = 0x1d295cu;
    // NOP
    // 0x1d2960: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1d2960u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d2964: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x1d2964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2968: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d2968u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d296c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d296cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2970: 0xe4600140  swc1        $f0, 0x140($v1)
    ctx->pc = 0x1d2970u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 320), bits); }
    // 0x1d2974: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d2974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2978: 0x3c034480  lui         $v1, 0x4480
    ctx->pc = 0x1d2978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17536 << 16));
    // 0x1d297c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d297cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d2980: 0xc4800130  lwc1        $f0, 0x130($a0)
    ctx->pc = 0x1d2980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2984: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d2984u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d2988: 0xe4800130  swc1        $f0, 0x130($a0)
    ctx->pc = 0x1d2988u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 304), bits); }
    // 0x1d298c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d298cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2990: 0xa4600002  sh          $zero, 0x2($v1)
    ctx->pc = 0x1d2990u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d2994: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d2994u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d2998: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x1d2998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d299c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D299Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D299Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D29A4u;
    // 0x1d29a4: 0x0  nop
    ctx->pc = 0x1d29a4u;
    // NOP
    // 0x1d29a8: 0x0  nop
    ctx->pc = 0x1d29a8u;
    // NOP
    // 0x1d29ac: 0x0  nop
    ctx->pc = 0x1d29acu;
    // NOP
    ctx->pc = 0x1d29b0u;
}
