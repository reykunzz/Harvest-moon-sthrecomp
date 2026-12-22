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

// Function: sub_0018AE90
// Address: 0x18ae90 - 0x18aec0
void sub_0018AE90_0x18ae90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018AE90_0x18ae90");
#endif

    switch (ctx->pc) {
        case 0x18aea4u: goto label_18aea4;
        case 0x18aeb0u: goto label_18aeb0;
        default: break;
    }

    ctx->pc = 0x18ae90u;

    // 0x18ae90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18ae90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18ae94: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x18ae94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x18ae98: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x18ae98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18ae9c: 0xc0623b8  jal         func_188EE0
    ctx->pc = 0x18AE9Cu;
    SET_GPR_U32(ctx, 31, 0x18AEA4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18AE9Cu, 0x18AEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AEA4u;
label_18aea4:
    // 0x18aea4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x18aea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18aea8: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x18AEA8u;
    SET_GPR_U32(ctx, 31, 0x18AEB0u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x18AEA8u, 0x18AEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AEB0u;
label_18aeb0:
    // 0x18aeb0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x18aeb0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18aeb4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x18aeb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18aeb8: 0x3e00008  jr          $ra
    ctx->pc = 0x18AEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18AEB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AEC0u;
}
