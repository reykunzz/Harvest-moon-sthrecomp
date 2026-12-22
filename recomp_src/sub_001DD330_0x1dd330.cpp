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

// Function: sub_001DD330
// Address: 0x1dd330 - 0x1dd640
void sub_001DD330_0x1dd330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD330_0x1dd330");
#endif

    switch (ctx->pc) {
        case 0x1dd34cu: goto label_1dd34c;
        case 0x1dd360u: goto label_1dd360;
        case 0x1dd370u: goto label_1dd370;
        case 0x1dd380u: goto label_1dd380;
        case 0x1dd390u: goto label_1dd390;
        case 0x1dd3a8u: goto label_1dd3a8;
        case 0x1dd3c0u: goto label_1dd3c0;
        case 0x1dd3d8u: goto label_1dd3d8;
        case 0x1dd3f0u: goto label_1dd3f0;
        case 0x1dd408u: goto label_1dd408;
        case 0x1dd42cu: goto label_1dd42c;
        case 0x1dd43cu: goto label_1dd43c;
        case 0x1dd444u: goto label_1dd444;
        case 0x1dd454u: goto label_1dd454;
        case 0x1dd46cu: goto label_1dd46c;
        case 0x1dd484u: goto label_1dd484;
        case 0x1dd49cu: goto label_1dd49c;
        case 0x1dd4b4u: goto label_1dd4b4;
        case 0x1dd4ccu: goto label_1dd4cc;
        case 0x1dd4f0u: goto label_1dd4f0;
        case 0x1dd500u: goto label_1dd500;
        case 0x1dd508u: goto label_1dd508;
        case 0x1dd518u: goto label_1dd518;
        case 0x1dd52cu: goto label_1dd52c;
        case 0x1dd534u: goto label_1dd534;
        case 0x1dd53cu: goto label_1dd53c;
        case 0x1dd54cu: goto label_1dd54c;
        case 0x1dd574u: goto label_1dd574;
        case 0x1dd58cu: goto label_1dd58c;
        case 0x1dd5b0u: goto label_1dd5b0;
        case 0x1dd5c8u: goto label_1dd5c8;
        case 0x1dd5d0u: goto label_1dd5d0;
        case 0x1dd5e0u: goto label_1dd5e0;
        case 0x1dd5f8u: goto label_1dd5f8;
        case 0x1dd60cu: goto label_1dd60c;
        case 0x1dd61cu: goto label_1dd61c;
        case 0x1dd624u: goto label_1dd624;
        default: break;
    }

    ctx->pc = 0x1dd330u;

    // 0x1dd330: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1dd330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1dd334: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1dd334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1dd338: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dd338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dd33c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dd33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dd340: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd340u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd344: 0xc054dbc  jal         func_1536F0
    ctx->pc = 0x1DD344u;
    SET_GPR_U32(ctx, 31, 0x1DD34Cu);
    ctx->pc = 0x1536F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1536F0u, 0x1DD344u, 0x1DD34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD34Cu;
label_1dd34c:
    // 0x1dd34c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1DD34Cu;
    {
        const bool branch_taken_0x1dd34c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd34c) {
            ctx->pc = 0x1DD378u;
            goto label_1dd378;
        }
    }
    ctx->pc = 0x1DD354u;
    // 0x1dd354: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd354u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd358: 0xc057b88  jal         func_15EE20
    ctx->pc = 0x1DD358u;
    SET_GPR_U32(ctx, 31, 0x1DD360u);
    ctx->pc = 0x15EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE20u, 0x1DD358u, 0x1DD360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD360u;
label_1dd360:
    // 0x1dd360: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DD360u;
    {
        const bool branch_taken_0x1dd360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd360) {
            ctx->pc = 0x1DD378u;
            goto label_1dd378;
        }
    }
    ctx->pc = 0x1DD368u;
    // 0x1dd368: 0xc059d88  jal         func_167620
    ctx->pc = 0x1DD368u;
    SET_GPR_U32(ctx, 31, 0x1DD370u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x1DD368u, 0x1DD370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD370u;
label_1dd370:
    // 0x1dd370: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD370u;
    {
        const bool branch_taken_0x1dd370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd370) {
            ctx->pc = 0x1DD380u;
            goto label_1dd380;
        }
    }
    ctx->pc = 0x1DD378u;
label_1dd378:
    // 0x1dd378: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x1DD378u;
    {
        const bool branch_taken_0x1dd378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd378) {
            ctx->pc = 0x1DD624u;
            goto label_1dd624;
        }
    }
    ctx->pc = 0x1DD380u;
label_1dd380:
    // 0x1dd380: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd380u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd384: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1dd384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dd388: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DD388u;
    SET_GPR_U32(ctx, 31, 0x1DD390u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DD388u, 0x1DD390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD390u;
label_1dd390:
    // 0x1dd390: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1DD390u;
    {
        const bool branch_taken_0x1dd390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd390) {
            ctx->pc = 0x1DD3F8u;
            goto label_1dd3f8;
        }
    }
    ctx->pc = 0x1DD398u;
    // 0x1dd398: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd398u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd39c: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x1dd39cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1dd3a0: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DD3A0u;
    SET_GPR_U32(ctx, 31, 0x1DD3A8u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DD3A0u, 0x1DD3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD3A8u;
label_1dd3a8:
    // 0x1dd3a8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1DD3A8u;
    {
        const bool branch_taken_0x1dd3a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd3a8) {
            ctx->pc = 0x1DD3F8u;
            goto label_1dd3f8;
        }
    }
    ctx->pc = 0x1DD3B0u;
    // 0x1dd3b0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd3b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd3b4: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x1dd3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x1dd3b8: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DD3B8u;
    SET_GPR_U32(ctx, 31, 0x1DD3C0u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DD3B8u, 0x1DD3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD3C0u;
label_1dd3c0:
    // 0x1dd3c0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DD3C0u;
    {
        const bool branch_taken_0x1dd3c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd3c0) {
            ctx->pc = 0x1DD3F8u;
            goto label_1dd3f8;
        }
    }
    ctx->pc = 0x1DD3C8u;
    // 0x1dd3c8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd3c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd3cc: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x1dd3ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1dd3d0: 0xc04b884  jal         func_12E210
    ctx->pc = 0x1DD3D0u;
    SET_GPR_U32(ctx, 31, 0x1DD3D8u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1DD3D0u, 0x1DD3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD3D8u;
label_1dd3d8:
    // 0x1dd3d8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DD3D8u;
    {
        const bool branch_taken_0x1dd3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd3d8) {
            ctx->pc = 0x1DD3F8u;
            goto label_1dd3f8;
        }
    }
    ctx->pc = 0x1DD3E0u;
    // 0x1dd3e0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd3e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd3e4: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x1dd3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x1dd3e8: 0xc04b884  jal         func_12E210
    ctx->pc = 0x1DD3E8u;
    SET_GPR_U32(ctx, 31, 0x1DD3F0u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1DD3E8u, 0x1DD3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD3F0u;
label_1dd3f0:
    // 0x1dd3f0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1DD3F0u;
    {
        const bool branch_taken_0x1dd3f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd3f0) {
            ctx->pc = 0x1DD444u;
            goto label_1dd444;
        }
    }
    ctx->pc = 0x1DD3F8u;
label_1dd3f8:
    // 0x1dd3f8: 0x93848b00  lbu         $a0, -0x7500($gp)
    ctx->pc = 0x1dd3f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937344)));
    // 0x1dd3fc: 0x27a5003f  addiu       $a1, $sp, 0x3F
    ctx->pc = 0x1dd3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    // 0x1dd400: 0xc0775ec  jal         func_1DD7B0
    ctx->pc = 0x1DD400u;
    SET_GPR_U32(ctx, 31, 0x1DD408u);
    ctx->pc = 0x1DD7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD7B0u, 0x1DD400u, 0x1DD408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD408u;
label_1dd408:
    // 0x1dd408: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1dd408u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd40c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1dd40cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dd410: 0x93828b00  lbu         $v0, -0x7500($gp)
    ctx->pc = 0x1dd410u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937344)));
    // 0x1dd414: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dd414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd418: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DD418u;
    {
        const bool branch_taken_0x1dd418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1dd418) {
            ctx->pc = 0x1DD430u;
            goto label_1dd430;
        }
    }
    ctx->pc = 0x1DD420u;
    // 0x1dd420: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1dd420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dd424: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DD424u;
    SET_GPR_U32(ctx, 31, 0x1DD42Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DD424u, 0x1DD42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD42Cu;
label_1dd42c:
    // 0x1dd42c: 0xa3908b00  sb          $s0, -0x7500($gp)
    ctx->pc = 0x1dd42cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937344), (uint8_t)GPR_U32(ctx, 16));
label_1dd430:
    // 0x1dd430: 0x93848b00  lbu         $a0, -0x7500($gp)
    ctx->pc = 0x1dd430u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937344)));
    // 0x1dd434: 0xc07766c  jal         func_1DD9B0
    ctx->pc = 0x1DD434u;
    SET_GPR_U32(ctx, 31, 0x1DD43Cu);
    ctx->pc = 0x1DD9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD9B0u, 0x1DD434u, 0x1DD43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD43Cu;
label_1dd43c:
    // 0x1dd43c: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x1DD43Cu;
    {
        const bool branch_taken_0x1dd43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd43c) {
            ctx->pc = 0x1DD624u;
            goto label_1dd624;
        }
    }
    ctx->pc = 0x1DD444u;
label_1dd444:
    // 0x1dd444: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd444u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd448: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1dd448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1dd44c: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DD44Cu;
    SET_GPR_U32(ctx, 31, 0x1DD454u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DD44Cu, 0x1DD454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD454u;
label_1dd454:
    // 0x1dd454: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1DD454u;
    {
        const bool branch_taken_0x1dd454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd454) {
            ctx->pc = 0x1DD4BCu;
            goto label_1dd4bc;
        }
    }
    ctx->pc = 0x1DD45Cu;
    // 0x1dd45c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd45cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd460: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x1dd460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1dd464: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DD464u;
    SET_GPR_U32(ctx, 31, 0x1DD46Cu);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DD464u, 0x1DD46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD46Cu;
label_1dd46c:
    // 0x1dd46c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1DD46Cu;
    {
        const bool branch_taken_0x1dd46c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd46c) {
            ctx->pc = 0x1DD4BCu;
            goto label_1dd4bc;
        }
    }
    ctx->pc = 0x1DD474u;
    // 0x1dd474: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd474u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd478: 0x3c050008  lui         $a1, 0x8
    ctx->pc = 0x1dd478u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
    // 0x1dd47c: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DD47Cu;
    SET_GPR_U32(ctx, 31, 0x1DD484u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DD47Cu, 0x1DD484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD484u;
label_1dd484:
    // 0x1dd484: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DD484u;
    {
        const bool branch_taken_0x1dd484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd484) {
            ctx->pc = 0x1DD4BCu;
            goto label_1dd4bc;
        }
    }
    ctx->pc = 0x1DD48Cu;
    // 0x1dd48c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd48cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd490: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x1dd490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1dd494: 0xc04b884  jal         func_12E210
    ctx->pc = 0x1DD494u;
    SET_GPR_U32(ctx, 31, 0x1DD49Cu);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1DD494u, 0x1DD49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD49Cu;
label_1dd49c:
    // 0x1dd49c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DD49Cu;
    {
        const bool branch_taken_0x1dd49c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd49c) {
            ctx->pc = 0x1DD4BCu;
            goto label_1dd4bc;
        }
    }
    ctx->pc = 0x1DD4A4u;
    // 0x1dd4a4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd4a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd4a8: 0x3c050008  lui         $a1, 0x8
    ctx->pc = 0x1dd4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
    // 0x1dd4ac: 0xc04b884  jal         func_12E210
    ctx->pc = 0x1DD4ACu;
    SET_GPR_U32(ctx, 31, 0x1DD4B4u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1DD4ACu, 0x1DD4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD4B4u;
label_1dd4b4:
    // 0x1dd4b4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1DD4B4u;
    {
        const bool branch_taken_0x1dd4b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd4b4) {
            ctx->pc = 0x1DD508u;
            goto label_1dd508;
        }
    }
    ctx->pc = 0x1DD4BCu;
label_1dd4bc:
    // 0x1dd4bc: 0x93848b00  lbu         $a0, -0x7500($gp)
    ctx->pc = 0x1dd4bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937344)));
    // 0x1dd4c0: 0x27a5003f  addiu       $a1, $sp, 0x3F
    ctx->pc = 0x1dd4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    // 0x1dd4c4: 0xc0775a8  jal         func_1DD6A0
    ctx->pc = 0x1DD4C4u;
    SET_GPR_U32(ctx, 31, 0x1DD4CCu);
    ctx->pc = 0x1DD6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD6A0u, 0x1DD4C4u, 0x1DD4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD4CCu;
label_1dd4cc:
    // 0x1dd4cc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1dd4ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd4d0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1dd4d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dd4d4: 0x93828b00  lbu         $v0, -0x7500($gp)
    ctx->pc = 0x1dd4d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937344)));
    // 0x1dd4d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dd4d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd4dc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DD4DCu;
    {
        const bool branch_taken_0x1dd4dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1dd4dc) {
            ctx->pc = 0x1DD4F4u;
            goto label_1dd4f4;
        }
    }
    ctx->pc = 0x1DD4E4u;
    // 0x1dd4e4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1dd4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dd4e8: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DD4E8u;
    SET_GPR_U32(ctx, 31, 0x1DD4F0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DD4E8u, 0x1DD4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD4F0u;
label_1dd4f0:
    // 0x1dd4f0: 0xa3908b00  sb          $s0, -0x7500($gp)
    ctx->pc = 0x1dd4f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937344), (uint8_t)GPR_U32(ctx, 16));
label_1dd4f4:
    // 0x1dd4f4: 0x93848b00  lbu         $a0, -0x7500($gp)
    ctx->pc = 0x1dd4f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937344)));
    // 0x1dd4f8: 0xc07766c  jal         func_1DD9B0
    ctx->pc = 0x1DD4F8u;
    SET_GPR_U32(ctx, 31, 0x1DD500u);
    ctx->pc = 0x1DD9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD9B0u, 0x1DD4F8u, 0x1DD500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD500u;
label_1dd500:
    // 0x1dd500: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x1DD500u;
    {
        const bool branch_taken_0x1dd500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd500) {
            ctx->pc = 0x1DD624u;
            goto label_1dd624;
        }
    }
    ctx->pc = 0x1DD508u;
label_1dd508:
    // 0x1dd508: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd508u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd50c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1dd50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1dd510: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DD510u;
    SET_GPR_U32(ctx, 31, 0x1DD518u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DD510u, 0x1DD518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD518u;
label_1dd518:
    // 0x1dd518: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DD518u;
    {
        const bool branch_taken_0x1dd518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd518) {
            ctx->pc = 0x1DD53Cu;
            goto label_1dd53c;
        }
    }
    ctx->pc = 0x1DD520u;
    // 0x1dd520: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1dd520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dd524: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DD524u;
    SET_GPR_U32(ctx, 31, 0x1DD52Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DD524u, 0x1DD52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD52Cu;
label_1dd52c:
    // 0x1dd52c: 0xc077590  jal         func_1DD640
    ctx->pc = 0x1DD52Cu;
    SET_GPR_U32(ctx, 31, 0x1DD534u);
    ctx->pc = 0x1DD640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD640u, 0x1DD52Cu, 0x1DD534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD534u;
label_1dd534:
    // 0x1dd534: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1DD534u;
    {
        const bool branch_taken_0x1dd534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd534) {
            ctx->pc = 0x1DD624u;
            goto label_1dd624;
        }
    }
    ctx->pc = 0x1DD53Cu;
label_1dd53c:
    // 0x1dd53c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd53cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd540: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1dd540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1dd544: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DD544u;
    SET_GPR_U32(ctx, 31, 0x1DD54Cu);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DD544u, 0x1DD54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD54Cu;
label_1dd54c:
    // 0x1dd54c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1DD54Cu;
    {
        const bool branch_taken_0x1dd54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd54c) {
            ctx->pc = 0x1DD5D0u;
            goto label_1dd5d0;
        }
    }
    ctx->pc = 0x1DD554u;
    // 0x1dd554: 0x93838b00  lbu         $v1, -0x7500($gp)
    ctx->pc = 0x1dd554u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937344)));
    // 0x1dd558: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1dd558u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1dd55c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1dd55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dd560: 0x10830030  beq         $a0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1DD560u;
    {
        const bool branch_taken_0x1dd560 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dd560) {
            ctx->pc = 0x1DD624u;
            goto label_1dd624;
        }
    }
    ctx->pc = 0x1DD568u;
    // 0x1dd568: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd568u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd56c: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1DD56Cu;
    SET_GPR_U32(ctx, 31, 0x1DD574u);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1DD56Cu, 0x1DD574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD574u;
label_1dd574:
    // 0x1dd574: 0x93838b00  lbu         $v1, -0x7500($gp)
    ctx->pc = 0x1dd574u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937344)));
    // 0x1dd578: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1dd578u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1dd57c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dd57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dd580: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1dd580u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dd584: 0xc077dd8  jal         func_1DF760
    ctx->pc = 0x1DD584u;
    SET_GPR_U32(ctx, 31, 0x1DD58Cu);
    ctx->pc = 0x1DF760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF760u, 0x1DD584u, 0x1DD58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD58Cu;
label_1dd58c:
    // 0x1dd58c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1dd58cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd590: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dd590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd594: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1dd594u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1dd598: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1dd598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dd59c: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1DD59Cu;
    {
        const bool branch_taken_0x1dd59c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dd59c) {
            ctx->pc = 0x1DD624u;
            goto label_1dd624;
        }
    }
    ctx->pc = 0x1DD5A4u;
    // 0x1dd5a4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd5a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd5a8: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DD5A8u;
    SET_GPR_U32(ctx, 31, 0x1DD5B0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DD5A8u, 0x1DD5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD5B0u;
label_1dd5b0:
    // 0x1dd5b0: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1dd5b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1dd5b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd5b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd5b8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1dd5b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1dd5bc: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1dd5bcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd5c0: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1DD5C0u;
    SET_GPR_U32(ctx, 31, 0x1DD5C8u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1DD5C0u, 0x1DD5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD5C8u;
label_1dd5c8:
    // 0x1dd5c8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1DD5C8u;
    {
        const bool branch_taken_0x1dd5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd5c8) {
            ctx->pc = 0x1DD624u;
            goto label_1dd624;
        }
    }
    ctx->pc = 0x1DD5D0u;
label_1dd5d0:
    // 0x1dd5d0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd5d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd5d4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1dd5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1dd5d8: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DD5D8u;
    SET_GPR_U32(ctx, 31, 0x1DD5E0u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DD5D8u, 0x1DD5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD5E0u;
label_1dd5e0:
    // 0x1dd5e0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DD5E0u;
    {
        const bool branch_taken_0x1dd5e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd5e0) {
            ctx->pc = 0x1DD624u;
            goto label_1dd624;
        }
    }
    ctx->pc = 0x1DD5E8u;
    // 0x1dd5e8: 0x93848b00  lbu         $a0, -0x7500($gp)
    ctx->pc = 0x1dd5e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937344)));
    // 0x1dd5ec: 0x27a5003f  addiu       $a1, $sp, 0x3F
    ctx->pc = 0x1dd5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    // 0x1dd5f0: 0xc077638  jal         func_1DD8E0
    ctx->pc = 0x1DD5F0u;
    SET_GPR_U32(ctx, 31, 0x1DD5F8u);
    ctx->pc = 0x1DD8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD8E0u, 0x1DD5F0u, 0x1DD5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD5F8u;
label_1dd5f8:
    // 0x1dd5f8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DD5F8u;
    {
        const bool branch_taken_0x1dd5f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd5f8) {
            ctx->pc = 0x1DD61Cu;
            goto label_1dd61c;
        }
    }
    ctx->pc = 0x1DD600u;
    // 0x1dd600: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd600u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd604: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DD604u;
    SET_GPR_U32(ctx, 31, 0x1DD60Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DD604u, 0x1DD60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD60Cu;
label_1dd60c:
    // 0x1dd60c: 0x93848b00  lbu         $a0, -0x7500($gp)
    ctx->pc = 0x1dd60cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937344)));
    // 0x1dd610: 0x93a5003f  lbu         $a1, 0x3F($sp)
    ctx->pc = 0x1dd610u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x1dd614: 0xc0776c8  jal         func_1DDB20
    ctx->pc = 0x1DD614u;
    SET_GPR_U32(ctx, 31, 0x1DD61Cu);
    ctx->pc = 0x1DDB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDB20u, 0x1DD614u, 0x1DD61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD61Cu;
label_1dd61c:
    // 0x1dd61c: 0xc077590  jal         func_1DD640
    ctx->pc = 0x1DD61Cu;
    SET_GPR_U32(ctx, 31, 0x1DD624u);
    ctx->pc = 0x1DD640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD640u, 0x1DD61Cu, 0x1DD624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD624u;
label_1dd624:
    // 0x1dd624: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1dd624u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dd628: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dd628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dd62c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dd62cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dd630: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1dd630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1dd634: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD63Cu;
    // 0x1dd63c: 0x0  nop
    ctx->pc = 0x1dd63cu;
    // NOP
    ctx->pc = 0x1dd640u;
}
