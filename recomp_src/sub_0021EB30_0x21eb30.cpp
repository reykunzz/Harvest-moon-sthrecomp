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

// Function: sub_0021EB30
// Address: 0x21eb30 - 0x21eb70
void sub_0021EB30_0x21eb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021EB30_0x21eb30");
#endif

    switch (ctx->pc) {
        case 0x21eb44u: goto label_21eb44;
        case 0x21eb58u: goto label_21eb58;
        case 0x21eb60u: goto label_21eb60;
        default: break;
    }

    ctx->pc = 0x21eb30u;

    // 0x21eb30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21eb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21eb34: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21eb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21eb38: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21eb38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21eb3c: 0xc0865d4  jal         func_219750
    ctx->pc = 0x21EB3Cu;
    SET_GPR_U32(ctx, 31, 0x21EB44u);
    ctx->pc = 0x219750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219750u, 0x21EB3Cu, 0x21EB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EB44u;
label_21eb44:
    // 0x21eb44: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21EB44u;
    {
        const bool branch_taken_0x21eb44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21eb44) {
            ctx->pc = 0x21EB60u;
            goto label_21eb60;
        }
    }
    ctx->pc = 0x21EB4Cu;
    // 0x21eb4c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x21eb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x21eb50: 0xc05072c  jal         func_141CB0
    ctx->pc = 0x21EB50u;
    SET_GPR_U32(ctx, 31, 0x21EB58u);
    ctx->pc = 0x141CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141CB0u, 0x21EB50u, 0x21EB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EB58u;
label_21eb58:
    // 0x21eb58: 0xc087ddc  jal         func_21F770
    ctx->pc = 0x21EB58u;
    SET_GPR_U32(ctx, 31, 0x21EB60u);
    ctx->pc = 0x21F770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F770u, 0x21EB58u, 0x21EB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EB60u;
label_21eb60:
    // 0x21eb60: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21eb60u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21eb64: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21eb64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21eb68: 0x3e00008  jr          $ra
    ctx->pc = 0x21EB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21EB70u;
}
