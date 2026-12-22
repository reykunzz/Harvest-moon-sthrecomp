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

// Function: sub_00218070
// Address: 0x218070 - 0x218100
void sub_00218070_0x218070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218070_0x218070");
#endif

    switch (ctx->pc) {
        case 0x218080u: goto label_218080;
        case 0x2180e0u: goto label_2180e0;
        case 0x2180e8u: goto label_2180e8;
        default: break;
    }

    ctx->pc = 0x218070u;

    // 0x218070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x218070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x218074: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x218074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x218078: 0xc077f98  jal         func_1DFE60
    ctx->pc = 0x218078u;
    SET_GPR_U32(ctx, 31, 0x218080u);
    ctx->pc = 0x1DFE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE60u, 0x218078u, 0x218080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218080u;
label_218080:
    // 0x218080: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x218080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x218084: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x218084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x218088: 0xaf828b8c  sw          $v0, -0x7474($gp)
    ctx->pc = 0x218088u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937484), GPR_U32(ctx, 2));
    // 0x21808c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21808cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x218090: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x218090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x218094: 0x24430018  addiu       $v1, $v0, 0x18
    ctx->pc = 0x218094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x218098: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x21809c: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x21809cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    // 0x2180a0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x2180a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x2180a4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2180a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2180a8: 0x24430038  addiu       $v1, $v0, 0x38
    ctx->pc = 0x2180a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x2180ac: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x2180acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x2180b0: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x2180b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x2180b4: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x2180b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x2180b8: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x2180b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x2180bc: 0x3c020110  lui         $v0, 0x110
    ctx->pc = 0x2180bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)272 << 16));
    // 0x2180c0: 0x34438800  ori         $v1, $v0, 0x8800
    ctx->pc = 0x2180c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34816);
    // 0x2180c4: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x2180c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x2180c8: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2180c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x2180cc: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x2180ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x2180d0: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x2180d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x2180d4: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x2180d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x2180d8: 0xc077cd0  jal         func_1DF340
    ctx->pc = 0x2180D8u;
    SET_GPR_U32(ctx, 31, 0x2180E0u);
    ctx->pc = 0x1DF340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF340u, 0x2180D8u, 0x2180E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2180E0u;
label_2180e0:
    // 0x2180e0: 0xc086040  jal         func_218100
    ctx->pc = 0x2180E0u;
    SET_GPR_U32(ctx, 31, 0x2180E8u);
    ctx->pc = 0x218100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218100u, 0x2180E0u, 0x2180E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2180E8u;
label_2180e8:
    // 0x2180e8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2180e8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2180ec: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2180ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2180f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2180F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2180F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2180F8u;
    // 0x2180f8: 0x0  nop
    ctx->pc = 0x2180f8u;
    // NOP
    // 0x2180fc: 0x0  nop
    ctx->pc = 0x2180fcu;
    // NOP
    ctx->pc = 0x218100u;
}
