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

// Function: sub_001D9B90
// Address: 0x1d9b90 - 0x1d9d70
void sub_001D9B90_0x1d9b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9B90_0x1d9b90");
#endif

    switch (ctx->pc) {
        case 0x1d9ba4u: goto label_1d9ba4;
        case 0x1d9bacu: goto label_1d9bac;
        case 0x1d9bb8u: goto label_1d9bb8;
        case 0x1d9bc4u: goto label_1d9bc4;
        case 0x1d9bd4u: goto label_1d9bd4;
        case 0x1d9bdcu: goto label_1d9bdc;
        case 0x1d9c70u: goto label_1d9c70;
        case 0x1d9c84u: goto label_1d9c84;
        case 0x1d9cacu: goto label_1d9cac;
        case 0x1d9cc0u: goto label_1d9cc0;
        case 0x1d9d0cu: goto label_1d9d0c;
        case 0x1d9d50u: goto label_1d9d50;
        default: break;
    }

    ctx->pc = 0x1d9b90u;

    // 0x1d9b90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d9b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d9b94: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d9b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d9b98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d9b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d9b9c: 0xc077d1c  jal         func_1DF470
    ctx->pc = 0x1D9B9Cu;
    SET_GPR_U32(ctx, 31, 0x1D9BA4u);
    ctx->pc = 0x1DF470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF470u, 0x1D9B9Cu, 0x1D9BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9BA4u;
label_1d9ba4:
    // 0x1d9ba4: 0xc0584c4  jal         func_161310
    ctx->pc = 0x1D9BA4u;
    SET_GPR_U32(ctx, 31, 0x1D9BACu);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x1D9BA4u, 0x1D9BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9BACu;
label_1d9bac:
    // 0x1d9bac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d9bacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9bb0: 0xc049994  jal         func_126650
    ctx->pc = 0x1D9BB0u;
    SET_GPR_U32(ctx, 31, 0x1D9BB8u);
    ctx->pc = 0x126650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126650u, 0x1D9BB0u, 0x1D9BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9BB8u;
label_1d9bb8:
    // 0x1d9bb8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d9bb8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9bbc: 0xc0499a8  jal         func_1266A0
    ctx->pc = 0x1D9BBCu;
    SET_GPR_U32(ctx, 31, 0x1D9BC4u);
    ctx->pc = 0x1266A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266A0u, 0x1D9BBCu, 0x1D9BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9BC4u;
label_1d9bc4:
    // 0x1d9bc4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d9bc4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9bc8: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x1d9bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1d9bcc: 0xc077a4c  jal         func_1DE930
    ctx->pc = 0x1D9BCCu;
    SET_GPR_U32(ctx, 31, 0x1D9BD4u);
    ctx->pc = 0x1DE930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE930u, 0x1D9BCCu, 0x1D9BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9BD4u;
label_1d9bd4:
    // 0x1d9bd4: 0xc077f98  jal         func_1DFE60
    ctx->pc = 0x1D9BD4u;
    SET_GPR_U32(ctx, 31, 0x1D9BDCu);
    ctx->pc = 0x1DFE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE60u, 0x1D9BD4u, 0x1D9BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9BDCu;
label_1d9bdc:
    // 0x1d9bdc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1d9bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1d9be0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1d9be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1d9be4: 0xaf828afc  sw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9be4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937340), GPR_U32(ctx, 2));
    // 0x1d9be8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d9be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9bec: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9bf0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1d9bf0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d9bf4: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9bf8: 0xa4400002  sh          $zero, 0x2($v0)
    ctx->pc = 0x1d9bf8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d9bfc: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9c00: 0xa040002a  sb          $zero, 0x2A($v0)
    ctx->pc = 0x1d9c00u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 42), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9c04: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9c08: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x1d9c08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9c0c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9c10: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x1d9c10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9c14: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9c18: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x1d9c18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9c1c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9c20: 0xa0400007  sb          $zero, 0x7($v0)
    ctx->pc = 0x1d9c20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9c24: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9c28: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x1d9c28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9c2c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9c30: 0xa0400009  sb          $zero, 0x9($v0)
    ctx->pc = 0x1d9c30u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9c34: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9c38: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x1d9c38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9c3c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9c40: 0xa040000b  sb          $zero, 0xB($v0)
    ctx->pc = 0x1d9c40u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9c44: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9c48: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x1d9c48u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9c4c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9c50: 0xa040000d  sb          $zero, 0xD($v0)
    ctx->pc = 0x1d9c50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9c54: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9c58: 0xa040000e  sb          $zero, 0xE($v0)
    ctx->pc = 0x1d9c58u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9c5c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9c60: 0xa040000f  sb          $zero, 0xF($v0)
    ctx->pc = 0x1d9c60u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9c64: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d9c64u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9c68: 0xc077e4c  jal         func_1DF930
    ctx->pc = 0x1D9C68u;
    SET_GPR_U32(ctx, 31, 0x1D9C70u);
    ctx->pc = 0x1DF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF930u, 0x1D9C68u, 0x1D9C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9C70u;
label_1d9c70:
    // 0x1d9c70: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1d9c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9c74: 0xa0620010  sb          $v0, 0x10($v1)
    ctx->pc = 0x1d9c74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d9c78: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1d9c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d9c7c: 0xc077e4c  jal         func_1DF930
    ctx->pc = 0x1D9C7Cu;
    SET_GPR_U32(ctx, 31, 0x1D9C84u);
    ctx->pc = 0x1DF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF930u, 0x1D9C7Cu, 0x1D9C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9C84u;
label_1d9c84:
    // 0x1d9c84: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1d9c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9c88: 0xa0620011  sb          $v0, 0x11($v1)
    ctx->pc = 0x1d9c88u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d9c8c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9c90: 0xa0400012  sb          $zero, 0x12($v0)
    ctx->pc = 0x1d9c90u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9c94: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1d9c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d9c98: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9c9c: 0xa0430013  sb          $v1, 0x13($v0)
    ctx->pc = 0x1d9c9cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 19), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d9ca0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d9ca0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9ca4: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1D9CA4u;
    SET_GPR_U32(ctx, 31, 0x1D9CACu);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1D9CA4u, 0x1D9CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9CACu;
label_1d9cac:
    // 0x1d9cac: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1d9cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9cb0: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x1d9cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x1d9cb4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1d9cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d9cb8: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1D9CB8u;
    SET_GPR_U32(ctx, 31, 0x1D9CC0u);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1D9CB8u, 0x1D9CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9CC0u;
label_1d9cc0:
    // 0x1d9cc0: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1d9cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9cc4: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x1d9cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
    // 0x1d9cc8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9ccc: 0x2443002c  addiu       $v1, $v0, 0x2C
    ctx->pc = 0x1d9cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
    // 0x1d9cd0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9cd4: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x1d9cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
    // 0x1d9cd8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9cdc: 0x24430038  addiu       $v1, $v0, 0x38
    ctx->pc = 0x1d9cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x1d9ce0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9ce4: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x1d9ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x1d9ce8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9cec: 0x24430044  addiu       $v1, $v0, 0x44
    ctx->pc = 0x1d9cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 68));
    // 0x1d9cf0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9cf4: 0xac430024  sw          $v1, 0x24($v0)
    ctx->pc = 0x1d9cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 3));
    // 0x1d9cf8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9cfc: 0xa0400028  sb          $zero, 0x28($v0)
    ctx->pc = 0x1d9cfcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9d00: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1d9d00u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9d04: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1D9D04u;
    {
        const bool branch_taken_0x1d9d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9d04) {
            ctx->pc = 0x1D9D30u;
            goto label_1d9d30;
        }
    }
    ctx->pc = 0x1D9D0Cu;
label_1d9d0c:
    // 0x1d9d0c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1d9d0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1d9d10: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1d9d10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d9d14: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d9d14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d9d18: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9d1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d9d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d9d20: 0xa044002c  sb          $a0, 0x2C($v0)
    ctx->pc = 0x1d9d20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 44), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d9d24: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1d9d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d9d28: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1d9d28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d9d2c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1d9d2cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1d9d30:
    // 0x1d9d30: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1d9d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d9d34: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d9d34u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d9d38: 0x28420024  slti        $v0, $v0, 0x24
    ctx->pc = 0x1d9d38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)36) ? 1 : 0);
    // 0x1d9d3c: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1D9D3Cu;
    {
        const bool branch_taken_0x1d9d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9d3c) {
            ctx->pc = 0x1D9D0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9d0c;
        }
    }
    ctx->pc = 0x1D9D44u;
    // 0x1d9d44: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1d9d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d9d48: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1D9D48u;
    SET_GPR_U32(ctx, 31, 0x1D9D50u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1D9D48u, 0x1D9D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9D50u;
label_1d9d50:
    // 0x1d9d50: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d9d50u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d9d54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d9d54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9d58: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d9d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d9d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9D64u;
    // 0x1d9d64: 0x0  nop
    ctx->pc = 0x1d9d64u;
    // NOP
    // 0x1d9d68: 0x0  nop
    ctx->pc = 0x1d9d68u;
    // NOP
    // 0x1d9d6c: 0x0  nop
    ctx->pc = 0x1d9d6cu;
    // NOP
    ctx->pc = 0x1d9d70u;
}
