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

// Function: sub_001E1D70
// Address: 0x1e1d70 - 0x1e1e00
void sub_001E1D70_0x1e1d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1D70_0x1e1d70");
#endif

    switch (ctx->pc) {
        case 0x1e1d88u: goto label_1e1d88;
        case 0x1e1d98u: goto label_1e1d98;
        case 0x1e1da4u: goto label_1e1da4;
        case 0x1e1db0u: goto label_1e1db0;
        case 0x1e1dbcu: goto label_1e1dbc;
        case 0x1e1dd8u: goto label_1e1dd8;
        case 0x1e1de8u: goto label_1e1de8;
        default: break;
    }

    ctx->pc = 0x1e1d70u;

    // 0x1e1d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e1d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e1d74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e1d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e1d78: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e1d78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e1d7c: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x1e1d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1e1d80: 0xc0778a8  jal         func_1DE2A0
    ctx->pc = 0x1E1D80u;
    SET_GPR_U32(ctx, 31, 0x1E1D88u);
    ctx->pc = 0x1DE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE2A0u, 0x1E1D80u, 0x1E1D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1D88u;
label_1e1d88:
    // 0x1e1d88: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e1d88u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e1d8c: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x1e1d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1e1d90: 0xc077a4c  jal         func_1DE930
    ctx->pc = 0x1E1D90u;
    SET_GPR_U32(ctx, 31, 0x1E1D98u);
    ctx->pc = 0x1DE930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE930u, 0x1E1D90u, 0x1E1D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1D98u;
label_1e1d98:
    // 0x1e1d98: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e1d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e1d9c: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1E1D9Cu;
    SET_GPR_U32(ctx, 31, 0x1E1DA4u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1E1D9Cu, 0x1E1DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1DA4u;
label_1e1da4:
    // 0x1e1da4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e1da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e1da8: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1E1DA8u;
    SET_GPR_U32(ctx, 31, 0x1E1DB0u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1E1DA8u, 0x1E1DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1DB0u;
label_1e1db0:
    // 0x1e1db0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1e1db0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e1db4: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1E1DB4u;
    SET_GPR_U32(ctx, 31, 0x1E1DBCu);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1E1DB4u, 0x1E1DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1DBCu;
label_1e1dbc:
    // 0x1e1dbc: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1dc0: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e1dc0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e1dc4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e1dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1dc8: 0xa38288a4  sb          $v0, -0x775C($gp)
    ctx->pc = 0x1e1dc8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936740), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e1dcc: 0x978489e0  lhu         $a0, -0x7620($gp)
    ctx->pc = 0x1e1dccu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937056)));
    // 0x1e1dd0: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1E1DD0u;
    SET_GPR_U32(ctx, 31, 0x1E1DD8u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1E1DD0u, 0x1E1DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1DD8u;
label_1e1dd8:
    // 0x1e1dd8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1e1dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e1ddc: 0xa7828860  sh          $v0, -0x77A0($gp)
    ctx->pc = 0x1e1ddcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 2));
    // 0x1e1de0: 0xc077f50  jal         func_1DFD40
    ctx->pc = 0x1E1DE0u;
    SET_GPR_U32(ctx, 31, 0x1E1DE8u);
    ctx->pc = 0x1DFD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFD40u, 0x1E1DE0u, 0x1E1DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1DE8u;
label_1e1de8:
    // 0x1e1de8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e1de8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e1dec: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e1decu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e1df0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1DF8u;
    // 0x1e1df8: 0x0  nop
    ctx->pc = 0x1e1df8u;
    // NOP
    // 0x1e1dfc: 0x0  nop
    ctx->pc = 0x1e1dfcu;
    // NOP
    ctx->pc = 0x1e1e00u;
}
