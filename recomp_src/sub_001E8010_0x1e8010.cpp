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

// Function: sub_001E8010
// Address: 0x1e8010 - 0x1e8040
void sub_001E8010_0x1e8010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8010_0x1e8010");
#endif

    switch (ctx->pc) {
        case 0x1e8020u: goto label_1e8020;
        default: break;
    }

    ctx->pc = 0x1e8010u;

    // 0x1e8010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e8010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e8014: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e8014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e8018: 0xc07f6a8  jal         func_1FDAA0
    ctx->pc = 0x1E8018u;
    SET_GPR_U32(ctx, 31, 0x1E8020u);
    ctx->pc = 0x1FDAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDAA0u, 0x1E8018u, 0x1E8020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8020u;
label_1e8020:
    // 0x1e8020: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e8020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8024: 0xa060002d  sb          $zero, 0x2D($v1)
    ctx->pc = 0x1e8024u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 45), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e8028: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e8028u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e802c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e802cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e8030: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8038u;
    // 0x1e8038: 0x0  nop
    ctx->pc = 0x1e8038u;
    // NOP
    // 0x1e803c: 0x0  nop
    ctx->pc = 0x1e803cu;
    // NOP
    ctx->pc = 0x1e8040u;
}
