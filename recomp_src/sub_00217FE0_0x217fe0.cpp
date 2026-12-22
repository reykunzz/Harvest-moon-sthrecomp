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

// Function: sub_00217FE0
// Address: 0x217fe0 - 0x218070
void sub_00217FE0_0x217fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217FE0_0x217fe0");
#endif

    switch (ctx->pc) {
        case 0x217ff4u: goto label_217ff4;
        case 0x218058u: goto label_218058;
        case 0x218060u: goto label_218060;
        default: break;
    }

    ctx->pc = 0x217fe0u;

    // 0x217fe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x217fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x217fe4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x217fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x217fe8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x217fe8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x217fec: 0xc077fac  jal         func_1DFEB0
    ctx->pc = 0x217FECu;
    SET_GPR_U32(ctx, 31, 0x217FF4u);
    ctx->pc = 0x1DFEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFEB0u, 0x217FECu, 0x217FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217FF4u;
label_217ff4:
    // 0x217ff4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x217ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x217ff8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x217ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x217ffc: 0xaf828b8c  sw          $v0, -0x7474($gp)
    ctx->pc = 0x217ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937484), GPR_U32(ctx, 2));
    // 0x218000: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x218000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x218004: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x218004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x218008: 0x24430018  addiu       $v1, $v0, 0x18
    ctx->pc = 0x218008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x21800c: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x21800cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218010: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x218010u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    // 0x218014: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x218014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x218018: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x218018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x21801c: 0x24430038  addiu       $v1, $v0, 0x38
    ctx->pc = 0x21801cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x218020: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218024: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x218024u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x218028: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x218028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21802c: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x21802cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218030: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x218030u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x218034: 0x3c02011f  lui         $v0, 0x11F
    ctx->pc = 0x218034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)287 << 16));
    // 0x218038: 0x3443f800  ori         $v1, $v0, 0xF800
    ctx->pc = 0x218038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63488);
    // 0x21803c: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x21803cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218040: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x218040u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x218044: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x218044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x218048: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x21804c: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x21804cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x218050: 0xc077cf4  jal         func_1DF3D0
    ctx->pc = 0x218050u;
    SET_GPR_U32(ctx, 31, 0x218058u);
    ctx->pc = 0x1DF3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF3D0u, 0x218050u, 0x218058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218058u;
label_218058:
    // 0x218058: 0xc086040  jal         func_218100
    ctx->pc = 0x218058u;
    SET_GPR_U32(ctx, 31, 0x218060u);
    ctx->pc = 0x218100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218100u, 0x218058u, 0x218060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218060u;
label_218060:
    // 0x218060: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x218060u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218064: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x218064u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x218068: 0x3e00008  jr          $ra
    ctx->pc = 0x218068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218070u;
}
