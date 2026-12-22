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

// Function: sub_001DF3D0
// Address: 0x1df3d0 - 0x1df400
void sub_001DF3D0_0x1df3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF3D0_0x1df3d0");
#endif

    switch (ctx->pc) {
        case 0x1df3e8u: goto label_1df3e8;
        default: break;
    }

    ctx->pc = 0x1df3d0u;

    // 0x1df3d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1df3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1df3d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1df3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1df3d8: 0x2404005a  addiu       $a0, $zero, 0x5A
    ctx->pc = 0x1df3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1df3dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1df3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df3e0: 0xc059b64  jal         func_166D90
    ctx->pc = 0x1DF3E0u;
    SET_GPR_U32(ctx, 31, 0x1DF3E8u);
    ctx->pc = 0x166D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D90u, 0x1DF3E0u, 0x1DF3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF3E8u;
label_1df3e8:
    // 0x1df3e8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1df3e8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df3ec: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1df3ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1df3f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF3F8u;
    // 0x1df3f8: 0x0  nop
    ctx->pc = 0x1df3f8u;
    // NOP
    // 0x1df3fc: 0x0  nop
    ctx->pc = 0x1df3fcu;
    // NOP
    ctx->pc = 0x1df400u;
}
