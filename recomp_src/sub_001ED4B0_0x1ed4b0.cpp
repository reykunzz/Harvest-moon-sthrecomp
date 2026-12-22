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

// Function: sub_001ED4B0
// Address: 0x1ed4b0 - 0x1ed500
void sub_001ED4B0_0x1ed4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED4B0_0x1ed4b0");
#endif

    switch (ctx->pc) {
        case 0x1ed4c0u: goto label_1ed4c0;
        case 0x1ed4c8u: goto label_1ed4c8;
        case 0x1ed4d0u: goto label_1ed4d0;
        case 0x1ed4d8u: goto label_1ed4d8;
        case 0x1ed4e0u: goto label_1ed4e0;
        default: break;
    }

    ctx->pc = 0x1ed4b0u;

    // 0x1ed4b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ed4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ed4b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ed4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ed4b8: 0xc07b540  jal         func_1ED500
    ctx->pc = 0x1ED4B8u;
    SET_GPR_U32(ctx, 31, 0x1ED4C0u);
    ctx->pc = 0x1ED500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED500u, 0x1ED4B8u, 0x1ED4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED4C0u;
label_1ed4c0:
    // 0x1ed4c0: 0xc07b9e0  jal         func_1EE780
    ctx->pc = 0x1ED4C0u;
    SET_GPR_U32(ctx, 31, 0x1ED4C8u);
    ctx->pc = 0x1EE780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE780u, 0x1ED4C0u, 0x1ED4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED4C8u;
label_1ed4c8:
    // 0x1ed4c8: 0xc07b574  jal         func_1ED5D0
    ctx->pc = 0x1ED4C8u;
    SET_GPR_U32(ctx, 31, 0x1ED4D0u);
    ctx->pc = 0x1ED5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED5D0u, 0x1ED4C8u, 0x1ED4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED4D0u;
label_1ed4d0:
    // 0x1ed4d0: 0xc07b754  jal         func_1EDD50
    ctx->pc = 0x1ED4D0u;
    SET_GPR_U32(ctx, 31, 0x1ED4D8u);
    ctx->pc = 0x1EDD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDD50u, 0x1ED4D0u, 0x1ED4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED4D8u;
label_1ed4d8:
    // 0x1ed4d8: 0xc077cd0  jal         func_1DF340
    ctx->pc = 0x1ED4D8u;
    SET_GPR_U32(ctx, 31, 0x1ED4E0u);
    ctx->pc = 0x1DF340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF340u, 0x1ED4D8u, 0x1ED4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED4E0u;
label_1ed4e0:
    // 0x1ed4e0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ed4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ed4e4: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ed4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed4e8: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1ed4e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ed4ec: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ed4ecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed4f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ed4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ed4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED4FCu;
    // 0x1ed4fc: 0x0  nop
    ctx->pc = 0x1ed4fcu;
    // NOP
    ctx->pc = 0x1ed500u;
}
