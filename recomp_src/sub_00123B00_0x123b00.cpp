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

// Function: sub_00123B00
// Address: 0x123b00 - 0x123b30
void sub_00123B00_0x123b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123B00_0x123b00");
#endif

    ctx->pc = 0x123b00u;

    // 0x123b00: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x123b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x123b04: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x123b04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123b08: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x123b08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123b0c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x123b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x123b10: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x123b10u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x123b14: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x123b14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x123b18: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x123b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x123b1c: 0x946301a4  lhu         $v1, 0x1A4($v1)
    ctx->pc = 0x123b1cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 420)));
    // 0x123b20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x123b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x123b24: 0x8047e90  j           func_11FA40
    ctx->pc = 0x123B24u;
    ctx->pc = 0x123B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123B24u;
    // 0x123b28: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FA40u, 0x123B24u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x123B2Cu;
    // 0x123b2c: 0x0  nop
    ctx->pc = 0x123b2cu;
    // NOP
    ctx->pc = 0x123b30u;
}
