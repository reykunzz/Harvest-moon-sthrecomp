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

// Function: sub_001DD6A0
// Address: 0x1dd6a0 - 0x1dd7b0
void sub_001DD6A0_0x1dd6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD6A0_0x1dd6a0");
#endif

    switch (ctx->pc) {
        case 0x1dd6ecu: goto label_1dd6ec;
        case 0x1dd6fcu: goto label_1dd6fc;
        case 0x1dd708u: goto label_1dd708;
        case 0x1dd734u: goto label_1dd734;
        case 0x1dd74cu: goto label_1dd74c;
        case 0x1dd760u: goto label_1dd760;
        case 0x1dd774u: goto label_1dd774;
        case 0x1dd78cu: goto label_1dd78c;
        default: break;
    }

    ctx->pc = 0x1dd6a0u;

    // 0x1dd6a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1dd6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1dd6a4: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1dd6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1dd6a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1dd6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1dd6ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dd6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dd6b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dd6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dd6b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dd6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dd6b8: 0xa3a40050  sb          $a0, 0x50($sp)
    ctx->pc = 0x1dd6b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dd6bc: 0xafa50058  sw          $a1, 0x58($sp)
    ctx->pc = 0x1dd6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 5));
    // 0x1dd6c0: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x1dd6c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dd6c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dd6c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd6c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dd6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dd6cc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1dd6ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dd6d0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dd6d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dd6d4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1dd6d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dd6d8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1dd6d8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1dd6dc: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1dd6dcu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd6e0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd6e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd6e4: 0xc077e4c  jal         func_1DF930
    ctx->pc = 0x1DD6E4u;
    SET_GPR_U32(ctx, 31, 0x1DD6ECu);
    ctx->pc = 0x1DF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF930u, 0x1DD6E4u, 0x1DD6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD6ECu;
label_1dd6ec:
    // 0x1dd6ec: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1dd6ecu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd6f0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd6f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd6f4: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1DD6F4u;
    SET_GPR_U32(ctx, 31, 0x1DD6FCu);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1DD6F4u, 0x1DD6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD6FCu;
label_1dd6fc:
    // 0x1dd6fc: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1dd6fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1dd700: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1dd700u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1dd704: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1dd704u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1dd708:
    // 0x1dd708: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1dd708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1dd70c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1dd70cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1dd710: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x1dd710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1dd714: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1dd714u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dd718: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DD718u;
    {
        const bool branch_taken_0x1dd718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd718) {
            ctx->pc = 0x1DD750u;
            goto label_1dd750;
        }
    }
    ctx->pc = 0x1DD720u;
    // 0x1dd720: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD720u;
    {
        const bool branch_taken_0x1dd720 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd720) {
            ctx->pc = 0x1DD734u;
            goto label_1dd734;
        }
    }
    ctx->pc = 0x1DD728u;
    // 0x1dd728: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1dd728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dd72c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1DD72Cu;
    {
        const bool branch_taken_0x1dd72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd72c) {
            ctx->pc = 0x1DD78Cu;
            goto label_1dd78c;
        }
    }
    ctx->pc = 0x1DD734u;
label_1dd734:
    // 0x1dd734: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dd734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dd738: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1dd738u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd73c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1dd73cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd740: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd740u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd744: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1DD744u;
    SET_GPR_U32(ctx, 31, 0x1DD74Cu);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1DD744u, 0x1DD74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD74Cu;
label_1dd74c:
    // 0x1dd74c: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1dd74cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1dd750:
    // 0x1dd750: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1dd750u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dd754: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x1dd754u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1dd758: 0xc077638  jal         func_1DD8E0
    ctx->pc = 0x1DD758u;
    SET_GPR_U32(ctx, 31, 0x1DD760u);
    ctx->pc = 0x1DD8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD8E0u, 0x1DD758u, 0x1DD760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD760u;
label_1dd760:
    // 0x1dd760: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD760u;
    {
        const bool branch_taken_0x1dd760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd760) {
            ctx->pc = 0x1DD774u;
            goto label_1dd774;
        }
    }
    ctx->pc = 0x1DD768u;
    // 0x1dd768: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1dd768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dd76c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DD76Cu;
    {
        const bool branch_taken_0x1dd76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd76c) {
            ctx->pc = 0x1DD78Cu;
            goto label_1dd78c;
        }
    }
    ctx->pc = 0x1DD774u;
label_1dd774:
    // 0x1dd774: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1dd774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1dd778: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1dd778u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dd77c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1dd77cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1dd780: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1dd780u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1dd784: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1DD784u;
    {
        const bool branch_taken_0x1dd784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd784) {
            ctx->pc = 0x1DD708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd708;
        }
    }
    ctx->pc = 0x1DD78Cu;
label_1dd78c:
    // 0x1dd78c: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1dd78cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dd790: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1dd790u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dd794: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dd794u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dd798: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dd798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dd79c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dd79cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dd7a0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1dd7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1dd7a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD7A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD7ACu;
    // 0x1dd7ac: 0x0  nop
    ctx->pc = 0x1dd7acu;
    // NOP
    ctx->pc = 0x1dd7b0u;
}
