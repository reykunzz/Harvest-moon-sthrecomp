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

// Function: sub_00123C50
// Address: 0x123c50 - 0x123cb0
void sub_00123C50_0x123c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123C50_0x123c50");
#endif

    switch (ctx->pc) {
        case 0x123c7cu: goto label_123c7c;
        case 0x123c84u: goto label_123c84;
        case 0x123c8cu: goto label_123c8c;
        default: break;
    }

    ctx->pc = 0x123c50u;

    // 0x123c50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x123c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x123c54: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x123c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x123c58: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x123c58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123c5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x123c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x123c60: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x123c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123c64: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x123c64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x123c68: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x123c68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x123c6c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x123c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x123c70: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x123c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x123c74: 0x945001a4  lhu         $s0, 0x1A4($v0)
    ctx->pc = 0x123c74u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 420)));
    // 0x123c78: 0x0  nop
    ctx->pc = 0x123c78u;
    // NOP
label_123c7c:
    // 0x123c7c: 0xc047ea0  jal         func_11FA80
    ctx->pc = 0x123C7Cu;
    SET_GPR_U32(ctx, 31, 0x123C84u);
    ctx->pc = 0x123C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123C7Cu;
    // 0x123c80: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FA80u, 0x123C7Cu, 0x123C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123C84u;
label_123c84:
    // 0x123c84: 0xc047f54  jal         func_11FD50
    ctx->pc = 0x123C84u;
    SET_GPR_U32(ctx, 31, 0x123C8Cu);
    ctx->pc = 0x123C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123C84u;
    // 0x123c88: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD50u, 0x123C84u, 0x123C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123C8Cu;
label_123c8c:
    // 0x123c8c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x123c8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x123c90: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x123c90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x123c94: 0x1603fff9  bne         $s0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x123C94u;
    {
        const bool branch_taken_0x123c94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x123c94) {
            ctx->pc = 0x123C7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123c7c;
        }
    }
    ctx->pc = 0x123C9Cu;
    // 0x123c9c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x123c9cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123ca0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x123ca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x123CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123CA4u;
        // 0x123ca8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123CACu;
    // 0x123cac: 0x0  nop
    ctx->pc = 0x123cacu;
    // NOP
    ctx->pc = 0x123cb0u;
}
