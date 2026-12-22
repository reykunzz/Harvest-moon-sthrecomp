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

// Function: sub_001C24A0
// Address: 0x1c24a0 - 0x1c24b0
void sub_001C24A0_0x1c24a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C24A0_0x1c24a0");
#endif

    ctx->pc = 0x1c24a0u;

    // 0x1c24a0: 0xa3808ab8  sb          $zero, -0x7548($gp)
    ctx->pc = 0x1c24a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937272), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c24a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C24A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C24A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C24ACu;
    // 0x1c24ac: 0x0  nop
    ctx->pc = 0x1c24acu;
    // NOP
    ctx->pc = 0x1c24b0u;
}
