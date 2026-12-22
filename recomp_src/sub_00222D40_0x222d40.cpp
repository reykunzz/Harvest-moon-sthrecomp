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

// Function: sub_00222D40
// Address: 0x222d40 - 0x222d70
void sub_00222D40_0x222d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00222D40_0x222d40");
#endif

    switch (ctx->pc) {
        case 0x222d50u: goto label_222d50;
        default: break;
    }

    ctx->pc = 0x222d40u;

    // 0x222d40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x222d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x222d44: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x222d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x222d48: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x222D48u;
    SET_GPR_U32(ctx, 31, 0x222D50u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x222D48u, 0x222D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222D50u;
label_222d50:
    // 0x222d50: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x222D50u;
    {
        const bool branch_taken_0x222d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222d50) {
            ctx->pc = 0x222D5Cu;
            goto label_222d5c;
        }
    }
    ctx->pc = 0x222D58u;
    // 0x222d58: 0xa7808b98  sh          $zero, -0x7468($gp)
    ctx->pc = 0x222d58u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937496), (uint16_t)GPR_U32(ctx, 0));
label_222d5c:
    // 0x222d5c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x222d5cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x222d60: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x222d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x222d64: 0x3e00008  jr          $ra
    ctx->pc = 0x222D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222D6Cu;
    // 0x222d6c: 0x0  nop
    ctx->pc = 0x222d6cu;
    // NOP
    ctx->pc = 0x222d70u;
}
