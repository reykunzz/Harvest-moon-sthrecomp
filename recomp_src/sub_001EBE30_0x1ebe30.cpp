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

// Function: sub_001EBE30
// Address: 0x1ebe30 - 0x1ebe70
void sub_001EBE30_0x1ebe30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBE30_0x1ebe30");
#endif

    switch (ctx->pc) {
        case 0x1ebe48u: goto label_1ebe48;
        case 0x1ebe50u: goto label_1ebe50;
        case 0x1ebe5cu: goto label_1ebe5c;
        default: break;
    }

    ctx->pc = 0x1ebe30u;

    // 0x1ebe30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebe30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebe34: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ebe34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ebe38: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ebe38u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ebe3c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1ebe3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ebe40: 0xc0778a8  jal         func_1DE2A0
    ctx->pc = 0x1EBE40u;
    SET_GPR_U32(ctx, 31, 0x1EBE48u);
    ctx->pc = 0x1DE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE2A0u, 0x1EBE40u, 0x1EBE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBE48u;
label_1ebe48:
    // 0x1ebe48: 0xc077f50  jal         func_1DFD40
    ctx->pc = 0x1EBE48u;
    SET_GPR_U32(ctx, 31, 0x1EBE50u);
    ctx->pc = 0x1DFD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFD40u, 0x1EBE48u, 0x1EBE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBE50u;
label_1ebe50:
    // 0x1ebe50: 0x978489e0  lhu         $a0, -0x7620($gp)
    ctx->pc = 0x1ebe50u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937056)));
    // 0x1ebe54: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1EBE54u;
    SET_GPR_U32(ctx, 31, 0x1EBE5Cu);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1EBE54u, 0x1EBE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBE5Cu;
label_1ebe5c:
    // 0x1ebe5c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ebe5cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebe60: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ebe60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ebe64: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBE64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBE6Cu;
    // 0x1ebe6c: 0x0  nop
    ctx->pc = 0x1ebe6cu;
    // NOP
    ctx->pc = 0x1ebe70u;
}
