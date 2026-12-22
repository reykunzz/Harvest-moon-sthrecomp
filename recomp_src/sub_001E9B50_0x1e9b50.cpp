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

// Function: sub_001E9B50
// Address: 0x1e9b50 - 0x1e9bb0
void sub_001E9B50_0x1e9b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9B50_0x1e9b50");
#endif

    switch (ctx->pc) {
        case 0x1e9b68u: goto label_1e9b68;
        case 0x1e9b74u: goto label_1e9b74;
        case 0x1e9b80u: goto label_1e9b80;
        case 0x1e9b88u: goto label_1e9b88;
        case 0x1e9b94u: goto label_1e9b94;
        default: break;
    }

    ctx->pc = 0x1e9b50u;

    // 0x1e9b50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e9b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e9b54: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e9b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e9b58: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e9b58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e9b5c: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x1e9b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1e9b60: 0xc0778a8  jal         func_1DE2A0
    ctx->pc = 0x1E9B60u;
    SET_GPR_U32(ctx, 31, 0x1E9B68u);
    ctx->pc = 0x1DE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE2A0u, 0x1E9B60u, 0x1E9B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9B68u;
label_1e9b68:
    // 0x1e9b68: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e9b68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e9b6c: 0xc0550ec  jal         func_1543B0
    ctx->pc = 0x1E9B6Cu;
    SET_GPR_U32(ctx, 31, 0x1E9B74u);
    ctx->pc = 0x1543B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1543B0u, 0x1E9B6Cu, 0x1E9B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9B74u;
label_1e9b74:
    // 0x1e9b74: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e9b74u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e9b78: 0xc057bc4  jal         func_15EF10
    ctx->pc = 0x1E9B78u;
    SET_GPR_U32(ctx, 31, 0x1E9B80u);
    ctx->pc = 0x15EF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EF10u, 0x1E9B78u, 0x1E9B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9B80u;
label_1e9b80:
    // 0x1e9b80: 0xc077f50  jal         func_1DFD40
    ctx->pc = 0x1E9B80u;
    SET_GPR_U32(ctx, 31, 0x1E9B88u);
    ctx->pc = 0x1DFD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFD40u, 0x1E9B80u, 0x1E9B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9B88u;
label_1e9b88:
    // 0x1e9b88: 0x978489e0  lhu         $a0, -0x7620($gp)
    ctx->pc = 0x1e9b88u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937056)));
    // 0x1e9b8c: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1E9B8Cu;
    SET_GPR_U32(ctx, 31, 0x1E9B94u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1E9B8Cu, 0x1E9B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9B94u;
label_1e9b94:
    // 0x1e9b94: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e9b94u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9b98: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e9b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e9b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9BA4u;
    // 0x1e9ba4: 0x0  nop
    ctx->pc = 0x1e9ba4u;
    // NOP
    // 0x1e9ba8: 0x0  nop
    ctx->pc = 0x1e9ba8u;
    // NOP
    // 0x1e9bac: 0x0  nop
    ctx->pc = 0x1e9bacu;
    // NOP
    ctx->pc = 0x1e9bb0u;
}
