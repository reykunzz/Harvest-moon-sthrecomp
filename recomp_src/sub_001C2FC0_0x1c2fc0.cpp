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

// Function: sub_001C2FC0
// Address: 0x1c2fc0 - 0x1c3010
void sub_001C2FC0_0x1c2fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2FC0_0x1c2fc0");
#endif

    switch (ctx->pc) {
        case 0x1c2fd4u: goto label_1c2fd4;
        case 0x1c2fe0u: goto label_1c2fe0;
        case 0x1c2ff0u: goto label_1c2ff0;
        default: break;
    }

    ctx->pc = 0x1c2fc0u;

    // 0x1c2fc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c2fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c2fc4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c2fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c2fc8: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c2fcc: 0xc04f7a4  jal         func_13DE90
    ctx->pc = 0x1C2FCCu;
    SET_GPR_U32(ctx, 31, 0x1C2FD4u);
    ctx->pc = 0x13DE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DE90u, 0x1C2FCCu, 0x1C2FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2FD4u;
label_1c2fd4:
    // 0x1c2fd4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c2fd8: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C2FD8u;
    SET_GPR_U32(ctx, 31, 0x1C2FE0u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C2FD8u, 0x1C2FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2FE0u;
label_1c2fe0:
    // 0x1c2fe0: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c2fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c2fe4: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x1c2fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1c2fe8: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C2FE8u;
    SET_GPR_U32(ctx, 31, 0x1C2FF0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C2FE8u, 0x1C2FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2FF0u;
label_1c2ff0:
    // 0x1c2ff0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c2ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c2ff4: 0xa3838aa8  sb          $v1, -0x7558($gp)
    ctx->pc = 0x1c2ff4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c2ff8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c2ff8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c2ffc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1c2ffcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c3000: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3008u;
    // 0x1c3008: 0x0  nop
    ctx->pc = 0x1c3008u;
    // NOP
    // 0x1c300c: 0x0  nop
    ctx->pc = 0x1c300cu;
    // NOP
    ctx->pc = 0x1c3010u;
}
