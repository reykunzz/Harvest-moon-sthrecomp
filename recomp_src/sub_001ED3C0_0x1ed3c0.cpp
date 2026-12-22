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

// Function: sub_001ED3C0
// Address: 0x1ed3c0 - 0x1ed4b0
void sub_001ED3C0_0x1ed3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED3C0_0x1ed3c0");
#endif

    switch (ctx->pc) {
        case 0x1ed3d0u: goto label_1ed3d0;
        case 0x1ed3d8u: goto label_1ed3d8;
        case 0x1ed48cu: goto label_1ed48c;
        case 0x1ed498u: goto label_1ed498;
        default: break;
    }

    ctx->pc = 0x1ed3c0u;

    // 0x1ed3c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ed3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ed3c4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ed3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ed3c8: 0xc054fbc  jal         func_153EF0
    ctx->pc = 0x1ED3C8u;
    SET_GPR_U32(ctx, 31, 0x1ED3D0u);
    ctx->pc = 0x153EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153EF0u, 0x1ED3C8u, 0x1ED3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED3D0u;
label_1ed3d0:
    // 0x1ed3d0: 0xc077d1c  jal         func_1DF470
    ctx->pc = 0x1ED3D0u;
    SET_GPR_U32(ctx, 31, 0x1ED3D8u);
    ctx->pc = 0x1DF470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF470u, 0x1ED3D0u, 0x1ED3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED3D8u;
label_1ed3d8:
    // 0x1ed3d8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ed3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ed3dc: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1ed3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ed3e0: 0xaf828b30  sw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937392), GPR_U32(ctx, 2));
    // 0x1ed3e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ed3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed3e8: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed3ec: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1ed3ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ed3f0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ed3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ed3f4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1ed3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ed3f8: 0x24430094  addiu       $v1, $v0, 0x94
    ctx->pc = 0x1ed3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 148));
    // 0x1ed3fc: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed400: 0xac430088  sw          $v1, 0x88($v0)
    ctx->pc = 0x1ed400u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 136), GPR_U32(ctx, 3));
    // 0x1ed404: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ed404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ed408: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1ed408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ed40c: 0x244300b4  addiu       $v1, $v0, 0xB4
    ctx->pc = 0x1ed40cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
    // 0x1ed410: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed414: 0xac43008c  sw          $v1, 0x8C($v0)
    ctx->pc = 0x1ed414u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 140), GPR_U32(ctx, 3));
    // 0x1ed418: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ed418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ed41c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1ed41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ed420: 0x24430c3c  addiu       $v1, $v0, 0xC3C
    ctx->pc = 0x1ed420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 3132));
    // 0x1ed424: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed428: 0xac430090  sw          $v1, 0x90($v0)
    ctx->pc = 0x1ed428u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 144), GPR_U32(ctx, 3));
    // 0x1ed42c: 0x3c02011f  lui         $v0, 0x11F
    ctx->pc = 0x1ed42cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)287 << 16));
    // 0x1ed430: 0x3443f000  ori         $v1, $v0, 0xF000
    ctx->pc = 0x1ed430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1ed434: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed438: 0xac430084  sw          $v1, 0x84($v0)
    ctx->pc = 0x1ed438u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 132), GPR_U32(ctx, 3));
    // 0x1ed43c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ed43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed440: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed444: 0xa0430006  sb          $v1, 0x6($v0)
    ctx->pc = 0x1ed444u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ed448: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed44c: 0xa040000b  sb          $zero, 0xB($v0)
    ctx->pc = 0x1ed44cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ed450: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed454: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x1ed454u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ed458: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed45c: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x1ed45cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ed460: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed464: 0xa0400009  sb          $zero, 0x9($v0)
    ctx->pc = 0x1ed464u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ed468: 0x3c02011f  lui         $v0, 0x11F
    ctx->pc = 0x1ed468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)287 << 16));
    // 0x1ed46c: 0x3443f800  ori         $v1, $v0, 0xF800
    ctx->pc = 0x1ed46cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63488);
    // 0x1ed470: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed474: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x1ed474u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x1ed478: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x1ed478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1ed47c: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed480: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x1ed480u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    // 0x1ed484: 0xc07bd10  jal         func_1EF440
    ctx->pc = 0x1ED484u;
    SET_GPR_U32(ctx, 31, 0x1ED48Cu);
    ctx->pc = 0x1EF440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF440u, 0x1ED484u, 0x1ED48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED48Cu;
label_1ed48c:
    // 0x1ed48c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1ed48cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ed490: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1ED490u;
    SET_GPR_U32(ctx, 31, 0x1ED498u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1ED490u, 0x1ED498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED498u;
label_1ed498:
    // 0x1ed498: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ed498u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed49c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ed49cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ed4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED4A8u;
    // 0x1ed4a8: 0x0  nop
    ctx->pc = 0x1ed4a8u;
    // NOP
    // 0x1ed4ac: 0x0  nop
    ctx->pc = 0x1ed4acu;
    // NOP
    ctx->pc = 0x1ed4b0u;
}
