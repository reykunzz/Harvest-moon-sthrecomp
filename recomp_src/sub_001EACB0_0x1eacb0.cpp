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

// Function: sub_001EACB0
// Address: 0x1eacb0 - 0x1ead00
void sub_001EACB0_0x1eacb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EACB0_0x1eacb0");
#endif

    switch (ctx->pc) {
        case 0x1eacc8u: goto label_1eacc8;
        case 0x1eace0u: goto label_1eace0;
        case 0x1eacecu: goto label_1eacec;
        default: break;
    }

    ctx->pc = 0x1eacb0u;

    // 0x1eacb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eacb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eacb4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1eacb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1eacb8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1eacb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1eacbc: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x1eacbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1eacc0: 0xc077858  jal         func_1DE160
    ctx->pc = 0x1EACC0u;
    SET_GPR_U32(ctx, 31, 0x1EACC8u);
    ctx->pc = 0x1DE160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE160u, 0x1EACC0u, 0x1EACC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EACC8u;
label_1eacc8:
    // 0x1eacc8: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eacc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eaccc: 0x8c420048  lw          $v0, 0x48($v0)
    ctx->pc = 0x1eacccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x1eacd0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1eacd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1eacd4: 0x24450360  addiu       $a1, $v0, 0x360
    ctx->pc = 0x1eacd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 864));
    // 0x1eacd8: 0xc0777fc  jal         func_1DDFF0
    ctx->pc = 0x1EACD8u;
    SET_GPR_U32(ctx, 31, 0x1EACE0u);
    ctx->pc = 0x1DDFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDFF0u, 0x1EACD8u, 0x1EACE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EACE0u;
label_1eace0:
    // 0x1eace0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1eace0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1eace4: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1EACE4u;
    SET_GPR_U32(ctx, 31, 0x1EACECu);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1EACE4u, 0x1EACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EACECu;
label_1eacec:
    // 0x1eacec: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1eacecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eacf0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1eacf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1eacf4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EACF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EACF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EACFCu;
    // 0x1eacfc: 0x0  nop
    ctx->pc = 0x1eacfcu;
    // NOP
    ctx->pc = 0x1ead00u;
}
