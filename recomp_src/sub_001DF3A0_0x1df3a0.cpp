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

// Function: sub_001DF3A0
// Address: 0x1df3a0 - 0x1df3d0
void sub_001DF3A0_0x1df3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF3A0_0x1df3a0");
#endif

    switch (ctx->pc) {
        case 0x1df3b4u: goto label_1df3b4;
        default: break;
    }

    ctx->pc = 0x1df3a0u;

    // 0x1df3a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1df3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1df3a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1df3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1df3a8: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1df3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1df3ac: 0xc059ccc  jal         func_167330
    ctx->pc = 0x1DF3ACu;
    SET_GPR_U32(ctx, 31, 0x1DF3B4u);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x1DF3ACu, 0x1DF3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF3B4u;
label_1df3b4:
    // 0x1df3b4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1df3b4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df3b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1df3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1df3bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF3BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF3BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF3C4u;
    // 0x1df3c4: 0x0  nop
    ctx->pc = 0x1df3c4u;
    // NOP
    // 0x1df3c8: 0x0  nop
    ctx->pc = 0x1df3c8u;
    // NOP
    // 0x1df3cc: 0x0  nop
    ctx->pc = 0x1df3ccu;
    // NOP
    ctx->pc = 0x1df3d0u;
}
