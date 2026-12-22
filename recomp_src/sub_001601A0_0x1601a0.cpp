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

// Function: sub_001601A0
// Address: 0x1601a0 - 0x160520
void sub_001601A0_0x1601a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001601A0_0x1601a0");
#endif

    switch (ctx->pc) {
        case 0x160210u: goto label_160210;
        case 0x160240u: goto label_160240;
        case 0x160270u: goto label_160270;
        case 0x1602a4u: goto label_1602a4;
        case 0x1602bcu: goto label_1602bc;
        case 0x1603ecu: goto label_1603ec;
        case 0x16042cu: goto label_16042c;
        default: break;
    }

    ctx->pc = 0x1601a0u;

    // 0x1601a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1601a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1601a4: 0x7fbf0070  sq          $ra, 0x70($sp)
    ctx->pc = 0x1601a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 31));
    // 0x1601a8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1601a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1601ac: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1601acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1601b0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1601b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1601b4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1601b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1601b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1601b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1601bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1601bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1601c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1601c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1601c4: 0xa3a40088  sb          $a0, 0x88($sp)
    ctx->pc = 0x1601c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 4));
    // 0x1601c8: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x1601c8u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1601cc: 0x7000ae28  paddub      $s5, $zero, $zero
    ctx->pc = 0x1601ccu;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1601d0: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1601d0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1601d4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1601d4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1601d8: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1601d8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1601dc: 0x7000b628  paddub      $s6, $zero, $zero
    ctx->pc = 0x1601dcu;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1601e0: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1601e0u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1601e4: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1601e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1601e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1601e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1601ec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1601ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1601f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1601f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1601f4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1601f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1601f8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1601f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1601fc: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x1601fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x160200: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160204: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x160204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x160208: 0xc052330  jal         func_148CC0
    ctx->pc = 0x160208u;
    SET_GPR_U32(ctx, 31, 0x160210u);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x160208u, 0x160210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160210u;
label_160210:
    // 0x160210: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x160210u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160214: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x160214u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x160218: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x160218u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16021c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x16021cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x160220: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160224: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x160224u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x160228: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x160228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x16022c: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x16022cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x160230: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160234: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x160234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x160238: 0xc052330  jal         func_148CC0
    ctx->pc = 0x160238u;
    SET_GPR_U32(ctx, 31, 0x160240u);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x160238u, 0x160240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160240u;
label_160240:
    // 0x160240: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x160240u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160244: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x160244u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x160248: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x160248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16024c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x16024cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x160250: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160254: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x160254u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x160258: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x160258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x16025c: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x16025cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x160260: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160264: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x160264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x160268: 0xc052344  jal         func_148D10
    ctx->pc = 0x160268u;
    SET_GPR_U32(ctx, 31, 0x160270u);
    ctx->pc = 0x148D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148D10u, 0x160268u, 0x160270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160270u;
label_160270:
    // 0x160270: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x160270u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x160274: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x160274u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x160278: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x160278u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x16027c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16027cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160280: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x160280u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x160284: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160288: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x160288u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x16028c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x16028cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x160290: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x160290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x160294: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160298: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x160298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x16029c: 0xc052344  jal         func_148D10
    ctx->pc = 0x16029Cu;
    SET_GPR_U32(ctx, 31, 0x1602A4u);
    ctx->pc = 0x148D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148D10u, 0x16029Cu, 0x1602A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1602A4u;
label_1602a4:
    // 0x1602a4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1602a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1602a8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1602a8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1602ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1602acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1602b0: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1602b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1602b4: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1602B4u;
    SET_GPR_U32(ctx, 31, 0x1602BCu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1602B4u, 0x1602BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1602BCu;
label_1602bc:
    // 0x1602bc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1602bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1602c0: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x1602c0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1602c4: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x1602c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1602c8: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x1602c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1602cc: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1602ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1602d0: 0x14600086  bnez        $v1, . + 4 + (0x86 << 2)
    ctx->pc = 0x1602D0u;
    {
        const bool branch_taken_0x1602d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1602d0) {
            ctx->pc = 0x1604ECu;
            goto label_1604ec;
        }
    }
    ctx->pc = 0x1602D8u;
    // 0x1602d8: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x1602d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1602dc: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x1602dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x1602e0: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x1602e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1602e4: 0x14200081  bnez        $at, . + 4 + (0x81 << 2)
    ctx->pc = 0x1602E4u;
    {
        const bool branch_taken_0x1602e4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1602e4) {
            ctx->pc = 0x1604ECu;
            goto label_1604ec;
        }
    }
    ctx->pc = 0x1602ECu;
    // 0x1602ec: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x1602ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1602f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1602f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1602f4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1602f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1602f8: 0x1083004c  beq         $a0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x1602F8u;
    {
        const bool branch_taken_0x1602f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1602f8) {
            ctx->pc = 0x16042Cu;
            goto label_16042c;
        }
    }
    ctx->pc = 0x160300u;
    // 0x160300: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x160300u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x160304: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x160304u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160308: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x160308u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x16030c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16030cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160310: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x160310u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x160314: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x160314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x160318: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x160318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x16031c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x16031cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160320: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x160320u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x160324: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x160324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x160328: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x160328u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x16032c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x16032cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x160330: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x160330u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x160334: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x160334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160338: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x160338u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x16033c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16033cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160340: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x160340u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x160344: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x160344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x160348: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x160348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x16034c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16034cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160350: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x160350u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x160354: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x160354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x160358: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x160358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x16035c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x16035cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x160360: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x160360u;
    {
        const bool branch_taken_0x160360 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x160360) {
            ctx->pc = 0x160370u;
            goto label_160370;
        }
    }
    ctx->pc = 0x160368u;
    // 0x160368: 0x36220020  ori         $v0, $s1, 0x20
    ctx->pc = 0x160368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
    // 0x16036c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x16036cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_160370:
    // 0x160370: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x160370u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x160374: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x160374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160378: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x160378u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x16037c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16037cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160380: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x160380u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x160384: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x160384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x160388: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x160388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x16038c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16038cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160390: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x160390u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x160394: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x160394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x160398: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x160398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x16039c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x16039cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1603a0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1603A0u;
    {
        const bool branch_taken_0x1603a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1603a0) {
            ctx->pc = 0x1603B0u;
            goto label_1603b0;
        }
    }
    ctx->pc = 0x1603A8u;
    // 0x1603a8: 0x36224000  ori         $v0, $s1, 0x4000
    ctx->pc = 0x1603a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16384);
    // 0x1603ac: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1603acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1603b0:
    // 0x1603b0: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1603b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1603b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1603b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1603b8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1603b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1603bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1603bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1603c0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1603c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1603c4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1603c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1603c8: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x1603c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x1603cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1603ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1603d0: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1603d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1603d4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1603d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1603d8: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x1603d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1603dc: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x1603dcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1603e0: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1603e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1603e4: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1603E4u;
    SET_GPR_U32(ctx, 31, 0x1603ECu);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1603E4u, 0x1603ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1603ECu;
label_1603ec:
    // 0x1603ec: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1603ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1603f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1603f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1603f4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1603f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1603f8: 0x1083003c  beq         $a0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x1603F8u;
    {
        const bool branch_taken_0x1603f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1603f8) {
            ctx->pc = 0x1604ECu;
            goto label_1604ec;
        }
    }
    ctx->pc = 0x160400u;
    // 0x160400: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x160400u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x160404: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x160404u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160408: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x160408u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x16040c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16040cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160410: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160410u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160414: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x160414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x160418: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x160418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x16041c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16041cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160420: 0xa4700006  sh          $s0, 0x6($v1)
    ctx->pc = 0x160420u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 16));
    // 0x160424: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x160424u;
    {
        const bool branch_taken_0x160424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160424) {
            ctx->pc = 0x1604ECu;
            goto label_1604ec;
        }
    }
    ctx->pc = 0x16042Cu;
label_16042c:
    // 0x16042c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x16042cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x160430: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x160430u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x160434: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x160434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160438: 0x1083002c  beq         $a0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x160438u;
    {
        const bool branch_taken_0x160438 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x160438) {
            ctx->pc = 0x1604ECu;
            goto label_1604ec;
        }
    }
    ctx->pc = 0x160440u;
    // 0x160440: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x160440u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x160444: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x160444u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160448: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x160448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x16044c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16044cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160450: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160450u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160454: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x160454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x160458: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x160458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x16045c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x16045cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160460: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x160460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x160464: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x160464u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x160468: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160468u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x16046c: 0x8ca3001c  lw          $v1, 0x1C($a1)
    ctx->pc = 0x16046cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x160470: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160474: 0x8c760000  lw          $s6, 0x0($v1)
    ctx->pc = 0x160474u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x160478: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x160478u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x16047c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16047cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160480: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x160480u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x160484: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160488: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160488u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x16048c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x16048cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x160490: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x160490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x160494: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160498: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x160498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x16049c: 0x762821  addu        $a1, $v1, $s6
    ctx->pc = 0x16049cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x1604a0: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x1604a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1604a4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1604a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1604a8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1604a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1604ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1604acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1604b0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1604b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1604b4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1604b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1604b8: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x1604b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x1604bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1604bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1604c0: 0xac650018  sw          $a1, 0x18($v1)
    ctx->pc = 0x1604c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 5));
    // 0x1604c4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1604c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1604c8: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x1604c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1604cc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1604ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1604d0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1604d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1604d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1604d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1604d8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1604d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1604dc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1604dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1604e0: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x1604e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x1604e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1604e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1604e8: 0xa4650006  sh          $a1, 0x6($v1)
    ctx->pc = 0x1604e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 5));
label_1604ec:
    // 0x1604ec: 0x7bbf0070  lq          $ra, 0x70($sp)
    ctx->pc = 0x1604ecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1604f0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1604f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1604f4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1604f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1604f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1604f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1604fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1604fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x160500: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x160500u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x160504: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x160504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160508: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x160508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16050c: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x16050cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x160510: 0x3e00008  jr          $ra
    ctx->pc = 0x160510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160518u;
    // 0x160518: 0x0  nop
    ctx->pc = 0x160518u;
    // NOP
    // 0x16051c: 0x0  nop
    ctx->pc = 0x16051cu;
    // NOP
    ctx->pc = 0x160520u;
}
