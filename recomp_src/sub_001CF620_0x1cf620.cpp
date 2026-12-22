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

// Function: sub_001CF620
// Address: 0x1cf620 - 0x1cf670
void sub_001CF620_0x1cf620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF620_0x1cf620");
#endif

    switch (ctx->pc) {
        case 0x1cf634u: goto label_1cf634;
        case 0x1cf644u: goto label_1cf644;
        case 0x1cf650u: goto label_1cf650;
        case 0x1cf65cu: goto label_1cf65c;
        default: break;
    }

    ctx->pc = 0x1cf620u;

    // 0x1cf620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cf620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cf624: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cf624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cf628: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cf628u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf62c: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1CF62Cu;
    SET_GPR_U32(ctx, 31, 0x1CF634u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1CF62Cu, 0x1CF634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF634u;
label_1cf634:
    // 0x1cf634: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cf634u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf638: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1cf638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cf63c: 0xc077a4c  jal         func_1DE930
    ctx->pc = 0x1CF63Cu;
    SET_GPR_U32(ctx, 31, 0x1CF644u);
    ctx->pc = 0x1DE930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE930u, 0x1CF63Cu, 0x1CF644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF644u;
label_1cf644:
    // 0x1cf644: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x1cf644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1cf648: 0xc056f98  jal         func_15BE60
    ctx->pc = 0x1CF648u;
    SET_GPR_U32(ctx, 31, 0x1CF650u);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1CF648u, 0x1CF650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF650u;
label_1cf650:
    // 0x1cf650: 0x978489e0  lhu         $a0, -0x7620($gp)
    ctx->pc = 0x1cf650u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937056)));
    // 0x1cf654: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1CF654u;
    SET_GPR_U32(ctx, 31, 0x1CF65Cu);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1CF654u, 0x1CF65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF65Cu;
label_1cf65c:
    // 0x1cf65c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cf65cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cf660: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cf660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cf664: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF66Cu;
    // 0x1cf66c: 0x0  nop
    ctx->pc = 0x1cf66cu;
    // NOP
    ctx->pc = 0x1cf670u;
}
