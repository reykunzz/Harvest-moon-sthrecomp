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

// Function: sub_001E0A90
// Address: 0x1e0a90 - 0x1e0bb0
void sub_001E0A90_0x1e0a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0A90_0x1e0a90");
#endif

    switch (ctx->pc) {
        case 0x1e0a90u: goto label_1e0a90;
        case 0x1e0a94u: goto label_1e0a94;
        case 0x1e0a98u: goto label_1e0a98;
        case 0x1e0a9cu: goto label_1e0a9c;
        case 0x1e0aa0u: goto label_1e0aa0;
        case 0x1e0aa4u: goto label_1e0aa4;
        case 0x1e0aa8u: goto label_1e0aa8;
        case 0x1e0aacu: goto label_1e0aac;
        case 0x1e0ab0u: goto label_1e0ab0;
        case 0x1e0ab4u: goto label_1e0ab4;
        case 0x1e0ab8u: goto label_1e0ab8;
        case 0x1e0abcu: goto label_1e0abc;
        case 0x1e0ac0u: goto label_1e0ac0;
        case 0x1e0ac4u: goto label_1e0ac4;
        case 0x1e0ac8u: goto label_1e0ac8;
        case 0x1e0accu: goto label_1e0acc;
        case 0x1e0ad0u: goto label_1e0ad0;
        case 0x1e0ad4u: goto label_1e0ad4;
        case 0x1e0ad8u: goto label_1e0ad8;
        case 0x1e0adcu: goto label_1e0adc;
        case 0x1e0ae0u: goto label_1e0ae0;
        case 0x1e0ae4u: goto label_1e0ae4;
        case 0x1e0ae8u: goto label_1e0ae8;
        case 0x1e0aecu: goto label_1e0aec;
        case 0x1e0af0u: goto label_1e0af0;
        case 0x1e0af4u: goto label_1e0af4;
        case 0x1e0af8u: goto label_1e0af8;
        case 0x1e0afcu: goto label_1e0afc;
        case 0x1e0b00u: goto label_1e0b00;
        case 0x1e0b04u: goto label_1e0b04;
        case 0x1e0b08u: goto label_1e0b08;
        case 0x1e0b0cu: goto label_1e0b0c;
        case 0x1e0b10u: goto label_1e0b10;
        case 0x1e0b14u: goto label_1e0b14;
        case 0x1e0b18u: goto label_1e0b18;
        case 0x1e0b1cu: goto label_1e0b1c;
        case 0x1e0b20u: goto label_1e0b20;
        case 0x1e0b24u: goto label_1e0b24;
        case 0x1e0b28u: goto label_1e0b28;
        case 0x1e0b2cu: goto label_1e0b2c;
        case 0x1e0b30u: goto label_1e0b30;
        case 0x1e0b34u: goto label_1e0b34;
        case 0x1e0b38u: goto label_1e0b38;
        case 0x1e0b3cu: goto label_1e0b3c;
        case 0x1e0b40u: goto label_1e0b40;
        case 0x1e0b44u: goto label_1e0b44;
        case 0x1e0b48u: goto label_1e0b48;
        case 0x1e0b4cu: goto label_1e0b4c;
        case 0x1e0b50u: goto label_1e0b50;
        case 0x1e0b54u: goto label_1e0b54;
        case 0x1e0b58u: goto label_1e0b58;
        case 0x1e0b5cu: goto label_1e0b5c;
        case 0x1e0b60u: goto label_1e0b60;
        case 0x1e0b64u: goto label_1e0b64;
        case 0x1e0b68u: goto label_1e0b68;
        case 0x1e0b6cu: goto label_1e0b6c;
        case 0x1e0b70u: goto label_1e0b70;
        case 0x1e0b74u: goto label_1e0b74;
        case 0x1e0b78u: goto label_1e0b78;
        case 0x1e0b7cu: goto label_1e0b7c;
        case 0x1e0b80u: goto label_1e0b80;
        case 0x1e0b84u: goto label_1e0b84;
        case 0x1e0b88u: goto label_1e0b88;
        case 0x1e0b8cu: goto label_1e0b8c;
        case 0x1e0b90u: goto label_1e0b90;
        case 0x1e0b94u: goto label_1e0b94;
        case 0x1e0b98u: goto label_1e0b98;
        case 0x1e0b9cu: goto label_1e0b9c;
        case 0x1e0ba0u: goto label_1e0ba0;
        case 0x1e0ba4u: goto label_1e0ba4;
        case 0x1e0ba8u: goto label_1e0ba8;
        case 0x1e0bacu: goto label_1e0bac;
        default: break;
    }

    ctx->pc = 0x1e0a90u;

label_1e0a90:
    // 0x1e0a90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e0a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1e0a94:
    // 0x1e0a94: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e0a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_1e0a98:
    // 0x1e0a98: 0xc077bb8  jal         func_1DEEE0
label_1e0a9c:
    if (ctx->pc == 0x1E0A9Cu) {
        ctx->pc = 0x1E0AA0u;
        goto label_1e0aa0;
    }
    ctx->pc = 0x1E0A98u;
    SET_GPR_U32(ctx, 31, 0x1E0AA0u);
    ctx->pc = 0x1DEEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEEE0u, 0x1E0A98u, 0x1E0AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0AA0u;
label_1e0aa0:
    // 0x1e0aa0: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e0aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
label_1e0aa4:
    // 0x1e0aa4: 0xa0620005  sb          $v0, 0x5($v1)
    ctx->pc = 0x1e0aa4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 2));
label_1e0aa8:
    // 0x1e0aa8: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
label_1e0aac:
    // 0x1e0aac: 0x90420010  lbu         $v0, 0x10($v0)
    ctx->pc = 0x1e0aacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
label_1e0ab0:
    // 0x1e0ab0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e0ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1e0ab4:
    // 0x1e0ab4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e0ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1e0ab8:
    // 0x1e0ab8: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1e0ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
label_1e0abc:
    // 0x1e0abc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e0abcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1e0ac0:
    // 0x1e0ac0: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
label_1e0ac4:
    // 0x1e0ac4: 0xa0430010  sb          $v1, 0x10($v0)
    ctx->pc = 0x1e0ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 3));
label_1e0ac8:
    // 0x1e0ac8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e0ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1e0acc:
    // 0x1e0acc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1e0accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1e0ad0:
    // 0x1e0ad0: 0xc078d80  jal         func_1E3600
label_1e0ad4:
    if (ctx->pc == 0x1E0AD4u) {
        ctx->pc = 0x1E0AD8u;
        goto label_1e0ad8;
    }
    ctx->pc = 0x1E0AD0u;
    SET_GPR_U32(ctx, 31, 0x1E0AD8u);
    ctx->pc = 0x1E3600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3600u, 0x1E0AD0u, 0x1E0AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0AD8u;
label_1e0ad8:
    // 0x1e0ad8: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e0ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
label_1e0adc:
    // 0x1e0adc: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1e0adcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_1e0ae0:
    // 0x1e0ae0: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x1e0ae0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
label_1e0ae4:
    // 0x1e0ae4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1e0ae4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_1e0ae8:
    // 0x1e0ae8: 0x2ca1000a  sltiu       $at, $a1, 0xA
    ctx->pc = 0x1e0ae8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1e0aec:
    // 0x1e0aec: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
label_1e0af0:
    if (ctx->pc == 0x1E0AF0u) {
        ctx->pc = 0x1E0AF4u;
        goto label_1e0af4;
    }
    ctx->pc = 0x1E0AECu;
    {
        const bool branch_taken_0x1e0aec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0aec) {
            ctx->pc = 0x1E0B98u;
            goto label_1e0b98;
        }
    }
    ctx->pc = 0x1E0AF4u;
label_1e0af4:
    // 0x1e0af4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1e0af4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1e0af8:
    // 0x1e0af8: 0x246464d0  addiu       $a0, $v1, 0x64D0
    ctx->pc = 0x1e0af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 25808));
label_1e0afc:
    // 0x1e0afc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1e0afcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1e0b00:
    // 0x1e0b00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e0b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1e0b04:
    // 0x1e0b04: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1e0b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1e0b08:
    // 0x1e0b08: 0x600008  jr          $v1
label_1e0b0c:
    if (ctx->pc == 0x1E0B0Cu) {
        ctx->pc = 0x1E0B10u;
        goto label_1e0b10;
    }
    ctx->pc = 0x1E0B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0B08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1E0B10u;
label_1e0b10:
    // 0x1e0b10: 0xc078170  jal         func_1E05C0
label_1e0b14:
    if (ctx->pc == 0x1E0B14u) {
        ctx->pc = 0x1E0B18u;
        goto label_1e0b18;
    }
    ctx->pc = 0x1E0B10u;
    SET_GPR_U32(ctx, 31, 0x1E0B18u);
    ctx->pc = 0x1E05C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E05C0u, 0x1E0B10u, 0x1E0B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0B18u;
label_1e0b18:
    // 0x1e0b18: 0x1000001f  b           . + 4 + (0x1F << 2)
label_1e0b1c:
    if (ctx->pc == 0x1E0B1Cu) {
        ctx->pc = 0x1E0B20u;
        goto label_1e0b20;
    }
    ctx->pc = 0x1E0B18u;
    {
        const bool branch_taken_0x1e0b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0b18) {
            ctx->pc = 0x1E0B98u;
            goto label_1e0b98;
        }
    }
    ctx->pc = 0x1E0B20u;
label_1e0b20:
    // 0x1e0b20: 0xc078230  jal         func_1E08C0
label_1e0b24:
    if (ctx->pc == 0x1E0B24u) {
        ctx->pc = 0x1E0B28u;
        goto label_1e0b28;
    }
    ctx->pc = 0x1E0B20u;
    SET_GPR_U32(ctx, 31, 0x1E0B28u);
    ctx->pc = 0x1E08C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E08C0u, 0x1E0B20u, 0x1E0B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0B28u;
label_1e0b28:
    // 0x1e0b28: 0x1000001b  b           . + 4 + (0x1B << 2)
label_1e0b2c:
    if (ctx->pc == 0x1E0B2Cu) {
        ctx->pc = 0x1E0B30u;
        goto label_1e0b30;
    }
    ctx->pc = 0x1E0B28u;
    {
        const bool branch_taken_0x1e0b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0b28) {
            ctx->pc = 0x1E0B98u;
            goto label_1e0b98;
        }
    }
    ctx->pc = 0x1E0B30u;
label_1e0b30:
    // 0x1e0b30: 0xc078384  jal         func_1E0E10
label_1e0b34:
    if (ctx->pc == 0x1E0B34u) {
        ctx->pc = 0x1E0B38u;
        goto label_1e0b38;
    }
    ctx->pc = 0x1E0B30u;
    SET_GPR_U32(ctx, 31, 0x1E0B38u);
    ctx->pc = 0x1E0E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0E10u, 0x1E0B30u, 0x1E0B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0B38u;
label_1e0b38:
    // 0x1e0b38: 0x10000017  b           . + 4 + (0x17 << 2)
label_1e0b3c:
    if (ctx->pc == 0x1E0B3Cu) {
        ctx->pc = 0x1E0B40u;
        goto label_1e0b40;
    }
    ctx->pc = 0x1E0B38u;
    {
        const bool branch_taken_0x1e0b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0b38) {
            ctx->pc = 0x1E0B98u;
            goto label_1e0b98;
        }
    }
    ctx->pc = 0x1E0B40u;
label_1e0b40:
    // 0x1e0b40: 0xc0782ec  jal         func_1E0BB0
label_1e0b44:
    if (ctx->pc == 0x1E0B44u) {
        ctx->pc = 0x1E0B48u;
        goto label_1e0b48;
    }
    ctx->pc = 0x1E0B40u;
    SET_GPR_U32(ctx, 31, 0x1E0B48u);
    ctx->pc = 0x1E0BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0BB0u, 0x1E0B40u, 0x1E0B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0B48u;
label_1e0b48:
    // 0x1e0b48: 0x10000013  b           . + 4 + (0x13 << 2)
label_1e0b4c:
    if (ctx->pc == 0x1E0B4Cu) {
        ctx->pc = 0x1E0B50u;
        goto label_1e0b50;
    }
    ctx->pc = 0x1E0B48u;
    {
        const bool branch_taken_0x1e0b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0b48) {
            ctx->pc = 0x1E0B98u;
            goto label_1e0b98;
        }
    }
    ctx->pc = 0x1E0B50u;
label_1e0b50:
    // 0x1e0b50: 0xc0783fc  jal         func_1E0FF0
label_1e0b54:
    if (ctx->pc == 0x1E0B54u) {
        ctx->pc = 0x1E0B58u;
        goto label_1e0b58;
    }
    ctx->pc = 0x1E0B50u;
    SET_GPR_U32(ctx, 31, 0x1E0B58u);
    ctx->pc = 0x1E0FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0FF0u, 0x1E0B50u, 0x1E0B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0B58u;
label_1e0b58:
    // 0x1e0b58: 0x1000000f  b           . + 4 + (0xF << 2)
label_1e0b5c:
    if (ctx->pc == 0x1E0B5Cu) {
        ctx->pc = 0x1E0B60u;
        goto label_1e0b60;
    }
    ctx->pc = 0x1E0B58u;
    {
        const bool branch_taken_0x1e0b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0b58) {
            ctx->pc = 0x1E0B98u;
            goto label_1e0b98;
        }
    }
    ctx->pc = 0x1E0B60u;
label_1e0b60:
    // 0x1e0b60: 0xc0784c0  jal         func_1E1300
label_1e0b64:
    if (ctx->pc == 0x1E0B64u) {
        ctx->pc = 0x1E0B68u;
        goto label_1e0b68;
    }
    ctx->pc = 0x1E0B60u;
    SET_GPR_U32(ctx, 31, 0x1E0B68u);
    ctx->pc = 0x1E1300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1300u, 0x1E0B60u, 0x1E0B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0B68u;
label_1e0b68:
    // 0x1e0b68: 0x1000000b  b           . + 4 + (0xB << 2)
label_1e0b6c:
    if (ctx->pc == 0x1E0B6Cu) {
        ctx->pc = 0x1E0B70u;
        goto label_1e0b70;
    }
    ctx->pc = 0x1E0B68u;
    {
        const bool branch_taken_0x1e0b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0b68) {
            ctx->pc = 0x1E0B98u;
            goto label_1e0b98;
        }
    }
    ctx->pc = 0x1E0B70u;
label_1e0b70:
    // 0x1e0b70: 0xc078478  jal         func_1E11E0
label_1e0b74:
    if (ctx->pc == 0x1E0B74u) {
        ctx->pc = 0x1E0B78u;
        goto label_1e0b78;
    }
    ctx->pc = 0x1E0B70u;
    SET_GPR_U32(ctx, 31, 0x1E0B78u);
    ctx->pc = 0x1E11E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E11E0u, 0x1E0B70u, 0x1E0B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0B78u;
label_1e0b78:
    // 0x1e0b78: 0x10000007  b           . + 4 + (0x7 << 2)
label_1e0b7c:
    if (ctx->pc == 0x1E0B7Cu) {
        ctx->pc = 0x1E0B80u;
        goto label_1e0b80;
    }
    ctx->pc = 0x1E0B78u;
    {
        const bool branch_taken_0x1e0b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0b78) {
            ctx->pc = 0x1E0B98u;
            goto label_1e0b98;
        }
    }
    ctx->pc = 0x1E0B80u;
label_1e0b80:
    // 0x1e0b80: 0xc07874c  jal         func_1E1D30
label_1e0b84:
    if (ctx->pc == 0x1E0B84u) {
        ctx->pc = 0x1E0B88u;
        goto label_1e0b88;
    }
    ctx->pc = 0x1E0B80u;
    SET_GPR_U32(ctx, 31, 0x1E0B88u);
    ctx->pc = 0x1E1D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1D30u, 0x1E0B80u, 0x1E0B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0B88u;
label_1e0b88:
    // 0x1e0b88: 0x10000003  b           . + 4 + (0x3 << 2)
label_1e0b8c:
    if (ctx->pc == 0x1E0B8Cu) {
        ctx->pc = 0x1E0B90u;
        goto label_1e0b90;
    }
    ctx->pc = 0x1E0B88u;
    {
        const bool branch_taken_0x1e0b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0b88) {
            ctx->pc = 0x1E0B98u;
            goto label_1e0b98;
        }
    }
    ctx->pc = 0x1E0B90u;
label_1e0b90:
    // 0x1e0b90: 0xc07875c  jal         func_1E1D70
label_1e0b94:
    if (ctx->pc == 0x1E0B94u) {
        ctx->pc = 0x1E0B98u;
        goto label_1e0b98;
    }
    ctx->pc = 0x1E0B90u;
    SET_GPR_U32(ctx, 31, 0x1E0B98u);
    ctx->pc = 0x1E1D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1D70u, 0x1E0B90u, 0x1E0B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0B98u;
label_1e0b98:
    // 0x1e0b98: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e0b98u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e0b9c:
    // 0x1e0b9c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e0b9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1e0ba0:
    // 0x1e0ba0: 0x3e00008  jr          $ra
label_1e0ba4:
    if (ctx->pc == 0x1E0BA4u) {
        ctx->pc = 0x1E0BA8u;
        goto label_1e0ba8;
    }
    ctx->pc = 0x1E0BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0BA8u;
label_1e0ba8:
    // 0x1e0ba8: 0x0  nop
    ctx->pc = 0x1e0ba8u;
    // NOP
label_1e0bac:
    // 0x1e0bac: 0x0  nop
    ctx->pc = 0x1e0bacu;
    // NOP
    ctx->pc = 0x1e0bb0u;
}
