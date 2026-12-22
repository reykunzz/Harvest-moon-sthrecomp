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

// Function: sub_001EF440
// Address: 0x1ef440 - 0x1ef490
void sub_001EF440_0x1ef440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF440_0x1ef440");
#endif

    switch (ctx->pc) {
        case 0x1ef464u: goto label_1ef464;
        case 0x1ef480u: goto label_1ef480;
        default: break;
    }

    ctx->pc = 0x1ef440u;

    // 0x1ef440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ef440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ef444: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ef444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ef448: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ef448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ef44c: 0x2444002c  addiu       $a0, $v0, 0x2C
    ctx->pc = 0x1ef44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
    // 0x1ef450: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1ef450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1ef454: 0x24453e90  addiu       $a1, $v0, 0x3E90
    ctx->pc = 0x1ef454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16016));
    // 0x1ef458: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x1ef458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1ef45c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1EF45Cu;
    SET_GPR_U32(ctx, 31, 0x1EF464u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1EF45Cu, 0x1EF464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF464u;
label_1ef464:
    // 0x1ef464: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ef464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ef468: 0x24440054  addiu       $a0, $v0, 0x54
    ctx->pc = 0x1ef468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
    // 0x1ef46c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1ef46cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1ef470: 0x24453ec8  addiu       $a1, $v0, 0x3EC8
    ctx->pc = 0x1ef470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16072));
    // 0x1ef474: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x1ef474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1ef478: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1EF478u;
    SET_GPR_U32(ctx, 31, 0x1EF480u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1EF478u, 0x1EF480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF480u;
label_1ef480:
    // 0x1ef480: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ef480u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef484: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ef484u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ef488: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF490u;
}
