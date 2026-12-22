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

// Function: sub_001E3960
// Address: 0x1e3960 - 0x1e3970
void sub_001E3960_0x1e3960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3960_0x1e3960");
#endif

    ctx->pc = 0x1e3960u;

    // 0x1e3960: 0x93828b10  lbu         $v0, -0x74F0($gp)
    ctx->pc = 0x1e3960u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937360)));
    // 0x1e3964: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E396Cu;
    // 0x1e396c: 0x0  nop
    ctx->pc = 0x1e396cu;
    // NOP
    ctx->pc = 0x1e3970u;
}
