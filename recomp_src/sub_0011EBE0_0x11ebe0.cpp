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

// Function: sub_0011EBE0
// Address: 0x11ebe0 - 0x11ed60
void sub_0011EBE0_0x11ebe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011EBE0_0x11ebe0");
#endif

    switch (ctx->pc) {
        case 0x11ed30u: goto label_11ed30;
        case 0x11ed3cu: goto label_11ed3c;
        default: break;
    }

    ctx->pc = 0x11ebe0u;

    // 0x11ebe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11ebe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11ebe4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x11ebe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x11ebe8: 0x93888748  lbu         $t0, -0x78B8($gp)
    ctx->pc = 0x11ebe8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936392)));
    // 0x11ebec: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x11ebecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x11ebf0: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x11ebf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x11ebf4: 0x34430500  ori         $v1, $v0, 0x500
    ctx->pc = 0x11ebf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1280);
    // 0x11ebf8: 0x34470400  ori         $a3, $v0, 0x400
    ctx->pc = 0x11ebf8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x11ebfc: 0x34a60006  ori         $a2, $a1, 0x6
    ctx->pc = 0x11ebfcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6);
    // 0x11ec00: 0x31080001  andi        $t0, $t0, 0x1
    ctx->pc = 0x11ec00u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1);
    // 0x11ec04: 0xe8180a  movz        $v1, $a3, $t0
    ctx->pc = 0x11ec04u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7));
    // 0x11ec08: 0x7c600000  sq          $zero, 0x0($v1)
    ctx->pc = 0x11ec08u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 0));
    // 0x11ec0c: 0xfc660000  sd          $a2, 0x0($v1)
    ctx->pc = 0x11ec0cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 6));
    // 0x11ec10: 0x5303c  dsll32      $a2, $a1, 0
    ctx->pc = 0x11ec10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11ec14: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x11ec14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11ec18: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x11ec18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x11ec1c: 0xfc650010  sd          $a1, 0x10($v1)
    ctx->pc = 0x11ec1cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 5));
    // 0x11ec20: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x11ec20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x11ec24: 0xfc650018  sd          $a1, 0x18($v1)
    ctx->pc = 0x11ec24u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 5));
    // 0x11ec28: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x11ec28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11ec2c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x11ec2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x11ec30: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x11ec30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x11ec34: 0x8f85874c  lw          $a1, -0x78B4($gp)
    ctx->pc = 0x11ec34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11ec38: 0x440c0  sll         $t0, $a0, 3
    ctx->pc = 0x11ec38u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x11ec3c: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x11ec3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x11ec40: 0x24070051  addiu       $a3, $zero, 0x51
    ctx->pc = 0x11ec40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x11ec44: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x11ec44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x11ec48: 0x9ca90018  lwu         $t1, 0x18($a1)
    ctx->pc = 0x11ec48u;
    SET_GPR_ZE32(ctx, 9, READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x11ec4c: 0x84a60026  lh          $a2, 0x26($a1)
    ctx->pc = 0x11ec4cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 38)));
    // 0x11ec50: 0x240c0052  addiu       $t4, $zero, 0x52
    ctx->pc = 0x11ec50u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x11ec54: 0x240b0053  addiu       $t3, $zero, 0x53
    ctx->pc = 0x11ec54u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x11ec58: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x11ec58u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x11ec5c: 0x84a5001c  lh          $a1, 0x1C($a1)
    ctx->pc = 0x11ec5cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x11ec60: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x11ec60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x11ec64: 0x1263025  or          $a2, $t1, $a2
    ctx->pc = 0x11ec64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) | GPR_U64(ctx, 6));
    // 0x11ec68: 0x3c093000  lui         $t1, 0x3000
    ctx->pc = 0x11ec68u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)12288 << 16));
    // 0x11ec6c: 0x52e3c  dsll32      $a1, $a1, 24
    ctx->pc = 0x11ec6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 24));
    // 0x11ec70: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x11ec70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x11ec74: 0xfc650020  sd          $a1, 0x20($v1)
    ctx->pc = 0x11ec74u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 32), GPR_U64(ctx, 5));
    // 0x11ec78: 0xfc640028  sd          $a0, 0x28($v1)
    ctx->pc = 0x11ec78u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 40), GPR_U64(ctx, 4));
    // 0x11ec7c: 0x8f86874c  lw          $a2, -0x78B4($gp)
    ctx->pc = 0x11ec7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11ec80: 0x3c040800  lui         $a0, 0x800
    ctx->pc = 0x11ec80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2048 << 16));
    // 0x11ec84: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x11ec84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11ec88: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x11ec88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11ec8c: 0x855025  or          $t2, $a0, $a1
    ctx->pc = 0x11ec8cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x11ec90: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x11ec90u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11ec94: 0x1062021  addu        $a0, $t0, $a2
    ctx->pc = 0x11ec94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x11ec98: 0x848e001e  lh          $t6, 0x1E($a0)
    ctx->pc = 0x11ec98u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x11ec9c: 0x848d0020  lh          $t5, 0x20($a0)
    ctx->pc = 0x11ec9cu;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x11eca0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x11eca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11eca4: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x11eca4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x11eca8: 0xd6c3c  dsll32      $t5, $t5, 16
    ctx->pc = 0x11eca8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 16));
    // 0x11ecac: 0x1cd6825  or          $t5, $t6, $t5
    ctx->pc = 0x11ecacu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x11ecb0: 0xfc6d0030  sd          $t5, 0x30($v1)
    ctx->pc = 0x11ecb0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 48), GPR_U64(ctx, 13));
    // 0x11ecb4: 0xfc670038  sd          $a3, 0x38($v1)
    ctx->pc = 0x11ecb4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 56), GPR_U64(ctx, 7));
    // 0x11ecb8: 0x8f8d874c  lw          $t5, -0x78B4($gp)
    ctx->pc = 0x11ecb8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11ecbc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x11ecbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ecc0: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x11ecc0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x11ecc4: 0x10d6821  addu        $t5, $t0, $t5
    ctx->pc = 0x11ecc4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 13)));
    // 0x11ecc8: 0x85ae0022  lh          $t6, 0x22($t5)
    ctx->pc = 0x11ecc8u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 34)));
    // 0x11eccc: 0x85ad0024  lh          $t5, 0x24($t5)
    ctx->pc = 0x11ecccu;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 36)));
    // 0x11ecd0: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x11ecd0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x11ecd4: 0x1cd6825  or          $t5, $t6, $t5
    ctx->pc = 0x11ecd4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x11ecd8: 0xfc6d0040  sd          $t5, 0x40($v1)
    ctx->pc = 0x11ecd8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 64), GPR_U64(ctx, 13));
    // 0x11ecdc: 0xfc6c0048  sd          $t4, 0x48($v1)
    ctx->pc = 0x11ecdcu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 72), GPR_U64(ctx, 12));
    // 0x11ece0: 0xfc600050  sd          $zero, 0x50($v1)
    ctx->pc = 0x11ece0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 80), GPR_U64(ctx, 0));
    // 0x11ece4: 0xfc6b0058  sd          $t3, 0x58($v1)
    ctx->pc = 0x11ece4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 88), GPR_U64(ctx, 11));
    // 0x11ece8: 0x8f8b874c  lw          $t3, -0x78B4($gp)
    ctx->pc = 0x11ece8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11ecec: 0x10b5821  addu        $t3, $t0, $t3
    ctx->pc = 0x11ececu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
    // 0x11ecf0: 0x9d6b0010  lwu         $t3, 0x10($t3)
    ctx->pc = 0x11ecf0u;
    SET_GPR_ZE32(ctx, 11, READ32(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x11ecf4: 0x16a5025  or          $t2, $t3, $t2
    ctx->pc = 0x11ecf4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) | GPR_U64(ctx, 10));
    // 0x11ecf8: 0xfc6a0060  sd          $t2, 0x60($v1)
    ctx->pc = 0x11ecf8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 96), GPR_U64(ctx, 10));
    // 0x11ecfc: 0xfc600068  sd          $zero, 0x68($v1)
    ctx->pc = 0x11ecfcu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 104), GPR_U64(ctx, 0));
    // 0x11ed00: 0x7c600070  sq          $zero, 0x70($v1)
    ctx->pc = 0x11ed00u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 112), GPR_VEC(ctx, 0));
    // 0x11ed04: 0x8f8a874c  lw          $t2, -0x78B4($gp)
    ctx->pc = 0x11ed04u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11ed08: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x11ed08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x11ed0c: 0x9d0a0010  lwu         $t2, 0x10($t0)
    ctx->pc = 0x11ed0cu;
    SET_GPR_ZE32(ctx, 10, READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x11ed10: 0x9d080014  lwu         $t0, 0x14($t0)
    ctx->pc = 0x11ed10u;
    SET_GPR_ZE32(ctx, 8, READ32(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x11ed14: 0x1494825  or          $t1, $t2, $t1
    ctx->pc = 0x11ed14u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) | GPR_U64(ctx, 9));
    // 0x11ed18: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x11ed18u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x11ed1c: 0x1284025  or          $t0, $t1, $t0
    ctx->pc = 0x11ed1cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) | GPR_U64(ctx, 8));
    // 0x11ed20: 0xfc680070  sd          $t0, 0x70($v1)
    ctx->pc = 0x11ed20u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 112), GPR_U64(ctx, 8));
    // 0x11ed24: 0x7c600080  sq          $zero, 0x80($v1)
    ctx->pc = 0x11ed24u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 128), GPR_VEC(ctx, 0));
    // 0x11ed28: 0xc047cc8  jal         func_11F320
    ctx->pc = 0x11ED28u;
    SET_GPR_U32(ctx, 31, 0x11ED30u);
    ctx->pc = 0x11ED2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ED28u;
    // 0x11ed2c: 0xfc620080  sd          $v0, 0x80($v1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 3), 128), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F320u, 0x11ED28u, 0x11ED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ED30u;
label_11ed30:
    // 0x11ed30: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x11ed30u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11ed34: 0xc04039c  jal         func_100E70
    ctx->pc = 0x11ED34u;
    SET_GPR_U32(ctx, 31, 0x11ED3Cu);
    ctx->pc = 0x11ED38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ED34u;
    // 0x11ed38: 0x70002e28  paddub      $a1, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100E70u, 0x11ED34u, 0x11ED3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ED3Cu;
label_11ed3c:
    // 0x11ed3c: 0x93838748  lbu         $v1, -0x78B8($gp)
    ctx->pc = 0x11ed3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936392)));
    // 0x11ed40: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x11ed40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x11ed44: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x11ed44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x11ed48: 0xa3838748  sb          $v1, -0x78B8($gp)
    ctx->pc = 0x11ed48u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936392), (uint8_t)GPR_U32(ctx, 3));
    // 0x11ed4c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x11ed4cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11ed50: 0x3e00008  jr          $ra
    ctx->pc = 0x11ED50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11ED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ED50u;
        // 0x11ed54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11ED50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11ED58u;
    // 0x11ed58: 0x0  nop
    ctx->pc = 0x11ed58u;
    // NOP
    // 0x11ed5c: 0x0  nop
    ctx->pc = 0x11ed5cu;
    // NOP
    ctx->pc = 0x11ed60u;
}
