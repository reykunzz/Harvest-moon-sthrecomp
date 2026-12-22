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

// Function: sub_002227F0
// Address: 0x2227f0 - 0x222910
void sub_002227F0_0x2227f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002227F0_0x2227f0");
#endif

    switch (ctx->pc) {
        case 0x222824u: goto label_222824;
        case 0x22282cu: goto label_22282c;
        case 0x222838u: goto label_222838;
        case 0x222870u: goto label_222870;
        case 0x222878u: goto label_222878;
        case 0x222884u: goto label_222884;
        case 0x2228dcu: goto label_2228dc;
        default: break;
    }

    ctx->pc = 0x2227f0u;

    // 0x2227f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2227f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2227f4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x2227f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x2227f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2227f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2227fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2227fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x222800: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x222800u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x222804: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x222804u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x222808: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x222808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x22280c: 0x90420096  lbu         $v0, 0x96($v0)
    ctx->pc = 0x22280cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 150)));
    // 0x222810: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x222810u;
    {
        const bool branch_taken_0x222810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222810) {
            ctx->pc = 0x22282Cu;
            goto label_22282c;
        }
    }
    ctx->pc = 0x222818u;
    // 0x222818: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x222818u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x22281c: 0xc08898c  jal         func_222630
    ctx->pc = 0x22281Cu;
    SET_GPR_U32(ctx, 31, 0x222824u);
    ctx->pc = 0x222630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222630u, 0x22281Cu, 0x222824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222824u;
label_222824:
    // 0x222824: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x222824u;
    {
        const bool branch_taken_0x222824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222824) {
            ctx->pc = 0x222854u;
            goto label_222854;
        }
    }
    ctx->pc = 0x22282Cu;
label_22282c:
    // 0x22282c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x22282cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x222830: 0xc088768  jal         func_221DA0
    ctx->pc = 0x222830u;
    SET_GPR_U32(ctx, 31, 0x222838u);
    ctx->pc = 0x221DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221DA0u, 0x222830u, 0x222838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222838u;
label_222838:
    // 0x222838: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x222838u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22283c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22283Cu;
    {
        const bool branch_taken_0x22283c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22283c) {
            ctx->pc = 0x222854u;
            goto label_222854;
        }
    }
    ctx->pc = 0x222844u;
    // 0x222844: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x222844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x222848: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x222848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x22284c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x22284cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x222850: 0xac4300a4  sw          $v1, 0xA4($v0)
    ctx->pc = 0x222850u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 164), GPR_U32(ctx, 3));
label_222854:
    // 0x222854: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x222854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x222858: 0x90420136  lbu         $v0, 0x136($v0)
    ctx->pc = 0x222858u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 310)));
    // 0x22285c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22285Cu;
    {
        const bool branch_taken_0x22285c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22285c) {
            ctx->pc = 0x222878u;
            goto label_222878;
        }
    }
    ctx->pc = 0x222864u;
    // 0x222864: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x222864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222868: 0xc08898c  jal         func_222630
    ctx->pc = 0x222868u;
    SET_GPR_U32(ctx, 31, 0x222870u);
    ctx->pc = 0x222630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222630u, 0x222868u, 0x222870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222870u;
label_222870:
    // 0x222870: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x222870u;
    {
        const bool branch_taken_0x222870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222870) {
            ctx->pc = 0x2228A0u;
            goto label_2228a0;
        }
    }
    ctx->pc = 0x222878u;
label_222878:
    // 0x222878: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x222878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22287c: 0xc088878  jal         func_2221E0
    ctx->pc = 0x22287Cu;
    SET_GPR_U32(ctx, 31, 0x222884u);
    ctx->pc = 0x2221E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2221E0u, 0x22287Cu, 0x222884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222884u;
label_222884:
    // 0x222884: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x222884u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x222888: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x222888u;
    {
        const bool branch_taken_0x222888 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x222888) {
            ctx->pc = 0x2228A0u;
            goto label_2228a0;
        }
    }
    ctx->pc = 0x222890u;
    // 0x222890: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x222890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x222894: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x222894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x222898: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x222898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x22289c: 0xac430144  sw          $v1, 0x144($v0)
    ctx->pc = 0x22289cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 324), GPR_U32(ctx, 3));
label_2228a0:
    // 0x2228a0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2228a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2228a4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2228a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2228a8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2228a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2228ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2228acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2228b0: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2228B0u;
    {
        const bool branch_taken_0x2228b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2228b0) {
            ctx->pc = 0x2228ECu;
            goto label_2228ec;
        }
    }
    ctx->pc = 0x2228B8u;
    // 0x2228b8: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x2228b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2228bc: 0x8042000d  lb          $v0, 0xD($v0)
    ctx->pc = 0x2228bcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x2228c0: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x2228c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2228c4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2228c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2228c8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2228c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2228cc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2228CCu;
    {
        const bool branch_taken_0x2228cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2228cc) {
            ctx->pc = 0x2228ECu;
            goto label_2228ec;
        }
    }
    ctx->pc = 0x2228D4u;
    // 0x2228d4: 0xc088488  jal         func_221220
    ctx->pc = 0x2228D4u;
    SET_GPR_U32(ctx, 31, 0x2228DCu);
    ctx->pc = 0x221220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221220u, 0x2228D4u, 0x2228DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2228DCu;
label_2228dc:
    // 0x2228dc: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x2228dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2228e0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2228e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2228e4: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x2228e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2228e8: 0xa043000d  sb          $v1, 0xD($v0)
    ctx->pc = 0x2228e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 3));
label_2228ec:
    // 0x2228ec: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x2228ecu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x2228f0: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x2228f0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2228f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2228f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2228f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2228f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2228fc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2228fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x222900: 0x3e00008  jr          $ra
    ctx->pc = 0x222900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222908u;
    // 0x222908: 0x0  nop
    ctx->pc = 0x222908u;
    // NOP
    // 0x22290c: 0x0  nop
    ctx->pc = 0x22290cu;
    // NOP
    ctx->pc = 0x222910u;
}
