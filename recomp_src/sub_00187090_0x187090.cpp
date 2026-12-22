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

// Function: sub_00187090
// Address: 0x187090 - 0x1870a0
void sub_00187090_0x187090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00187090_0x187090");
#endif

    ctx->pc = 0x187090u;

    // 0x187090: 0xa38089e8  sb          $zero, -0x7618($gp)
    ctx->pc = 0x187090u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937064), (uint8_t)GPR_U32(ctx, 0));
    // 0x187094: 0x3e00008  jr          $ra
    ctx->pc = 0x187094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18709Cu;
    // 0x18709c: 0x0  nop
    ctx->pc = 0x18709cu;
    // NOP
    ctx->pc = 0x1870a0u;
}
