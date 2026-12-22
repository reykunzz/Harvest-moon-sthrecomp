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

// Function: sub_0021E470
// Address: 0x21e470 - 0x21e490
void sub_0021E470_0x21e470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E470_0x21e470");
#endif

    switch (ctx->pc) {
        case 0x21e480u: goto label_21e480;
        default: break;
    }

    ctx->pc = 0x21e470u;

    // 0x21e470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21e470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21e474: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21e474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21e478: 0xc087d98  jal         func_21F660
    ctx->pc = 0x21E478u;
    SET_GPR_U32(ctx, 31, 0x21E480u);
    ctx->pc = 0x21F660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F660u, 0x21E478u, 0x21E480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E480u;
label_21e480:
    // 0x21e480: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21e480u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e484: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21e484u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21e488: 0x3e00008  jr          $ra
    ctx->pc = 0x21E488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E490u;
}
