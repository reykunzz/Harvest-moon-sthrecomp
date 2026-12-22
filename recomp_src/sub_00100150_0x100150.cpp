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

// Function: sub_00100150
// Address: 0x100150 - 0x100160
void sub_00100150_0x100150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100150_0x100150");
#endif

    ctx->pc = 0x100150u;

    // 0x100150: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x100150u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x100154: 0x8040040  j           func_100100
    ctx->pc = 0x100154u;
    ctx->pc = 0x100158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100154u;
    // 0x100158: 0x4203e  dsrl32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100100u, 0x100154u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x10015Cu;
    // 0x10015c: 0x0  nop
    ctx->pc = 0x10015cu;
    // NOP
    ctx->pc = 0x100160u;
}
