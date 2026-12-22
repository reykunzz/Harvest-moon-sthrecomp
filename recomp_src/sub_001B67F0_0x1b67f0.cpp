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

// Function: sub_001B67F0
// Address: 0x1b67f0 - 0x1b6910
void sub_001B67F0_0x1b67f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B67F0_0x1b67f0");
#endif

    switch (ctx->pc) {
        case 0x1b683cu: goto label_1b683c;
        case 0x1b6844u: goto label_1b6844;
        case 0x1b686cu: goto label_1b686c;
        case 0x1b6894u: goto label_1b6894;
        case 0x1b68a8u: goto label_1b68a8;
        case 0x1b68d0u: goto label_1b68d0;
        case 0x1b68f4u: goto label_1b68f4;
        case 0x1b6900u: goto label_1b6900;
        default: break;
    }

    ctx->pc = 0x1b67f0u;

    // 0x1b67f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b67f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b67f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1b67f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1b67f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b67f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b67fc: 0x90229e10  lbu         $v0, -0x61F0($at)
    ctx->pc = 0x1b67fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859E10u));
    // 0x1b6800: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b6800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b6804: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1b6804u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1b6808: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b6808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b680c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B680Cu;
    {
        const bool branch_taken_0x1b680c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b680c) {
            ctx->pc = 0x1B6844u;
            goto label_1b6844;
        }
    }
    ctx->pc = 0x1B6814u;
    // 0x1b6814: 0x2404006e  addiu       $a0, $zero, 0x6E
    ctx->pc = 0x1b6814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1b6818: 0x2405014c  addiu       $a1, $zero, 0x14C
    ctx->pc = 0x1b6818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
    // 0x1b681c: 0x2406074e  addiu       $a2, $zero, 0x74E
    ctx->pc = 0x1b681cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1870));
    // 0x1b6820: 0x240700d3  addiu       $a3, $zero, 0xD3
    ctx->pc = 0x1b6820u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x1b6824: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1b6824u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b6828: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x1b6828u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b682c: 0x3c020182  lui         $v0, 0x182
    ctx->pc = 0x1b682cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)386 << 16));
    // 0x1b6830: 0x344a5000  ori         $t2, $v0, 0x5000
    ctx->pc = 0x1b6830u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1b6834: 0xc04dc80  jal         func_137200
    ctx->pc = 0x1B6834u;
    SET_GPR_U32(ctx, 31, 0x1B683Cu);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x1B6834u, 0x1B683Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B683Cu;
label_1b683c:
    // 0x1b683c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1B683Cu;
    {
        const bool branch_taken_0x1b683c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b683c) {
            ctx->pc = 0x1B686Cu;
            goto label_1b686c;
        }
    }
    ctx->pc = 0x1B6844u;
label_1b6844:
    // 0x1b6844: 0x2404006e  addiu       $a0, $zero, 0x6E
    ctx->pc = 0x1b6844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1b6848: 0x2405014c  addiu       $a1, $zero, 0x14C
    ctx->pc = 0x1b6848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
    // 0x1b684c: 0x2406074e  addiu       $a2, $zero, 0x74E
    ctx->pc = 0x1b684cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1870));
    // 0x1b6850: 0x240700d3  addiu       $a3, $zero, 0xD3
    ctx->pc = 0x1b6850u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x1b6854: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1b6854u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b6858: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x1b6858u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b685c: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x1b685cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
    // 0x1b6860: 0x344a9000  ori         $t2, $v0, 0x9000
    ctx->pc = 0x1b6860u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x1b6864: 0xc04dc80  jal         func_137200
    ctx->pc = 0x1B6864u;
    SET_GPR_U32(ctx, 31, 0x1B686Cu);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x1B6864u, 0x1B686Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B686Cu;
label_1b686c:
    // 0x1b686c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1b686cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b6870: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1b6870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1b6874: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1b6874u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1b6878: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1b6878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1b687c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1b687cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b6880: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1b6880u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b6884: 0x2404006e  addiu       $a0, $zero, 0x6E
    ctx->pc = 0x1b6884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1b6888: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b6888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b688c: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x1B688Cu;
    SET_GPR_U32(ctx, 31, 0x1B6894u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x1B688Cu, 0x1B6894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6894u;
label_1b6894:
    // 0x1b6894: 0x2404006e  addiu       $a0, $zero, 0x6E
    ctx->pc = 0x1b6894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1b6898: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b6898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b689c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1b689cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b68a0: 0xc04e988  jal         func_13A620
    ctx->pc = 0x1B68A0u;
    SET_GPR_U32(ctx, 31, 0x1B68A8u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1B68A0u, 0x1B68A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B68A8u;
label_1b68a8:
    // 0x1b68a8: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1b68a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1b68ac: 0x8c23ae50  lw          $v1, -0x51B0($at)
    ctx->pc = 0x1b68acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x83AE50u));
    // 0x1b68b0: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x1b68b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x1b68b4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b68b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b68b8: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1b68b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1b68bc: 0xac22ae50  sw          $v0, -0x51B0($at)
    ctx->pc = 0x1b68bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83AE50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83AE50u, _value); } while (0);
    // 0x1b68c0: 0x2404006e  addiu       $a0, $zero, 0x6E
    ctx->pc = 0x1b68c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1b68c4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1b68c4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b68c8: 0xc04e648  jal         func_139920
    ctx->pc = 0x1B68C8u;
    SET_GPR_U32(ctx, 31, 0x1B68D0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1B68C8u, 0x1B68D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B68D0u;
label_1b68d0:
    // 0x1b68d0: 0x3c0243bc  lui         $v0, 0x43BC
    ctx->pc = 0x1b68d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17340 << 16));
    // 0x1b68d4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1b68d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b68d8: 0x3c024278  lui         $v0, 0x4278
    ctx->pc = 0x1b68d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17016 << 16));
    // 0x1b68dc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1b68dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b68e0: 0x3c02433e  lui         $v0, 0x433E
    ctx->pc = 0x1b68e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17214 << 16));
    // 0x1b68e4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1b68e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b68e8: 0x2404006e  addiu       $a0, $zero, 0x6E
    ctx->pc = 0x1b68e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1b68ec: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x1B68ECu;
    SET_GPR_U32(ctx, 31, 0x1B68F4u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x1B68ECu, 0x1B68F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B68F4u;
label_1b68f4:
    // 0x1b68f4: 0x2404006e  addiu       $a0, $zero, 0x6E
    ctx->pc = 0x1b68f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1b68f8: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x1B68F8u;
    SET_GPR_U32(ctx, 31, 0x1B6900u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x1B68F8u, 0x1B6900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6900u;
label_1b6900:
    // 0x1b6900: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1b6900u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6904: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1b6904u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b6908: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6910u;
}
