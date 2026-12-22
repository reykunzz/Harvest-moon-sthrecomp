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

// Function: sub_001ED280
// Address: 0x1ed280 - 0x1ed2a0
void sub_001ED280_0x1ed280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED280_0x1ed280");
#endif

    ctx->pc = 0x1ed280u;

    // 0x1ed280: 0x8f848b1c  lw          $a0, -0x74E4($gp)
    ctx->pc = 0x1ed280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ed284: 0x8483001e  lh          $v1, 0x1E($a0)
    ctx->pc = 0x1ed284u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x1ed288: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ed288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ed28c: 0xa483001e  sh          $v1, 0x1E($a0)
    ctx->pc = 0x1ed28cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ed290: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED298u;
    // 0x1ed298: 0x0  nop
    ctx->pc = 0x1ed298u;
    // NOP
    // 0x1ed29c: 0x0  nop
    ctx->pc = 0x1ed29cu;
    // NOP
    ctx->pc = 0x1ed2a0u;
}
