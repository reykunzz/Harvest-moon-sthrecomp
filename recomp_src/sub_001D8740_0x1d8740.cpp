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

// Function: sub_001D8740
// Address: 0x1d8740 - 0x1d87a0
void sub_001D8740_0x1d8740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8740_0x1d8740");
#endif

    switch (ctx->pc) {
        case 0x1d8758u: goto label_1d8758;
        case 0x1d8768u: goto label_1d8768;
        case 0x1d8778u: goto label_1d8778;
        case 0x1d8788u: goto label_1d8788;
        case 0x1d8790u: goto label_1d8790;
        default: break;
    }

    ctx->pc = 0x1d8740u;

    // 0x1d8740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d8740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d8744: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d8744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d8748: 0x2404032f  addiu       $a0, $zero, 0x32F
    ctx->pc = 0x1d8748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 815));
    // 0x1d874c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d874cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d8750: 0xc048de0  jal         func_123780
    ctx->pc = 0x1D8750u;
    SET_GPR_U32(ctx, 31, 0x1D8758u);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x1D8750u, 0x1D8758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8758u;
label_1d8758:
    // 0x1d8758: 0x24040330  addiu       $a0, $zero, 0x330
    ctx->pc = 0x1d8758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 816));
    // 0x1d875c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d875cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d8760: 0xc048de0  jal         func_123780
    ctx->pc = 0x1D8760u;
    SET_GPR_U32(ctx, 31, 0x1D8768u);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x1D8760u, 0x1D8768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8768u;
label_1d8768:
    // 0x1d8768: 0x24040331  addiu       $a0, $zero, 0x331
    ctx->pc = 0x1d8768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 817));
    // 0x1d876c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d876cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d8770: 0xc048de0  jal         func_123780
    ctx->pc = 0x1D8770u;
    SET_GPR_U32(ctx, 31, 0x1D8778u);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x1D8770u, 0x1D8778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8778u;
label_1d8778:
    // 0x1d8778: 0x24040332  addiu       $a0, $zero, 0x332
    ctx->pc = 0x1d8778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 818));
    // 0x1d877c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d877cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d8780: 0xc048de0  jal         func_123780
    ctx->pc = 0x1D8780u;
    SET_GPR_U32(ctx, 31, 0x1D8788u);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x1D8780u, 0x1D8788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8788u;
label_1d8788:
    // 0x1d8788: 0xc075f6c  jal         func_1D7DB0
    ctx->pc = 0x1D8788u;
    SET_GPR_U32(ctx, 31, 0x1D8790u);
    ctx->pc = 0x1D7DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7DB0u, 0x1D8788u, 0x1D8790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8790u;
label_1d8790:
    // 0x1d8790: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d8790u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d8794: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d8794u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d8798: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D87A0u;
}
