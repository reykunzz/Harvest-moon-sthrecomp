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

// Function: sub_0012C640
// Address: 0x12c640 - 0x12c680
void sub_0012C640_0x12c640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C640_0x12c640");
#endif

    switch (ctx->pc) {
        case 0x12c64cu: goto label_12c64c;
        case 0x12c658u: goto label_12c658;
        case 0x12c660u: goto label_12c660;
        case 0x12c668u: goto label_12c668;
        default: break;
    }

    ctx->pc = 0x12c640u;

    // 0x12c640: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12c640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12c644: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12c644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12c648: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x12c648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
label_12c64c:
    // 0x12c64c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x12c64cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12c650: 0xc0426e8  jal         func_109BA0
    ctx->pc = 0x12C650u;
    SET_GPR_U32(ctx, 31, 0x12C658u);
    ctx->pc = 0x109BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109BA0u, 0x12C650u, 0x12C658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C658u;
label_12c658:
    // 0x12c658: 0x1040fffc  beqz        $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x12C658u;
    {
        const bool branch_taken_0x12c658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c658) {
            ctx->pc = 0x12C64Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c64c;
        }
    }
    ctx->pc = 0x12C660u;
label_12c660:
    // 0x12c660: 0xc0426d6  jal         func_109B58
    ctx->pc = 0x12C660u;
    SET_GPR_U32(ctx, 31, 0x12C668u);
    ctx->pc = 0x109B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B58u, 0x12C660u, 0x12C668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C668u;
label_12c668:
    // 0x12c668: 0x1040fffd  beqz        $v0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x12C668u;
    {
        const bool branch_taken_0x12c668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c668) {
            ctx->pc = 0x12C660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c660;
        }
    }
    ctx->pc = 0x12C670u;
    // 0x12c670: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12c670u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c674: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12c674u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12c678: 0x3e00008  jr          $ra
    ctx->pc = 0x12C678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C680u;
}
