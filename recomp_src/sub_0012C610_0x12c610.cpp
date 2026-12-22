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

// Function: sub_0012C610
// Address: 0x12c610 - 0x12c640
void sub_0012C610_0x12c610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C610_0x12c610");
#endif

    switch (ctx->pc) {
        case 0x12c624u: goto label_12c624;
        default: break;
    }

    ctx->pc = 0x12c610u;

    // 0x12c610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12c610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12c614: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12c614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12c618: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x12c618u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c61c: 0xc04125e  jal         func_104978
    ctx->pc = 0x12C61Cu;
    SET_GPR_U32(ctx, 31, 0x12C624u);
    ctx->pc = 0x104978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104978u, 0x12C61Cu, 0x12C624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C624u;
label_12c624:
    // 0x12c624: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12c624u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c628: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x12c628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x12c62c: 0x3e00008  jr          $ra
    ctx->pc = 0x12C62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C62Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C634u;
    // 0x12c634: 0x0  nop
    ctx->pc = 0x12c634u;
    // NOP
    // 0x12c638: 0x0  nop
    ctx->pc = 0x12c638u;
    // NOP
    // 0x12c63c: 0x0  nop
    ctx->pc = 0x12c63cu;
    // NOP
    ctx->pc = 0x12c640u;
}
