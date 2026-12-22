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

// Function: sub_00123CB0
// Address: 0x123cb0 - 0x123d10
void sub_00123CB0_0x123cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123CB0_0x123cb0");
#endif

    switch (ctx->pc) {
        case 0x123cdcu: goto label_123cdc;
        case 0x123ce4u: goto label_123ce4;
        case 0x123cecu: goto label_123cec;
        default: break;
    }

    ctx->pc = 0x123cb0u;

    // 0x123cb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x123cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x123cb4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x123cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x123cb8: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x123cb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123cbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x123cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x123cc0: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x123cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123cc4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x123cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x123cc8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x123cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x123ccc: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x123cccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x123cd0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x123cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x123cd4: 0x945001a4  lhu         $s0, 0x1A4($v0)
    ctx->pc = 0x123cd4u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 420)));
    // 0x123cd8: 0x0  nop
    ctx->pc = 0x123cd8u;
    // NOP
label_123cdc:
    // 0x123cdc: 0xc047ec0  jal         func_11FB00
    ctx->pc = 0x123CDCu;
    SET_GPR_U32(ctx, 31, 0x123CE4u);
    ctx->pc = 0x123CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123CDCu;
    // 0x123ce0: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB00u, 0x123CDCu, 0x123CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123CE4u;
label_123ce4:
    // 0x123ce4: 0xc047f54  jal         func_11FD50
    ctx->pc = 0x123CE4u;
    SET_GPR_U32(ctx, 31, 0x123CECu);
    ctx->pc = 0x123CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123CE4u;
    // 0x123ce8: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD50u, 0x123CE4u, 0x123CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123CECu;
label_123cec:
    // 0x123cec: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x123cecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x123cf0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x123cf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x123cf4: 0x1603fff9  bne         $s0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x123CF4u;
    {
        const bool branch_taken_0x123cf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x123cf4) {
            ctx->pc = 0x123CDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123cdc;
        }
    }
    ctx->pc = 0x123CFCu;
    // 0x123cfc: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x123cfcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123d00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x123d00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123d04: 0x3e00008  jr          $ra
    ctx->pc = 0x123D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123D04u;
        // 0x123d08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123D0Cu;
    // 0x123d0c: 0x0  nop
    ctx->pc = 0x123d0cu;
    // NOP
    ctx->pc = 0x123d10u;
}
