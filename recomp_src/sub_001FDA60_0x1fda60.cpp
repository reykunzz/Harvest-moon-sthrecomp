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

// Function: sub_001FDA60
// Address: 0x1fda60 - 0x1fda80
void sub_001FDA60_0x1fda60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDA60_0x1fda60");
#endif

    ctx->pc = 0x1fda60u;

    // 0x1fda60: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1fda60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fda64: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fda64u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fda68: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1fda68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fda6c: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fda6cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fda70: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDA70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDA78u;
    // 0x1fda78: 0x0  nop
    ctx->pc = 0x1fda78u;
    // NOP
    // 0x1fda7c: 0x0  nop
    ctx->pc = 0x1fda7cu;
    // NOP
    ctx->pc = 0x1fda80u;
}
