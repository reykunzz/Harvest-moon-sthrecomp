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

// Function: sub_001D40C0
// Address: 0x1d40c0 - 0x1d40e0
void sub_001D40C0_0x1d40c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D40C0_0x1d40c0");
#endif

    switch (ctx->pc) {
        case 0x1d40d0u: goto label_1d40d0;
        default: break;
    }

    ctx->pc = 0x1d40c0u;

    // 0x1d40c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d40c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d40c4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d40c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d40c8: 0xc07533c  jal         func_1D4CF0
    ctx->pc = 0x1D40C8u;
    SET_GPR_U32(ctx, 31, 0x1D40D0u);
    ctx->pc = 0x1D4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4CF0u, 0x1D40C8u, 0x1D40D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D40D0u;
label_1d40d0:
    // 0x1d40d0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d40d0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d40d4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d40d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d40d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D40D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D40D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D40E0u;
}
