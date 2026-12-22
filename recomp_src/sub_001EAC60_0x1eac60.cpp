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

// Function: sub_001EAC60
// Address: 0x1eac60 - 0x1eacb0
void sub_001EAC60_0x1eac60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAC60_0x1eac60");
#endif

    switch (ctx->pc) {
        case 0x1eac78u: goto label_1eac78;
        case 0x1eac8cu: goto label_1eac8c;
        case 0x1eac94u: goto label_1eac94;
        case 0x1eaca0u: goto label_1eaca0;
        default: break;
    }

    ctx->pc = 0x1eac60u;

    // 0x1eac60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eac60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eac64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1eac64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1eac68: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1eac68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1eac6c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1eac6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1eac70: 0xc077858  jal         func_1DE160
    ctx->pc = 0x1EAC70u;
    SET_GPR_U32(ctx, 31, 0x1EAC78u);
    ctx->pc = 0x1DE160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE160u, 0x1EAC70u, 0x1EAC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAC78u;
label_1eac78:
    // 0x1eac78: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eac78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eac7c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1eac7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1eac80: 0x8c450048  lw          $a1, 0x48($v0)
    ctx->pc = 0x1eac80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x1eac84: 0xc0777fc  jal         func_1DDFF0
    ctx->pc = 0x1EAC84u;
    SET_GPR_U32(ctx, 31, 0x1EAC8Cu);
    ctx->pc = 0x1DDFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDFF0u, 0x1EAC84u, 0x1EAC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAC8Cu;
label_1eac8c:
    // 0x1eac8c: 0xc07ad44  jal         func_1EB510
    ctx->pc = 0x1EAC8Cu;
    SET_GPR_U32(ctx, 31, 0x1EAC94u);
    ctx->pc = 0x1EB510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB510u, 0x1EAC8Cu, 0x1EAC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAC94u;
label_1eac94:
    // 0x1eac94: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1eac94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1eac98: 0xc057154  jal         func_15C550
    ctx->pc = 0x1EAC98u;
    SET_GPR_U32(ctx, 31, 0x1EACA0u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1EAC98u, 0x1EACA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EACA0u;
label_1eaca0:
    // 0x1eaca0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1eaca0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eaca4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1eaca4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1eaca8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EACA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EACA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EACB0u;
}
