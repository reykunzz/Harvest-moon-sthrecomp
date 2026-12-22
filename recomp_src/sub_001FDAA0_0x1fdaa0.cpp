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

// Function: sub_001FDAA0
// Address: 0x1fdaa0 - 0x1fdac0
void sub_001FDAA0_0x1fdaa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDAA0_0x1fdaa0");
#endif

    ctx->pc = 0x1fdaa0u;

    // 0x1fdaa0: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x1fdaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1fdaa4: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fdaa4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fdaa8: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x1fdaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1fdaac: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fdaacu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fdab0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDAB8u;
    // 0x1fdab8: 0x0  nop
    ctx->pc = 0x1fdab8u;
    // NOP
    // 0x1fdabc: 0x0  nop
    ctx->pc = 0x1fdabcu;
    // NOP
    ctx->pc = 0x1fdac0u;
}
