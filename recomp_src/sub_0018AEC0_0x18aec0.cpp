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

// Function: sub_0018AEC0
// Address: 0x18aec0 - 0x18aef0
void sub_0018AEC0_0x18aec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018AEC0_0x18aec0");
#endif

    switch (ctx->pc) {
        case 0x18aed4u: goto label_18aed4;
        case 0x18aee0u: goto label_18aee0;
        default: break;
    }

    ctx->pc = 0x18aec0u;

    // 0x18aec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18aec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18aec4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x18aec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x18aec8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x18aec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x18aecc: 0xc0623b8  jal         func_188EE0
    ctx->pc = 0x18AECCu;
    SET_GPR_U32(ctx, 31, 0x18AED4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18AECCu, 0x18AED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AED4u;
label_18aed4:
    // 0x18aed4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x18aed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x18aed8: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x18AED8u;
    SET_GPR_U32(ctx, 31, 0x18AEE0u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x18AED8u, 0x18AEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AEE0u;
label_18aee0:
    // 0x18aee0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x18aee0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18aee4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x18aee4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18aee8: 0x3e00008  jr          $ra
    ctx->pc = 0x18AEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18AEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AEF0u;
}
