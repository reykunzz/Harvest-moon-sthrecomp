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

// Function: sub_001E9F90
// Address: 0x1e9f90 - 0x1e9fb0
void sub_001E9F90_0x1e9f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9F90_0x1e9f90");
#endif

    ctx->pc = 0x1e9f90u;

    // 0x1e9f90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e9f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e9f94: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x1e9f94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e9f98: 0x83a40008  lb          $a0, 0x8($sp)
    ctx->pc = 0x1e9f98u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1e9f9c: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e9f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9fa0: 0xa0640004  sb          $a0, 0x4($v1)
    ctx->pc = 0x1e9fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e9fa4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e9fa4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e9fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9FB0u;
}
