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

// Function: sub_001D7DB0
// Address: 0x1d7db0 - 0x1d7e00
void sub_001D7DB0_0x1d7db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D7DB0_0x1d7db0");
#endif

    switch (ctx->pc) {
        case 0x1d7dccu: goto label_1d7dcc;
        case 0x1d7dd8u: goto label_1d7dd8;
        case 0x1d7de4u: goto label_1d7de4;
        case 0x1d7df0u: goto label_1d7df0;
        default: break;
    }

    ctx->pc = 0x1d7db0u;

    // 0x1d7db0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d7db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d7db4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d7db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d7db8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d7db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7dbc: 0xa04001b7  sb          $zero, 0x1B7($v0)
    ctx->pc = 0x1d7dbcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 439), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d7dc0: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x1d7dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1d7dc4: 0xc056f98  jal         func_15BE60
    ctx->pc = 0x1D7DC4u;
    SET_GPR_U32(ctx, 31, 0x1D7DCCu);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1D7DC4u, 0x1D7DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7DCCu;
label_1d7dcc:
    // 0x1d7dcc: 0x24040111  addiu       $a0, $zero, 0x111
    ctx->pc = 0x1d7dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    // 0x1d7dd0: 0xc056f98  jal         func_15BE60
    ctx->pc = 0x1D7DD0u;
    SET_GPR_U32(ctx, 31, 0x1D7DD8u);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1D7DD0u, 0x1D7DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7DD8u;
label_1d7dd8:
    // 0x1d7dd8: 0x24040110  addiu       $a0, $zero, 0x110
    ctx->pc = 0x1d7dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x1d7ddc: 0xc056f98  jal         func_15BE60
    ctx->pc = 0x1D7DDCu;
    SET_GPR_U32(ctx, 31, 0x1D7DE4u);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1D7DDCu, 0x1D7DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7DE4u;
label_1d7de4:
    // 0x1d7de4: 0x24040112  addiu       $a0, $zero, 0x112
    ctx->pc = 0x1d7de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    // 0x1d7de8: 0xc056f98  jal         func_15BE60
    ctx->pc = 0x1D7DE8u;
    SET_GPR_U32(ctx, 31, 0x1D7DF0u);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1D7DE8u, 0x1D7DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7DF0u;
label_1d7df0:
    // 0x1d7df0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d7df0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7df4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d7df4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d7df8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7E00u;
}
