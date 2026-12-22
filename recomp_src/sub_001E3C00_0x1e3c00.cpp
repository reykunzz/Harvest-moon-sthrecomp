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

// Function: sub_001E3C00
// Address: 0x1e3c00 - 0x1e3d50
void sub_001E3C00_0x1e3c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3C00_0x1e3c00");
#endif

    switch (ctx->pc) {
        case 0x1e3c14u: goto label_1e3c14;
        case 0x1e3c20u: goto label_1e3c20;
        case 0x1e3c6cu: goto label_1e3c6c;
        case 0x1e3c74u: goto label_1e3c74;
        case 0x1e3d30u: goto label_1e3d30;
        case 0x1e3d3cu: goto label_1e3d3c;
        default: break;
    }

    ctx->pc = 0x1e3c00u;

    // 0x1e3c00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e3c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e3c04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e3c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e3c08: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1e3c08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3c0c: 0xc054fbc  jal         func_153EF0
    ctx->pc = 0x1E3C0Cu;
    SET_GPR_U32(ctx, 31, 0x1E3C14u);
    ctx->pc = 0x153EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153EF0u, 0x1E3C0Cu, 0x1E3C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3C14u;
label_1e3c14:
    // 0x1e3c14: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e3c14u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e3c18: 0xc077fac  jal         func_1DFEB0
    ctx->pc = 0x1E3C18u;
    SET_GPR_U32(ctx, 31, 0x1E3C20u);
    ctx->pc = 0x1DFEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFEB0u, 0x1E3C18u, 0x1E3C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3C20u;
label_1e3c20:
    // 0x1e3c20: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e3c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e3c24: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1e3c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1e3c28: 0xaf828b0c  sw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3c28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937356), GPR_U32(ctx, 2));
    // 0x1e3c2c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1e3c2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e3c30: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e3c30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e3c34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e3c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3c38: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E3C38u;
    {
        const bool branch_taken_0x1e3c38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e3c38) {
            ctx->pc = 0x1E3C74u;
            goto label_1e3c74;
        }
    }
    ctx->pc = 0x1E3C40u;
    // 0x1e3c40: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3c44: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x1e3c44u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e3c48: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3c4c: 0xa0400029  sb          $zero, 0x29($v0)
    ctx->pc = 0x1e3c4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 41), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e3c50: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3c54: 0xa040002a  sb          $zero, 0x2A($v0)
    ctx->pc = 0x1e3c54u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 42), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e3c58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e3c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3c5c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3c60: 0xa043002f  sb          $v1, 0x2F($v0)
    ctx->pc = 0x1e3c60u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 47), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e3c64: 0xc07a25c  jal         func_1E8970
    ctx->pc = 0x1E3C64u;
    SET_GPR_U32(ctx, 31, 0x1E3C6Cu);
    ctx->pc = 0x1E8970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8970u, 0x1E3C64u, 0x1E3C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3C6Cu;
label_1e3c6c:
    // 0x1e3c6c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E3C6Cu;
    {
        const bool branch_taken_0x1e3c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3c6c) {
            ctx->pc = 0x1E3C7Cu;
            goto label_1e3c7c;
        }
    }
    ctx->pc = 0x1E3C74u;
label_1e3c74:
    // 0x1e3c74: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3c78: 0xa040002f  sb          $zero, 0x2F($v0)
    ctx->pc = 0x1e3c78u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 47), (uint8_t)GPR_U32(ctx, 0));
label_1e3c7c:
    // 0x1e3c7c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1e3c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e3c80: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3c84: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e3c84u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e3c88: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e3c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e3c8c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1e3c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1e3c90: 0x24433cc0  addiu       $v1, $v0, 0x3CC0
    ctx->pc = 0x1e3c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x1e3c94: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3c98: 0xac4300c0  sw          $v1, 0xC0($v0)
    ctx->pc = 0x1e3c98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 192), GPR_U32(ctx, 3));
    // 0x1e3c9c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e3c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e3ca0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1e3ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1e3ca4: 0x24433cf0  addiu       $v1, $v0, 0x3CF0
    ctx->pc = 0x1e3ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15600));
    // 0x1e3ca8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3cac: 0xac4300c4  sw          $v1, 0xC4($v0)
    ctx->pc = 0x1e3cacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 196), GPR_U32(ctx, 3));
    // 0x1e3cb0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e3cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e3cb4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3cb8: 0xa0430007  sb          $v1, 0x7($v0)
    ctx->pc = 0x1e3cb8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e3cbc: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3cc0: 0xa040002b  sb          $zero, 0x2B($v0)
    ctx->pc = 0x1e3cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 43), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e3cc4: 0x240300d5  addiu       $v1, $zero, 0xD5
    ctx->pc = 0x1e3cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 213));
    // 0x1e3cc8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3ccc: 0xa4430030  sh          $v1, 0x30($v0)
    ctx->pc = 0x1e3cccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 48), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e3cd0: 0x240300d9  addiu       $v1, $zero, 0xD9
    ctx->pc = 0x1e3cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x1e3cd4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3cd8: 0xa4430032  sh          $v1, 0x32($v0)
    ctx->pc = 0x1e3cd8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 50), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e3cdc: 0x3c02010f  lui         $v0, 0x10F
    ctx->pc = 0x1e3cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)271 << 16));
    // 0x1e3ce0: 0x3443f000  ori         $v1, $v0, 0xF000
    ctx->pc = 0x1e3ce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1e3ce4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3ce8: 0xac430034  sw          $v1, 0x34($v0)
    ctx->pc = 0x1e3ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 3));
    // 0x1e3cec: 0x3c020117  lui         $v0, 0x117
    ctx->pc = 0x1e3cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)279 << 16));
    // 0x1e3cf0: 0x3443f000  ori         $v1, $v0, 0xF000
    ctx->pc = 0x1e3cf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1e3cf4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3cf8: 0xac430038  sw          $v1, 0x38($v0)
    ctx->pc = 0x1e3cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 3));
    // 0x1e3cfc: 0x3c02011f  lui         $v0, 0x11F
    ctx->pc = 0x1e3cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)287 << 16));
    // 0x1e3d00: 0x3443f800  ori         $v1, $v0, 0xF800
    ctx->pc = 0x1e3d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63488);
    // 0x1e3d04: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3d08: 0xac430050  sw          $v1, 0x50($v0)
    ctx->pc = 0x1e3d08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 3));
    // 0x1e3d0c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1e3d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e3d10: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3d14: 0xac430054  sw          $v1, 0x54($v0)
    ctx->pc = 0x1e3d14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 84), GPR_U32(ctx, 3));
    // 0x1e3d18: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3d1c: 0xa040002c  sb          $zero, 0x2C($v0)
    ctx->pc = 0x1e3d1cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e3d20: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e3d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e3d24: 0xa040002e  sb          $zero, 0x2E($v0)
    ctx->pc = 0x1e3d24u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 46), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e3d28: 0xc07a2a8  jal         func_1E8AA0
    ctx->pc = 0x1E3D28u;
    SET_GPR_U32(ctx, 31, 0x1E3D30u);
    ctx->pc = 0x1E8AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8AA0u, 0x1E3D28u, 0x1E3D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3D30u;
label_1e3d30:
    // 0x1e3d30: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1e3d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e3d34: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1E3D34u;
    SET_GPR_U32(ctx, 31, 0x1E3D3Cu);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1E3D34u, 0x1E3D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3D3Cu;
label_1e3d3c:
    // 0x1e3d3c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e3d3cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e3d40: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e3d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e3d44: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3D4Cu;
    // 0x1e3d4c: 0x0  nop
    ctx->pc = 0x1e3d4cu;
    // NOP
    ctx->pc = 0x1e3d50u;
}
