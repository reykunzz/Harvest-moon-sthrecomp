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

// Function: sub_001CE7B0
// Address: 0x1ce7b0 - 0x1ce940
void sub_001CE7B0_0x1ce7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE7B0_0x1ce7b0");
#endif

    switch (ctx->pc) {
        case 0x1ce7f0u: goto label_1ce7f0;
        case 0x1ce7fcu: goto label_1ce7fc;
        case 0x1ce810u: goto label_1ce810;
        case 0x1ce838u: goto label_1ce838;
        case 0x1ce868u: goto label_1ce868;
        case 0x1ce890u: goto label_1ce890;
        case 0x1ce8a8u: goto label_1ce8a8;
        case 0x1ce8d0u: goto label_1ce8d0;
        case 0x1ce8e4u: goto label_1ce8e4;
        case 0x1ce914u: goto label_1ce914;
        case 0x1ce928u: goto label_1ce928;
        default: break;
    }

    ctx->pc = 0x1ce7b0u;

    // 0x1ce7b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ce7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ce7b4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1ce7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1ce7b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ce7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ce7bc: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x1ce7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x1ce7c0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1ce7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce7c4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1ce7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ce7c8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1ce7c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ce7cc: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ce7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ce7d0: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1ce7d0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1ce7d4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ce7d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ce7d8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ce7d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ce7dc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CE7DCu;
    {
        const bool branch_taken_0x1ce7dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce7dc) {
            ctx->pc = 0x1CE7F0u;
            goto label_1ce7f0;
        }
    }
    ctx->pc = 0x1CE7E4u;
    // 0x1ce7e4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ce7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce7e8: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x1CE7E8u;
    {
        const bool branch_taken_0x1ce7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce7e8) {
            ctx->pc = 0x1CE92Cu;
            goto label_1ce92c;
        }
    }
    ctx->pc = 0x1CE7F0u;
label_1ce7f0:
    // 0x1ce7f0: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x1ce7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1ce7f4: 0xc073888  jal         func_1CE220
    ctx->pc = 0x1CE7F4u;
    SET_GPR_U32(ctx, 31, 0x1CE7FCu);
    ctx->pc = 0x1CE220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE220u, 0x1CE7F4u, 0x1CE7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE7FCu;
label_1ce7fc:
    // 0x1ce7fc: 0x93a2002c  lbu         $v0, 0x2C($sp)
    ctx->pc = 0x1ce7fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1ce800: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ce800u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce804: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x1ce804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1ce808: 0xc073810  jal         func_1CE040
    ctx->pc = 0x1CE808u;
    SET_GPR_U32(ctx, 31, 0x1CE810u);
    ctx->pc = 0x1CE040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE040u, 0x1CE808u, 0x1CE810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE810u;
label_1ce810:
    // 0x1ce810: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1ce810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ce814: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1ce814u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ce818: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ce818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce81c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce81cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce820: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ce820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce824: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CE824u;
    {
        const bool branch_taken_0x1ce824 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ce824) {
            ctx->pc = 0x1CE838u;
            goto label_1ce838;
        }
    }
    ctx->pc = 0x1CE82Cu;
    // 0x1ce82c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ce82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ce830: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1CE830u;
    {
        const bool branch_taken_0x1ce830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce830) {
            ctx->pc = 0x1CE92Cu;
            goto label_1ce92c;
        }
    }
    ctx->pc = 0x1CE838u;
label_1ce838:
    // 0x1ce838: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ce838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ce83c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1ce83cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ce840: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce844: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ce844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ce848: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1CE848u;
    {
        const bool branch_taken_0x1ce848 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ce848) {
            ctx->pc = 0x1CE8D0u;
            goto label_1ce8d0;
        }
    }
    ctx->pc = 0x1CE850u;
    // 0x1ce850: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1ce850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ce854: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x1ce854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x1ce858: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1CE858u;
    {
        const bool branch_taken_0x1ce858 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ce858) {
            ctx->pc = 0x1CE890u;
            goto label_1ce890;
        }
    }
    ctx->pc = 0x1CE860u;
    // 0x1ce860: 0xc0737c0  jal         func_1CDF00
    ctx->pc = 0x1CE860u;
    SET_GPR_U32(ctx, 31, 0x1CE868u);
    ctx->pc = 0x1CDF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDF00u, 0x1CE860u, 0x1CE868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE868u;
label_1ce868:
    // 0x1ce868: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1ce868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ce86c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1ce86cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ce870: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ce870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce874: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce878: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ce878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce87c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CE87Cu;
    {
        const bool branch_taken_0x1ce87c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ce87c) {
            ctx->pc = 0x1CE890u;
            goto label_1ce890;
        }
    }
    ctx->pc = 0x1CE884u;
    // 0x1ce884: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ce884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ce888: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1CE888u;
    {
        const bool branch_taken_0x1ce888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce888) {
            ctx->pc = 0x1CE92Cu;
            goto label_1ce92c;
        }
    }
    ctx->pc = 0x1CE890u;
label_1ce890:
    // 0x1ce890: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1ce890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ce894: 0x240200fb  addiu       $v0, $zero, 0xFB
    ctx->pc = 0x1ce894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
    // 0x1ce898: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1CE898u;
    {
        const bool branch_taken_0x1ce898 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ce898) {
            ctx->pc = 0x1CE8D0u;
            goto label_1ce8d0;
        }
    }
    ctx->pc = 0x1CE8A0u;
    // 0x1ce8a0: 0xc073764  jal         func_1CDD90
    ctx->pc = 0x1CE8A0u;
    SET_GPR_U32(ctx, 31, 0x1CE8A8u);
    ctx->pc = 0x1CDD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDD90u, 0x1CE8A0u, 0x1CE8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE8A8u;
label_1ce8a8:
    // 0x1ce8a8: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1ce8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ce8ac: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1ce8acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ce8b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ce8b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce8b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce8b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce8b8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ce8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce8bc: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CE8BCu;
    {
        const bool branch_taken_0x1ce8bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ce8bc) {
            ctx->pc = 0x1CE8D0u;
            goto label_1ce8d0;
        }
    }
    ctx->pc = 0x1CE8C4u;
    // 0x1ce8c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ce8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ce8c8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1CE8C8u;
    {
        const bool branch_taken_0x1ce8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce8c8) {
            ctx->pc = 0x1CE92Cu;
            goto label_1ce92c;
        }
    }
    ctx->pc = 0x1CE8D0u;
label_1ce8d0:
    // 0x1ce8d0: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ce8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ce8d4: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x1ce8d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ce8d8: 0x27a5002c  addiu       $a1, $sp, 0x2C
    ctx->pc = 0x1ce8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1ce8dc: 0xc0739b0  jal         func_1CE6C0
    ctx->pc = 0x1CE8DCu;
    SET_GPR_U32(ctx, 31, 0x1CE8E4u);
    ctx->pc = 0x1CE6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE6C0u, 0x1CE8DCu, 0x1CE8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE8E4u;
label_1ce8e4:
    // 0x1ce8e4: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1ce8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ce8e8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1ce8e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ce8ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ce8ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce8f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce8f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce8f4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ce8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce8f8: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CE8F8u;
    {
        const bool branch_taken_0x1ce8f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ce8f8) {
            ctx->pc = 0x1CE928u;
            goto label_1ce928;
        }
    }
    ctx->pc = 0x1CE900u;
    // 0x1ce900: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ce900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ce904: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x1ce904u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ce908: 0x27a5002c  addiu       $a1, $sp, 0x2C
    ctx->pc = 0x1ce908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1ce90c: 0xc073a50  jal         func_1CE940
    ctx->pc = 0x1CE90Cu;
    SET_GPR_U32(ctx, 31, 0x1CE914u);
    ctx->pc = 0x1CE940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE940u, 0x1CE90Cu, 0x1CE914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE914u;
label_1ce914:
    // 0x1ce914: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1ce914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ce918: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1ce918u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ce91c: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1ce91cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ce920: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE920u;
    {
        const bool branch_taken_0x1ce920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce920) {
            ctx->pc = 0x1CE92Cu;
            goto label_1ce92c;
        }
    }
    ctx->pc = 0x1CE928u;
label_1ce928:
    // 0x1ce928: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ce928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ce92c:
    // 0x1ce92c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1ce92cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ce930: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ce930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ce934: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1ce934u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ce938: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE940u;
}
