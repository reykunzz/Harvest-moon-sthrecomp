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

// Function: sub_001A09D0
// Address: 0x1a09d0 - 0x1a0cc0
void sub_001A09D0_0x1a09d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A09D0_0x1a09d0");
#endif

    switch (ctx->pc) {
        case 0x1a09d0u: goto label_1a09d0;
        case 0x1a09d4u: goto label_1a09d4;
        case 0x1a09d8u: goto label_1a09d8;
        case 0x1a09dcu: goto label_1a09dc;
        case 0x1a09e0u: goto label_1a09e0;
        case 0x1a09e4u: goto label_1a09e4;
        case 0x1a09e8u: goto label_1a09e8;
        case 0x1a09ecu: goto label_1a09ec;
        case 0x1a09f0u: goto label_1a09f0;
        case 0x1a09f4u: goto label_1a09f4;
        case 0x1a09f8u: goto label_1a09f8;
        case 0x1a09fcu: goto label_1a09fc;
        case 0x1a0a00u: goto label_1a0a00;
        case 0x1a0a04u: goto label_1a0a04;
        case 0x1a0a08u: goto label_1a0a08;
        case 0x1a0a0cu: goto label_1a0a0c;
        case 0x1a0a10u: goto label_1a0a10;
        case 0x1a0a14u: goto label_1a0a14;
        case 0x1a0a18u: goto label_1a0a18;
        case 0x1a0a1cu: goto label_1a0a1c;
        case 0x1a0a20u: goto label_1a0a20;
        case 0x1a0a24u: goto label_1a0a24;
        case 0x1a0a28u: goto label_1a0a28;
        case 0x1a0a2cu: goto label_1a0a2c;
        case 0x1a0a30u: goto label_1a0a30;
        case 0x1a0a34u: goto label_1a0a34;
        case 0x1a0a38u: goto label_1a0a38;
        case 0x1a0a3cu: goto label_1a0a3c;
        case 0x1a0a40u: goto label_1a0a40;
        case 0x1a0a44u: goto label_1a0a44;
        case 0x1a0a48u: goto label_1a0a48;
        case 0x1a0a4cu: goto label_1a0a4c;
        case 0x1a0a50u: goto label_1a0a50;
        case 0x1a0a54u: goto label_1a0a54;
        case 0x1a0a58u: goto label_1a0a58;
        case 0x1a0a5cu: goto label_1a0a5c;
        case 0x1a0a60u: goto label_1a0a60;
        case 0x1a0a64u: goto label_1a0a64;
        case 0x1a0a68u: goto label_1a0a68;
        case 0x1a0a6cu: goto label_1a0a6c;
        case 0x1a0a70u: goto label_1a0a70;
        case 0x1a0a74u: goto label_1a0a74;
        case 0x1a0a78u: goto label_1a0a78;
        case 0x1a0a7cu: goto label_1a0a7c;
        case 0x1a0a80u: goto label_1a0a80;
        case 0x1a0a84u: goto label_1a0a84;
        case 0x1a0a88u: goto label_1a0a88;
        case 0x1a0a8cu: goto label_1a0a8c;
        case 0x1a0a90u: goto label_1a0a90;
        case 0x1a0a94u: goto label_1a0a94;
        case 0x1a0a98u: goto label_1a0a98;
        case 0x1a0a9cu: goto label_1a0a9c;
        case 0x1a0aa0u: goto label_1a0aa0;
        case 0x1a0aa4u: goto label_1a0aa4;
        case 0x1a0aa8u: goto label_1a0aa8;
        case 0x1a0aacu: goto label_1a0aac;
        case 0x1a0ab0u: goto label_1a0ab0;
        case 0x1a0ab4u: goto label_1a0ab4;
        case 0x1a0ab8u: goto label_1a0ab8;
        case 0x1a0abcu: goto label_1a0abc;
        case 0x1a0ac0u: goto label_1a0ac0;
        case 0x1a0ac4u: goto label_1a0ac4;
        case 0x1a0ac8u: goto label_1a0ac8;
        case 0x1a0accu: goto label_1a0acc;
        case 0x1a0ad0u: goto label_1a0ad0;
        case 0x1a0ad4u: goto label_1a0ad4;
        case 0x1a0ad8u: goto label_1a0ad8;
        case 0x1a0adcu: goto label_1a0adc;
        case 0x1a0ae0u: goto label_1a0ae0;
        case 0x1a0ae4u: goto label_1a0ae4;
        case 0x1a0ae8u: goto label_1a0ae8;
        case 0x1a0aecu: goto label_1a0aec;
        case 0x1a0af0u: goto label_1a0af0;
        case 0x1a0af4u: goto label_1a0af4;
        case 0x1a0af8u: goto label_1a0af8;
        case 0x1a0afcu: goto label_1a0afc;
        case 0x1a0b00u: goto label_1a0b00;
        case 0x1a0b04u: goto label_1a0b04;
        case 0x1a0b08u: goto label_1a0b08;
        case 0x1a0b0cu: goto label_1a0b0c;
        case 0x1a0b10u: goto label_1a0b10;
        case 0x1a0b14u: goto label_1a0b14;
        case 0x1a0b18u: goto label_1a0b18;
        case 0x1a0b1cu: goto label_1a0b1c;
        case 0x1a0b20u: goto label_1a0b20;
        case 0x1a0b24u: goto label_1a0b24;
        case 0x1a0b28u: goto label_1a0b28;
        case 0x1a0b2cu: goto label_1a0b2c;
        case 0x1a0b30u: goto label_1a0b30;
        case 0x1a0b34u: goto label_1a0b34;
        case 0x1a0b38u: goto label_1a0b38;
        case 0x1a0b3cu: goto label_1a0b3c;
        case 0x1a0b40u: goto label_1a0b40;
        case 0x1a0b44u: goto label_1a0b44;
        case 0x1a0b48u: goto label_1a0b48;
        case 0x1a0b4cu: goto label_1a0b4c;
        case 0x1a0b50u: goto label_1a0b50;
        case 0x1a0b54u: goto label_1a0b54;
        case 0x1a0b58u: goto label_1a0b58;
        case 0x1a0b5cu: goto label_1a0b5c;
        case 0x1a0b60u: goto label_1a0b60;
        case 0x1a0b64u: goto label_1a0b64;
        case 0x1a0b68u: goto label_1a0b68;
        case 0x1a0b6cu: goto label_1a0b6c;
        case 0x1a0b70u: goto label_1a0b70;
        case 0x1a0b74u: goto label_1a0b74;
        case 0x1a0b78u: goto label_1a0b78;
        case 0x1a0b7cu: goto label_1a0b7c;
        case 0x1a0b80u: goto label_1a0b80;
        case 0x1a0b84u: goto label_1a0b84;
        case 0x1a0b88u: goto label_1a0b88;
        case 0x1a0b8cu: goto label_1a0b8c;
        case 0x1a0b90u: goto label_1a0b90;
        case 0x1a0b94u: goto label_1a0b94;
        case 0x1a0b98u: goto label_1a0b98;
        case 0x1a0b9cu: goto label_1a0b9c;
        case 0x1a0ba0u: goto label_1a0ba0;
        case 0x1a0ba4u: goto label_1a0ba4;
        case 0x1a0ba8u: goto label_1a0ba8;
        case 0x1a0bacu: goto label_1a0bac;
        case 0x1a0bb0u: goto label_1a0bb0;
        case 0x1a0bb4u: goto label_1a0bb4;
        case 0x1a0bb8u: goto label_1a0bb8;
        case 0x1a0bbcu: goto label_1a0bbc;
        case 0x1a0bc0u: goto label_1a0bc0;
        case 0x1a0bc4u: goto label_1a0bc4;
        case 0x1a0bc8u: goto label_1a0bc8;
        case 0x1a0bccu: goto label_1a0bcc;
        case 0x1a0bd0u: goto label_1a0bd0;
        case 0x1a0bd4u: goto label_1a0bd4;
        case 0x1a0bd8u: goto label_1a0bd8;
        case 0x1a0bdcu: goto label_1a0bdc;
        case 0x1a0be0u: goto label_1a0be0;
        case 0x1a0be4u: goto label_1a0be4;
        case 0x1a0be8u: goto label_1a0be8;
        case 0x1a0becu: goto label_1a0bec;
        case 0x1a0bf0u: goto label_1a0bf0;
        case 0x1a0bf4u: goto label_1a0bf4;
        case 0x1a0bf8u: goto label_1a0bf8;
        case 0x1a0bfcu: goto label_1a0bfc;
        case 0x1a0c00u: goto label_1a0c00;
        case 0x1a0c04u: goto label_1a0c04;
        case 0x1a0c08u: goto label_1a0c08;
        case 0x1a0c0cu: goto label_1a0c0c;
        case 0x1a0c10u: goto label_1a0c10;
        case 0x1a0c14u: goto label_1a0c14;
        case 0x1a0c18u: goto label_1a0c18;
        case 0x1a0c1cu: goto label_1a0c1c;
        case 0x1a0c20u: goto label_1a0c20;
        case 0x1a0c24u: goto label_1a0c24;
        case 0x1a0c28u: goto label_1a0c28;
        case 0x1a0c2cu: goto label_1a0c2c;
        case 0x1a0c30u: goto label_1a0c30;
        case 0x1a0c34u: goto label_1a0c34;
        case 0x1a0c38u: goto label_1a0c38;
        case 0x1a0c3cu: goto label_1a0c3c;
        case 0x1a0c40u: goto label_1a0c40;
        case 0x1a0c44u: goto label_1a0c44;
        case 0x1a0c48u: goto label_1a0c48;
        case 0x1a0c4cu: goto label_1a0c4c;
        case 0x1a0c50u: goto label_1a0c50;
        case 0x1a0c54u: goto label_1a0c54;
        case 0x1a0c58u: goto label_1a0c58;
        case 0x1a0c5cu: goto label_1a0c5c;
        case 0x1a0c60u: goto label_1a0c60;
        case 0x1a0c64u: goto label_1a0c64;
        case 0x1a0c68u: goto label_1a0c68;
        case 0x1a0c6cu: goto label_1a0c6c;
        case 0x1a0c70u: goto label_1a0c70;
        case 0x1a0c74u: goto label_1a0c74;
        case 0x1a0c78u: goto label_1a0c78;
        case 0x1a0c7cu: goto label_1a0c7c;
        case 0x1a0c80u: goto label_1a0c80;
        case 0x1a0c84u: goto label_1a0c84;
        case 0x1a0c88u: goto label_1a0c88;
        case 0x1a0c8cu: goto label_1a0c8c;
        case 0x1a0c90u: goto label_1a0c90;
        case 0x1a0c94u: goto label_1a0c94;
        case 0x1a0c98u: goto label_1a0c98;
        case 0x1a0c9cu: goto label_1a0c9c;
        case 0x1a0ca0u: goto label_1a0ca0;
        case 0x1a0ca4u: goto label_1a0ca4;
        case 0x1a0ca8u: goto label_1a0ca8;
        case 0x1a0cacu: goto label_1a0cac;
        case 0x1a0cb0u: goto label_1a0cb0;
        case 0x1a0cb4u: goto label_1a0cb4;
        case 0x1a0cb8u: goto label_1a0cb8;
        case 0x1a0cbcu: goto label_1a0cbc;
        default: break;
    }

    ctx->pc = 0x1a09d0u;

label_1a09d0:
    // 0x1a09d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a09d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1a09d4:
    // 0x1a09d4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1a09d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_1a09d8:
    // 0x1a09d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a09d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1a09dc:
    // 0x1a09dc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a09dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a09e0:
    // 0x1a09e0: 0xc04e8b0  jal         func_13A2C0
label_1a09e4:
    if (ctx->pc == 0x1A09E4u) {
        ctx->pc = 0x1A09E8u;
        goto label_1a09e8;
    }
    ctx->pc = 0x1A09E0u;
    SET_GPR_U32(ctx, 31, 0x1A09E8u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x1A09E0u, 0x1A09E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A09E8u;
label_1a09e8:
    // 0x1a09e8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1a09e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a09ec:
    // 0x1a09ec: 0x93838a5c  lbu         $v1, -0x75A4($gp)
    ctx->pc = 0x1a09ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937180)));
label_1a09f0:
    // 0x1a09f0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1a09f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a09f4:
    // 0x1a09f4: 0x2ca10006  sltiu       $at, $a1, 0x6
    ctx->pc = 0x1a09f4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_1a09f8:
    // 0x1a09f8: 0x102000a3  beqz        $at, . + 4 + (0xA3 << 2)
label_1a09fc:
    if (ctx->pc == 0x1A09FCu) {
        ctx->pc = 0x1A0A00u;
        goto label_1a0a00;
    }
    ctx->pc = 0x1A09F8u;
    {
        const bool branch_taken_0x1a09f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a09f8) {
            ctx->pc = 0x1A0C88u;
            goto label_1a0c88;
        }
    }
    ctx->pc = 0x1A0A00u;
label_1a0a00:
    // 0x1a0a00: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1a0a00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1a0a04:
    // 0x1a0a04: 0x24645e70  addiu       $a0, $v1, 0x5E70
    ctx->pc = 0x1a0a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 24176));
label_1a0a08:
    // 0x1a0a08: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1a0a08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1a0a0c:
    // 0x1a0a0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a0a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1a0a10:
    // 0x1a0a10: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a0a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a0a14:
    // 0x1a0a14: 0x600008  jr          $v1
label_1a0a18:
    if (ctx->pc == 0x1A0A18u) {
        ctx->pc = 0x1A0A1Cu;
        goto label_1a0a1c;
    }
    ctx->pc = 0x1A0A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0A14u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A0A1Cu;
label_1a0a1c:
    // 0x1a0a1c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0a1cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0a20:
    // 0x1a0a20: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1a0a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1a0a24:
    // 0x1a0a24: 0xc04e648  jal         func_139920
label_1a0a28:
    if (ctx->pc == 0x1A0A28u) {
        ctx->pc = 0x1A0A2Cu;
        goto label_1a0a2c;
    }
    ctx->pc = 0x1A0A24u;
    SET_GPR_U32(ctx, 31, 0x1A0A2Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1A0A24u, 0x1A0A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0A2Cu;
label_1a0a2c:
    // 0x1a0a2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a0a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a0a30:
    // 0x1a0a30: 0xa3838a5c  sb          $v1, -0x75A4($gp)
    ctx->pc = 0x1a0a30u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937180), (uint8_t)GPR_U32(ctx, 3));
label_1a0a34:
    // 0x1a0a34: 0x1000009b  b           . + 4 + (0x9B << 2)
label_1a0a38:
    if (ctx->pc == 0x1A0A38u) {
        ctx->pc = 0x1A0A3Cu;
        goto label_1a0a3c;
    }
    ctx->pc = 0x1A0A34u;
    {
        const bool branch_taken_0x1a0a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0a34) {
            ctx->pc = 0x1A0CA4u;
            goto label_1a0ca4;
        }
    }
    ctx->pc = 0x1A0A3Cu;
label_1a0a3c:
    // 0x1a0a3c: 0x12000023  beqz        $s0, . + 4 + (0x23 << 2)
label_1a0a40:
    if (ctx->pc == 0x1A0A40u) {
        ctx->pc = 0x1A0A44u;
        goto label_1a0a44;
    }
    ctx->pc = 0x1A0A3Cu;
    {
        const bool branch_taken_0x1a0a3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0a3c) {
            ctx->pc = 0x1A0ACCu;
            goto label_1a0acc;
        }
    }
    ctx->pc = 0x1A0A44u;
label_1a0a44:
    // 0x1a0a44: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a0a44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a0a48:
    // 0x1a0a48: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1a0a48u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_1a0a4c:
    // 0x1a0a4c: 0xc048f44  jal         func_123D10
label_1a0a50:
    if (ctx->pc == 0x1A0A50u) {
        ctx->pc = 0x1A0A54u;
        goto label_1a0a54;
    }
    ctx->pc = 0x1A0A4Cu;
    SET_GPR_U32(ctx, 31, 0x1A0A54u);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x1A0A4Cu, 0x1A0A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0A54u;
label_1a0a54:
    // 0x1a0a54: 0x10400093  beqz        $v0, . + 4 + (0x93 << 2)
label_1a0a58:
    if (ctx->pc == 0x1A0A58u) {
        ctx->pc = 0x1A0A5Cu;
        goto label_1a0a5c;
    }
    ctx->pc = 0x1A0A54u;
    {
        const bool branch_taken_0x1a0a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0a54) {
            ctx->pc = 0x1A0CA4u;
            goto label_1a0ca4;
        }
    }
    ctx->pc = 0x1A0A5Cu;
label_1a0a5c:
    // 0x1a0a5c: 0x9382895c  lbu         $v0, -0x76A4($gp)
    ctx->pc = 0x1a0a5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936924)));
label_1a0a60:
    // 0x1a0a60: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a0a60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a0a64:
    // 0x1a0a64: 0xc052f4c  jal         func_14BD30
label_1a0a68:
    if (ctx->pc == 0x1A0A68u) {
        ctx->pc = 0x1A0A6Cu;
        goto label_1a0a6c;
    }
    ctx->pc = 0x1A0A64u;
    SET_GPR_U32(ctx, 31, 0x1A0A6Cu);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1A0A64u, 0x1A0A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0A6Cu;
label_1a0a6c:
    // 0x1a0a6c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0a6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0a70:
    // 0x1a0a70: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x1a0a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_1a0a74:
    // 0x1a0a74: 0x9386895c  lbu         $a2, -0x76A4($gp)
    ctx->pc = 0x1a0a74u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936924)));
label_1a0a78:
    // 0x1a0a78: 0xc04ed38  jal         func_13B4E0
label_1a0a7c:
    if (ctx->pc == 0x1A0A7Cu) {
        ctx->pc = 0x1A0A80u;
        goto label_1a0a80;
    }
    ctx->pc = 0x1A0A78u;
    SET_GPR_U32(ctx, 31, 0x1A0A80u);
    ctx->pc = 0x13B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4E0u, 0x1A0A78u, 0x1A0A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0A80u;
label_1a0a80:
    // 0x1a0a80: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0a80u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0a84:
    // 0x1a0a84: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a0a84u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0a88:
    // 0x1a0a88: 0xc04f2b8  jal         func_13CAE0
label_1a0a8c:
    if (ctx->pc == 0x1A0A8Cu) {
        ctx->pc = 0x1A0A90u;
        goto label_1a0a90;
    }
    ctx->pc = 0x1A0A88u;
    SET_GPR_U32(ctx, 31, 0x1A0A90u);
    ctx->pc = 0x13CAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CAE0u, 0x1A0A88u, 0x1A0A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0A90u;
label_1a0a90:
    // 0x1a0a90: 0x9383895c  lbu         $v1, -0x76A4($gp)
    ctx->pc = 0x1a0a90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936924)));
label_1a0a94:
    // 0x1a0a94: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a0a94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a0a98:
    // 0x1a0a98: 0x2403006e  addiu       $v1, $zero, 0x6E
    ctx->pc = 0x1a0a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
label_1a0a9c:
    // 0x1a0a9c: 0x14830081  bne         $a0, $v1, . + 4 + (0x81 << 2)
label_1a0aa0:
    if (ctx->pc == 0x1A0AA0u) {
        ctx->pc = 0x1A0AA4u;
        goto label_1a0aa4;
    }
    ctx->pc = 0x1A0A9Cu;
    {
        const bool branch_taken_0x1a0a9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a0a9c) {
            ctx->pc = 0x1A0CA4u;
            goto label_1a0ca4;
        }
    }
    ctx->pc = 0x1A0AA4u;
label_1a0aa4:
    // 0x1a0aa4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0aa4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0aa8:
    // 0x1a0aa8: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x1a0aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_1a0aac:
    // 0x1a0aac: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a0aacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a0ab0:
    // 0x1a0ab0: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1a0ab0u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0ab4:
    // 0x1a0ab4: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1a0ab4u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0ab8:
    // 0x1a0ab8: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x1a0ab8u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0abc:
    // 0x1a0abc: 0xc04feb8  jal         func_13FAE0
label_1a0ac0:
    if (ctx->pc == 0x1A0AC0u) {
        ctx->pc = 0x1A0AC4u;
        goto label_1a0ac4;
    }
    ctx->pc = 0x1A0ABCu;
    SET_GPR_U32(ctx, 31, 0x1A0AC4u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x1A0ABCu, 0x1A0AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0AC4u;
label_1a0ac4:
    // 0x1a0ac4: 0x10000077  b           . + 4 + (0x77 << 2)
label_1a0ac8:
    if (ctx->pc == 0x1A0AC8u) {
        ctx->pc = 0x1A0ACCu;
        goto label_1a0acc;
    }
    ctx->pc = 0x1A0AC4u;
    {
        const bool branch_taken_0x1a0ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0ac4) {
            ctx->pc = 0x1A0CA4u;
            goto label_1a0ca4;
        }
    }
    ctx->pc = 0x1A0ACCu;
label_1a0acc:
    // 0x1a0acc: 0x9384895c  lbu         $a0, -0x76A4($gp)
    ctx->pc = 0x1a0accu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936924)));
label_1a0ad0:
    // 0x1a0ad0: 0xc06152c  jal         func_1854B0
label_1a0ad4:
    if (ctx->pc == 0x1A0AD4u) {
        ctx->pc = 0x1A0AD8u;
        goto label_1a0ad8;
    }
    ctx->pc = 0x1A0AD0u;
    SET_GPR_U32(ctx, 31, 0x1A0AD8u);
    ctx->pc = 0x1854B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1854B0u, 0x1A0AD0u, 0x1A0AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0AD8u;
label_1a0ad8:
    // 0x1a0ad8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a0ad8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a0adc:
    // 0x1a0adc: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1a0adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1a0ae0:
    // 0x1a0ae0: 0xc05b324  jal         func_16CC90
label_1a0ae4:
    if (ctx->pc == 0x1A0AE4u) {
        ctx->pc = 0x1A0AE8u;
        goto label_1a0ae8;
    }
    ctx->pc = 0x1A0AE0u;
    SET_GPR_U32(ctx, 31, 0x1A0AE8u);
    ctx->pc = 0x16CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CC90u, 0x1A0AE0u, 0x1A0AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0AE8u;
label_1a0ae8:
    // 0x1a0ae8: 0x9383895c  lbu         $v1, -0x76A4($gp)
    ctx->pc = 0x1a0ae8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936924)));
label_1a0aec:
    // 0x1a0aec: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a0aecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a0af0:
    // 0x1a0af0: 0x2403006d  addiu       $v1, $zero, 0x6D
    ctx->pc = 0x1a0af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
label_1a0af4:
    // 0x1a0af4: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
label_1a0af8:
    if (ctx->pc == 0x1A0AF8u) {
        ctx->pc = 0x1A0AFCu;
        goto label_1a0afc;
    }
    ctx->pc = 0x1A0AF4u;
    {
        const bool branch_taken_0x1a0af4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a0af4) {
            ctx->pc = 0x1A0B0Cu;
            goto label_1a0b0c;
        }
    }
    ctx->pc = 0x1A0AFCu;
label_1a0afc:
    // 0x1a0afc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a0afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a0b00:
    // 0x1a0b00: 0xa3838a5c  sb          $v1, -0x75A4($gp)
    ctx->pc = 0x1a0b00u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937180), (uint8_t)GPR_U32(ctx, 3));
label_1a0b04:
    // 0x1a0b04: 0x10000067  b           . + 4 + (0x67 << 2)
label_1a0b08:
    if (ctx->pc == 0x1A0B08u) {
        ctx->pc = 0x1A0B0Cu;
        goto label_1a0b0c;
    }
    ctx->pc = 0x1A0B04u;
    {
        const bool branch_taken_0x1a0b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0b04) {
            ctx->pc = 0x1A0CA4u;
            goto label_1a0ca4;
        }
    }
    ctx->pc = 0x1A0B0Cu;
label_1a0b0c:
    // 0x1a0b0c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a0b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a0b10:
    // 0x1a0b10: 0xa3838a5c  sb          $v1, -0x75A4($gp)
    ctx->pc = 0x1a0b10u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937180), (uint8_t)GPR_U32(ctx, 3));
label_1a0b14:
    // 0x1a0b14: 0x10000063  b           . + 4 + (0x63 << 2)
label_1a0b18:
    if (ctx->pc == 0x1A0B18u) {
        ctx->pc = 0x1A0B1Cu;
        goto label_1a0b1c;
    }
    ctx->pc = 0x1A0B14u;
    {
        const bool branch_taken_0x1a0b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0b14) {
            ctx->pc = 0x1A0CA4u;
            goto label_1a0ca4;
        }
    }
    ctx->pc = 0x1A0B1Cu;
label_1a0b1c:
    // 0x1a0b1c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0b1cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0b20:
    // 0x1a0b20: 0xc054dbc  jal         func_1536F0
label_1a0b24:
    if (ctx->pc == 0x1A0B24u) {
        ctx->pc = 0x1A0B28u;
        goto label_1a0b28;
    }
    ctx->pc = 0x1A0B20u;
    SET_GPR_U32(ctx, 31, 0x1A0B28u);
    ctx->pc = 0x1536F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1536F0u, 0x1A0B20u, 0x1A0B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0B28u;
label_1a0b28:
    // 0x1a0b28: 0x1440005e  bnez        $v0, . + 4 + (0x5E << 2)
label_1a0b2c:
    if (ctx->pc == 0x1A0B2Cu) {
        ctx->pc = 0x1A0B30u;
        goto label_1a0b30;
    }
    ctx->pc = 0x1A0B28u;
    {
        const bool branch_taken_0x1a0b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0b28) {
            ctx->pc = 0x1A0CA4u;
            goto label_1a0ca4;
        }
    }
    ctx->pc = 0x1A0B30u;
label_1a0b30:
    // 0x1a0b30: 0x9383895c  lbu         $v1, -0x76A4($gp)
    ctx->pc = 0x1a0b30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936924)));
label_1a0b34:
    // 0x1a0b34: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a0b34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a0b38:
    // 0x1a0b38: 0x2403006e  addiu       $v1, $zero, 0x6E
    ctx->pc = 0x1a0b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
label_1a0b3c:
    // 0x1a0b3c: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
label_1a0b40:
    if (ctx->pc == 0x1A0B40u) {
        ctx->pc = 0x1A0B44u;
        goto label_1a0b44;
    }
    ctx->pc = 0x1A0B3Cu;
    {
        const bool branch_taken_0x1a0b3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a0b3c) {
            ctx->pc = 0x1A0B70u;
            goto label_1a0b70;
        }
    }
    ctx->pc = 0x1A0B44u;
label_1a0b44:
    // 0x1a0b44: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0b44u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0b48:
    // 0x1a0b48: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1a0b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1a0b4c:
    // 0x1a0b4c: 0xc04e648  jal         func_139920
label_1a0b50:
    if (ctx->pc == 0x1A0B50u) {
        ctx->pc = 0x1A0B54u;
        goto label_1a0b54;
    }
    ctx->pc = 0x1A0B4Cu;
    SET_GPR_U32(ctx, 31, 0x1A0B54u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1A0B4Cu, 0x1A0B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0B54u;
label_1a0b54:
    // 0x1a0b54: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0b54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0b58:
    // 0x1a0b58: 0xc04f504  jal         func_13D410
label_1a0b5c:
    if (ctx->pc == 0x1A0B5Cu) {
        ctx->pc = 0x1A0B60u;
        goto label_1a0b60;
    }
    ctx->pc = 0x1A0B58u;
    SET_GPR_U32(ctx, 31, 0x1A0B60u);
    ctx->pc = 0x13D410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D410u, 0x1A0B58u, 0x1A0B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0B60u;
label_1a0b60:
    // 0x1a0b60: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1a0b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a0b64:
    // 0x1a0b64: 0xa3838a5c  sb          $v1, -0x75A4($gp)
    ctx->pc = 0x1a0b64u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937180), (uint8_t)GPR_U32(ctx, 3));
label_1a0b68:
    // 0x1a0b68: 0x1000004e  b           . + 4 + (0x4E << 2)
label_1a0b6c:
    if (ctx->pc == 0x1A0B6Cu) {
        ctx->pc = 0x1A0B70u;
        goto label_1a0b70;
    }
    ctx->pc = 0x1A0B68u;
    {
        const bool branch_taken_0x1a0b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0b68) {
            ctx->pc = 0x1A0CA4u;
            goto label_1a0ca4;
        }
    }
    ctx->pc = 0x1A0B70u;
label_1a0b70:
    // 0x1a0b70: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1a0b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1a0b74:
    // 0x1a0b74: 0xa3838a5c  sb          $v1, -0x75A4($gp)
    ctx->pc = 0x1a0b74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937180), (uint8_t)GPR_U32(ctx, 3));
label_1a0b78:
    // 0x1a0b78: 0x1000004a  b           . + 4 + (0x4A << 2)
label_1a0b7c:
    if (ctx->pc == 0x1A0B7Cu) {
        ctx->pc = 0x1A0B80u;
        goto label_1a0b80;
    }
    ctx->pc = 0x1A0B78u;
    {
        const bool branch_taken_0x1a0b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0b78) {
            ctx->pc = 0x1A0CA4u;
            goto label_1a0ca4;
        }
    }
    ctx->pc = 0x1A0B80u;
label_1a0b80:
    // 0x1a0b80: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0b80u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0b84:
    // 0x1a0b84: 0xc054dbc  jal         func_1536F0
label_1a0b88:
    if (ctx->pc == 0x1A0B88u) {
        ctx->pc = 0x1A0B8Cu;
        goto label_1a0b8c;
    }
    ctx->pc = 0x1A0B84u;
    SET_GPR_U32(ctx, 31, 0x1A0B8Cu);
    ctx->pc = 0x1536F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1536F0u, 0x1A0B84u, 0x1A0B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0B8Cu;
label_1a0b8c:
    // 0x1a0b8c: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
label_1a0b90:
    if (ctx->pc == 0x1A0B90u) {
        ctx->pc = 0x1A0B94u;
        goto label_1a0b94;
    }
    ctx->pc = 0x1A0B8Cu;
    {
        const bool branch_taken_0x1a0b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0b8c) {
            ctx->pc = 0x1A0CA4u;
            goto label_1a0ca4;
        }
    }
    ctx->pc = 0x1A0B94u;
label_1a0b94:
    // 0x1a0b94: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0b94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0b98:
    // 0x1a0b98: 0xc04fa98  jal         func_13EA60
label_1a0b9c:
    if (ctx->pc == 0x1A0B9Cu) {
        ctx->pc = 0x1A0BA0u;
        goto label_1a0ba0;
    }
    ctx->pc = 0x1A0B98u;
    SET_GPR_U32(ctx, 31, 0x1A0BA0u);
    ctx->pc = 0x13EA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EA60u, 0x1A0B98u, 0x1A0BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0BA0u;
label_1a0ba0:
    // 0x1a0ba0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0ba0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0ba4:
    // 0x1a0ba4: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a0ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1a0ba8:
    // 0x1a0ba8: 0xc04e648  jal         func_139920
label_1a0bac:
    if (ctx->pc == 0x1A0BACu) {
        ctx->pc = 0x1A0BB0u;
        goto label_1a0bb0;
    }
    ctx->pc = 0x1A0BA8u;
    SET_GPR_U32(ctx, 31, 0x1A0BB0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1A0BA8u, 0x1A0BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0BB0u;
label_1a0bb0:
    // 0x1a0bb0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a0bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a0bb4:
    // 0x1a0bb4: 0xa3838a5c  sb          $v1, -0x75A4($gp)
    ctx->pc = 0x1a0bb4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937180), (uint8_t)GPR_U32(ctx, 3));
label_1a0bb8:
    // 0x1a0bb8: 0x1000003a  b           . + 4 + (0x3A << 2)
label_1a0bbc:
    if (ctx->pc == 0x1A0BBCu) {
        ctx->pc = 0x1A0BC0u;
        goto label_1a0bc0;
    }
    ctx->pc = 0x1A0BB8u;
    {
        const bool branch_taken_0x1a0bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0bb8) {
            ctx->pc = 0x1A0CA4u;
            goto label_1a0ca4;
        }
    }
    ctx->pc = 0x1A0BC0u;
label_1a0bc0:
    // 0x1a0bc0: 0x1200001f  beqz        $s0, . + 4 + (0x1F << 2)
label_1a0bc4:
    if (ctx->pc == 0x1A0BC4u) {
        ctx->pc = 0x1A0BC8u;
        goto label_1a0bc8;
    }
    ctx->pc = 0x1A0BC0u;
    {
        const bool branch_taken_0x1a0bc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0bc0) {
            ctx->pc = 0x1A0C40u;
            goto label_1a0c40;
        }
    }
    ctx->pc = 0x1A0BC8u;
label_1a0bc8:
    // 0x1a0bc8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a0bc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a0bcc:
    // 0x1a0bcc: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1a0bccu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_1a0bd0:
    // 0x1a0bd0: 0xc048f44  jal         func_123D10
label_1a0bd4:
    if (ctx->pc == 0x1A0BD4u) {
        ctx->pc = 0x1A0BD8u;
        goto label_1a0bd8;
    }
    ctx->pc = 0x1A0BD0u;
    SET_GPR_U32(ctx, 31, 0x1A0BD8u);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x1A0BD0u, 0x1A0BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0BD8u;
label_1a0bd8:
    // 0x1a0bd8: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
label_1a0bdc:
    if (ctx->pc == 0x1A0BDCu) {
        ctx->pc = 0x1A0BE0u;
        goto label_1a0be0;
    }
    ctx->pc = 0x1A0BD8u;
    {
        const bool branch_taken_0x1a0bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0bd8) {
            ctx->pc = 0x1A0CA4u;
            goto label_1a0ca4;
        }
    }
    ctx->pc = 0x1A0BE0u;
label_1a0be0:
    // 0x1a0be0: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1a0be0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_1a0be4:
    // 0x1a0be4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a0be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a0be8:
    // 0x1a0be8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1a0bec:
    if (ctx->pc == 0x1A0BECu) {
        ctx->pc = 0x1A0BF0u;
        goto label_1a0bf0;
    }
    ctx->pc = 0x1A0BE8u;
    {
        const bool branch_taken_0x1a0be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0be8) {
            ctx->pc = 0x1A0C04u;
            goto label_1a0c04;
        }
    }
    ctx->pc = 0x1A0BF0u;
label_1a0bf0:
    // 0x1a0bf0: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1a0bf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_1a0bf4:
    // 0x1a0bf4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a0bf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a0bf8:
    // 0x1a0bf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a0bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a0bfc:
    // 0x1a0bfc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_1a0c00:
    if (ctx->pc == 0x1A0C00u) {
        ctx->pc = 0x1A0C04u;
        goto label_1a0c04;
    }
    ctx->pc = 0x1A0BFCu;
    {
        const bool branch_taken_0x1a0bfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a0bfc) {
            ctx->pc = 0x1A0C18u;
            goto label_1a0c18;
        }
    }
    ctx->pc = 0x1A0C04u;
label_1a0c04:
    // 0x1a0c04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a0c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a0c08:
    // 0x1a0c08: 0xc05e2e4  jal         func_178B90
label_1a0c0c:
    if (ctx->pc == 0x1A0C0Cu) {
        ctx->pc = 0x1A0C10u;
        goto label_1a0c10;
    }
    ctx->pc = 0x1A0C08u;
    SET_GPR_U32(ctx, 31, 0x1A0C10u);
    ctx->pc = 0x178B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178B90u, 0x1A0C08u, 0x1A0C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0C10u;
label_1a0c10:
    // 0x1a0c10: 0x10000004  b           . + 4 + (0x4 << 2)
label_1a0c14:
    if (ctx->pc == 0x1A0C14u) {
        ctx->pc = 0x1A0C18u;
        goto label_1a0c18;
    }
    ctx->pc = 0x1A0C10u;
    {
        const bool branch_taken_0x1a0c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0c10) {
            ctx->pc = 0x1A0C24u;
            goto label_1a0c24;
        }
    }
    ctx->pc = 0x1A0C18u;
label_1a0c18:
    // 0x1a0c18: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a0c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a0c1c:
    // 0x1a0c1c: 0xc05e2e4  jal         func_178B90
label_1a0c20:
    if (ctx->pc == 0x1A0C20u) {
        ctx->pc = 0x1A0C24u;
        goto label_1a0c24;
    }
    ctx->pc = 0x1A0C1Cu;
    SET_GPR_U32(ctx, 31, 0x1A0C24u);
    ctx->pc = 0x178B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178B90u, 0x1A0C1Cu, 0x1A0C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0C24u;
label_1a0c24:
    // 0x1a0c24: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0c24u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0c28:
    // 0x1a0c28: 0xc04f018  jal         func_13C060
label_1a0c2c:
    if (ctx->pc == 0x1A0C2Cu) {
        ctx->pc = 0x1A0C30u;
        goto label_1a0c30;
    }
    ctx->pc = 0x1A0C28u;
    SET_GPR_U32(ctx, 31, 0x1A0C30u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x1A0C28u, 0x1A0C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0C30u;
label_1a0c30:
    // 0x1a0c30: 0xc053030  jal         func_14C0C0
label_1a0c34:
    if (ctx->pc == 0x1A0C34u) {
        ctx->pc = 0x1A0C38u;
        goto label_1a0c38;
    }
    ctx->pc = 0x1A0C30u;
    SET_GPR_U32(ctx, 31, 0x1A0C38u);
    ctx->pc = 0x14C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C0C0u, 0x1A0C30u, 0x1A0C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0C38u;
label_1a0c38:
    // 0x1a0c38: 0x1000001a  b           . + 4 + (0x1A << 2)
label_1a0c3c:
    if (ctx->pc == 0x1A0C3Cu) {
        ctx->pc = 0x1A0C40u;
        goto label_1a0c40;
    }
    ctx->pc = 0x1A0C38u;
    {
        const bool branch_taken_0x1a0c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0c38) {
            ctx->pc = 0x1A0CA4u;
            goto label_1a0ca4;
        }
    }
    ctx->pc = 0x1A0C40u;
label_1a0c40:
    // 0x1a0c40: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0c40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0c44:
    // 0x1a0c44: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a0c44u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0c48:
    // 0x1a0c48: 0xc04f9c4  jal         func_13E710
label_1a0c4c:
    if (ctx->pc == 0x1A0C4Cu) {
        ctx->pc = 0x1A0C50u;
        goto label_1a0c50;
    }
    ctx->pc = 0x1A0C48u;
    SET_GPR_U32(ctx, 31, 0x1A0C50u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x1A0C48u, 0x1A0C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0C50u;
label_1a0c50:
    // 0x1a0c50: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1a0c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1a0c54:
    // 0x1a0c54: 0xa3838a5c  sb          $v1, -0x75A4($gp)
    ctx->pc = 0x1a0c54u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937180), (uint8_t)GPR_U32(ctx, 3));
label_1a0c58:
    // 0x1a0c58: 0x10000012  b           . + 4 + (0x12 << 2)
label_1a0c5c:
    if (ctx->pc == 0x1A0C5Cu) {
        ctx->pc = 0x1A0C60u;
        goto label_1a0c60;
    }
    ctx->pc = 0x1A0C58u;
    {
        const bool branch_taken_0x1a0c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0c58) {
            ctx->pc = 0x1A0CA4u;
            goto label_1a0ca4;
        }
    }
    ctx->pc = 0x1A0C60u;
label_1a0c60:
    // 0x1a0c60: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
label_1a0c64:
    if (ctx->pc == 0x1A0C64u) {
        ctx->pc = 0x1A0C68u;
        goto label_1a0c68;
    }
    ctx->pc = 0x1A0C60u;
    {
        const bool branch_taken_0x1a0c60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0c60) {
            ctx->pc = 0x1A0CA4u;
            goto label_1a0ca4;
        }
    }
    ctx->pc = 0x1A0C68u;
label_1a0c68:
    // 0x1a0c68: 0x9384895c  lbu         $a0, -0x76A4($gp)
    ctx->pc = 0x1a0c68u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936924)));
label_1a0c6c:
    // 0x1a0c6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a0c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a0c70:
    // 0x1a0c70: 0xc05affc  jal         func_16BFF0
label_1a0c74:
    if (ctx->pc == 0x1A0C74u) {
        ctx->pc = 0x1A0C78u;
        goto label_1a0c78;
    }
    ctx->pc = 0x1A0C70u;
    SET_GPR_U32(ctx, 31, 0x1A0C78u);
    ctx->pc = 0x16BFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BFF0u, 0x1A0C70u, 0x1A0C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0C78u;
label_1a0c78:
    // 0x1a0c78: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1a0c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1a0c7c:
    // 0x1a0c7c: 0xa3838a5c  sb          $v1, -0x75A4($gp)
    ctx->pc = 0x1a0c7cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937180), (uint8_t)GPR_U32(ctx, 3));
label_1a0c80:
    // 0x1a0c80: 0x10000008  b           . + 4 + (0x8 << 2)
label_1a0c84:
    if (ctx->pc == 0x1A0C84u) {
        ctx->pc = 0x1A0C88u;
        goto label_1a0c88;
    }
    ctx->pc = 0x1A0C80u;
    {
        const bool branch_taken_0x1a0c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0c80) {
            ctx->pc = 0x1A0CA4u;
            goto label_1a0ca4;
        }
    }
    ctx->pc = 0x1A0C88u;
label_1a0c88:
    // 0x1a0c88: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0c88u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0c8c:
    // 0x1a0c8c: 0xc04e338  jal         func_138CE0
label_1a0c90:
    if (ctx->pc == 0x1A0C90u) {
        ctx->pc = 0x1A0C94u;
        goto label_1a0c94;
    }
    ctx->pc = 0x1A0C8Cu;
    SET_GPR_U32(ctx, 31, 0x1A0C94u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x1A0C8Cu, 0x1A0C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0C94u;
label_1a0c94:
    // 0x1a0c94: 0xa3808a5c  sb          $zero, -0x75A4($gp)
    ctx->pc = 0x1a0c94u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937180), (uint8_t)GPR_U32(ctx, 0));
label_1a0c98:
    // 0x1a0c98: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1a0c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1a0c9c:
    // 0x1a0c9c: 0xa383895c  sb          $v1, -0x76A4($gp)
    ctx->pc = 0x1a0c9cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936924), (uint8_t)GPR_U32(ctx, 3));
label_1a0ca0:
    // 0x1a0ca0: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a0ca0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_1a0ca4:
    // 0x1a0ca4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1a0ca4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a0ca8:
    // 0x1a0ca8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a0ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a0cac:
    // 0x1a0cac: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1a0cacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1a0cb0:
    // 0x1a0cb0: 0x3e00008  jr          $ra
label_1a0cb4:
    if (ctx->pc == 0x1A0CB4u) {
        ctx->pc = 0x1A0CB8u;
        goto label_1a0cb8;
    }
    ctx->pc = 0x1A0CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0CB8u;
label_1a0cb8:
    // 0x1a0cb8: 0x0  nop
    ctx->pc = 0x1a0cb8u;
    // NOP
label_1a0cbc:
    // 0x1a0cbc: 0x0  nop
    ctx->pc = 0x1a0cbcu;
    // NOP
    ctx->pc = 0x1a0cc0u;
}
