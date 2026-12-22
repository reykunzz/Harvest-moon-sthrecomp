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

// Function: sub_001ED2A0
// Address: 0x1ed2a0 - 0x1ed3c0
void sub_001ED2A0_0x1ed2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED2A0_0x1ed2a0");
#endif

    switch (ctx->pc) {
        case 0x1ed2b4u: goto label_1ed2b4;
        case 0x1ed2bcu: goto label_1ed2bc;
        case 0x1ed2c4u: goto label_1ed2c4;
        case 0x1ed2d8u: goto label_1ed2d8;
        case 0x1ed398u: goto label_1ed398;
        case 0x1ed3a4u: goto label_1ed3a4;
        default: break;
    }

    ctx->pc = 0x1ed2a0u;

    // 0x1ed2a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ed2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ed2a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ed2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ed2a8: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x1ed2a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ed2ac: 0xc054fbc  jal         func_153EF0
    ctx->pc = 0x1ED2ACu;
    SET_GPR_U32(ctx, 31, 0x1ED2B4u);
    ctx->pc = 0x153EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153EF0u, 0x1ED2ACu, 0x1ED2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED2B4u;
label_1ed2b4:
    // 0x1ed2b4: 0xc077d1c  jal         func_1DF470
    ctx->pc = 0x1ED2B4u;
    SET_GPR_U32(ctx, 31, 0x1ED2BCu);
    ctx->pc = 0x1DF470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF470u, 0x1ED2B4u, 0x1ED2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED2BCu;
label_1ed2bc:
    // 0x1ed2bc: 0xc077f98  jal         func_1DFE60
    ctx->pc = 0x1ED2BCu;
    SET_GPR_U32(ctx, 31, 0x1ED2C4u);
    ctx->pc = 0x1DFE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE60u, 0x1ED2BCu, 0x1ED2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED2C4u;
label_1ed2c4:
    // 0x1ed2c4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ed2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ed2c8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1ed2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ed2cc: 0x24440c5c  addiu       $a0, $v0, 0xC5C
    ctx->pc = 0x1ed2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3164));
    // 0x1ed2d0: 0xc05be74  jal         func_16F9D0
    ctx->pc = 0x1ED2D0u;
    SET_GPR_U32(ctx, 31, 0x1ED2D8u);
    ctx->pc = 0x16F9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F9D0u, 0x1ED2D0u, 0x1ED2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED2D8u;
label_1ed2d8:
    // 0x1ed2d8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ed2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ed2dc: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1ed2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ed2e0: 0xaf828b30  sw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937392), GPR_U32(ctx, 2));
    // 0x1ed2e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ed2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed2e8: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed2ec: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1ed2ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ed2f0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ed2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ed2f4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1ed2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ed2f8: 0x24430094  addiu       $v1, $v0, 0x94
    ctx->pc = 0x1ed2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 148));
    // 0x1ed2fc: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed300: 0xac430088  sw          $v1, 0x88($v0)
    ctx->pc = 0x1ed300u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 136), GPR_U32(ctx, 3));
    // 0x1ed304: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ed304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ed308: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1ed308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ed30c: 0x244300b4  addiu       $v1, $v0, 0xB4
    ctx->pc = 0x1ed30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
    // 0x1ed310: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed314: 0xac43008c  sw          $v1, 0x8C($v0)
    ctx->pc = 0x1ed314u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 140), GPR_U32(ctx, 3));
    // 0x1ed318: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ed318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ed31c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1ed31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ed320: 0x24430c3c  addiu       $v1, $v0, 0xC3C
    ctx->pc = 0x1ed320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 3132));
    // 0x1ed324: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed328: 0xac430090  sw          $v1, 0x90($v0)
    ctx->pc = 0x1ed328u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 144), GPR_U32(ctx, 3));
    // 0x1ed32c: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x1ed32cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ed330: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed334: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x1ed334u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ed338: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ed338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ed33c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1ed33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ed340: 0x24430c5c  addiu       $v1, $v0, 0xC5C
    ctx->pc = 0x1ed340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 3164));
    // 0x1ed344: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed348: 0xac430084  sw          $v1, 0x84($v0)
    ctx->pc = 0x1ed348u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 132), GPR_U32(ctx, 3));
    // 0x1ed34c: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed34cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed350: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x1ed350u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ed354: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed358: 0xa040000b  sb          $zero, 0xB($v0)
    ctx->pc = 0x1ed358u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ed35c: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed35cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed360: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x1ed360u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ed364: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed368: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x1ed368u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ed36c: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed36cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed370: 0xa0400009  sb          $zero, 0x9($v0)
    ctx->pc = 0x1ed370u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ed374: 0x3c020110  lui         $v0, 0x110
    ctx->pc = 0x1ed374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)272 << 16));
    // 0x1ed378: 0x34438800  ori         $v1, $v0, 0x8800
    ctx->pc = 0x1ed378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34816);
    // 0x1ed37c: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed37cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed380: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x1ed380u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x1ed384: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x1ed384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1ed388: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed38c: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x1ed38cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    // 0x1ed390: 0xc07bd10  jal         func_1EF440
    ctx->pc = 0x1ED390u;
    SET_GPR_U32(ctx, 31, 0x1ED398u);
    ctx->pc = 0x1EF440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF440u, 0x1ED390u, 0x1ED398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED398u;
label_1ed398:
    // 0x1ed398: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1ed398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ed39c: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1ED39Cu;
    SET_GPR_U32(ctx, 31, 0x1ED3A4u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1ED39Cu, 0x1ED3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED3A4u;
label_1ed3a4:
    // 0x1ed3a4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ed3a4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed3a8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ed3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ed3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED3B4u;
    // 0x1ed3b4: 0x0  nop
    ctx->pc = 0x1ed3b4u;
    // NOP
    // 0x1ed3b8: 0x0  nop
    ctx->pc = 0x1ed3b8u;
    // NOP
    // 0x1ed3bc: 0x0  nop
    ctx->pc = 0x1ed3bcu;
    // NOP
    ctx->pc = 0x1ed3c0u;
}
