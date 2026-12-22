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

// Function: sub_0012E990
// Address: 0x12e990 - 0x12e9a0
void sub_0012E990_0x12e990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E990_0x12e990");
#endif

    ctx->pc = 0x12e990u;

    // 0x12e990: 0x3e00008  jr          $ra
    ctx->pc = 0x12E990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E998u;
    // 0x12e998: 0x0  nop
    ctx->pc = 0x12e998u;
    // NOP
    // 0x12e99c: 0x0  nop
    ctx->pc = 0x12e99cu;
    // NOP
    ctx->pc = 0x12e9a0u;
}
