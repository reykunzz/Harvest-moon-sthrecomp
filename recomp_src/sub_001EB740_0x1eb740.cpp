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

// Function: sub_001EB740
// Address: 0x1eb740 - 0x1eb910
void sub_001EB740_0x1eb740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB740_0x1eb740");
#endif

    switch (ctx->pc) {
        case 0x1eb750u: goto label_1eb750;
        case 0x1eb7f8u: goto label_1eb7f8;
        case 0x1eb80cu: goto label_1eb80c;
        case 0x1eb828u: goto label_1eb828;
        case 0x1eb844u: goto label_1eb844;
        case 0x1eb860u: goto label_1eb860;
        case 0x1eb87cu: goto label_1eb87c;
        case 0x1eb8c4u: goto label_1eb8c4;
        case 0x1eb8ccu: goto label_1eb8cc;
        case 0x1eb8ecu: goto label_1eb8ec;
        default: break;
    }

    ctx->pc = 0x1eb740u;

    // 0x1eb740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eb740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eb744: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1eb744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1eb748: 0xc077f98  jal         func_1DFE60
    ctx->pc = 0x1EB748u;
    SET_GPR_U32(ctx, 31, 0x1EB750u);
    ctx->pc = 0x1DFE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE60u, 0x1EB748u, 0x1EB750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB750u;
label_1eb750:
    // 0x1eb750: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1eb750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1eb754: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1eb754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1eb758: 0xaf828b1c  sw          $v0, -0x74E4($gp)
    ctx->pc = 0x1eb758u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937372), GPR_U32(ctx, 2));
    // 0x1eb75c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1eb75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1eb760: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1eb760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1eb764: 0x24430034  addiu       $v1, $v0, 0x34
    ctx->pc = 0x1eb764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
    // 0x1eb768: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1eb768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eb76c: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x1eb76cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x1eb770: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1eb770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1eb774: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1eb774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1eb778: 0x24430074  addiu       $v1, $v0, 0x74
    ctx->pc = 0x1eb778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 116));
    // 0x1eb77c: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1eb77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eb780: 0xac430024  sw          $v1, 0x24($v0)
    ctx->pc = 0x1eb780u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 3));
    // 0x1eb784: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1eb784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1eb788: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1eb788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1eb78c: 0x24430584  addiu       $v1, $v0, 0x584
    ctx->pc = 0x1eb78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1412));
    // 0x1eb790: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1eb790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eb794: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x1eb794u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x1eb798: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1eb798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1eb79c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1eb79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1eb7a0: 0x24430594  addiu       $v1, $v0, 0x594
    ctx->pc = 0x1eb7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1428));
    // 0x1eb7a4: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1eb7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eb7a8: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x1eb7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3));
    // 0x1eb7ac: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1eb7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1eb7b0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1eb7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1eb7b4: 0x244305c8  addiu       $v1, $v0, 0x5C8
    ctx->pc = 0x1eb7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1480));
    // 0x1eb7b8: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1eb7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eb7bc: 0xac430030  sw          $v1, 0x30($v0)
    ctx->pc = 0x1eb7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 3));
    // 0x1eb7c0: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1eb7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eb7c4: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x1eb7c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1eb7c8: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1eb7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eb7cc: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x1eb7ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1eb7d0: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1eb7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eb7d4: 0xa4400012  sh          $zero, 0x12($v0)
    ctx->pc = 0x1eb7d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x1eb7d8: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1eb7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eb7dc: 0xa4400010  sh          $zero, 0x10($v0)
    ctx->pc = 0x1eb7dcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x1eb7e0: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1eb7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eb7e4: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x1eb7e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x1eb7e8: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1eb7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eb7ec: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x1eb7ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x1eb7f0: 0xc07b1ac  jal         func_1EC6B0
    ctx->pc = 0x1EB7F0u;
    SET_GPR_U32(ctx, 31, 0x1EB7F8u);
    ctx->pc = 0x1EC6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC6B0u, 0x1EB7F0u, 0x1EB7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB7F8u;
label_1eb7f8:
    // 0x1eb7f8: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1eb7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eb7fc: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x1eb7fcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1eb800: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1eb800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1eb804: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1EB804u;
    SET_GPR_U32(ctx, 31, 0x1EB80Cu);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1EB804u, 0x1EB80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB80Cu;
label_1eb80c:
    // 0x1eb80c: 0x3c020110  lui         $v0, 0x110
    ctx->pc = 0x1eb80cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)272 << 16));
    // 0x1eb810: 0x34458800  ori         $a1, $v0, 0x8800
    ctx->pc = 0x1eb810u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34816);
    // 0x1eb814: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1eb814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eb818: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x1eb818u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1eb81c: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x1eb81cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1eb820: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1EB820u;
    SET_GPR_U32(ctx, 31, 0x1EB828u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1EB820u, 0x1EB828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB828u;
label_1eb828:
    // 0x1eb828: 0x3c020110  lui         $v0, 0x110
    ctx->pc = 0x1eb828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)272 << 16));
    // 0x1eb82c: 0x34458800  ori         $a1, $v0, 0x8800
    ctx->pc = 0x1eb82cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34816);
    // 0x1eb830: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1eb830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1eb834: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1eb834u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1eb838: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1eb838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1eb83c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1EB83Cu;
    SET_GPR_U32(ctx, 31, 0x1EB844u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1EB83Cu, 0x1EB844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB844u;
label_1eb844:
    // 0x1eb844: 0x3c020110  lui         $v0, 0x110
    ctx->pc = 0x1eb844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)272 << 16));
    // 0x1eb848: 0x34458800  ori         $a1, $v0, 0x8800
    ctx->pc = 0x1eb848u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34816);
    // 0x1eb84c: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1eb84cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1eb850: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x1eb850u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1eb854: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x1eb854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1eb858: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1EB858u;
    SET_GPR_U32(ctx, 31, 0x1EB860u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1EB858u, 0x1EB860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB860u;
label_1eb860:
    // 0x1eb860: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1eb860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1eb864: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x1eb864u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1eb868: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1eb868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1eb86c: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1eb86cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1eb870: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eb870u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eb874: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x1EB874u;
    SET_GPR_U32(ctx, 31, 0x1EB87Cu);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x1EB874u, 0x1EB87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB87Cu;
label_1eb87c:
    // 0x1eb87c: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1eb87cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1eb880: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eb880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eb884: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1eb884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1eb888: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1eb888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eb88c: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1EB88Cu;
    {
        const bool branch_taken_0x1eb88c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1eb88c) {
            ctx->pc = 0x1EB8CCu;
            goto label_1eb8cc;
        }
    }
    ctx->pc = 0x1EB894u;
    // 0x1eb894: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1eb894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eb898: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x1eb898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1eb89c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1eb89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1eb8a0: 0xac620030  sw          $v0, 0x30($v1)
    ctx->pc = 0x1eb8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 2));
    // 0x1eb8a4: 0x3c0242b8  lui         $v0, 0x42B8
    ctx->pc = 0x1eb8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17080 << 16));
    // 0x1eb8a8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1eb8a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eb8ac: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1eb8acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1eb8b0: 0x3c024334  lui         $v0, 0x4334
    ctx->pc = 0x1eb8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17204 << 16));
    // 0x1eb8b4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1eb8b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1eb8b8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eb8b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eb8bc: 0xc04e278  jal         func_1389E0
    ctx->pc = 0x1EB8BCu;
    SET_GPR_U32(ctx, 31, 0x1EB8C4u);
    ctx->pc = 0x1389E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1389E0u, 0x1EB8BCu, 0x1EB8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB8C4u;
label_1eb8c4:
    // 0x1eb8c4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1EB8C4u;
    {
        const bool branch_taken_0x1eb8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb8c4) {
            ctx->pc = 0x1EB8ECu;
            goto label_1eb8ec;
        }
    }
    ctx->pc = 0x1EB8CCu;
label_1eb8cc:
    // 0x1eb8cc: 0x3c0242b8  lui         $v0, 0x42B8
    ctx->pc = 0x1eb8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17080 << 16));
    // 0x1eb8d0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1eb8d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eb8d4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1eb8d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1eb8d8: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1eb8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1eb8dc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1eb8dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1eb8e0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eb8e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eb8e4: 0xc04e278  jal         func_1389E0
    ctx->pc = 0x1EB8E4u;
    SET_GPR_U32(ctx, 31, 0x1EB8ECu);
    ctx->pc = 0x1389E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1389E0u, 0x1EB8E4u, 0x1EB8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB8ECu;
label_1eb8ec:
    // 0x1eb8ec: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1eb8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1eb8f0: 0xa460001e  sh          $zero, 0x1E($v1)
    ctx->pc = 0x1eb8f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x1eb8f4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1eb8f4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb8f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1eb8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1eb8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB904u;
    // 0x1eb904: 0x0  nop
    ctx->pc = 0x1eb904u;
    // NOP
    // 0x1eb908: 0x0  nop
    ctx->pc = 0x1eb908u;
    // NOP
    // 0x1eb90c: 0x0  nop
    ctx->pc = 0x1eb90cu;
    // NOP
    ctx->pc = 0x1eb910u;
}
