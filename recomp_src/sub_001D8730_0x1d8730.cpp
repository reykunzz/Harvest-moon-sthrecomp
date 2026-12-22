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

// Function: sub_001D8730
// Address: 0x1d8730 - 0x1d8740
void sub_001D8730_0x1d8730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8730_0x1d8730");
#endif

    ctx->pc = 0x1d8730u;

    // 0x1d8730: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d8730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8734: 0xa06001b7  sb          $zero, 0x1B7($v1)
    ctx->pc = 0x1d8734u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 439), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d8738: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8740u;
}
