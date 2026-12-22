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

// Function: sub_001D0AF0
// Address: 0x1d0af0 - 0x1d0d00
void sub_001D0AF0_0x1d0af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0AF0_0x1d0af0");
#endif

    switch (ctx->pc) {
        case 0x1d0af0u: goto label_1d0af0;
        case 0x1d0af4u: goto label_1d0af4;
        case 0x1d0af8u: goto label_1d0af8;
        case 0x1d0afcu: goto label_1d0afc;
        case 0x1d0b00u: goto label_1d0b00;
        case 0x1d0b04u: goto label_1d0b04;
        case 0x1d0b08u: goto label_1d0b08;
        case 0x1d0b0cu: goto label_1d0b0c;
        case 0x1d0b10u: goto label_1d0b10;
        case 0x1d0b14u: goto label_1d0b14;
        case 0x1d0b18u: goto label_1d0b18;
        case 0x1d0b1cu: goto label_1d0b1c;
        case 0x1d0b20u: goto label_1d0b20;
        case 0x1d0b24u: goto label_1d0b24;
        case 0x1d0b28u: goto label_1d0b28;
        case 0x1d0b2cu: goto label_1d0b2c;
        case 0x1d0b30u: goto label_1d0b30;
        case 0x1d0b34u: goto label_1d0b34;
        case 0x1d0b38u: goto label_1d0b38;
        case 0x1d0b3cu: goto label_1d0b3c;
        case 0x1d0b40u: goto label_1d0b40;
        case 0x1d0b44u: goto label_1d0b44;
        case 0x1d0b48u: goto label_1d0b48;
        case 0x1d0b4cu: goto label_1d0b4c;
        case 0x1d0b50u: goto label_1d0b50;
        case 0x1d0b54u: goto label_1d0b54;
        case 0x1d0b58u: goto label_1d0b58;
        case 0x1d0b5cu: goto label_1d0b5c;
        case 0x1d0b60u: goto label_1d0b60;
        case 0x1d0b64u: goto label_1d0b64;
        case 0x1d0b68u: goto label_1d0b68;
        case 0x1d0b6cu: goto label_1d0b6c;
        case 0x1d0b70u: goto label_1d0b70;
        case 0x1d0b74u: goto label_1d0b74;
        case 0x1d0b78u: goto label_1d0b78;
        case 0x1d0b7cu: goto label_1d0b7c;
        case 0x1d0b80u: goto label_1d0b80;
        case 0x1d0b84u: goto label_1d0b84;
        case 0x1d0b88u: goto label_1d0b88;
        case 0x1d0b8cu: goto label_1d0b8c;
        case 0x1d0b90u: goto label_1d0b90;
        case 0x1d0b94u: goto label_1d0b94;
        case 0x1d0b98u: goto label_1d0b98;
        case 0x1d0b9cu: goto label_1d0b9c;
        case 0x1d0ba0u: goto label_1d0ba0;
        case 0x1d0ba4u: goto label_1d0ba4;
        case 0x1d0ba8u: goto label_1d0ba8;
        case 0x1d0bacu: goto label_1d0bac;
        case 0x1d0bb0u: goto label_1d0bb0;
        case 0x1d0bb4u: goto label_1d0bb4;
        case 0x1d0bb8u: goto label_1d0bb8;
        case 0x1d0bbcu: goto label_1d0bbc;
        case 0x1d0bc0u: goto label_1d0bc0;
        case 0x1d0bc4u: goto label_1d0bc4;
        case 0x1d0bc8u: goto label_1d0bc8;
        case 0x1d0bccu: goto label_1d0bcc;
        case 0x1d0bd0u: goto label_1d0bd0;
        case 0x1d0bd4u: goto label_1d0bd4;
        case 0x1d0bd8u: goto label_1d0bd8;
        case 0x1d0bdcu: goto label_1d0bdc;
        case 0x1d0be0u: goto label_1d0be0;
        case 0x1d0be4u: goto label_1d0be4;
        case 0x1d0be8u: goto label_1d0be8;
        case 0x1d0becu: goto label_1d0bec;
        case 0x1d0bf0u: goto label_1d0bf0;
        case 0x1d0bf4u: goto label_1d0bf4;
        case 0x1d0bf8u: goto label_1d0bf8;
        case 0x1d0bfcu: goto label_1d0bfc;
        case 0x1d0c00u: goto label_1d0c00;
        case 0x1d0c04u: goto label_1d0c04;
        case 0x1d0c08u: goto label_1d0c08;
        case 0x1d0c0cu: goto label_1d0c0c;
        case 0x1d0c10u: goto label_1d0c10;
        case 0x1d0c14u: goto label_1d0c14;
        case 0x1d0c18u: goto label_1d0c18;
        case 0x1d0c1cu: goto label_1d0c1c;
        case 0x1d0c20u: goto label_1d0c20;
        case 0x1d0c24u: goto label_1d0c24;
        case 0x1d0c28u: goto label_1d0c28;
        case 0x1d0c2cu: goto label_1d0c2c;
        case 0x1d0c30u: goto label_1d0c30;
        case 0x1d0c34u: goto label_1d0c34;
        case 0x1d0c38u: goto label_1d0c38;
        case 0x1d0c3cu: goto label_1d0c3c;
        case 0x1d0c40u: goto label_1d0c40;
        case 0x1d0c44u: goto label_1d0c44;
        case 0x1d0c48u: goto label_1d0c48;
        case 0x1d0c4cu: goto label_1d0c4c;
        case 0x1d0c50u: goto label_1d0c50;
        case 0x1d0c54u: goto label_1d0c54;
        case 0x1d0c58u: goto label_1d0c58;
        case 0x1d0c5cu: goto label_1d0c5c;
        case 0x1d0c60u: goto label_1d0c60;
        case 0x1d0c64u: goto label_1d0c64;
        case 0x1d0c68u: goto label_1d0c68;
        case 0x1d0c6cu: goto label_1d0c6c;
        case 0x1d0c70u: goto label_1d0c70;
        case 0x1d0c74u: goto label_1d0c74;
        case 0x1d0c78u: goto label_1d0c78;
        case 0x1d0c7cu: goto label_1d0c7c;
        case 0x1d0c80u: goto label_1d0c80;
        case 0x1d0c84u: goto label_1d0c84;
        case 0x1d0c88u: goto label_1d0c88;
        case 0x1d0c8cu: goto label_1d0c8c;
        case 0x1d0c90u: goto label_1d0c90;
        case 0x1d0c94u: goto label_1d0c94;
        case 0x1d0c98u: goto label_1d0c98;
        case 0x1d0c9cu: goto label_1d0c9c;
        case 0x1d0ca0u: goto label_1d0ca0;
        case 0x1d0ca4u: goto label_1d0ca4;
        case 0x1d0ca8u: goto label_1d0ca8;
        case 0x1d0cacu: goto label_1d0cac;
        case 0x1d0cb0u: goto label_1d0cb0;
        case 0x1d0cb4u: goto label_1d0cb4;
        case 0x1d0cb8u: goto label_1d0cb8;
        case 0x1d0cbcu: goto label_1d0cbc;
        case 0x1d0cc0u: goto label_1d0cc0;
        case 0x1d0cc4u: goto label_1d0cc4;
        case 0x1d0cc8u: goto label_1d0cc8;
        case 0x1d0cccu: goto label_1d0ccc;
        case 0x1d0cd0u: goto label_1d0cd0;
        case 0x1d0cd4u: goto label_1d0cd4;
        case 0x1d0cd8u: goto label_1d0cd8;
        case 0x1d0cdcu: goto label_1d0cdc;
        case 0x1d0ce0u: goto label_1d0ce0;
        case 0x1d0ce4u: goto label_1d0ce4;
        case 0x1d0ce8u: goto label_1d0ce8;
        case 0x1d0cecu: goto label_1d0cec;
        case 0x1d0cf0u: goto label_1d0cf0;
        case 0x1d0cf4u: goto label_1d0cf4;
        case 0x1d0cf8u: goto label_1d0cf8;
        case 0x1d0cfcu: goto label_1d0cfc;
        default: break;
    }

    ctx->pc = 0x1d0af0u;

label_1d0af0:
    // 0x1d0af0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d0af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1d0af4:
    // 0x1d0af4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d0af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_1d0af8:
    // 0x1d0af8: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1d0af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1d0afc:
    // 0x1d0afc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d0b00:
    // 0x1d0b00: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1d0b00u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_1d0b04:
    // 0x1d0b04: 0xc0746c4  jal         func_1D1B10
label_1d0b08:
    if (ctx->pc == 0x1D0B08u) {
        ctx->pc = 0x1D0B0Cu;
        goto label_1d0b0c;
    }
    ctx->pc = 0x1D0B04u;
    SET_GPR_U32(ctx, 31, 0x1D0B0Cu);
    ctx->pc = 0x1D1B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1B10u, 0x1D0B04u, 0x1D0B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0B0Cu;
label_1d0b0c:
    // 0x1d0b0c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d0b10:
    // 0x1d0b10: 0x8063017c  lb          $v1, 0x17C($v1)
    ctx->pc = 0x1d0b10u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 380)));
label_1d0b14:
    // 0x1d0b14: 0x32e3c  dsll32      $a1, $v1, 24
    ctx->pc = 0x1d0b14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 24));
label_1d0b18:
    // 0x1d0b18: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1d0b18u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
label_1d0b1c:
    // 0x1d0b1c: 0x2ca10009  sltiu       $at, $a1, 0x9
    ctx->pc = 0x1d0b1cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_1d0b20:
    // 0x1d0b20: 0x10200070  beqz        $at, . + 4 + (0x70 << 2)
label_1d0b24:
    if (ctx->pc == 0x1D0B24u) {
        ctx->pc = 0x1D0B28u;
        goto label_1d0b28;
    }
    ctx->pc = 0x1D0B20u;
    {
        const bool branch_taken_0x1d0b20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0b20) {
            ctx->pc = 0x1D0CE4u;
            goto label_1d0ce4;
        }
    }
    ctx->pc = 0x1D0B28u;
label_1d0b28:
    // 0x1d0b28: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1d0b28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1d0b2c:
    // 0x1d0b2c: 0x24646410  addiu       $a0, $v1, 0x6410
    ctx->pc = 0x1d0b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 25616));
label_1d0b30:
    // 0x1d0b30: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1d0b30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1d0b34:
    // 0x1d0b34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d0b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1d0b38:
    // 0x1d0b38: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1d0b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1d0b3c:
    // 0x1d0b3c: 0x600008  jr          $v1
label_1d0b40:
    if (ctx->pc == 0x1D0B40u) {
        ctx->pc = 0x1D0B44u;
        goto label_1d0b44;
    }
    ctx->pc = 0x1D0B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0B3Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1D0B44u;
label_1d0b44:
    // 0x1d0b44: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0b44u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0b48:
    // 0x1d0b48: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1d0b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1d0b4c:
    // 0x1d0b4c: 0x24060220  addiu       $a2, $zero, 0x220
    ctx->pc = 0x1d0b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
label_1d0b50:
    // 0x1d0b50: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1d0b50u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0b54:
    // 0x1d0b54: 0xc054bd0  jal         func_152F40
label_1d0b58:
    if (ctx->pc == 0x1D0B58u) {
        ctx->pc = 0x1D0B5Cu;
        goto label_1d0b5c;
    }
    ctx->pc = 0x1D0B54u;
    SET_GPR_U32(ctx, 31, 0x1D0B5Cu);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1D0B54u, 0x1D0B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0B5Cu;
label_1d0b5c:
    // 0x1d0b5c: 0x10000061  b           . + 4 + (0x61 << 2)
label_1d0b60:
    if (ctx->pc == 0x1D0B60u) {
        ctx->pc = 0x1D0B64u;
        goto label_1d0b64;
    }
    ctx->pc = 0x1D0B5Cu;
    {
        const bool branch_taken_0x1d0b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0b5c) {
            ctx->pc = 0x1D0CE4u;
            goto label_1d0ce4;
        }
    }
    ctx->pc = 0x1D0B64u;
label_1d0b64:
    // 0x1d0b64: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0b64u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0b68:
    // 0x1d0b68: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1d0b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1d0b6c:
    // 0x1d0b6c: 0x24060220  addiu       $a2, $zero, 0x220
    ctx->pc = 0x1d0b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
label_1d0b70:
    // 0x1d0b70: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1d0b70u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0b74:
    // 0x1d0b74: 0xc054bd0  jal         func_152F40
label_1d0b78:
    if (ctx->pc == 0x1D0B78u) {
        ctx->pc = 0x1D0B7Cu;
        goto label_1d0b7c;
    }
    ctx->pc = 0x1D0B74u;
    SET_GPR_U32(ctx, 31, 0x1D0B7Cu);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1D0B74u, 0x1D0B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0B7Cu;
label_1d0b7c:
    // 0x1d0b7c: 0x10000059  b           . + 4 + (0x59 << 2)
label_1d0b80:
    if (ctx->pc == 0x1D0B80u) {
        ctx->pc = 0x1D0B84u;
        goto label_1d0b84;
    }
    ctx->pc = 0x1D0B7Cu;
    {
        const bool branch_taken_0x1d0b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0b7c) {
            ctx->pc = 0x1D0CE4u;
            goto label_1d0ce4;
        }
    }
    ctx->pc = 0x1D0B84u;
label_1d0b84:
    // 0x1d0b84: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0b84u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0b88:
    // 0x1d0b88: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1d0b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1d0b8c:
    // 0x1d0b8c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1d0b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1d0b90:
    // 0x1d0b90: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1d0b90u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0b94:
    // 0x1d0b94: 0xc054bd0  jal         func_152F40
label_1d0b98:
    if (ctx->pc == 0x1D0B98u) {
        ctx->pc = 0x1D0B9Cu;
        goto label_1d0b9c;
    }
    ctx->pc = 0x1D0B94u;
    SET_GPR_U32(ctx, 31, 0x1D0B9Cu);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1D0B94u, 0x1D0B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0B9Cu;
label_1d0b9c:
    // 0x1d0b9c: 0x10000051  b           . + 4 + (0x51 << 2)
label_1d0ba0:
    if (ctx->pc == 0x1D0BA0u) {
        ctx->pc = 0x1D0BA4u;
        goto label_1d0ba4;
    }
    ctx->pc = 0x1D0B9Cu;
    {
        const bool branch_taken_0x1d0b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0b9c) {
            ctx->pc = 0x1D0CE4u;
            goto label_1d0ce4;
        }
    }
    ctx->pc = 0x1D0BA4u;
label_1d0ba4:
    // 0x1d0ba4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0ba4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0ba8:
    // 0x1d0ba8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1d0ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1d0bac:
    // 0x1d0bac: 0xc04f9c4  jal         func_13E710
label_1d0bb0:
    if (ctx->pc == 0x1D0BB0u) {
        ctx->pc = 0x1D0BB4u;
        goto label_1d0bb4;
    }
    ctx->pc = 0x1D0BACu;
    SET_GPR_U32(ctx, 31, 0x1D0BB4u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x1D0BACu, 0x1D0BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0BB4u;
label_1d0bb4:
    // 0x1d0bb4: 0x97828964  lhu         $v0, -0x769C($gp)
    ctx->pc = 0x1d0bb4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936932)));
label_1d0bb8:
    // 0x1d0bb8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d0bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1d0bbc:
    // 0x1d0bbc: 0x284103e7  slti        $at, $v0, 0x3E7
    ctx->pc = 0x1d0bbcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)999) ? 1 : 0);
label_1d0bc0:
    // 0x1d0bc0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_1d0bc4:
    if (ctx->pc == 0x1D0BC4u) {
        ctx->pc = 0x1D0BC8u;
        goto label_1d0bc8;
    }
    ctx->pc = 0x1D0BC0u;
    {
        const bool branch_taken_0x1d0bc0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0bc0) {
            ctx->pc = 0x1D0BD4u;
            goto label_1d0bd4;
        }
    }
    ctx->pc = 0x1D0BC8u;
label_1d0bc8:
    // 0x1d0bc8: 0x97828964  lhu         $v0, -0x769C($gp)
    ctx->pc = 0x1d0bc8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936932)));
label_1d0bcc:
    // 0x1d0bcc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d0bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1d0bd0:
    // 0x1d0bd0: 0xa7828964  sh          $v0, -0x769C($gp)
    ctx->pc = 0x1d0bd0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936932), (uint16_t)GPR_U32(ctx, 2));
label_1d0bd4:
    // 0x1d0bd4: 0xc076518  jal         func_1D9460
label_1d0bd8:
    if (ctx->pc == 0x1D0BD8u) {
        ctx->pc = 0x1D0BDCu;
        goto label_1d0bdc;
    }
    ctx->pc = 0x1D0BD4u;
    SET_GPR_U32(ctx, 31, 0x1D0BDCu);
    ctx->pc = 0x1D9460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9460u, 0x1D0BD4u, 0x1D0BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0BDCu;
label_1d0bdc:
    // 0x1d0bdc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0bdcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0be0:
    // 0x1d0be0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1d0be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1d0be4:
    // 0x1d0be4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1d0be4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1d0be8:
    // 0x1d0be8: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1d0be8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0bec:
    // 0x1d0bec: 0xc054bd0  jal         func_152F40
label_1d0bf0:
    if (ctx->pc == 0x1D0BF0u) {
        ctx->pc = 0x1D0BF4u;
        goto label_1d0bf4;
    }
    ctx->pc = 0x1D0BECu;
    SET_GPR_U32(ctx, 31, 0x1D0BF4u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1D0BECu, 0x1D0BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0BF4u;
label_1d0bf4:
    // 0x1d0bf4: 0x97838960  lhu         $v1, -0x76A0($gp)
    ctx->pc = 0x1d0bf4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936928)));
label_1d0bf8:
    // 0x1d0bf8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1d0bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1d0bfc:
    // 0x1d0bfc: 0x286103e7  slti        $at, $v1, 0x3E7
    ctx->pc = 0x1d0bfcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)999) ? 1 : 0);
label_1d0c00:
    // 0x1d0c00: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_1d0c04:
    if (ctx->pc == 0x1D0C04u) {
        ctx->pc = 0x1D0C08u;
        goto label_1d0c08;
    }
    ctx->pc = 0x1D0C00u;
    {
        const bool branch_taken_0x1d0c00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0c00) {
            ctx->pc = 0x1D0C14u;
            goto label_1d0c14;
        }
    }
    ctx->pc = 0x1D0C08u;
label_1d0c08:
    // 0x1d0c08: 0x97838960  lhu         $v1, -0x76A0($gp)
    ctx->pc = 0x1d0c08u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936928)));
label_1d0c0c:
    // 0x1d0c0c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d0c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1d0c10:
    // 0x1d0c10: 0xa7838960  sh          $v1, -0x76A0($gp)
    ctx->pc = 0x1d0c10u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936928), (uint16_t)GPR_U32(ctx, 3));
label_1d0c14:
    // 0x1d0c14: 0x97838968  lhu         $v1, -0x7698($gp)
    ctx->pc = 0x1d0c14u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936936)));
label_1d0c18:
    // 0x1d0c18: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1d0c18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1d0c1c:
    // 0x1d0c1c: 0x286103e7  slti        $at, $v1, 0x3E7
    ctx->pc = 0x1d0c1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)999) ? 1 : 0);
label_1d0c20:
    // 0x1d0c20: 0x10200030  beqz        $at, . + 4 + (0x30 << 2)
label_1d0c24:
    if (ctx->pc == 0x1D0C24u) {
        ctx->pc = 0x1D0C28u;
        goto label_1d0c28;
    }
    ctx->pc = 0x1D0C20u;
    {
        const bool branch_taken_0x1d0c20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0c20) {
            ctx->pc = 0x1D0CE4u;
            goto label_1d0ce4;
        }
    }
    ctx->pc = 0x1D0C28u;
label_1d0c28:
    // 0x1d0c28: 0x97838968  lhu         $v1, -0x7698($gp)
    ctx->pc = 0x1d0c28u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936936)));
label_1d0c2c:
    // 0x1d0c2c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d0c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1d0c30:
    // 0x1d0c30: 0xa7838968  sh          $v1, -0x7698($gp)
    ctx->pc = 0x1d0c30u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936936), (uint16_t)GPR_U32(ctx, 3));
label_1d0c34:
    // 0x1d0c34: 0x1000002b  b           . + 4 + (0x2B << 2)
label_1d0c38:
    if (ctx->pc == 0x1D0C38u) {
        ctx->pc = 0x1D0C3Cu;
        goto label_1d0c3c;
    }
    ctx->pc = 0x1D0C34u;
    {
        const bool branch_taken_0x1d0c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0c34) {
            ctx->pc = 0x1D0CE4u;
            goto label_1d0ce4;
        }
    }
    ctx->pc = 0x1D0C3Cu;
label_1d0c3c:
    // 0x1d0c3c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0c3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0c40:
    // 0x1d0c40: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1d0c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1d0c44:
    // 0x1d0c44: 0xc04f9c4  jal         func_13E710
label_1d0c48:
    if (ctx->pc == 0x1D0C48u) {
        ctx->pc = 0x1D0C4Cu;
        goto label_1d0c4c;
    }
    ctx->pc = 0x1D0C44u;
    SET_GPR_U32(ctx, 31, 0x1D0C4Cu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x1D0C44u, 0x1D0C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0C4Cu;
label_1d0c4c:
    // 0x1d0c4c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0c4cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0c50:
    // 0x1d0c50: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1d0c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1d0c54:
    // 0x1d0c54: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1d0c54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1d0c58:
    // 0x1d0c58: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1d0c58u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0c5c:
    // 0x1d0c5c: 0xc054bd0  jal         func_152F40
label_1d0c60:
    if (ctx->pc == 0x1D0C60u) {
        ctx->pc = 0x1D0C64u;
        goto label_1d0c64;
    }
    ctx->pc = 0x1D0C5Cu;
    SET_GPR_U32(ctx, 31, 0x1D0C64u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1D0C5Cu, 0x1D0C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0C64u;
label_1d0c64:
    // 0x1d0c64: 0x1000001f  b           . + 4 + (0x1F << 2)
label_1d0c68:
    if (ctx->pc == 0x1D0C68u) {
        ctx->pc = 0x1D0C6Cu;
        goto label_1d0c6c;
    }
    ctx->pc = 0x1D0C64u;
    {
        const bool branch_taken_0x1d0c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0c64) {
            ctx->pc = 0x1D0CE4u;
            goto label_1d0ce4;
        }
    }
    ctx->pc = 0x1D0C6Cu;
label_1d0c6c:
    // 0x1d0c6c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0c6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0c70:
    // 0x1d0c70: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1d0c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1d0c74:
    // 0x1d0c74: 0xc04f9c4  jal         func_13E710
label_1d0c78:
    if (ctx->pc == 0x1D0C78u) {
        ctx->pc = 0x1D0C7Cu;
        goto label_1d0c7c;
    }
    ctx->pc = 0x1D0C74u;
    SET_GPR_U32(ctx, 31, 0x1D0C7Cu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x1D0C74u, 0x1D0C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0C7Cu;
label_1d0c7c:
    // 0x1d0c7c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0c7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0c80:
    // 0x1d0c80: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1d0c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1d0c84:
    // 0x1d0c84: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1d0c84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1d0c88:
    // 0x1d0c88: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1d0c88u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0c8c:
    // 0x1d0c8c: 0xc054bd0  jal         func_152F40
label_1d0c90:
    if (ctx->pc == 0x1D0C90u) {
        ctx->pc = 0x1D0C94u;
        goto label_1d0c94;
    }
    ctx->pc = 0x1D0C8Cu;
    SET_GPR_U32(ctx, 31, 0x1D0C94u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1D0C8Cu, 0x1D0C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0C94u;
label_1d0c94:
    // 0x1d0c94: 0x10000013  b           . + 4 + (0x13 << 2)
label_1d0c98:
    if (ctx->pc == 0x1D0C98u) {
        ctx->pc = 0x1D0C9Cu;
        goto label_1d0c9c;
    }
    ctx->pc = 0x1D0C94u;
    {
        const bool branch_taken_0x1d0c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0c94) {
            ctx->pc = 0x1D0CE4u;
            goto label_1d0ce4;
        }
    }
    ctx->pc = 0x1D0C9Cu;
label_1d0c9c:
    // 0x1d0c9c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0c9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0ca0:
    // 0x1d0ca0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1d0ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1d0ca4:
    // 0x1d0ca4: 0xc04f9c4  jal         func_13E710
label_1d0ca8:
    if (ctx->pc == 0x1D0CA8u) {
        ctx->pc = 0x1D0CACu;
        goto label_1d0cac;
    }
    ctx->pc = 0x1D0CA4u;
    SET_GPR_U32(ctx, 31, 0x1D0CACu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x1D0CA4u, 0x1D0CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0CACu;
label_1d0cac:
    // 0x1d0cac: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d0cacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1d0cb0:
    // 0x1d0cb0: 0x94246758  lhu         $a0, 0x6758($at)
    ctx->pc = 0x1d0cb0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 26456)));
label_1d0cb4:
    // 0x1d0cb4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1d0cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1d0cb8:
    // 0x1d0cb8: 0xc049060  jal         func_124180
label_1d0cbc:
    if (ctx->pc == 0x1D0CBCu) {
        ctx->pc = 0x1D0CC0u;
        goto label_1d0cc0;
    }
    ctx->pc = 0x1D0CB8u;
    SET_GPR_U32(ctx, 31, 0x1D0CC0u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1D0CB8u, 0x1D0CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0CC0u;
label_1d0cc0:
    // 0x1d0cc0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1d0cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1d0cc4:
    // 0x1d0cc4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d0cc4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0cc8:
    // 0x1d0cc8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d0cc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1d0ccc:
    // 0x1d0ccc: 0x94266758  lhu         $a2, 0x6758($at)
    ctx->pc = 0x1d0cccu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 26456)));
label_1d0cd0:
    // 0x1d0cd0: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x1d0cd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1d0cd4:
    // 0x1d0cd4: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x1d0cd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1d0cd8:
    // 0x1d0cd8: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x1d0cd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_1d0cdc:
    // 0x1d0cdc: 0xc07fd3c  jal         func_1FF4F0
label_1d0ce0:
    if (ctx->pc == 0x1D0CE0u) {
        ctx->pc = 0x1D0CE4u;
        goto label_1d0ce4;
    }
    ctx->pc = 0x1D0CDCu;
    SET_GPR_U32(ctx, 31, 0x1D0CE4u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1D0CDCu, 0x1D0CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0CE4u;
label_1d0ce4:
    // 0x1d0ce4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d0ce4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1d0ce8:
    // 0x1d0ce8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d0ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1d0cec:
    // 0x1d0cec: 0x3e00008  jr          $ra
label_1d0cf0:
    if (ctx->pc == 0x1D0CF0u) {
        ctx->pc = 0x1D0CF4u;
        goto label_1d0cf4;
    }
    ctx->pc = 0x1D0CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0CF4u;
label_1d0cf4:
    // 0x1d0cf4: 0x0  nop
    ctx->pc = 0x1d0cf4u;
    // NOP
label_1d0cf8:
    // 0x1d0cf8: 0x0  nop
    ctx->pc = 0x1d0cf8u;
    // NOP
label_1d0cfc:
    // 0x1d0cfc: 0x0  nop
    ctx->pc = 0x1d0cfcu;
    // NOP
    ctx->pc = 0x1d0d00u;
}
