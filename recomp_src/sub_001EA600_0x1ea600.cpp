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

// Function: sub_001EA600
// Address: 0x1ea600 - 0x1ea650
void sub_001EA600_0x1ea600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA600_0x1ea600");
#endif

    switch (ctx->pc) {
        case 0x1ea610u: goto label_1ea610;
        case 0x1ea618u: goto label_1ea618;
        case 0x1ea620u: goto label_1ea620;
        case 0x1ea628u: goto label_1ea628;
        default: break;
    }

    ctx->pc = 0x1ea600u;

    // 0x1ea600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ea600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ea604: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ea604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ea608: 0xc07a994  jal         func_1EA650
    ctx->pc = 0x1EA608u;
    SET_GPR_U32(ctx, 31, 0x1EA610u);
    ctx->pc = 0x1EA650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA650u, 0x1EA608u, 0x1EA610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA610u;
label_1ea610:
    // 0x1ea610: 0xc07aabc  jal         func_1EAAF0
    ctx->pc = 0x1EA610u;
    SET_GPR_U32(ctx, 31, 0x1EA618u);
    ctx->pc = 0x1EAAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAAF0u, 0x1EA610u, 0x1EA618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA618u;
label_1ea618:
    // 0x1ea618: 0xc07ab18  jal         func_1EAC60
    ctx->pc = 0x1EA618u;
    SET_GPR_U32(ctx, 31, 0x1EA620u);
    ctx->pc = 0x1EAC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAC60u, 0x1EA618u, 0x1EA620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA620u;
label_1ea620:
    // 0x1ea620: 0xc077cd0  jal         func_1DF340
    ctx->pc = 0x1EA620u;
    SET_GPR_U32(ctx, 31, 0x1EA628u);
    ctx->pc = 0x1DF340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF340u, 0x1EA620u, 0x1EA628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA628u;
label_1ea628:
    // 0x1ea628: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ea628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ea62c: 0x8f838b18  lw          $v1, -0x74E8($gp)
    ctx->pc = 0x1ea62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea630: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1ea630u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ea634: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ea634u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea638: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ea638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ea63c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA63Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA644u;
    // 0x1ea644: 0x0  nop
    ctx->pc = 0x1ea644u;
    // NOP
    // 0x1ea648: 0x0  nop
    ctx->pc = 0x1ea648u;
    // NOP
    // 0x1ea64c: 0x0  nop
    ctx->pc = 0x1ea64cu;
    // NOP
    ctx->pc = 0x1ea650u;
}
