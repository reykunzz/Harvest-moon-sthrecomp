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

// Function: sub_0021EFE0
// Address: 0x21efe0 - 0x21f000
void sub_0021EFE0_0x21efe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021EFE0_0x21efe0");
#endif

    switch (ctx->pc) {
        case 0x21eff0u: goto label_21eff0;
        default: break;
    }

    ctx->pc = 0x21efe0u;

    // 0x21efe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21efe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21efe4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21efe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21efe8: 0xc087da4  jal         func_21F690
    ctx->pc = 0x21EFE8u;
    SET_GPR_U32(ctx, 31, 0x21EFF0u);
    ctx->pc = 0x21F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F690u, 0x21EFE8u, 0x21EFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EFF0u;
label_21eff0:
    // 0x21eff0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21eff0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21eff4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21eff4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21eff8: 0x3e00008  jr          $ra
    ctx->pc = 0x21EFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F000u;
}
