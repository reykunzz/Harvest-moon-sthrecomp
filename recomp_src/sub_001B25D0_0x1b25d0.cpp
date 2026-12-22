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

// Function: sub_001B25D0
// Address: 0x1b25d0 - 0x1b2b30
void sub_001B25D0_0x1b25d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B25D0_0x1b25d0");
#endif

    switch (ctx->pc) {
        case 0x1b262cu: goto label_1b262c;
        case 0x1b2634u: goto label_1b2634;
        case 0x1b2648u: goto label_1b2648;
        case 0x1b2664u: goto label_1b2664;
        case 0x1b26a8u: goto label_1b26a8;
        case 0x1b26c4u: goto label_1b26c4;
        case 0x1b27f4u: goto label_1b27f4;
        case 0x1b296cu: goto label_1b296c;
        default: break;
    }

    ctx->pc = 0x1b25d0u;

    // 0x1b25d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b25d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1b25d4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1b25d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1b25d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b25d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b25dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b25dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b25e0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b25e0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b25e4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1b25e4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b25e8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b25e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b25ec: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b25ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b25f0: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b25f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b25f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b25f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b25f8: 0x14830145  bne         $a0, $v1, . + 4 + (0x145 << 2)
    ctx->pc = 0x1B25F8u;
    {
        const bool branch_taken_0x1b25f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b25f8) {
            ctx->pc = 0x1B2B10u;
            goto label_1b2b10;
        }
    }
    ctx->pc = 0x1B2600u;
    // 0x1b2600: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1b2600u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1b2604: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b2604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b2608: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1b2608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b260c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b260cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2610: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B2610u;
    {
        const bool branch_taken_0x1b2610 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b2610) {
            ctx->pc = 0x1B262Cu;
            goto label_1b262c;
        }
    }
    ctx->pc = 0x1B2618u;
    // 0x1b2618: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b2618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b261c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b261cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2620: 0xa0229fc9  sb          $v0, -0x6037($at)
    ctx->pc = 0x1b2620u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC9u, _value); } while (0);
    // 0x1b2624: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2624u;
    {
        const bool branch_taken_0x1b2624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2624) {
            ctx->pc = 0x1B2634u;
            goto label_1b2634;
        }
    }
    ctx->pc = 0x1B262Cu;
label_1b262c:
    // 0x1b262c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b262cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2630: 0xa0209fc9  sb          $zero, -0x6037($at)
    ctx->pc = 0x1b2630u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FC9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC9u, _value); } while (0);
label_1b2634:
    // 0x1b2634: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1b2634u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b2638: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x1b2638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1b263c: 0x24050a00  addiu       $a1, $zero, 0xA00
    ctx->pc = 0x1b263cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
    // 0x1b2640: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1B2640u;
    SET_GPR_U32(ctx, 31, 0x1B2648u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1B2640u, 0x1B2648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2648u;
label_1b2648:
    // 0x1b2648: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B2648u;
    {
        const bool branch_taken_0x1b2648 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1b2648) {
            ctx->pc = 0x1B2664u;
            goto label_1b2664;
        }
    }
    ctx->pc = 0x1B2650u;
    // 0x1b2650: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b2650u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2654: 0x0  nop
    ctx->pc = 0x1b2654u;
    // NOP
    // 0x1b2658: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b2658u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b265c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B265Cu;
    {
        const bool branch_taken_0x1b265c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b265c) {
            ctx->pc = 0x1B2680u;
            goto label_1b2680;
        }
    }
    ctx->pc = 0x1B2664u;
label_1b2664:
    // 0x1b2664: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1b2664u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1b2668: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1b2668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b266c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1b266cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1b2670: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2670u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2674: 0x0  nop
    ctx->pc = 0x1b2674u;
    // NOP
    // 0x1b2678: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b2678u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b267c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1b267cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1b2680:
    // 0x1b2680: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x1b2680u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1b2684: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x1b2684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2688: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1b2688u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1b268c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b268cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2690: 0x0  nop
    ctx->pc = 0x1b2690u;
    // NOP
    // 0x1b2694: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x1b2694u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1b2698: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b2698u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b269c: 0x24050900  addiu       $a1, $zero, 0x900
    ctx->pc = 0x1b269cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2304));
    // 0x1b26a0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1B26A0u;
    SET_GPR_U32(ctx, 31, 0x1B26A8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1B26A0u, 0x1B26A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B26A8u;
label_1b26a8:
    // 0x1b26a8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B26A8u;
    {
        const bool branch_taken_0x1b26a8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1b26a8) {
            ctx->pc = 0x1B26C4u;
            goto label_1b26c4;
        }
    }
    ctx->pc = 0x1B26B0u;
    // 0x1b26b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b26b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b26b4: 0x0  nop
    ctx->pc = 0x1b26b4u;
    // NOP
    // 0x1b26b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b26b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b26bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B26BCu;
    {
        const bool branch_taken_0x1b26bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b26bc) {
            ctx->pc = 0x1B26E0u;
            goto label_1b26e0;
        }
    }
    ctx->pc = 0x1B26C4u;
label_1b26c4:
    // 0x1b26c4: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x1b26c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1b26c8: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1b26c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b26cc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1b26ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1b26d0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1b26d0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b26d4: 0x0  nop
    ctx->pc = 0x1b26d4u;
    // NOP
    // 0x1b26d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b26d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b26dc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1b26dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1b26e0:
    // 0x1b26e0: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x1b26e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1b26e4: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x1b26e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b26e8: 0x3c034440  lui         $v1, 0x4440
    ctx->pc = 0x1b26e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17472 << 16));
    // 0x1b26ec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b26ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b26f0: 0x0  nop
    ctx->pc = 0x1b26f0u;
    // NOP
    // 0x1b26f4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b26f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b26f8: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1b26f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1b26fc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b26fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2700: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b2700u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b2704: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b2704u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b2708: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b270c: 0x14830036  bne         $a0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x1B270Cu;
    {
        const bool branch_taken_0x1b270c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b270c) {
            ctx->pc = 0x1B27E8u;
            goto label_1b27e8;
        }
    }
    ctx->pc = 0x1B2714u;
    // 0x1b2714: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b2714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2718: 0x9023a004  lbu         $v1, -0x5FFC($at)
    ctx->pc = 0x1b2718u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b271c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b271cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2720: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b2720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2724: 0x90239fc9  lbu         $v1, -0x6037($at)
    ctx->pc = 0x1b2724u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC9u));
    // 0x1b2728: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b2728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b272c: 0x1483002e  bne         $a0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1B272Cu;
    {
        const bool branch_taken_0x1b272c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b272c) {
            ctx->pc = 0x1B27E8u;
            goto label_1b27e8;
        }
    }
    ctx->pc = 0x1B2734u;
    // 0x1b2734: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b2734u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2738: 0xc421a010  lwc1        $f1, -0x5FF0($at)
    ctx->pc = 0x1b2738u;
    { uint32_t bits = FAST_READ32(0x85A010u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b273c: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b273cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b2740: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2740u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2744: 0x0  nop
    ctx->pc = 0x1b2744u;
    // NOP
    // 0x1b2748: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1b2748u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b274c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1b274cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2750: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b2750u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2754: 0x0  nop
    ctx->pc = 0x1b2754u;
    // NOP
    // 0x1b2758: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x1B2758u;
    {
        const bool branch_taken_0x1b2758 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2758) {
            ctx->pc = 0x1B27E8u;
            goto label_1b27e8;
        }
    }
    ctx->pc = 0x1B2760u;
    // 0x1b2760: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b2760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b2764: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b2764u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b2768: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b2768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b276c: 0xc420a010  lwc1        $f0, -0x5FF0($at)
    ctx->pc = 0x1b276cu;
    { uint32_t bits = FAST_READ32(0x85A010u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2770: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1b2770u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b2774: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1b2774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2778: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b2778u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b277c: 0x0  nop
    ctx->pc = 0x1b277cu;
    // NOP
    // 0x1b2780: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    ctx->pc = 0x1B2780u;
    {
        const bool branch_taken_0x1b2780 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2780) {
            ctx->pc = 0x1B27E8u;
            goto label_1b27e8;
        }
    }
    ctx->pc = 0x1B2788u;
    // 0x1b2788: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b2788u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b278c: 0xc421a018  lwc1        $f1, -0x5FE8($at)
    ctx->pc = 0x1b278cu;
    { uint32_t bits = FAST_READ32(0x85A018u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2790: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b2790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b2794: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2794u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2798: 0x0  nop
    ctx->pc = 0x1b2798u;
    // NOP
    // 0x1b279c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1b279cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b27a0: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1b27a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b27a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b27a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b27a8: 0x0  nop
    ctx->pc = 0x1b27a8u;
    // NOP
    // 0x1b27ac: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x1B27ACu;
    {
        const bool branch_taken_0x1b27ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b27ac) {
            ctx->pc = 0x1B27E8u;
            goto label_1b27e8;
        }
    }
    ctx->pc = 0x1B27B4u;
    // 0x1b27b4: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b27b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b27b8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b27b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b27bc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b27bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b27c0: 0xc420a018  lwc1        $f0, -0x5FE8($at)
    ctx->pc = 0x1b27c0u;
    { uint32_t bits = FAST_READ32(0x85A018u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b27c4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1b27c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b27c8: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1b27c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b27cc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b27ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b27d0: 0x0  nop
    ctx->pc = 0x1b27d0u;
    // NOP
    // 0x1b27d4: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1B27D4u;
    {
        const bool branch_taken_0x1b27d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b27d4) {
            ctx->pc = 0x1B27E8u;
            goto label_1b27e8;
        }
    }
    ctx->pc = 0x1B27DCu;
    // 0x1b27dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b27dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b27e0: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1b27e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b27e4: 0x0  nop
    ctx->pc = 0x1b27e4u;
    // NOP
label_1b27e8:
    // 0x1b27e8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b27e8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b27ec: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x1B27ECu;
    {
        const bool branch_taken_0x1b27ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b27ec) {
            ctx->pc = 0x1B2950u;
            goto label_1b2950;
        }
    }
    ctx->pc = 0x1B27F4u;
label_1b27f4:
    // 0x1b27f4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b27f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b27f8: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b27f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b27fc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b27fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2800: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b2800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b2804: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2808: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b2808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b280c: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b280cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b2810: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2814: 0x1483004c  bne         $a0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x1B2814u;
    {
        const bool branch_taken_0x1b2814 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b2814) {
            ctx->pc = 0x1B2948u;
            goto label_1b2948;
        }
    }
    ctx->pc = 0x1B281Cu;
    // 0x1b281c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b281cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2820: 0x90239fc9  lbu         $v1, -0x6037($at)
    ctx->pc = 0x1b2820u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC9u));
    // 0x1b2824: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1b2824u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2828: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b2828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b282c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b282cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2830: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2834: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b2834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b2838: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b283c: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x1b283cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1b2840: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b2840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2844: 0x14a30040  bne         $a1, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x1B2844u;
    {
        const bool branch_taken_0x1b2844 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b2844) {
            ctx->pc = 0x1B2948u;
            goto label_1b2948;
        }
    }
    ctx->pc = 0x1B284Cu;
    // 0x1b284c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b284cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b2850: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2850u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2854: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2858: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b2858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b285c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b285cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2860: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x1b2860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2864: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b2864u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b2868: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2868u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b286c: 0x0  nop
    ctx->pc = 0x1b286cu;
    // NOP
    // 0x1b2870: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1b2870u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b2874: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1b2874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2878: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b2878u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b287c: 0x0  nop
    ctx->pc = 0x1b287cu;
    // NOP
    // 0x1b2880: 0x45000031  bc1f        . + 4 + (0x31 << 2)
    ctx->pc = 0x1B2880u;
    {
        const bool branch_taken_0x1b2880 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2880) {
            ctx->pc = 0x1B2948u;
            goto label_1b2948;
        }
    }
    ctx->pc = 0x1B2888u;
    // 0x1b2888: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b2888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b288c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b288cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2890: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2894: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b2894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b2898: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b289c: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x1b289cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b28a0: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b28a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b28a4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b28a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b28a8: 0x0  nop
    ctx->pc = 0x1b28a8u;
    // NOP
    // 0x1b28ac: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1b28acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1b28b0: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1b28b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b28b4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b28b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b28b8: 0x0  nop
    ctx->pc = 0x1b28b8u;
    // NOP
    // 0x1b28bc: 0x45010022  bc1t        . + 4 + (0x22 << 2)
    ctx->pc = 0x1B28BCu;
    {
        const bool branch_taken_0x1b28bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b28bc) {
            ctx->pc = 0x1B2948u;
            goto label_1b2948;
        }
    }
    ctx->pc = 0x1B28C4u;
    // 0x1b28c4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b28c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b28c8: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b28c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b28cc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b28ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b28d0: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b28d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b28d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b28d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b28d8: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x1b28d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b28dc: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b28dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b28e0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b28e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b28e4: 0x0  nop
    ctx->pc = 0x1b28e4u;
    // NOP
    // 0x1b28e8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1b28e8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b28ec: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1b28ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b28f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b28f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b28f4: 0x0  nop
    ctx->pc = 0x1b28f4u;
    // NOP
    // 0x1b28f8: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x1B28F8u;
    {
        const bool branch_taken_0x1b28f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b28f8) {
            ctx->pc = 0x1B2948u;
            goto label_1b2948;
        }
    }
    ctx->pc = 0x1B2900u;
    // 0x1b2900: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b2900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b2904: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2904u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2908: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2908u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b290c: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b290cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b2910: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2914: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x1b2914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2918: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b2918u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b291c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b291cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2920: 0x0  nop
    ctx->pc = 0x1b2920u;
    // NOP
    // 0x1b2924: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1b2924u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1b2928: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1b2928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b292c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b292cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2930: 0x0  nop
    ctx->pc = 0x1b2930u;
    // NOP
    // 0x1b2934: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1B2934u;
    {
        const bool branch_taken_0x1b2934 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2934) {
            ctx->pc = 0x1B2948u;
            goto label_1b2948;
        }
    }
    ctx->pc = 0x1B293Cu;
    // 0x1b293c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b293cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2940: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1b2940u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2944: 0x0  nop
    ctx->pc = 0x1b2944u;
    // NOP
label_1b2948:
    // 0x1b2948: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1b2948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b294c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1b294cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1b2950:
    // 0x1b2950: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b2950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b2954: 0x28630006  slti        $v1, $v1, 0x6
    ctx->pc = 0x1b2954u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b2958: 0x1460ffa6  bnez        $v1, . + 4 + (-0x5A << 2)
    ctx->pc = 0x1B2958u;
    {
        const bool branch_taken_0x1b2958 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b2958) {
            ctx->pc = 0x1B27F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b27f4;
        }
    }
    ctx->pc = 0x1B2960u;
    // 0x1b2960: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b2960u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b2964: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x1B2964u;
    {
        const bool branch_taken_0x1b2964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2964) {
            ctx->pc = 0x1B2AC8u;
            goto label_1b2ac8;
        }
    }
    ctx->pc = 0x1B296Cu;
label_1b296c:
    // 0x1b296c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b296cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b2970: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2970u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2974: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2978: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b2978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b297c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b297cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2980: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b2980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b2984: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b2984u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b2988: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b298c: 0x1483004c  bne         $a0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x1B298Cu;
    {
        const bool branch_taken_0x1b298c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b298c) {
            ctx->pc = 0x1B2AC0u;
            goto label_1b2ac0;
        }
    }
    ctx->pc = 0x1B2994u;
    // 0x1b2994: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b2994u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2998: 0x90239fc9  lbu         $v1, -0x6037($at)
    ctx->pc = 0x1b2998u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC9u));
    // 0x1b299c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1b299cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b29a0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b29a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b29a4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b29a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b29a8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b29a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b29ac: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b29acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b29b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b29b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b29b4: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x1b29b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1b29b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b29b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b29bc: 0x14a30040  bne         $a1, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x1B29BCu;
    {
        const bool branch_taken_0x1b29bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b29bc) {
            ctx->pc = 0x1B2AC0u;
            goto label_1b2ac0;
        }
    }
    ctx->pc = 0x1B29C4u;
    // 0x1b29c4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b29c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b29c8: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b29c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b29cc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b29ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b29d0: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b29d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b29d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b29d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b29d8: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x1b29d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b29dc: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b29dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b29e0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b29e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b29e4: 0x0  nop
    ctx->pc = 0x1b29e4u;
    // NOP
    // 0x1b29e8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1b29e8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b29ec: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1b29ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b29f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b29f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b29f4: 0x0  nop
    ctx->pc = 0x1b29f4u;
    // NOP
    // 0x1b29f8: 0x45000031  bc1f        . + 4 + (0x31 << 2)
    ctx->pc = 0x1B29F8u;
    {
        const bool branch_taken_0x1b29f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b29f8) {
            ctx->pc = 0x1B2AC0u;
            goto label_1b2ac0;
        }
    }
    ctx->pc = 0x1B2A00u;
    // 0x1b2a00: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b2a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b2a04: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2a04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2a08: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2a08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2a0c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b2a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b2a10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2a14: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x1b2a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2a18: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b2a18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b2a1c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2a1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2a20: 0x0  nop
    ctx->pc = 0x1b2a20u;
    // NOP
    // 0x1b2a24: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1b2a24u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1b2a28: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1b2a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2a2c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b2a2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2a30: 0x0  nop
    ctx->pc = 0x1b2a30u;
    // NOP
    // 0x1b2a34: 0x45010022  bc1t        . + 4 + (0x22 << 2)
    ctx->pc = 0x1B2A34u;
    {
        const bool branch_taken_0x1b2a34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2a34) {
            ctx->pc = 0x1B2AC0u;
            goto label_1b2ac0;
        }
    }
    ctx->pc = 0x1B2A3Cu;
    // 0x1b2a3c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b2a3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b2a40: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2a40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2a44: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2a44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2a48: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b2a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b2a4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2a50: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x1b2a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2a54: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b2a54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b2a58: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2a58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2a5c: 0x0  nop
    ctx->pc = 0x1b2a5cu;
    // NOP
    // 0x1b2a60: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1b2a60u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b2a64: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1b2a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2a68: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b2a68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2a6c: 0x0  nop
    ctx->pc = 0x1b2a6cu;
    // NOP
    // 0x1b2a70: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x1B2A70u;
    {
        const bool branch_taken_0x1b2a70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2a70) {
            ctx->pc = 0x1B2AC0u;
            goto label_1b2ac0;
        }
    }
    ctx->pc = 0x1B2A78u;
    // 0x1b2a78: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b2a78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b2a7c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2a80: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2a80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2a84: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b2a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b2a88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2a8c: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x1b2a8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2a90: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b2a90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b2a94: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2a94u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2a98: 0x0  nop
    ctx->pc = 0x1b2a98u;
    // NOP
    // 0x1b2a9c: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1b2a9cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1b2aa0: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1b2aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2aa4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b2aa4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2aa8: 0x0  nop
    ctx->pc = 0x1b2aa8u;
    // NOP
    // 0x1b2aac: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1B2AACu;
    {
        const bool branch_taken_0x1b2aac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2aac) {
            ctx->pc = 0x1B2AC0u;
            goto label_1b2ac0;
        }
    }
    ctx->pc = 0x1B2AB4u;
    // 0x1b2ab4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2ab8: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1b2ab8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2abc: 0x0  nop
    ctx->pc = 0x1b2abcu;
    // NOP
label_1b2ac0:
    // 0x1b2ac0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1b2ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b2ac4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1b2ac4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1b2ac8:
    // 0x1b2ac8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b2ac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b2acc: 0x28630006  slti        $v1, $v1, 0x6
    ctx->pc = 0x1b2accu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b2ad0: 0x1460ffa6  bnez        $v1, . + 4 + (-0x5A << 2)
    ctx->pc = 0x1B2AD0u;
    {
        const bool branch_taken_0x1b2ad0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b2ad0) {
            ctx->pc = 0x1B296Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b296c;
        }
    }
    ctx->pc = 0x1B2AD8u;
    // 0x1b2ad8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1b2ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b2adc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2adcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2ae0: 0x24639fd0  addiu       $v1, $v1, -0x6030
    ctx->pc = 0x1b2ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942672));
    // 0x1b2ae4: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1b2ae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1b2ae8: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1b2ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b2aec: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1b2aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2af0: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1b2af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2af4: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1b2af4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FD0u, _value); } while (0); }
    // 0x1b2af8: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1b2af8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FD4u, _value); } while (0); }
    // 0x1b2afc: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1b2afcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FD8u, _value); } while (0); }
    // 0x1b2b00: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1b2b00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FDCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FDCu, _value); } while (0); }
    // 0x1b2b04: 0x1620fecb  bnez        $s1, . + 4 + (-0x135 << 2)
    ctx->pc = 0x1B2B04u;
    {
        const bool branch_taken_0x1b2b04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b2b04) {
            ctx->pc = 0x1B2634u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2634;
        }
    }
    ctx->pc = 0x1B2B0Cu;
    // 0x1b2b0c: 0x0  nop
    ctx->pc = 0x1b2b0cu;
    // NOP
label_1b2b10:
    // 0x1b2b10: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1b2b10u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b2b14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b2b14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b2b18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b2b18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2b1c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1b2b1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1b2b20: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2B28u;
    // 0x1b2b28: 0x0  nop
    ctx->pc = 0x1b2b28u;
    // NOP
    // 0x1b2b2c: 0x0  nop
    ctx->pc = 0x1b2b2cu;
    // NOP
    ctx->pc = 0x1b2b30u;
}
