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

// Function: sub_0021CAD0
// Address: 0x21cad0 - 0x21d0e0
void sub_0021CAD0_0x21cad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021CAD0_0x21cad0");
#endif

    switch (ctx->pc) {
        case 0x21cb28u: goto label_21cb28;
        case 0x21cba4u: goto label_21cba4;
        case 0x21cbb8u: goto label_21cbb8;
        case 0x21cbccu: goto label_21cbcc;
        case 0x21cbd4u: goto label_21cbd4;
        case 0x21cbe8u: goto label_21cbe8;
        case 0x21cbf0u: goto label_21cbf0;
        case 0x21cbfcu: goto label_21cbfc;
        case 0x21cc08u: goto label_21cc08;
        case 0x21cc14u: goto label_21cc14;
        case 0x21cc20u: goto label_21cc20;
        case 0x21cc2cu: goto label_21cc2c;
        case 0x21cc3cu: goto label_21cc3c;
        case 0x21cc50u: goto label_21cc50;
        case 0x21ccc8u: goto label_21ccc8;
        case 0x21cd2cu: goto label_21cd2c;
        case 0x21cd54u: goto label_21cd54;
        case 0x21cd70u: goto label_21cd70;
        case 0x21cd90u: goto label_21cd90;
        case 0x21cda8u: goto label_21cda8;
        case 0x21cdc4u: goto label_21cdc4;
        case 0x21cdccu: goto label_21cdcc;
        case 0x21ce50u: goto label_21ce50;
        case 0x21ce68u: goto label_21ce68;
        case 0x21ce80u: goto label_21ce80;
        case 0x21ce98u: goto label_21ce98;
        case 0x21ceb0u: goto label_21ceb0;
        case 0x21cedcu: goto label_21cedc;
        case 0x21cf28u: goto label_21cf28;
        case 0x21cf60u: goto label_21cf60;
        case 0x21cfb4u: goto label_21cfb4;
        case 0x21cfc4u: goto label_21cfc4;
        case 0x21cfccu: goto label_21cfcc;
        case 0x21cff8u: goto label_21cff8;
        case 0x21d008u: goto label_21d008;
        case 0x21d010u: goto label_21d010;
        case 0x21d040u: goto label_21d040;
        case 0x21d050u: goto label_21d050;
        case 0x21d058u: goto label_21d058;
        case 0x21d08cu: goto label_21d08c;
        case 0x21d09cu: goto label_21d09c;
        case 0x21d0a4u: goto label_21d0a4;
        case 0x21d0b4u: goto label_21d0b4;
        case 0x21d0c4u: goto label_21d0c4;
        default: break;
    }

    ctx->pc = 0x21cad0u;

    // 0x21cad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21cad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21cad4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x21cad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x21cad8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21cad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21cadc: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21cadcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cae0: 0x8c700030  lw          $s0, 0x30($v1)
    ctx->pc = 0x21cae0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x21cae4: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x21CAE4u;
    {
        const bool branch_taken_0x21cae4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21cae4) {
            ctx->pc = 0x21CB28u;
            goto label_21cb28;
        }
    }
    ctx->pc = 0x21CAECu;
    // 0x21caec: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21caecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21caf0: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x21caf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x21caf4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21CAF4u;
    {
        const bool branch_taken_0x21caf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21caf4) {
            ctx->pc = 0x21CB20u;
            goto label_21cb20;
        }
    }
    ctx->pc = 0x21CAFCu;
    // 0x21cafc: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21cafcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cb00: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x21cb00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x21cb04: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21cb04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21cb08: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21CB08u;
    {
        const bool branch_taken_0x21cb08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21cb08) {
            ctx->pc = 0x21CB20u;
            goto label_21cb20;
        }
    }
    ctx->pc = 0x21CB10u;
    // 0x21cb10: 0x8f8486d4  lw          $a0, -0x792C($gp)
    ctx->pc = 0x21cb10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cb14: 0x84830008  lh          $v1, 0x8($a0)
    ctx->pc = 0x21cb14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x21cb18: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x21cb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x21cb1c: 0xa4830008  sh          $v1, 0x8($a0)
    ctx->pc = 0x21cb1cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 3));
label_21cb20:
    // 0x21cb20: 0x10000168  b           . + 4 + (0x168 << 2)
    ctx->pc = 0x21CB20u;
    {
        const bool branch_taken_0x21cb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cb20) {
            ctx->pc = 0x21D0C4u;
            goto label_21d0c4;
        }
    }
    ctx->pc = 0x21CB28u;
label_21cb28:
    // 0x21cb28: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x21cb28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21cb2c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21cb2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21cb30: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x21cb30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x21cb34: 0x1420004e  bnez        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x21CB34u;
    {
        const bool branch_taken_0x21cb34 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21cb34) {
            ctx->pc = 0x21CC70u;
            goto label_21cc70;
        }
    }
    ctx->pc = 0x21CB3Cu;
    // 0x21cb3c: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21cb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cb40: 0x8463000c  lh          $v1, 0xC($v1)
    ctx->pc = 0x21cb40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x21cb44: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21cb44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21cb48: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21cb48u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21cb4c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x21cb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x21cb50: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x21cb50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x21cb54: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21cb54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21cb58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21cb58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21cb5c: 0x14830044  bne         $a0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x21CB5Cu;
    {
        const bool branch_taken_0x21cb5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21cb5c) {
            ctx->pc = 0x21CC70u;
            goto label_21cc70;
        }
    }
    ctx->pc = 0x21CB64u;
    // 0x21cb64: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x21cb64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21cb68: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21cb68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21cb6c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x21cb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x21cb70: 0x10830037  beq         $a0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x21CB70u;
    {
        const bool branch_taken_0x21cb70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21cb70) {
            ctx->pc = 0x21CC50u;
            goto label_21cc50;
        }
    }
    ctx->pc = 0x21CB78u;
    // 0x21cb78: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x21cb78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21cb7c: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x21CB7Cu;
    {
        const bool branch_taken_0x21cb7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21cb7c) {
            ctx->pc = 0x21CBF0u;
            goto label_21cbf0;
        }
    }
    ctx->pc = 0x21CB84u;
    // 0x21cb84: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x21cb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x21cb88: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x21CB88u;
    {
        const bool branch_taken_0x21cb88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21cb88) {
            ctx->pc = 0x21CBD4u;
            goto label_21cbd4;
        }
    }
    ctx->pc = 0x21CB90u;
    // 0x21cb90: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x21cb90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x21cb94: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21CB94u;
    {
        const bool branch_taken_0x21cb94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21cb94) {
            ctx->pc = 0x21CBA4u;
            goto label_21cba4;
        }
    }
    ctx->pc = 0x21CB9Cu;
    // 0x21cb9c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x21CB9Cu;
    {
        const bool branch_taken_0x21cb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cb9c) {
            ctx->pc = 0x21CC5Cu;
            goto label_21cc5c;
        }
    }
    ctx->pc = 0x21CBA4u;
label_21cba4:
    // 0x21cba4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21cba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21cba8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21cba8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21cbac: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x21cbacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x21cbb0: 0xc08657c  jal         func_2195F0
    ctx->pc = 0x21CBB0u;
    SET_GPR_U32(ctx, 31, 0x21CBB8u);
    ctx->pc = 0x2195F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2195F0u, 0x21CBB0u, 0x21CBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CBB8u;
label_21cbb8:
    // 0x21cbb8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21cbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21cbbc: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x21cbbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x21cbc0: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x21cbc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21cbc4: 0xc0877c0  jal         func_21DF00
    ctx->pc = 0x21CBC4u;
    SET_GPR_U32(ctx, 31, 0x21CBCCu);
    ctx->pc = 0x21DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DF00u, 0x21CBC4u, 0x21CBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CBCCu;
label_21cbcc:
    // 0x21cbcc: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x21CBCCu;
    {
        const bool branch_taken_0x21cbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cbcc) {
            ctx->pc = 0x21CC5Cu;
            goto label_21cc5c;
        }
    }
    ctx->pc = 0x21CBD4u;
label_21cbd4:
    // 0x21cbd4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21cbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21cbd8: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x21cbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x21cbdc: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x21cbdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21cbe0: 0xc0877c0  jal         func_21DF00
    ctx->pc = 0x21CBE0u;
    SET_GPR_U32(ctx, 31, 0x21CBE8u);
    ctx->pc = 0x21DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DF00u, 0x21CBE0u, 0x21CBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CBE8u;
label_21cbe8:
    // 0x21cbe8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x21CBE8u;
    {
        const bool branch_taken_0x21cbe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cbe8) {
            ctx->pc = 0x21CC5Cu;
            goto label_21cc5c;
        }
    }
    ctx->pc = 0x21CBF0u;
label_21cbf0:
    // 0x21cbf0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21cbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21cbf4: 0xc0865b4  jal         func_2196D0
    ctx->pc = 0x21CBF4u;
    SET_GPR_U32(ctx, 31, 0x21CBFCu);
    ctx->pc = 0x2196D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2196D0u, 0x21CBF4u, 0x21CBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CBFCu;
label_21cbfc:
    // 0x21cbfc: 0x24040026  addiu       $a0, $zero, 0x26
    ctx->pc = 0x21cbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x21cc00: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x21CC00u;
    SET_GPR_U32(ctx, 31, 0x21CC08u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x21CC00u, 0x21CC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CC08u;
label_21cc08:
    // 0x21cc08: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x21cc08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x21cc0c: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x21CC0Cu;
    SET_GPR_U32(ctx, 31, 0x21CC14u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x21CC0Cu, 0x21CC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CC14u;
label_21cc14:
    // 0x21cc14: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x21cc14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x21cc18: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x21CC18u;
    SET_GPR_U32(ctx, 31, 0x21CC20u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x21CC18u, 0x21CC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CC20u;
label_21cc20:
    // 0x21cc20: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x21cc20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x21cc24: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x21CC24u;
    SET_GPR_U32(ctx, 31, 0x21CC2Cu);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x21CC24u, 0x21CC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CC2Cu;
label_21cc2c:
    // 0x21cc2c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21cc2cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21cc30: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x21cc30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x21cc34: 0xc0877e4  jal         func_21DF90
    ctx->pc = 0x21CC34u;
    SET_GPR_U32(ctx, 31, 0x21CC3Cu);
    ctx->pc = 0x21DF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DF90u, 0x21CC34u, 0x21CC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CC3Cu;
label_21cc3c:
    // 0x21cc3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21cc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21cc40: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21cc40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cc44: 0xa0640005  sb          $a0, 0x5($v1)
    ctx->pc = 0x21cc44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x21cc48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21CC48u;
    {
        const bool branch_taken_0x21cc48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cc48) {
            ctx->pc = 0x21CC5Cu;
            goto label_21cc5c;
        }
    }
    ctx->pc = 0x21CC50u;
label_21cc50:
    // 0x21cc50: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21cc50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21cc54: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21cc54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cc58: 0xa0640006  sb          $a0, 0x6($v1)
    ctx->pc = 0x21cc58u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 4));
label_21cc5c:
    // 0x21cc5c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x21cc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21cc60: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x21cc60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x21cc64: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x21cc64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x21cc68: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21cc68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cc6c: 0xac640030  sw          $a0, 0x30($v1)
    ctx->pc = 0x21cc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 4));
label_21cc70:
    // 0x21cc70: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21cc70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cc74: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x21cc74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x21cc78: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21cc78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21cc7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21cc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21cc80: 0x10830110  beq         $a0, $v1, . + 4 + (0x110 << 2)
    ctx->pc = 0x21CC80u;
    {
        const bool branch_taken_0x21cc80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21cc80) {
            ctx->pc = 0x21D0C4u;
            goto label_21d0c4;
        }
    }
    ctx->pc = 0x21CC88u;
    // 0x21cc88: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21cc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cc8c: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x21cc8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x21cc90: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x21CC90u;
    {
        const bool branch_taken_0x21cc90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cc90) {
            ctx->pc = 0x21CDE4u;
            goto label_21cde4;
        }
    }
    ctx->pc = 0x21CC98u;
    // 0x21cc98: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x21cc98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x21cc9c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21cc9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21cca0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x21cca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21cca4: 0x10620049  beq         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x21CCA4u;
    {
        const bool branch_taken_0x21cca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21cca4) {
            ctx->pc = 0x21CDCCu;
            goto label_21cdcc;
        }
    }
    ctx->pc = 0x21CCACu;
    // 0x21ccac: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x21ccacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x21ccb0: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21ccb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21ccb4: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x21ccb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x21ccb8: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x21ccb8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x21ccbc: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x21ccbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21ccc0: 0xc08728c  jal         func_21CA30
    ctx->pc = 0x21CCC0u;
    SET_GPR_U32(ctx, 31, 0x21CCC8u);
    ctx->pc = 0x21CA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CA30u, 0x21CCC0u, 0x21CCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CCC8u;
label_21ccc8:
    // 0x21ccc8: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x21CCC8u;
    {
        const bool branch_taken_0x21ccc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ccc8) {
            ctx->pc = 0x21CDCCu;
            goto label_21cdcc;
        }
    }
    ctx->pc = 0x21CCD0u;
    // 0x21ccd0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x21ccd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21ccd4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21ccd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21ccd8: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x21ccd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x21ccdc: 0x1020003b  beqz        $at, . + 4 + (0x3B << 2)
    ctx->pc = 0x21CCDCu;
    {
        const bool branch_taken_0x21ccdc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ccdc) {
            ctx->pc = 0x21CDCCu;
            goto label_21cdcc;
        }
    }
    ctx->pc = 0x21CCE4u;
    // 0x21cce4: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x21cce4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x21cce8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21cce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21ccec: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x21CCECu;
    {
        const bool branch_taken_0x21ccec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ccec) {
            ctx->pc = 0x21CDE4u;
            goto label_21cde4;
        }
    }
    ctx->pc = 0x21CCF4u;
    // 0x21ccf4: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21ccf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21ccf8: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x21ccf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x21ccfc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21ccfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21cd00: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x21cd00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21cd04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21cd04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21cd08: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x21CD08u;
    {
        const bool branch_taken_0x21cd08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21cd08) {
            ctx->pc = 0x21CDA8u;
            goto label_21cda8;
        }
    }
    ctx->pc = 0x21CD10u;
    // 0x21cd10: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x21cd10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x21cd14: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21cd14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cd18: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x21cd18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x21cd1c: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x21cd1cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x21cd20: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x21cd20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21cd24: 0xc08728c  jal         func_21CA30
    ctx->pc = 0x21CD24u;
    SET_GPR_U32(ctx, 31, 0x21CD2Cu);
    ctx->pc = 0x21CA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CA30u, 0x21CD24u, 0x21CD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD2Cu;
label_21cd2c:
    // 0x21cd2c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21CD2Cu;
    {
        const bool branch_taken_0x21cd2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cd2c) {
            ctx->pc = 0x21CD54u;
            goto label_21cd54;
        }
    }
    ctx->pc = 0x21CD34u;
    // 0x21cd34: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x21cd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21cd38: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x21cd38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x21cd3c: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21cd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cd40: 0x9062000a  lbu         $v0, 0xA($v1)
    ctx->pc = 0x21cd40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x21cd44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x21cd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21cd48: 0xa062000a  sb          $v0, 0xA($v1)
    ctx->pc = 0x21cd48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x21cd4c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x21CD4Cu;
    {
        const bool branch_taken_0x21cd4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cd4c) {
            ctx->pc = 0x21CDB8u;
            goto label_21cdb8;
        }
    }
    ctx->pc = 0x21CD54u;
label_21cd54:
    // 0x21cd54: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x21cd54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x21cd58: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21cd58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cd5c: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x21cd5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x21cd60: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x21cd60u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x21cd64: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x21cd64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21cd68: 0xc08728c  jal         func_21CA30
    ctx->pc = 0x21CD68u;
    SET_GPR_U32(ctx, 31, 0x21CD70u);
    ctx->pc = 0x21CA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CA30u, 0x21CD68u, 0x21CD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD70u;
label_21cd70:
    // 0x21cd70: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21CD70u;
    {
        const bool branch_taken_0x21cd70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cd70) {
            ctx->pc = 0x21CD90u;
            goto label_21cd90;
        }
    }
    ctx->pc = 0x21CD78u;
    // 0x21cd78: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x21cd78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21cd7c: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x21cd7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x21cd80: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21cd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cd84: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x21cd84u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x21cd88: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x21CD88u;
    {
        const bool branch_taken_0x21cd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cd88) {
            ctx->pc = 0x21CDB8u;
            goto label_21cdb8;
        }
    }
    ctx->pc = 0x21CD90u;
label_21cd90:
    // 0x21cd90: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21cd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21cd94: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x21cd94u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x21cd98: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21cd98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cd9c: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x21cd9cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x21cda0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21CDA0u;
    {
        const bool branch_taken_0x21cda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cda0) {
            ctx->pc = 0x21CDB8u;
            goto label_21cdb8;
        }
    }
    ctx->pc = 0x21CDA8u;
label_21cda8:
    // 0x21cda8: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21cda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cdac: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x21cdacu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x21cdb0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x21cdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21cdb4: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x21cdb4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_21cdb8:
    // 0x21cdb8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x21cdb8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21cdbc: 0xc087268  jal         func_21C9A0
    ctx->pc = 0x21CDBCu;
    SET_GPR_U32(ctx, 31, 0x21CDC4u);
    ctx->pc = 0x21C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C9A0u, 0x21CDBCu, 0x21CDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CDC4u;
label_21cdc4:
    // 0x21cdc4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21CDC4u;
    {
        const bool branch_taken_0x21cdc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cdc4) {
            ctx->pc = 0x21CDE4u;
            goto label_21cde4;
        }
    }
    ctx->pc = 0x21CDCCu;
label_21cdcc:
    // 0x21cdcc: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21cdccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cdd0: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x21cdd0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x21cdd4: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21cdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cdd8: 0x84620008  lh          $v0, 0x8($v1)
    ctx->pc = 0x21cdd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21cddc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x21cddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x21cde0: 0xa4620008  sh          $v0, 0x8($v1)
    ctx->pc = 0x21cde0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 2));
label_21cde4:
    // 0x21cde4: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x21cde4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x21cde8: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x21cde8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x21cdec: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21cdecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21cdf0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21cdf0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21cdf4: 0x24430009  addiu       $v1, $v0, 0x9
    ctx->pc = 0x21cdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
    // 0x21cdf8: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21cdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cdfc: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x21cdfcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x21ce00: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21ce00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21ce04: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21ce04u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21ce08: 0x1462003b  bne         $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x21CE08u;
    {
        const bool branch_taken_0x21ce08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21ce08) {
            ctx->pc = 0x21CEF8u;
            goto label_21cef8;
        }
    }
    ctx->pc = 0x21CE10u;
    // 0x21ce10: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x21ce10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x21ce14: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21ce14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21ce18: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x21ce18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21ce1c: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x21CE1Cu;
    {
        const bool branch_taken_0x21ce1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21ce1c) {
            ctx->pc = 0x21CE98u;
            goto label_21ce98;
        }
    }
    ctx->pc = 0x21CE24u;
    // 0x21ce24: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x21ce24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21ce28: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x21CE28u;
    {
        const bool branch_taken_0x21ce28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21ce28) {
            ctx->pc = 0x21CE80u;
            goto label_21ce80;
        }
    }
    ctx->pc = 0x21CE30u;
    // 0x21ce30: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x21ce30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21ce34: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x21CE34u;
    {
        const bool branch_taken_0x21ce34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21ce34) {
            ctx->pc = 0x21CE68u;
            goto label_21ce68;
        }
    }
    ctx->pc = 0x21CE3Cu;
    // 0x21ce3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21ce3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21ce40: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21CE40u;
    {
        const bool branch_taken_0x21ce40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21ce40) {
            ctx->pc = 0x21CE50u;
            goto label_21ce50;
        }
    }
    ctx->pc = 0x21CE48u;
    // 0x21ce48: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x21CE48u;
    {
        const bool branch_taken_0x21ce48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ce48) {
            ctx->pc = 0x21CEB0u;
            goto label_21ceb0;
        }
    }
    ctx->pc = 0x21CE50u;
label_21ce50:
    // 0x21ce50: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21ce50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21ce54: 0x84620008  lh          $v0, 0x8($v1)
    ctx->pc = 0x21ce54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21ce58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x21ce58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21ce5c: 0xa4620008  sh          $v0, 0x8($v1)
    ctx->pc = 0x21ce5cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x21ce60: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x21CE60u;
    {
        const bool branch_taken_0x21ce60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ce60) {
            ctx->pc = 0x21CEDCu;
            goto label_21cedc;
        }
    }
    ctx->pc = 0x21CE68u;
label_21ce68:
    // 0x21ce68: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21ce68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21ce6c: 0x84620008  lh          $v0, 0x8($v1)
    ctx->pc = 0x21ce6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21ce70: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x21ce70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x21ce74: 0xa4620008  sh          $v0, 0x8($v1)
    ctx->pc = 0x21ce74u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x21ce78: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x21CE78u;
    {
        const bool branch_taken_0x21ce78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ce78) {
            ctx->pc = 0x21CEDCu;
            goto label_21cedc;
        }
    }
    ctx->pc = 0x21CE80u;
label_21ce80:
    // 0x21ce80: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21ce80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21ce84: 0x84620008  lh          $v0, 0x8($v1)
    ctx->pc = 0x21ce84u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21ce88: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x21ce88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x21ce8c: 0xa4620008  sh          $v0, 0x8($v1)
    ctx->pc = 0x21ce8cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x21ce90: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x21CE90u;
    {
        const bool branch_taken_0x21ce90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ce90) {
            ctx->pc = 0x21CEDCu;
            goto label_21cedc;
        }
    }
    ctx->pc = 0x21CE98u;
label_21ce98:
    // 0x21ce98: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21ce98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21ce9c: 0x84620008  lh          $v0, 0x8($v1)
    ctx->pc = 0x21ce9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21cea0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x21cea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x21cea4: 0xa4620008  sh          $v0, 0x8($v1)
    ctx->pc = 0x21cea4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x21cea8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x21CEA8u;
    {
        const bool branch_taken_0x21cea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cea8) {
            ctx->pc = 0x21CEDCu;
            goto label_21cedc;
        }
    }
    ctx->pc = 0x21CEB0u;
label_21ceb0:
    // 0x21ceb0: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21ceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21ceb4: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x21ceb4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x21ceb8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x21ceb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21cebc: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x21cebcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x21cec0: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21cec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cec4: 0x84620008  lh          $v0, 0x8($v1)
    ctx->pc = 0x21cec4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21cec8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x21cec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x21cecc: 0xa4620008  sh          $v0, 0x8($v1)
    ctx->pc = 0x21ceccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x21ced0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x21ced0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21ced4: 0xc087268  jal         func_21C9A0
    ctx->pc = 0x21CED4u;
    SET_GPR_U32(ctx, 31, 0x21CEDCu);
    ctx->pc = 0x21C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C9A0u, 0x21CED4u, 0x21CEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CEDCu;
label_21cedc:
    // 0x21cedc: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21cedcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cee0: 0x9062000b  lbu         $v0, 0xB($v1)
    ctx->pc = 0x21cee0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x21cee4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x21cee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21cee8: 0xa062000b  sb          $v0, 0xB($v1)
    ctx->pc = 0x21cee8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x21ceec: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x21ceecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x21cef0: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21cef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cef4: 0xac430030  sw          $v1, 0x30($v0)
    ctx->pc = 0x21cef4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 3));
label_21cef8:
    // 0x21cef8: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21cef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cefc: 0x9042000b  lbu         $v0, 0xB($v0)
    ctx->pc = 0x21cefcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x21cf00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21cf00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21cf04: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x21cf04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x21cf08: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x21CF08u;
    {
        const bool branch_taken_0x21cf08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cf08) {
            ctx->pc = 0x21CF28u;
            goto label_21cf28;
        }
    }
    ctx->pc = 0x21CF10u;
    // 0x21cf10: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x21cf10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x21cf14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21cf14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21cf18: 0x0  nop
    ctx->pc = 0x21cf18u;
    // NOP
    // 0x21cf1c: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x21cf1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x21cf20: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x21CF20u;
    {
        const bool branch_taken_0x21cf20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cf20) {
            ctx->pc = 0x21CF8Cu;
            goto label_21cf8c;
        }
    }
    ctx->pc = 0x21CF28u;
label_21cf28:
    // 0x21cf28: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21cf28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cf2c: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x21cf2cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21cf30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21cf30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21cf34: 0x0  nop
    ctx->pc = 0x21cf34u;
    // NOP
    // 0x21cf38: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x21cf38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x21cf3c: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21cf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cf40: 0x9042000b  lbu         $v0, 0xB($v0)
    ctx->pc = 0x21cf40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x21cf44: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21CF44u;
    {
        const bool branch_taken_0x21cf44 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x21cf44) {
            ctx->pc = 0x21CF60u;
            goto label_21cf60;
        }
    }
    ctx->pc = 0x21CF4Cu;
    // 0x21cf4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21cf4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21cf50: 0x0  nop
    ctx->pc = 0x21cf50u;
    // NOP
    // 0x21cf54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x21cf54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x21cf58: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21CF58u;
    {
        const bool branch_taken_0x21cf58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cf58) {
            ctx->pc = 0x21CF7Cu;
            goto label_21cf7c;
        }
    }
    ctx->pc = 0x21CF60u;
label_21cf60:
    // 0x21cf60: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x21cf60u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x21cf64: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x21cf64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21cf68: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x21cf68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x21cf6c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x21cf6cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21cf70: 0x0  nop
    ctx->pc = 0x21cf70u;
    // NOP
    // 0x21cf74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x21cf74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x21cf78: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x21cf78u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_21cf7c:
    // 0x21cf7c: 0x0  nop
    ctx->pc = 0x21cf7cu;
    // NOP
    // 0x21cf80: 0x0  nop
    ctx->pc = 0x21cf80u;
    // NOP
    // 0x21cf84: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x21cf84u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x21cf88: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x21cf88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
label_21cf8c:
    // 0x21cf8c: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21cf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21cf90: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x21cf90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x21cf94: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21cf94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21cf98: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x21cf98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x21cf9c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21CF9Cu;
    {
        const bool branch_taken_0x21cf9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21cf9c) {
            ctx->pc = 0x21CFCCu;
            goto label_21cfcc;
        }
    }
    ctx->pc = 0x21CFA4u;
    // 0x21cfa4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21cfa4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21cfa8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x21cfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21cfac: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x21CFACu;
    SET_GPR_U32(ctx, 31, 0x21CFB4u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x21CFACu, 0x21CFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CFB4u;
label_21cfb4:
    // 0x21cfb4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21cfb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21cfb8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x21cfb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21cfbc: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x21CFBCu;
    SET_GPR_U32(ctx, 31, 0x21CFC4u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x21CFBCu, 0x21CFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CFC4u;
label_21cfc4:
    // 0x21cfc4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x21CFC4u;
    {
        const bool branch_taken_0x21cfc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cfc4) {
            ctx->pc = 0x21D0C4u;
            goto label_21d0c4;
        }
    }
    ctx->pc = 0x21CFCCu;
label_21cfcc:
    // 0x21cfcc: 0xc7a1002c  lwc1        $f1, 0x2C($sp)
    ctx->pc = 0x21cfccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21cfd0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x21cfd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21cfd4: 0x0  nop
    ctx->pc = 0x21cfd4u;
    // NOP
    // 0x21cfd8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x21cfd8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x21cfdc: 0x0  nop
    ctx->pc = 0x21cfdcu;
    // NOP
    // 0x21cfe0: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x21CFE0u;
    {
        const bool branch_taken_0x21cfe0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x21cfe0) {
            ctx->pc = 0x21D010u;
            goto label_21d010;
        }
    }
    ctx->pc = 0x21CFE8u;
    // 0x21cfe8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21cfe8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21cfec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21cfecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21cff0: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x21CFF0u;
    SET_GPR_U32(ctx, 31, 0x21CFF8u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x21CFF0u, 0x21CFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CFF8u;
label_21cff8:
    // 0x21cff8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21cff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21cffc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x21cffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21d000: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x21D000u;
    SET_GPR_U32(ctx, 31, 0x21D008u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x21D000u, 0x21D008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D008u;
label_21d008:
    // 0x21d008: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x21D008u;
    {
        const bool branch_taken_0x21d008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d008) {
            ctx->pc = 0x21D0C4u;
            goto label_21d0c4;
        }
    }
    ctx->pc = 0x21D010u;
label_21d010:
    // 0x21d010: 0xc7a1002c  lwc1        $f1, 0x2C($sp)
    ctx->pc = 0x21d010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21d014: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x21d014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x21d018: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d018u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d01c: 0x0  nop
    ctx->pc = 0x21d01cu;
    // NOP
    // 0x21d020: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x21d020u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x21d024: 0x0  nop
    ctx->pc = 0x21d024u;
    // NOP
    // 0x21d028: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x21D028u;
    {
        const bool branch_taken_0x21d028 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x21d028) {
            ctx->pc = 0x21D058u;
            goto label_21d058;
        }
    }
    ctx->pc = 0x21D030u;
    // 0x21d030: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21d030u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d034: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x21d034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21d038: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x21D038u;
    SET_GPR_U32(ctx, 31, 0x21D040u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x21D038u, 0x21D040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D040u;
label_21d040:
    // 0x21d040: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21d040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21d044: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21d044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d048: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x21D048u;
    SET_GPR_U32(ctx, 31, 0x21D050u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x21D048u, 0x21D050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D050u;
label_21d050:
    // 0x21d050: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x21D050u;
    {
        const bool branch_taken_0x21d050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d050) {
            ctx->pc = 0x21D0C4u;
            goto label_21d0c4;
        }
    }
    ctx->pc = 0x21D058u;
label_21d058:
    // 0x21d058: 0xc7a1002c  lwc1        $f1, 0x2C($sp)
    ctx->pc = 0x21d058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21d05c: 0x3c02400c  lui         $v0, 0x400C
    ctx->pc = 0x21d05cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16396 << 16));
    // 0x21d060: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x21d060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x21d064: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21d064u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d068: 0x0  nop
    ctx->pc = 0x21d068u;
    // NOP
    // 0x21d06c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x21d06cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x21d070: 0x0  nop
    ctx->pc = 0x21d070u;
    // NOP
    // 0x21d074: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x21D074u;
    {
        const bool branch_taken_0x21d074 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x21d074) {
            ctx->pc = 0x21D0A4u;
            goto label_21d0a4;
        }
    }
    ctx->pc = 0x21D07Cu;
    // 0x21d07c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21d07cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d080: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x21d080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21d084: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x21D084u;
    SET_GPR_U32(ctx, 31, 0x21D08Cu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x21D084u, 0x21D08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D08Cu;
label_21d08c:
    // 0x21d08c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21d08cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21d090: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x21d090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21d094: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x21D094u;
    SET_GPR_U32(ctx, 31, 0x21D09Cu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x21D094u, 0x21D09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D09Cu;
label_21d09c:
    // 0x21d09c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x21D09Cu;
    {
        const bool branch_taken_0x21d09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d09c) {
            ctx->pc = 0x21D0C4u;
            goto label_21d0c4;
        }
    }
    ctx->pc = 0x21D0A4u;
label_21d0a4:
    // 0x21d0a4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21d0a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d0a8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21d0a8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21d0ac: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x21D0ACu;
    SET_GPR_U32(ctx, 31, 0x21D0B4u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x21D0ACu, 0x21D0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D0B4u;
label_21d0b4:
    // 0x21d0b4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21d0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21d0b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21d0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d0bc: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x21D0BCu;
    SET_GPR_U32(ctx, 31, 0x21D0C4u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x21D0BCu, 0x21D0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D0C4u;
label_21d0c4:
    // 0x21d0c4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x21d0c4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d0c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21d0c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d0cc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21d0ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21d0d0: 0x3e00008  jr          $ra
    ctx->pc = 0x21D0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D0D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D0D8u;
    // 0x21d0d8: 0x0  nop
    ctx->pc = 0x21d0d8u;
    // NOP
    // 0x21d0dc: 0x0  nop
    ctx->pc = 0x21d0dcu;
    // NOP
    ctx->pc = 0x21d0e0u;
}
