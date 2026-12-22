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

// Function: sub_00122A60
// Address: 0x122a60 - 0x122a80
void sub_00122A60_0x122a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122A60_0x122a60");
#endif

    ctx->pc = 0x122a60u;

    // 0x122a60: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x122a60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x122a64: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x122a64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x122a68: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x122a68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x122a6c: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x122a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x122a70: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x122a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122a74: 0x804a2e4  j           func_128B90
    ctx->pc = 0x122A74u;
    ctx->pc = 0x122A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122A74u;
    // 0x122a78: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B90u, 0x122A74u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x122A7Cu;
    // 0x122a7c: 0x0  nop
    ctx->pc = 0x122a7cu;
    // NOP
    ctx->pc = 0x122a80u;
}
