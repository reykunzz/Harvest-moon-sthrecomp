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

// Function: sub_001B79E0
// Address: 0x1b79e0 - 0x1b7f40
void sub_001B79E0_0x1b79e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B79E0_0x1b79e0");
#endif

    switch (ctx->pc) {
        case 0x1b7a74u: goto label_1b7a74;
        case 0x1b7a94u: goto label_1b7a94;
        case 0x1b7af0u: goto label_1b7af0;
        case 0x1b7b18u: goto label_1b7b18;
        case 0x1b7b38u: goto label_1b7b38;
        case 0x1b7b44u: goto label_1b7b44;
        case 0x1b7b90u: goto label_1b7b90;
        case 0x1b7bccu: goto label_1b7bcc;
        case 0x1b7c4cu: goto label_1b7c4c;
        case 0x1b7cf4u: goto label_1b7cf4;
        case 0x1b7d8cu: goto label_1b7d8c;
        case 0x1b7de4u: goto label_1b7de4;
        case 0x1b7df4u: goto label_1b7df4;
        case 0x1b7e24u: goto label_1b7e24;
        case 0x1b7e70u: goto label_1b7e70;
        case 0x1b7eacu: goto label_1b7eac;
        case 0x1b7ee8u: goto label_1b7ee8;
        case 0x1b7f24u: goto label_1b7f24;
        default: break;
    }

    ctx->pc = 0x1b79e0u;

    // 0x1b79e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1b79e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1b79e4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1b79e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1b79e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b79e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b79ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b79ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b79f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b79f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b79f4: 0xa3a40070  sb          $a0, 0x70($sp)
    ctx->pc = 0x1b79f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b79f8: 0xa3a50078  sb          $a1, 0x78($sp)
    ctx->pc = 0x1b79f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 120), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b79fc: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1b79fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1b7a00: 0x244243a0  addiu       $v0, $v0, 0x43A0
    ctx->pc = 0x1b7a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17312));
    // 0x1b7a04: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1b7a04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b7a08: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x1b7a08u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x2443A0u));
    // 0x1b7a0c: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x1b7a0cu;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x2443B0u));
    // 0x1b7a10: 0x84430020  lh          $v1, 0x20($v0)
    ctx->pc = 0x1b7a10u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2443C0u));
    // 0x1b7a14: 0x90420022  lbu         $v0, 0x22($v0)
    ctx->pc = 0x1b7a14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x2443C2u));
    // 0x1b7a18: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x1b7a18u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x1b7a1c: 0x7cc40010  sq          $a0, 0x10($a2)
    ctx->pc = 0x1b7a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 4));
    // 0x1b7a20: 0xa4c30020  sh          $v1, 0x20($a2)
    ctx->pc = 0x1b7a20u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x1b7a24: 0xa0c20022  sb          $v0, 0x22($a2)
    ctx->pc = 0x1b7a24u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 34), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b7a28: 0x3410ffff  ori         $s0, $zero, 0xFFFF
    ctx->pc = 0x1b7a28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1b7a2c: 0x3210ffff  andi        $s0, $s0, 0xFFFF
    ctx->pc = 0x1b7a2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1b7a30: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1b7a30u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b7a34: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1b7a34u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b7a38: 0x93a20070  lbu         $v0, 0x70($sp)
    ctx->pc = 0x1b7a38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b7a3c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1b7a3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7a40: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1b7a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b7a44: 0x10620081  beq         $v1, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x1B7A44u;
    {
        const bool branch_taken_0x1b7a44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b7a44) {
            ctx->pc = 0x1B7C4Cu;
            goto label_1b7c4c;
        }
    }
    ctx->pc = 0x1B7A4Cu;
    // 0x1b7a4c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b7a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b7a50: 0x1062003c  beq         $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1B7A50u;
    {
        const bool branch_taken_0x1b7a50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b7a50) {
            ctx->pc = 0x1B7B44u;
            goto label_1b7b44;
        }
    }
    ctx->pc = 0x1B7A58u;
    // 0x1b7a58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b7a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7a5c: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1B7A5Cu;
    {
        const bool branch_taken_0x1b7a5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b7a5c) {
            ctx->pc = 0x1B7B18u;
            goto label_1b7b18;
        }
    }
    ctx->pc = 0x1B7A64u;
    // 0x1b7a64: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7A64u;
    {
        const bool branch_taken_0x1b7a64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7a64) {
            ctx->pc = 0x1B7A74u;
            goto label_1b7a74;
        }
    }
    ctx->pc = 0x1B7A6Cu;
    // 0x1b7a6c: 0x100000ed  b           . + 4 + (0xED << 2)
    ctx->pc = 0x1B7A6Cu;
    {
        const bool branch_taken_0x1b7a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7a6c) {
            ctx->pc = 0x1B7E24u;
            goto label_1b7e24;
        }
    }
    ctx->pc = 0x1B7A74u;
label_1b7a74:
    // 0x1b7a74: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b7a74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b7a78: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1b7a78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b7a7c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1b7a7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b7a80: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1b7a80u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b7a84: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b7a84u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b7a88: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1b7a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b7a8c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1B7A8Cu;
    SET_GPR_U32(ctx, 31, 0x1B7A94u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1B7A8Cu, 0x1B7A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7A94u;
label_1b7a94:
    // 0x1b7a94: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1b7a94u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b7a98: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b7a98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b7a9c: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1b7a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b7aa0: 0x30430100  andi        $v1, $v0, 0x100
    ctx->pc = 0x1b7aa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1b7aa4: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1b7aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1b7aa8: 0x146200de  bne         $v1, $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x1B7AA8u;
    {
        const bool branch_taken_0x1b7aa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b7aa8) {
            ctx->pc = 0x1B7E24u;
            goto label_1b7e24;
        }
    }
    ctx->pc = 0x1B7AB0u;
    // 0x1b7ab0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b7ab0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b7ab4: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1b7ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b7ab8: 0x30430200  andi        $v1, $v0, 0x200
    ctx->pc = 0x1b7ab8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x1b7abc: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x1b7abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1b7ac0: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B7AC0u;
    {
        const bool branch_taken_0x1b7ac0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b7ac0) {
            ctx->pc = 0x1B7AF0u;
            goto label_1b7af0;
        }
    }
    ctx->pc = 0x1B7AC8u;
    // 0x1b7ac8: 0x93a20070  lbu         $v0, 0x70($sp)
    ctx->pc = 0x1b7ac8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b7acc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1b7accu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7ad0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1b7ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b7ad4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1b7ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7ad8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b7ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b7adc: 0x90420042  lbu         $v0, 0x42($v0)
    ctx->pc = 0x1b7adcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 66)));
    // 0x1b7ae0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7ae4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1b7ae4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b7ae8: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x1B7AE8u;
    {
        const bool branch_taken_0x1b7ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7ae8) {
            ctx->pc = 0x1B7E24u;
            goto label_1b7e24;
        }
    }
    ctx->pc = 0x1B7AF0u;
label_1b7af0:
    // 0x1b7af0: 0x93a20070  lbu         $v0, 0x70($sp)
    ctx->pc = 0x1b7af0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b7af4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1b7af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7af8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1b7af8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b7afc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1b7afcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7b00: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b7b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b7b04: 0x90420046  lbu         $v0, 0x46($v0)
    ctx->pc = 0x1b7b04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x1b7b08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7b0c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1b7b0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b7b10: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x1B7B10u;
    {
        const bool branch_taken_0x1b7b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7b10) {
            ctx->pc = 0x1B7E24u;
            goto label_1b7e24;
        }
    }
    ctx->pc = 0x1B7B18u;
label_1b7b18:
    // 0x1b7b18: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b7b18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b7b1c: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x1b7b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b7b20: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1b7b20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b7b24: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1b7b24u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b7b28: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b7b28u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b7b2c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1b7b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b7b30: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1B7B30u;
    SET_GPR_U32(ctx, 31, 0x1B7B38u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1B7B30u, 0x1B7B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7B38u;
label_1b7b38:
    // 0x1b7b38: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1b7b38u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b7b3c: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x1B7B3Cu;
    {
        const bool branch_taken_0x1b7b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7b3c) {
            ctx->pc = 0x1B7E24u;
            goto label_1b7e24;
        }
    }
    ctx->pc = 0x1B7B44u;
label_1b7b44:
    // 0x1b7b44: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1b7b44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1b7b48: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7b4c: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b7b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b7b50: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b7b50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b7b54: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1b7b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1b7b58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7b5c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b7b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b7b60: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1b7b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b7b64: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1b7b64u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b7b68: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1b7b68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1b7b6c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7b6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7b70: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x1b7b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x1b7b74: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1b7b74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1b7b78: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1b7b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1b7b7c: 0x24423e50  addiu       $v0, $v0, 0x3E50
    ctx->pc = 0x1b7b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15952));
    // 0x1b7b80: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1b7b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7b84: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x1b7b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1b7b88: 0xc05b3a4  jal         func_16CE90
    ctx->pc = 0x1B7B88u;
    SET_GPR_U32(ctx, 31, 0x1B7B90u);
    ctx->pc = 0x16CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CE90u, 0x1B7B88u, 0x1B7B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7B90u;
label_1b7b90:
    // 0x1b7b90: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1b7b90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1b7b94: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7b98: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b7b98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b7b9c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b7b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b7ba0: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1b7ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1b7ba4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7ba8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b7ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b7bac: 0x30430800  andi        $v1, $v0, 0x800
    ctx->pc = 0x1b7bacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x1b7bb0: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x1b7bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1b7bb4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B7BB4u;
    {
        const bool branch_taken_0x1b7bb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b7bb4) {
            ctx->pc = 0x1B7BCCu;
            goto label_1b7bcc;
        }
    }
    ctx->pc = 0x1B7BBCu;
    // 0x1b7bbc: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x1b7bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x1b7bc0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1b7bc0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b7bc4: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x1B7BC4u;
    {
        const bool branch_taken_0x1b7bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7bc4) {
            ctx->pc = 0x1B7E24u;
            goto label_1b7e24;
        }
    }
    ctx->pc = 0x1B7BCCu;
label_1b7bcc:
    // 0x1b7bcc: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1b7bccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1b7bd0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7bd4: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b7bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b7bd8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b7bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b7bdc: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1b7bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1b7be0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7be4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b7be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b7be8: 0x30430100  andi        $v1, $v0, 0x100
    ctx->pc = 0x1b7be8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1b7bec: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1b7becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1b7bf0: 0x1462008c  bne         $v1, $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x1B7BF0u;
    {
        const bool branch_taken_0x1b7bf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b7bf0) {
            ctx->pc = 0x1B7E24u;
            goto label_1b7e24;
        }
    }
    ctx->pc = 0x1B7BF8u;
    // 0x1b7bf8: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1b7bf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1b7bfc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7c00: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b7c00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b7c04: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b7c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b7c08: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1b7c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1b7c0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7c10: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b7c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b7c14: 0x30430200  andi        $v1, $v0, 0x200
    ctx->pc = 0x1b7c14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x1b7c18: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x1b7c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1b7c1c: 0x10620081  beq         $v1, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x1B7C1Cu;
    {
        const bool branch_taken_0x1b7c1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b7c1c) {
            ctx->pc = 0x1B7E24u;
            goto label_1b7e24;
        }
    }
    ctx->pc = 0x1B7C24u;
    // 0x1b7c24: 0x93a20070  lbu         $v0, 0x70($sp)
    ctx->pc = 0x1b7c24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b7c28: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1b7c28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7c2c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1b7c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b7c30: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1b7c30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7c34: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b7c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b7c38: 0x90420046  lbu         $v0, 0x46($v0)
    ctx->pc = 0x1b7c38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x1b7c3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7c40: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1b7c40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b7c44: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x1B7C44u;
    {
        const bool branch_taken_0x1b7c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7c44) {
            ctx->pc = 0x1B7E24u;
            goto label_1b7e24;
        }
    }
    ctx->pc = 0x1B7C4Cu;
label_1b7c4c:
    // 0x1b7c4c: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1b7c4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1b7c50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7c54: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b7c54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b7c58: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b7c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b7c5c: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b7c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b7c60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7c64: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b7c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b7c68: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1b7c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b7c6c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1b7c6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b7c70: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1b7c70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1b7c74: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7c78: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b7c78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b7c7c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b7c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b7c80: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b7c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b7c84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7c88: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b7c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b7c8c: 0x30430800  andi        $v1, $v0, 0x800
    ctx->pc = 0x1b7c8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x1b7c90: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x1b7c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1b7c94: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B7C94u;
    {
        const bool branch_taken_0x1b7c94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b7c94) {
            ctx->pc = 0x1B7CC8u;
            goto label_1b7cc8;
        }
    }
    ctx->pc = 0x1B7C9Cu;
    // 0x1b7c9c: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1b7c9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1b7ca0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7ca4: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b7ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b7ca8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b7ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b7cac: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b7cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b7cb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7cb4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b7cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b7cb8: 0x30431000  andi        $v1, $v0, 0x1000
    ctx->pc = 0x1b7cb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1b7cbc: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x1b7cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1b7cc0: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B7CC0u;
    {
        const bool branch_taken_0x1b7cc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b7cc0) {
            ctx->pc = 0x1B7CF4u;
            goto label_1b7cf4;
        }
    }
    ctx->pc = 0x1B7CC8u;
label_1b7cc8:
    // 0x1b7cc8: 0x93a20070  lbu         $v0, 0x70($sp)
    ctx->pc = 0x1b7cc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b7ccc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7cd0: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1b7cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b7cd4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1b7cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b7cd8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1b7cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7cdc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b7cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b7ce0: 0x90420040  lbu         $v0, 0x40($v0)
    ctx->pc = 0x1b7ce0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1b7ce4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7ce8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1b7ce8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b7cec: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1B7CECu;
    {
        const bool branch_taken_0x1b7cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7cec) {
            ctx->pc = 0x1B7DFCu;
            goto label_1b7dfc;
        }
    }
    ctx->pc = 0x1B7CF4u;
label_1b7cf4:
    // 0x1b7cf4: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1b7cf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1b7cf8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7cfc: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b7cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b7d00: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b7d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b7d04: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b7d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b7d08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7d0c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b7d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b7d10: 0x30432000  andi        $v1, $v0, 0x2000
    ctx->pc = 0x1b7d10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x1b7d14: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x1b7d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1b7d18: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B7D18u;
    {
        const bool branch_taken_0x1b7d18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b7d18) {
            ctx->pc = 0x1B7D50u;
            goto label_1b7d50;
        }
    }
    ctx->pc = 0x1B7D20u;
    // 0x1b7d20: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1b7d20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1b7d24: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7d24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7d28: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b7d28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b7d2c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b7d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b7d30: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b7d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b7d34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7d38: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1b7d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b7d3c: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x1b7d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x1b7d40: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1b7d40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b7d44: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x1b7d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x1b7d48: 0x1462002c  bne         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1B7D48u;
    {
        const bool branch_taken_0x1b7d48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b7d48) {
            ctx->pc = 0x1B7DFCu;
            goto label_1b7dfc;
        }
    }
    ctx->pc = 0x1B7D50u;
label_1b7d50:
    // 0x1b7d50: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1b7d50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1b7d54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7d58: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b7d58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b7d5c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b7d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b7d60: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b7d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b7d64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7d68: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1b7d68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b7d6c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1b7d6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7d70: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1b7d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1b7d74: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B7D74u;
    {
        const bool branch_taken_0x1b7d74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b7d74) {
            ctx->pc = 0x1B7D8Cu;
            goto label_1b7d8c;
        }
    }
    ctx->pc = 0x1B7D7Cu;
    // 0x1b7d7c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x1b7d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1b7d80: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1b7d80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b7d84: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1B7D84u;
    {
        const bool branch_taken_0x1b7d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7d84) {
            ctx->pc = 0x1B7DFCu;
            goto label_1b7dfc;
        }
    }
    ctx->pc = 0x1B7D8Cu;
label_1b7d8c:
    // 0x1b7d8c: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1b7d8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1b7d90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7d94: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b7d94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b7d98: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b7d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b7d9c: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b7d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b7da0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7da4: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1b7da4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b7da8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7da8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7dac: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1b7dacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b7db0: 0x14200010  bnez        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B7DB0u;
    {
        const bool branch_taken_0x1b7db0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b7db0) {
            ctx->pc = 0x1B7DF4u;
            goto label_1b7df4;
        }
    }
    ctx->pc = 0x1B7DB8u;
    // 0x1b7db8: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1b7db8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1b7dbc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7dc0: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b7dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b7dc4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b7dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b7dc8: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b7dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b7dcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7dd0: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1b7dd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b7dd4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1b7dd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7dd8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1b7dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b7ddc: 0xc055154  jal         func_154550
    ctx->pc = 0x1B7DDCu;
    SET_GPR_U32(ctx, 31, 0x1B7DE4u);
    ctx->pc = 0x154550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154550u, 0x1B7DDCu, 0x1B7DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7DE4u;
label_1b7de4:
    // 0x1b7de4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1b7de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1b7de8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1b7de8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b7dec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7DECu;
    {
        const bool branch_taken_0x1b7dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7dec) {
            ctx->pc = 0x1B7DFCu;
            goto label_1b7dfc;
        }
    }
    ctx->pc = 0x1B7DF4u;
label_1b7df4:
    // 0x1b7df4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1b7df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1b7df8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1b7df8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1b7dfc:
    // 0x1b7dfc: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1b7dfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1b7e00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7e04: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1b7e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1b7e08: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1b7e08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1b7e0c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1b7e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1b7e10: 0x24423e50  addiu       $v0, $v0, 0x3E50
    ctx->pc = 0x1b7e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15952));
    // 0x1b7e14: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1b7e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7e18: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x1b7e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1b7e1c: 0xc05b3a4  jal         func_16CE90
    ctx->pc = 0x1B7E1Cu;
    SET_GPR_U32(ctx, 31, 0x1B7E24u);
    ctx->pc = 0x16CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CE90u, 0x1B7E1Cu, 0x1B7E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7E24u;
label_1b7e24:
    // 0x1b7e24: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1b7e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1b7e28: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x1b7e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1b7e2c: 0x14620039  bne         $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1B7E2Cu;
    {
        const bool branch_taken_0x1b7e2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b7e2c) {
            ctx->pc = 0x1B7F14u;
            goto label_1b7f14;
        }
    }
    ctx->pc = 0x1B7E34u;
    // 0x1b7e34: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x1b7e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1b7e38: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1b7e38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1b7e3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b7e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b7e40: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B7E40u;
    {
        const bool branch_taken_0x1b7e40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b7e40) {
            ctx->pc = 0x1B7E70u;
            goto label_1b7e70;
        }
    }
    ctx->pc = 0x1B7E48u;
    // 0x1b7e48: 0x93a20070  lbu         $v0, 0x70($sp)
    ctx->pc = 0x1b7e48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b7e4c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1b7e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7e50: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1b7e50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b7e54: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1b7e54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7e58: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b7e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b7e5c: 0x90420043  lbu         $v0, 0x43($v0)
    ctx->pc = 0x1b7e5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 67)));
    // 0x1b7e60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7e64: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1b7e64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b7e68: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1B7E68u;
    {
        const bool branch_taken_0x1b7e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7e68) {
            ctx->pc = 0x1B7F14u;
            goto label_1b7f14;
        }
    }
    ctx->pc = 0x1B7E70u;
label_1b7e70:
    // 0x1b7e70: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x1b7e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1b7e74: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x1b7e74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1b7e78: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1b7e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b7e7c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B7E7Cu;
    {
        const bool branch_taken_0x1b7e7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b7e7c) {
            ctx->pc = 0x1B7EACu;
            goto label_1b7eac;
        }
    }
    ctx->pc = 0x1B7E84u;
    // 0x1b7e84: 0x93a20070  lbu         $v0, 0x70($sp)
    ctx->pc = 0x1b7e84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b7e88: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1b7e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7e8c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1b7e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b7e90: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1b7e90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7e94: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b7e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b7e98: 0x90420041  lbu         $v0, 0x41($v0)
    ctx->pc = 0x1b7e98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 65)));
    // 0x1b7e9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7ea0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1b7ea0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b7ea4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1B7EA4u;
    {
        const bool branch_taken_0x1b7ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7ea4) {
            ctx->pc = 0x1B7F14u;
            goto label_1b7f14;
        }
    }
    ctx->pc = 0x1B7EACu;
label_1b7eac:
    // 0x1b7eac: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x1b7eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1b7eb0: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x1b7eb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1b7eb4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1b7eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1b7eb8: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B7EB8u;
    {
        const bool branch_taken_0x1b7eb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b7eb8) {
            ctx->pc = 0x1B7EE8u;
            goto label_1b7ee8;
        }
    }
    ctx->pc = 0x1B7EC0u;
    // 0x1b7ec0: 0x93a20070  lbu         $v0, 0x70($sp)
    ctx->pc = 0x1b7ec0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b7ec4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7ec8: 0x230c0  sll         $a2, $v0, 3
    ctx->pc = 0x1b7ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1b7ecc: 0xc22823  subu        $a1, $a2, $v0
    ctx->pc = 0x1b7eccu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1b7ed0: 0xbd2021  addu        $a0, $a1, $sp
    ctx->pc = 0x1b7ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x1b7ed4: 0x90830042  lbu         $v1, 0x42($a0)
    ctx->pc = 0x1b7ed4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 66)));
    // 0x1b7ed8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1b7ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b7edc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1b7edcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b7ee0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1B7EE0u;
    {
        const bool branch_taken_0x1b7ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7ee0) {
            ctx->pc = 0x1B7F14u;
            goto label_1b7f14;
        }
    }
    ctx->pc = 0x1B7EE8u;
label_1b7ee8:
    // 0x1b7ee8: 0x93b00070  lbu         $s0, 0x70($sp)
    ctx->pc = 0x1b7ee8u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b7eec: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1b7eecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b7ef0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1b7ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1b7ef4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1b7ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b7ef8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b7ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b7efc: 0x90420040  lbu         $v0, 0x40($v0)
    ctx->pc = 0x1b7efcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1b7f00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7f04: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1b7f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1b7f08: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1b7f08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b7f0c: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x1b7f0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1b7f10: 0x70a08628  paddub      $s0, $a1, $zero
    ctx->pc = 0x1b7f10u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1b7f14:
    // 0x1b7f14: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1b7f14u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1b7f18: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1b7f18u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b7f1c: 0xc05b324  jal         func_16CC90
    ctx->pc = 0x1B7F1Cu;
    SET_GPR_U32(ctx, 31, 0x1B7F24u);
    ctx->pc = 0x16CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CC90u, 0x1B7F1Cu, 0x1B7F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7F24u;
label_1b7f24:
    // 0x1b7f24: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1b7f24u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7f28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b7f28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b7f2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b7f2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7f30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b7f30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7f34: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x1b7f34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1b7f38: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7F40u;
}
