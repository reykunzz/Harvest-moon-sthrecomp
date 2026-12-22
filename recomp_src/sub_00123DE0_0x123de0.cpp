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

// Function: sub_00123DE0
// Address: 0x123de0 - 0x123e30
void sub_00123DE0_0x123de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123DE0_0x123de0");
#endif

    switch (ctx->pc) {
        case 0x123e10u: goto label_123e10;
        default: break;
    }

    ctx->pc = 0x123de0u;

    // 0x123de0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x123de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x123de4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x123de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x123de8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x123de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x123dec: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x123decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123df0: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x123df0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123df4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x123df4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x123df8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x123df8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x123dfc: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x123dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x123e00: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x123e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x123e04: 0x944401a4  lhu         $a0, 0x1A4($v0)
    ctx->pc = 0x123e04u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 420)));
    // 0x123e08: 0xc047ee8  jal         func_11FBA0
    ctx->pc = 0x123E08u;
    SET_GPR_U32(ctx, 31, 0x123E10u);
    ctx->pc = 0x123E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123E08u;
    // 0x123e0c: 0x70008628  paddub      $s0, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBA0u, 0x123E08u, 0x123E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123E10u;
label_123e10:
    // 0x123e10: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x123E10u;
    {
        const bool branch_taken_0x123e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x123E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123E10u;
        // 0x123e14: 0x72001628  paddub      $v0, $s0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123e10) {
            ctx->pc = 0x123E20u;
            goto label_123e20;
        }
    }
    ctx->pc = 0x123E18u;
    // 0x123e18: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x123e18u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x123e1c: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x123e1cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_123e20:
    // 0x123e20: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x123e20u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123e24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x123e24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123e28: 0x3e00008  jr          $ra
    ctx->pc = 0x123E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123E28u;
        // 0x123e2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123E30u;
}
