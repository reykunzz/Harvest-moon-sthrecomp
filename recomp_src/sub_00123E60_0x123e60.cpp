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

// Function: sub_00123E60
// Address: 0x123e60 - 0x123e80
void sub_00123E60_0x123e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123E60_0x123e60");
#endif

    ctx->pc = 0x123e60u;

    // 0x123e60: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x123e60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123e64: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x123e64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123e68: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x123e68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x123e6c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x123e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x123e70: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x123e70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x123e74: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x123e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x123e78: 0x8047f08  j           func_11FC20
    ctx->pc = 0x123E78u;
    ctx->pc = 0x123E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123E78u;
    // 0x123e7c: 0x944401a4  lhu         $a0, 0x1A4($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 420)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FC20u, 0x123E78u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x123E80u;
}
