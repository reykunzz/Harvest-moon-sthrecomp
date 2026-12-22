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

// Function: sub_001D9810
// Address: 0x1d9810 - 0x1d99b0
void sub_001D9810_0x1d9810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9810_0x1d9810");
#endif

    switch (ctx->pc) {
        case 0x1d98dcu: goto label_1d98dc;
        case 0x1d98e4u: goto label_1d98e4;
        case 0x1d9948u: goto label_1d9948;
        case 0x1d9950u: goto label_1d9950;
        case 0x1d9998u: goto label_1d9998;
        default: break;
    }

    ctx->pc = 0x1d9810u;

    // 0x1d9810: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d9810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d9814: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d9814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d9818: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x1d9818u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d981c: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x1d981cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x1d9820: 0x938388bc  lbu         $v1, -0x7744($gp)
    ctx->pc = 0x1d9820u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936764)));
    // 0x1d9824: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d9824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d9828: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1d9828u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1d982c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d982cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d9830: 0x14830047  bne         $a0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x1D9830u;
    {
        const bool branch_taken_0x1d9830 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d9830) {
            ctx->pc = 0x1D9950u;
            goto label_1d9950;
        }
    }
    ctx->pc = 0x1D9838u;
    // 0x1d9838: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x1d9838u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d983c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d983cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d9840: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x1D9840u;
    {
        const bool branch_taken_0x1d9840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9840) {
            ctx->pc = 0x1D9950u;
            goto label_1d9950;
        }
    }
    ctx->pc = 0x1D9848u;
    // 0x1d9848: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d9848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d984c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d984cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9850: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x1d9850u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d9854: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x1d9854u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d9858: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d9858u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d985c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d985cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9860: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x1d9860u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d9864: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1d9864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d9868: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d9868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d986c: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x1d986cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d9870: 0x87a40018  lh          $a0, 0x18($sp)
    ctx->pc = 0x1d9870u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d9874: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d9874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9878: 0xa464000e  sh          $a0, 0xE($v1)
    ctx->pc = 0x1d9878u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d987c: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x1d987cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d9880: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d9880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d9884: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x1d9884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x1d9888: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1d9888u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1d988c: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1d988cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1d9890: 0x24634810  addiu       $v1, $v1, 0x4810
    ctx->pc = 0x1d9890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18448));
    // 0x1d9894: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d9894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d9898: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x1d9898u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1d989c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d989cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d98a0: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D98A0u;
    {
        const bool branch_taken_0x1d98a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d98a0) {
            ctx->pc = 0x1D98E4u;
            goto label_1d98e4;
        }
    }
    ctx->pc = 0x1D98A8u;
    // 0x1d98a8: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1d98a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d98ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d98acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d98b0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x1d98b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x1d98b4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1d98b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d98b8: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1d98b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1d98bc: 0x24424810  addiu       $v0, $v0, 0x4810
    ctx->pc = 0x1d98bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18448));
    // 0x1d98c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d98c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d98c4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d98c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d98c8: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1d98c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d98cc: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x1d98ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1d98d0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1d98d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d98d4: 0xc04b8b8  jal         func_12E2E0
    ctx->pc = 0x1D98D4u;
    SET_GPR_U32(ctx, 31, 0x1D98DCu);
    ctx->pc = 0x12E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E2E0u, 0x1D98D4u, 0x1D98DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D98DCu;
label_1d98dc:
    // 0x1d98dc: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1D98DCu;
    {
        const bool branch_taken_0x1d98dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d98dc) {
            ctx->pc = 0x1D9998u;
            goto label_1d9998;
        }
    }
    ctx->pc = 0x1D98E4u;
label_1d98e4:
    // 0x1d98e4: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x1d98e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d98e8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d98e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d98ec: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x1d98ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x1d98f0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1d98f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1d98f4: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1d98f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1d98f8: 0x24634810  addiu       $v1, $v1, 0x4810
    ctx->pc = 0x1d98f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18448));
    // 0x1d98fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d98fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d9900: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1d9900u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d9904: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d9904u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d9908: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d9908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d990c: 0x14830022  bne         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1D990Cu;
    {
        const bool branch_taken_0x1d990c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d990c) {
            ctx->pc = 0x1D9998u;
            goto label_1d9998;
        }
    }
    ctx->pc = 0x1D9914u;
    // 0x1d9914: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1d9914u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d9918: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d9918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d991c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x1d991cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x1d9920: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1d9920u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d9924: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1d9924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1d9928: 0x24424810  addiu       $v0, $v0, 0x4810
    ctx->pc = 0x1d9928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18448));
    // 0x1d992c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d992cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d9930: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d9930u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9934: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1d9934u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d9938: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1d9938u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d993c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1d993cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d9940: 0xc04b8b8  jal         func_12E2E0
    ctx->pc = 0x1D9940u;
    SET_GPR_U32(ctx, 31, 0x1D9948u);
    ctx->pc = 0x12E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E2E0u, 0x1D9940u, 0x1D9948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9948u;
label_1d9948:
    // 0x1d9948: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1D9948u;
    {
        const bool branch_taken_0x1d9948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9948) {
            ctx->pc = 0x1D9998u;
            goto label_1d9998;
        }
    }
    ctx->pc = 0x1D9950u;
label_1d9950:
    // 0x1d9950: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d9950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9954: 0xa440000a  sh          $zero, 0xA($v0)
    ctx->pc = 0x1d9954u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d9958: 0x1c3c  dsll32      $v1, $zero, 16
    ctx->pc = 0x1d9958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) << (32 + 16));
    // 0x1d995c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d995cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d9960: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d9960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9964: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x1d9964u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d9968: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d9968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d996c: 0xa440000e  sh          $zero, 0xE($v0)
    ctx->pc = 0x1d996cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d9970: 0x1c3c  dsll32      $v1, $zero, 16
    ctx->pc = 0x1d9970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) << (32 + 16));
    // 0x1d9974: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d9974u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d9978: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d9978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d997c: 0xa443000c  sh          $v1, 0xC($v0)
    ctx->pc = 0x1d997cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d9980: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d9980u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9984: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d9984u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9988: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1d9988u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d998c: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1d998cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d9990: 0xc04b8b8  jal         func_12E2E0
    ctx->pc = 0x1D9990u;
    SET_GPR_U32(ctx, 31, 0x1D9998u);
    ctx->pc = 0x12E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E2E0u, 0x1D9990u, 0x1D9998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9998u;
label_1d9998:
    // 0x1d9998: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d9998u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d999c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d999cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d99a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D99A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D99A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D99A8u;
    // 0x1d99a8: 0x0  nop
    ctx->pc = 0x1d99a8u;
    // NOP
    // 0x1d99ac: 0x0  nop
    ctx->pc = 0x1d99acu;
    // NOP
    ctx->pc = 0x1d99b0u;
}
