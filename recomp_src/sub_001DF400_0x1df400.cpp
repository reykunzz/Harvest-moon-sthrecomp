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

// Function: sub_001DF400
// Address: 0x1df400 - 0x1df430
void sub_001DF400_0x1df400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF400_0x1df400");
#endif

    switch (ctx->pc) {
        case 0x1df414u: goto label_1df414;
        default: break;
    }

    ctx->pc = 0x1df400u;

    // 0x1df400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1df400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1df404: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1df404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1df408: 0x2404005a  addiu       $a0, $zero, 0x5A
    ctx->pc = 0x1df408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1df40c: 0xc059ccc  jal         func_167330
    ctx->pc = 0x1DF40Cu;
    SET_GPR_U32(ctx, 31, 0x1DF414u);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x1DF40Cu, 0x1DF414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF414u;
label_1df414:
    // 0x1df414: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1df414u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df418: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1df418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1df41c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF424u;
    // 0x1df424: 0x0  nop
    ctx->pc = 0x1df424u;
    // NOP
    // 0x1df428: 0x0  nop
    ctx->pc = 0x1df428u;
    // NOP
    // 0x1df42c: 0x0  nop
    ctx->pc = 0x1df42cu;
    // NOP
    ctx->pc = 0x1df430u;
}
