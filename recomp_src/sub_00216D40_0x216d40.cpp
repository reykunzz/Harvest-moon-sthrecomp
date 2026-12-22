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

// Function: sub_00216D40
// Address: 0x216d40 - 0x216d80
void sub_00216D40_0x216d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216D40_0x216d40");
#endif

    switch (ctx->pc) {
        case 0x216d50u: goto label_216d50;
        case 0x216d58u: goto label_216d58;
        case 0x216d60u: goto label_216d60;
        case 0x216d6cu: goto label_216d6c;
        default: break;
    }

    ctx->pc = 0x216d40u;

    // 0x216d40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x216d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x216d44: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x216d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x216d48: 0xc085db4  jal         func_2176D0
    ctx->pc = 0x216D48u;
    SET_GPR_U32(ctx, 31, 0x216D50u);
    ctx->pc = 0x2176D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2176D0u, 0x216D48u, 0x216D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216D50u;
label_216d50:
    // 0x216d50: 0xc085df4  jal         func_2177D0
    ctx->pc = 0x216D50u;
    SET_GPR_U32(ctx, 31, 0x216D58u);
    ctx->pc = 0x2177D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2177D0u, 0x216D50u, 0x216D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216D58u;
label_216d58:
    // 0x216d58: 0xc085ef8  jal         func_217BE0
    ctx->pc = 0x216D58u;
    SET_GPR_U32(ctx, 31, 0x216D60u);
    ctx->pc = 0x217BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217BE0u, 0x216D58u, 0x216D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216D60u;
label_216d60:
    // 0x216d60: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x216d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x216d64: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x216D64u;
    SET_GPR_U32(ctx, 31, 0x216D6Cu);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x216D64u, 0x216D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216D6Cu;
label_216d6c:
    // 0x216d6c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x216d6cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216d70: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x216d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x216d74: 0x3e00008  jr          $ra
    ctx->pc = 0x216D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216D7Cu;
    // 0x216d7c: 0x0  nop
    ctx->pc = 0x216d7cu;
    // NOP
    ctx->pc = 0x216d80u;
}
