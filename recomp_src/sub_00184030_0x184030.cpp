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

// Function: sub_00184030
// Address: 0x184030 - 0x184040
void sub_00184030_0x184030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184030_0x184030");
#endif

    ctx->pc = 0x184030u;

    // 0x184030: 0xa3808884  sb          $zero, -0x777C($gp)
    ctx->pc = 0x184030u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936708), (uint8_t)GPR_U32(ctx, 0));
    // 0x184034: 0x3e00008  jr          $ra
    ctx->pc = 0x184034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18403Cu;
    // 0x18403c: 0x0  nop
    ctx->pc = 0x18403cu;
    // NOP
    ctx->pc = 0x184040u;
}
