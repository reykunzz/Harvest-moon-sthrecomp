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

// Function: sub_00213C20
// Address: 0x213c20 - 0x213d00
void sub_00213C20_0x213c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00213C20_0x213c20");
#endif

    switch (ctx->pc) {
        case 0x213c60u: goto label_213c60;
        case 0x213c6cu: goto label_213c6c;
        case 0x213c8cu: goto label_213c8c;
        default: break;
    }

    ctx->pc = 0x213c20u;

    // 0x213c20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x213c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x213c24: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x213c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x213c28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x213c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x213c2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x213c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x213c30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x213c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x213c34: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x213c34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x213c38: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x213c38u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x213c3c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x213c3cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x213c40: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x213c40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x213c44: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x213c44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213c48: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x213c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x213c4c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x213C4Cu;
    {
        const bool branch_taken_0x213c4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x213c4c) {
            ctx->pc = 0x213C60u;
            goto label_213c60;
        }
    }
    ctx->pc = 0x213C54u;
    // 0x213c54: 0x72201628  paddub      $v0, $s1, $zero
    ctx->pc = 0x213c54u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x213c58: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x213C58u;
    {
        const bool branch_taken_0x213c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213c58) {
            ctx->pc = 0x213CE4u;
            goto label_213ce4;
        }
    }
    ctx->pc = 0x213C60u;
label_213c60:
    // 0x213c60: 0x93a40048  lbu         $a0, 0x48($sp)
    ctx->pc = 0x213c60u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x213c64: 0xc050610  jal         func_141840
    ctx->pc = 0x213C64u;
    SET_GPR_U32(ctx, 31, 0x213C6Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x213C64u, 0x213C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213C6Cu;
label_213c6c:
    // 0x213c6c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x213c6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213c70: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x213c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x213c74: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x213c74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213c78: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x213c78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x213c7c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x213c7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x213c80: 0x9025a2f5  lbu         $a1, -0x5D0B($at)
    ctx->pc = 0x213c80u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x213c84: 0xc08218c  jal         func_208630
    ctx->pc = 0x213C84u;
    SET_GPR_U32(ctx, 31, 0x213C8Cu);
    ctx->pc = 0x208630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208630u, 0x213C84u, 0x213C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213C8Cu;
label_213c8c:
    // 0x213c8c: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x213c8cu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x213c90: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x213c90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x213c94: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x213c94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213c98: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x213c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x213c9c: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x213C9Cu;
    {
        const bool branch_taken_0x213c9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x213c9c) {
            ctx->pc = 0x213CE0u;
            goto label_213ce0;
        }
    }
    ctx->pc = 0x213CA4u;
    // 0x213ca4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x213ca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213ca8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x213ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x213cac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213cb0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x213cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213cb4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x213cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x213cb8: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x213cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x213cbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213cc0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x213cc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x213cc4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x213cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213cc8: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x213cc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x213ccc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x213cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x213cd0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x213CD0u;
    {
        const bool branch_taken_0x213cd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x213cd0) {
            ctx->pc = 0x213CE0u;
            goto label_213ce0;
        }
    }
    ctx->pc = 0x213CD8u;
    // 0x213cd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x213cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213cdc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x213cdcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_213ce0:
    // 0x213ce0: 0x72201628  paddub      $v0, $s1, $zero
    ctx->pc = 0x213ce0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_213ce4:
    // 0x213ce4: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x213ce4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x213ce8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x213ce8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x213cec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x213cecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213cf0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x213cf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213cf4: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x213cf4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x213cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x213CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213D00u;
}
