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

// Function: sub_001FDBF0
// Address: 0x1fdbf0 - 0x1fdc00
void sub_001FDBF0_0x1fdbf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDBF0_0x1fdbf0");
#endif

    ctx->pc = 0x1fdbf0u;

    // 0x1fdbf0: 0xa3808b3c  sb          $zero, -0x74C4($gp)
    ctx->pc = 0x1fdbf0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 0));
    // 0x1fdbf4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDBFCu;
    // 0x1fdbfc: 0x0  nop
    ctx->pc = 0x1fdbfcu;
    // NOP
    ctx->pc = 0x1fdc00u;
}
