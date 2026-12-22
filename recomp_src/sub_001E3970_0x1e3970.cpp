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

// Function: sub_001E3970
// Address: 0x1e3970 - 0x1e3a90
void sub_001E3970_0x1e3970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3970_0x1e3970");
#endif

    switch (ctx->pc) {
        case 0x1e3980u: goto label_1e3980;
        case 0x1e3988u: goto label_1e3988;
        case 0x1e3a6cu: goto label_1e3a6c;
        case 0x1e3a74u: goto label_1e3a74;
        case 0x1e3a80u: goto label_1e3a80;
        default: break;
    }

    ctx->pc = 0x1e3970u;

    // 0x1e3970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e3970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e3974: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e3974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e3978: 0xc054fbc  jal         func_153EF0
    ctx->pc = 0x1E3978u;
    SET_GPR_U32(ctx, 31, 0x1E3980u);
    ctx->pc = 0x153EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153EF0u, 0x1E3978u, 0x1E3980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3980u;
label_1e3980:
    // 0x1e3980: 0xc077f98  jal         func_1DFE60
    ctx->pc = 0x1E3980u;
    SET_GPR_U32(ctx, 31, 0x1E3988u);
    ctx->pc = 0x1DFE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE60u, 0x1E3980u, 0x1E3988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3988u;
label_1e3988:
    // 0x1e3988: 0xa3808b10  sb          $zero, -0x74F0($gp)
    ctx->pc = 0x1e3988u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937360), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e398c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e398cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e3990: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1e3990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1e3994: 0xaf828b0c  sw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3994u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937356), GPR_U32(ctx, 2));
    // 0x1e3998: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e399c: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x1e399cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e39a0: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e39a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e39a4: 0xa0400029  sb          $zero, 0x29($v0)
    ctx->pc = 0x1e39a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 41), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e39a8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e39a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e39ac: 0xa040002a  sb          $zero, 0x2A($v0)
    ctx->pc = 0x1e39acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 42), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e39b0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1e39b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e39b4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e39b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e39b8: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e39b8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e39bc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e39bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e39c0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1e39c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1e39c4: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x1e39c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x1e39c8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e39c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e39cc: 0xac4300c0  sw          $v1, 0xC0($v0)
    ctx->pc = 0x1e39ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 192), GPR_U32(ctx, 3));
    // 0x1e39d0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e39d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e39d4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1e39d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1e39d8: 0x24433cf0  addiu       $v1, $v0, 0x3CF0
    ctx->pc = 0x1e39d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15600));
    // 0x1e39dc: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e39dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e39e0: 0xac4300c4  sw          $v1, 0xC4($v0)
    ctx->pc = 0x1e39e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 196), GPR_U32(ctx, 3));
    // 0x1e39e4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e39e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e39e8: 0xa0400007  sb          $zero, 0x7($v0)
    ctx->pc = 0x1e39e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e39ec: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e39ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e39f0: 0xa040002b  sb          $zero, 0x2B($v0)
    ctx->pc = 0x1e39f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 43), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e39f4: 0x240300d8  addiu       $v1, $zero, 0xD8
    ctx->pc = 0x1e39f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x1e39f8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e39f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e39fc: 0xa4430030  sh          $v1, 0x30($v0)
    ctx->pc = 0x1e39fcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 48), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e3a00: 0x240300dc  addiu       $v1, $zero, 0xDC
    ctx->pc = 0x1e3a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x1e3a04: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3a08: 0xa4430032  sh          $v1, 0x32($v0)
    ctx->pc = 0x1e3a08u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 50), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e3a0c: 0x3c020112  lui         $v0, 0x112
    ctx->pc = 0x1e3a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)274 << 16));
    // 0x1e3a10: 0x34436000  ori         $v1, $v0, 0x6000
    ctx->pc = 0x1e3a10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x1e3a14: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3a18: 0xac430034  sw          $v1, 0x34($v0)
    ctx->pc = 0x1e3a18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 3));
    // 0x1e3a1c: 0x3c02011a  lui         $v0, 0x11A
    ctx->pc = 0x1e3a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)282 << 16));
    // 0x1e3a20: 0x34436000  ori         $v1, $v0, 0x6000
    ctx->pc = 0x1e3a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x1e3a24: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3a28: 0xac430038  sw          $v1, 0x38($v0)
    ctx->pc = 0x1e3a28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 3));
    // 0x1e3a2c: 0x3c020110  lui         $v0, 0x110
    ctx->pc = 0x1e3a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)272 << 16));
    // 0x1e3a30: 0x34438800  ori         $v1, $v0, 0x8800
    ctx->pc = 0x1e3a30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34816);
    // 0x1e3a34: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3a38: 0xac430050  sw          $v1, 0x50($v0)
    ctx->pc = 0x1e3a38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 3));
    // 0x1e3a3c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1e3a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1e3a40: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3a44: 0xac430054  sw          $v1, 0x54($v0)
    ctx->pc = 0x1e3a44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 84), GPR_U32(ctx, 3));
    // 0x1e3a48: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3a4c: 0xa040002c  sb          $zero, 0x2C($v0)
    ctx->pc = 0x1e3a4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e3a50: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3a54: 0xa040002e  sb          $zero, 0x2E($v0)
    ctx->pc = 0x1e3a54u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 46), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e3a58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e3a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3a5c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3a60: 0xa043002f  sb          $v1, 0x2F($v0)
    ctx->pc = 0x1e3a60u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 47), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e3a64: 0xc07a25c  jal         func_1E8970
    ctx->pc = 0x1E3A64u;
    SET_GPR_U32(ctx, 31, 0x1E3A6Cu);
    ctx->pc = 0x1E8970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8970u, 0x1E3A64u, 0x1E3A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3A6Cu;
label_1e3a6c:
    // 0x1e3a6c: 0xc07a2a8  jal         func_1E8AA0
    ctx->pc = 0x1E3A6Cu;
    SET_GPR_U32(ctx, 31, 0x1E3A74u);
    ctx->pc = 0x1E8AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8AA0u, 0x1E3A6Cu, 0x1E3A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3A74u;
label_1e3a74:
    // 0x1e3a74: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1e3a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e3a78: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1E3A78u;
    SET_GPR_U32(ctx, 31, 0x1E3A80u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1E3A78u, 0x1E3A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3A80u;
label_1e3a80:
    // 0x1e3a80: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e3a80u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e3a84: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e3a84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e3a88: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3A90u;
}
