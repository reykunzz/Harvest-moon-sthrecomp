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

// Function: sub_001E8040
// Address: 0x1e8040 - 0x1e8090
void sub_001E8040_0x1e8040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8040_0x1e8040");
#endif

    switch (ctx->pc) {
        case 0x1e8064u: goto label_1e8064;
        case 0x1e806cu: goto label_1e806c;
        case 0x1e8074u: goto label_1e8074;
        default: break;
    }

    ctx->pc = 0x1e8040u;

    // 0x1e8040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e8040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e8044: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e8044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e8048: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e8048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e804c: 0x9042002d  lbu         $v0, 0x2D($v0)
    ctx->pc = 0x1e804cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
    // 0x1e8050: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e8050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e8054: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8054u;
    {
        const bool branch_taken_0x1e8054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8054) {
            ctx->pc = 0x1E806Cu;
            goto label_1e806c;
        }
    }
    ctx->pc = 0x1E805Cu;
    // 0x1e805c: 0xc07a024  jal         func_1E8090
    ctx->pc = 0x1E805Cu;
    SET_GPR_U32(ctx, 31, 0x1E8064u);
    ctx->pc = 0x1E8090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8090u, 0x1E805Cu, 0x1E8064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8064u;
label_1e8064:
    // 0x1e8064: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8064u;
    {
        const bool branch_taken_0x1e8064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8064) {
            ctx->pc = 0x1E8074u;
            goto label_1e8074;
        }
    }
    ctx->pc = 0x1E806Cu;
label_1e806c:
    // 0x1e806c: 0xc07a040  jal         func_1E8100
    ctx->pc = 0x1E806Cu;
    SET_GPR_U32(ctx, 31, 0x1E8074u);
    ctx->pc = 0x1E8100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8100u, 0x1E806Cu, 0x1E8074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8074u;
label_1e8074:
    // 0x1e8074: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e8074u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8078: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e8078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e807c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E807Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E807Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8084u;
    // 0x1e8084: 0x0  nop
    ctx->pc = 0x1e8084u;
    // NOP
    // 0x1e8088: 0x0  nop
    ctx->pc = 0x1e8088u;
    // NOP
    // 0x1e808c: 0x0  nop
    ctx->pc = 0x1e808cu;
    // NOP
    ctx->pc = 0x1e8090u;
}
