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

// Function: sub_00123D60
// Address: 0x123d60 - 0x123de0
void sub_00123D60_0x123d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123D60_0x123d60");
#endif

    switch (ctx->pc) {
        case 0x123d94u: goto label_123d94;
        default: break;
    }

    ctx->pc = 0x123d60u;

    // 0x123d60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x123d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x123d64: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x123d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x123d68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x123d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x123d6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x123d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x123d70: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x123d70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123d74: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x123d74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123d78: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x123d78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x123d7c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x123d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x123d80: 0x28980  sll         $s1, $v0, 6
    ctx->pc = 0x123d80u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x123d84: 0x2251021  addu        $v0, $s1, $a1
    ctx->pc = 0x123d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x123d88: 0x944401a4  lhu         $a0, 0x1A4($v0)
    ctx->pc = 0x123d88u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 420)));
    // 0x123d8c: 0xc047ee8  jal         func_11FBA0
    ctx->pc = 0x123D8Cu;
    SET_GPR_U32(ctx, 31, 0x123D94u);
    ctx->pc = 0x123D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123D8Cu;
    // 0x123d90: 0x70008628  paddub      $s0, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBA0u, 0x123D8Cu, 0x123D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123D94u;
label_123d94:
    // 0x123d94: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x123D94u;
    {
        const bool branch_taken_0x123d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x123D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123D94u;
        // 0x123d98: 0x72001628  paddub      $v0, $s0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123d94) {
            ctx->pc = 0x123DC0u;
            goto label_123dc0;
        }
    }
    ctx->pc = 0x123D9Cu;
    // 0x123d9c: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123da0: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x123da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x123da4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x123da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x123da8: 0x946301b8  lhu         $v1, 0x1B8($v1)
    ctx->pc = 0x123da8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 440)));
    // 0x123dac: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x123dacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x123db0: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x123DB0u;
    {
        const bool branch_taken_0x123db0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x123db0) {
            ctx->pc = 0x123DBCu;
            goto label_123dbc;
        }
    }
    ctx->pc = 0x123DB8u;
    // 0x123db8: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x123db8u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_123dbc:
    // 0x123dbc: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x123dbcu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_123dc0:
    // 0x123dc0: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x123dc0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x123dc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x123dc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123dc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x123dc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x123DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123DCCu;
        // 0x123dd0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123DD4u;
    // 0x123dd4: 0x0  nop
    ctx->pc = 0x123dd4u;
    // NOP
    // 0x123dd8: 0x0  nop
    ctx->pc = 0x123dd8u;
    // NOP
    // 0x123ddc: 0x0  nop
    ctx->pc = 0x123ddcu;
    // NOP
    ctx->pc = 0x123de0u;
}
