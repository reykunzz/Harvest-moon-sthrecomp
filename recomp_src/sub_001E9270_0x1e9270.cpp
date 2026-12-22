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

// Function: sub_001E9270
// Address: 0x1e9270 - 0x1e92b0
void sub_001E9270_0x1e9270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9270_0x1e9270");
#endif

    switch (ctx->pc) {
        case 0x1e9284u: goto label_1e9284;
        case 0x1e9298u: goto label_1e9298;
        default: break;
    }

    ctx->pc = 0x1e9270u;

    // 0x1e9270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e9270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e9274: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e9274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e9278: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e9278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e927c: 0xc07a7e4  jal         func_1E9F90
    ctx->pc = 0x1E927Cu;
    SET_GPR_U32(ctx, 31, 0x1E9284u);
    ctx->pc = 0x1E9F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9F90u, 0x1E927Cu, 0x1E9284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9284u;
label_1e9284:
    // 0x1e9284: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9288: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x1e9288u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1e928c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e928cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e9290: 0xc07a8a8  jal         func_1EA2A0
    ctx->pc = 0x1E9290u;
    SET_GPR_U32(ctx, 31, 0x1E9298u);
    ctx->pc = 0x1EA2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2A0u, 0x1E9290u, 0x1E9298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9298u;
label_1e9298:
    // 0x1e9298: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e9298u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e929c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e929cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e92a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E92A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E92A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E92A8u;
    // 0x1e92a8: 0x0  nop
    ctx->pc = 0x1e92a8u;
    // NOP
    // 0x1e92ac: 0x0  nop
    ctx->pc = 0x1e92acu;
    // NOP
    ctx->pc = 0x1e92b0u;
}
