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

// Function: sub_0021F000
// Address: 0x21f000 - 0x21f020
void sub_0021F000_0x21f000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F000_0x21f000");
#endif

    switch (ctx->pc) {
        case 0x21f010u: goto label_21f010;
        default: break;
    }

    ctx->pc = 0x21f000u;

    // 0x21f000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21f000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21f004: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21f004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21f008: 0xc087dc8  jal         func_21F720
    ctx->pc = 0x21F008u;
    SET_GPR_U32(ctx, 31, 0x21F010u);
    ctx->pc = 0x21F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F720u, 0x21F008u, 0x21F010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F010u;
label_21f010:
    // 0x21f010: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21f010u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f014: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21f014u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21f018: 0x3e00008  jr          $ra
    ctx->pc = 0x21F018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F020u;
}
