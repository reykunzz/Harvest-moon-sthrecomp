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

// Function: sub_001E7840
// Address: 0x1e7840 - 0x1e7890
void sub_001E7840_0x1e7840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7840_0x1e7840");
#endif

    switch (ctx->pc) {
        case 0x1e785cu: goto label_1e785c;
        case 0x1e7868u: goto label_1e7868;
        case 0x1e7874u: goto label_1e7874;
        default: break;
    }

    ctx->pc = 0x1e7840u;

    // 0x1e7840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e7840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e7844: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e7844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e7848: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e7848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e784c: 0xa040002e  sb          $zero, 0x2E($v0)
    ctx->pc = 0x1e784cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 46), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e7850: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e7850u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e7854: 0xc057b28  jal         func_15ECA0
    ctx->pc = 0x1E7854u;
    SET_GPR_U32(ctx, 31, 0x1E785Cu);
    ctx->pc = 0x15ECA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ECA0u, 0x1E7854u, 0x1E785Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E785Cu;
label_1e785c:
    // 0x1e785c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e785cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e7860: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1E7860u;
    SET_GPR_U32(ctx, 31, 0x1E7868u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1E7860u, 0x1E7868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7868u;
label_1e7868:
    // 0x1e7868: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e7868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e786c: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1E786Cu;
    SET_GPR_U32(ctx, 31, 0x1E7874u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1E786Cu, 0x1E7874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7874u;
label_1e7874:
    // 0x1e7874: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e7874u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7878: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e7878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e787c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E787Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E787Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7884u;
    // 0x1e7884: 0x0  nop
    ctx->pc = 0x1e7884u;
    // NOP
    // 0x1e7888: 0x0  nop
    ctx->pc = 0x1e7888u;
    // NOP
    // 0x1e788c: 0x0  nop
    ctx->pc = 0x1e788cu;
    // NOP
    ctx->pc = 0x1e7890u;
}
