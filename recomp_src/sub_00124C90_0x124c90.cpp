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

// Function: sub_00124C90
// Address: 0x124c90 - 0x124cc0
void sub_00124C90_0x124c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124C90_0x124c90");
#endif

    ctx->pc = 0x124c90u;

    // 0x124c90: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x124c90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x124c94: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x124c94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124c98: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x124c98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x124c9c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x124c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x124ca0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x124ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x124ca4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x124ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x124ca8: 0x944201b8  lhu         $v0, 0x1B8($v0)
    ctx->pc = 0x124ca8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 440)));
    // 0x124cac: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x124cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x124cb0: 0x38421000  xori        $v0, $v0, 0x1000
    ctx->pc = 0x124cb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4096);
    // 0x124cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x124CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124CB4u;
        // 0x124cb8: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124CBCu;
    // 0x124cbc: 0x0  nop
    ctx->pc = 0x124cbcu;
    // NOP
    ctx->pc = 0x124cc0u;
}
