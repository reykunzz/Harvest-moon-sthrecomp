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

// Function: sub_0016A7A0
// Address: 0x16a7a0 - 0x16b460
void sub_0016A7A0_0x16a7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016A7A0_0x16a7a0");
#endif

    switch (ctx->pc) {
        case 0x16a810u: goto label_16a810;
        case 0x16a824u: goto label_16a824;
        case 0x16a8c0u: goto label_16a8c0;
        case 0x16a930u: goto label_16a930;
        case 0x16a96cu: goto label_16a96c;
        case 0x16a9acu: goto label_16a9ac;
        case 0x16a9ecu: goto label_16a9ec;
        case 0x16aa10u: goto label_16aa10;
        case 0x16aa28u: goto label_16aa28;
        case 0x16aa70u: goto label_16aa70;
        case 0x16aa94u: goto label_16aa94;
        case 0x16aaacu: goto label_16aaac;
        case 0x16aaf4u: goto label_16aaf4;
        case 0x16ab18u: goto label_16ab18;
        case 0x16ab30u: goto label_16ab30;
        case 0x16ab78u: goto label_16ab78;
        case 0x16ab9cu: goto label_16ab9c;
        case 0x16abb4u: goto label_16abb4;
        case 0x16abfcu: goto label_16abfc;
        case 0x16ac20u: goto label_16ac20;
        case 0x16ac38u: goto label_16ac38;
        case 0x16ac80u: goto label_16ac80;
        case 0x16aca4u: goto label_16aca4;
        case 0x16acbcu: goto label_16acbc;
        case 0x16ad04u: goto label_16ad04;
        case 0x16ad28u: goto label_16ad28;
        case 0x16ad40u: goto label_16ad40;
        case 0x16ad84u: goto label_16ad84;
        case 0x16ada8u: goto label_16ada8;
        case 0x16adc0u: goto label_16adc0;
        case 0x16ae08u: goto label_16ae08;
        case 0x16ae30u: goto label_16ae30;
        case 0x16ae4cu: goto label_16ae4c;
        case 0x16ae90u: goto label_16ae90;
        case 0x16aeb4u: goto label_16aeb4;
        case 0x16aeccu: goto label_16aecc;
        case 0x16af10u: goto label_16af10;
        case 0x16af34u: goto label_16af34;
        case 0x16af50u: goto label_16af50;
        case 0x16af94u: goto label_16af94;
        case 0x16afb8u: goto label_16afb8;
        case 0x16afd4u: goto label_16afd4;
        case 0x16b018u: goto label_16b018;
        case 0x16b03cu: goto label_16b03c;
        case 0x16b058u: goto label_16b058;
        case 0x16b09cu: goto label_16b09c;
        case 0x16b0c0u: goto label_16b0c0;
        case 0x16b0dcu: goto label_16b0dc;
        case 0x16b120u: goto label_16b120;
        case 0x16b144u: goto label_16b144;
        case 0x16b160u: goto label_16b160;
        case 0x16b1a4u: goto label_16b1a4;
        case 0x16b1c8u: goto label_16b1c8;
        case 0x16b1e4u: goto label_16b1e4;
        case 0x16b228u: goto label_16b228;
        case 0x16b24cu: goto label_16b24c;
        case 0x16b268u: goto label_16b268;
        case 0x16b2acu: goto label_16b2ac;
        case 0x16b2d0u: goto label_16b2d0;
        case 0x16b2ecu: goto label_16b2ec;
        case 0x16b334u: goto label_16b334;
        case 0x16b35cu: goto label_16b35c;
        case 0x16b374u: goto label_16b374;
        case 0x16b3bcu: goto label_16b3bc;
        case 0x16b3d0u: goto label_16b3d0;
        case 0x16b420u: goto label_16b420;
        case 0x16b43cu: goto label_16b43c;
        default: break;
    }

    ctx->pc = 0x16a7a0u;

    // 0x16a7a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x16a7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x16a7a4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x16a7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x16a7a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16a7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16a7ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16a7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16a7b0: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x16a7b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x16a7b4: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x16a7b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16a7b8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x16a7b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a7bc: 0x111200  sll         $v0, $s1, 8
    ctx->pc = 0x16a7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 8));
    // 0x16a7c0: 0x3c100083  lui         $s0, 0x83
    ctx->pc = 0x16a7c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)131 << 16));
    // 0x16a7c4: 0x26044050  addiu       $a0, $s0, 0x4050
    ctx->pc = 0x16a7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16464));
    // 0x16a7c8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x16a7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x16a7cc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x16a7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16a7d0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x16a7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x16a7d4: 0x821824  and         $v1, $a0, $v0
    ctx->pc = 0x16a7d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x16a7d8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x16a7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x16a7dc: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16A7DCu;
    {
        const bool branch_taken_0x16a7dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16a7dc) {
            ctx->pc = 0x16A800u;
            goto label_16a800;
        }
    }
    ctx->pc = 0x16A7E4u;
    // 0x16a7e4: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x16a7e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16a7e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16a7e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a7ec: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x16a7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x16a7f0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16A7F0u;
    {
        const bool branch_taken_0x16a7f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16a7f0) {
            ctx->pc = 0x16A800u;
            goto label_16a800;
        }
    }
    ctx->pc = 0x16A7F8u;
    // 0x16a7f8: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x16a7f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16a7fc: 0xa3b00038  sb          $s0, 0x38($sp)
    ctx->pc = 0x16a7fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 16));
label_16a800:
    // 0x16a800: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x16a800u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16a804: 0x240500bb  addiu       $a1, $zero, 0xBB
    ctx->pc = 0x16a804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
    // 0x16a808: 0xc052568  jal         func_1495A0
    ctx->pc = 0x16A808u;
    SET_GPR_U32(ctx, 31, 0x16A810u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x16A808u, 0x16A810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A810u;
label_16a810:
    // 0x16a810: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16a810u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a814: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x16a814u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16a818: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x16a818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16a81c: 0xc052598  jal         func_149660
    ctx->pc = 0x16A81Cu;
    SET_GPR_U32(ctx, 31, 0x16A824u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x16A81Cu, 0x16A824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A824u;
label_16a824:
    // 0x16a824: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16a824u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a828: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x16A828u;
    {
        const bool branch_taken_0x16a828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x16a828) {
            ctx->pc = 0x16A854u;
            goto label_16a854;
        }
    }
    ctx->pc = 0x16A830u;
    // 0x16a830: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x16a830u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16a834: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16a834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16a838: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x16a838u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16a83c: 0x3c110081  lui         $s1, 0x81
    ctx->pc = 0x16a83cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)129 << 16));
    // 0x16a840: 0x2624d940  addiu       $a0, $s1, -0x26C0
    ctx->pc = 0x16a840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957376));
    // 0x16a844: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x16a844u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x16a848: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x16a848u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16a84c: 0x34830008  ori         $v1, $a0, 0x8
    ctx->pc = 0x16a84cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x16a850: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x16a850u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
label_16a854:
    // 0x16a854: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x16a854u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16a858: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x16a858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16a85c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x16a85cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16a860: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x16a860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x16a864: 0x2463d940  addiu       $v1, $v1, -0x26C0
    ctx->pc = 0x16a864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957376));
    // 0x16a868: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x16a868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16a86c: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x16a86cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16a870: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x16a870u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x16a874: 0x32050100  andi        $a1, $s0, 0x100
    ctx->pc = 0x16a874u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)256);
    // 0x16a878: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x16a878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x16a87c: 0x10a2001c  beq         $a1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x16A87Cu;
    {
        const bool branch_taken_0x16a87c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x16a87c) {
            ctx->pc = 0x16A8F0u;
            goto label_16a8f0;
        }
    }
    ctx->pc = 0x16A884u;
    // 0x16a884: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16a884u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16a888: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x16a888u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x16a88c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x16a88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16a890: 0x28410013  slti        $at, $v0, 0x13
    ctx->pc = 0x16a890u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x16a894: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x16A894u;
    {
        const bool branch_taken_0x16a894 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16a894) {
            ctx->pc = 0x16A8B0u;
            goto label_16a8b0;
        }
    }
    ctx->pc = 0x16A89Cu;
    // 0x16a89c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16a89cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16a8a0: 0x9025a2f5  lbu         $a1, -0x5D0B($at)
    ctx->pc = 0x16a8a0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x16a8a4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x16a8a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16a8a8: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x16A8A8u;
    {
        const bool branch_taken_0x16a8a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16a8a8) {
            ctx->pc = 0x16A8F0u;
            goto label_16a8f0;
        }
    }
    ctx->pc = 0x16A8B0u;
label_16a8b0:
    // 0x16a8b0: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x16a8b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16a8b4: 0x240500ab  addiu       $a1, $zero, 0xAB
    ctx->pc = 0x16a8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
    // 0x16a8b8: 0xc052598  jal         func_149660
    ctx->pc = 0x16A8B8u;
    SET_GPR_U32(ctx, 31, 0x16A8C0u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x16A8B8u, 0x16A8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A8C0u;
label_16a8c0:
    // 0x16a8c0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16a8c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a8c4: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x16A8C4u;
    {
        const bool branch_taken_0x16a8c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16a8c4) {
            ctx->pc = 0x16A8F0u;
            goto label_16a8f0;
        }
    }
    ctx->pc = 0x16A8CCu;
    // 0x16a8cc: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x16a8ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16a8d0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16a8d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16a8d4: 0x48040  sll         $s0, $a0, 1
    ctx->pc = 0x16a8d4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16a8d8: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x16a8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x16a8dc: 0x2482d940  addiu       $v0, $a0, -0x26C0
    ctx->pc = 0x16a8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x16a8e0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x16a8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x16a8e4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x16a8e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16a8e8: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x16a8e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x16a8ec: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x16a8ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_16a8f0:
    // 0x16a8f0: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16a8f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16a8f4: 0x9422dc7a  lhu         $v0, -0x2386($at)
    ctx->pc = 0x16a8f4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC7Au));
    // 0x16a8f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16a8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a8fc: 0xa3828942  sb          $v0, -0x76BE($gp)
    ctx->pc = 0x16a8fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936898), (uint8_t)GPR_U32(ctx, 2));
    // 0x16a900: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16a900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16a904: 0x9422dc7c  lhu         $v0, -0x2384($at)
    ctx->pc = 0x16a904u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC7Cu));
    // 0x16a908: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16a908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16a90c: 0x93908941  lbu         $s0, -0x76BF($gp)
    ctx->pc = 0x16a90cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x16a910: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x16a910u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x16a914: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x16a914u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x16a918: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16A918u;
    {
        const bool branch_taken_0x16a918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16a918) {
            ctx->pc = 0x16A930u;
            goto label_16a930;
        }
    }
    ctx->pc = 0x16A920u;
    // 0x16a920: 0x93828941  lbu         $v0, -0x76BF($gp)
    ctx->pc = 0x16a920u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x16a924: 0xa3828940  sb          $v0, -0x76C0($gp)
    ctx->pc = 0x16a924u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936896), (uint8_t)GPR_U32(ctx, 2));
    // 0x16a928: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x16A928u;
    {
        const bool branch_taken_0x16a928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16a928) {
            ctx->pc = 0x16A940u;
            goto label_16a940;
        }
    }
    ctx->pc = 0x16A930u;
label_16a930:
    // 0x16a930: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16a930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16a934: 0x9422dc7c  lhu         $v0, -0x2384($at)
    ctx->pc = 0x16a934u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC7Cu));
    // 0x16a938: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16a938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a93c: 0xa3838940  sb          $v1, -0x76C0($gp)
    ctx->pc = 0x16a93cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936896), (uint8_t)GPR_U32(ctx, 3));
label_16a940:
    // 0x16a940: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16a940u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16a944: 0x9422dc66  lhu         $v0, -0x239A($at)
    ctx->pc = 0x16a944u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC66u));
    // 0x16a948: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16a948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16a94c: 0x284200ff  slti        $v0, $v0, 0xFF
    ctx->pc = 0x16a94cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16a950: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16A950u;
    {
        const bool branch_taken_0x16a950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16a950) {
            ctx->pc = 0x16A96Cu;
            goto label_16a96c;
        }
    }
    ctx->pc = 0x16A958u;
    // 0x16a958: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x16a958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16a95c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16a95cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16a960: 0xa0229ffa  sb          $v0, -0x6006($at)
    ctx->pc = 0x16a960u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFAu, _value); } while (0);
    // 0x16a964: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x16A964u;
    {
        const bool branch_taken_0x16a964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16a964) {
            ctx->pc = 0x16A980u;
            goto label_16a980;
        }
    }
    ctx->pc = 0x16A96Cu;
label_16a96c:
    // 0x16a96c: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16a96cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16a970: 0x9422dc66  lhu         $v0, -0x239A($at)
    ctx->pc = 0x16a970u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC66u));
    // 0x16a974: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16a974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a978: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16a978u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16a97c: 0xa0229ffa  sb          $v0, -0x6006($at)
    ctx->pc = 0x16a97cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFAu, _value); } while (0);
label_16a980:
    // 0x16a980: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16a980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16a984: 0x9430dc68  lhu         $s0, -0x2398($at)
    ctx->pc = 0x16a984u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)FAST_READ16(0x80DC68u));
    // 0x16a988: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x16a988u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x16a98c: 0x288200ff  slti        $v0, $a0, 0xFF
    ctx->pc = 0x16a98cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16a990: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16A990u;
    {
        const bool branch_taken_0x16a990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16a990) {
            ctx->pc = 0x16A9ACu;
            goto label_16a9ac;
        }
    }
    ctx->pc = 0x16A998u;
    // 0x16a998: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x16a998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16a99c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16a99cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16a9a0: 0xa0229fc8  sb          $v0, -0x6038($at)
    ctx->pc = 0x16a9a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC8u, _value); } while (0);
    // 0x16a9a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x16A9A4u;
    {
        const bool branch_taken_0x16a9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16a9a4) {
            ctx->pc = 0x16A9C0u;
            goto label_16a9c0;
        }
    }
    ctx->pc = 0x16A9ACu;
label_16a9ac:
    // 0x16a9ac: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16a9acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16a9b0: 0x9422dc68  lhu         $v0, -0x2398($at)
    ctx->pc = 0x16a9b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC68u));
    // 0x16a9b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16a9b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a9b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16a9b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16a9bc: 0xa0239fc8  sb          $v1, -0x6038($at)
    ctx->pc = 0x16a9bcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC8u, _value); } while (0);
label_16a9c0:
    // 0x16a9c0: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16a9c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16a9c4: 0x9422dc40  lhu         $v0, -0x23C0($at)
    ctx->pc = 0x16a9c4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC40u));
    // 0x16a9c8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16a9c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16a9cc: 0x284200ff  slti        $v0, $v0, 0xFF
    ctx->pc = 0x16a9ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16a9d0: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x16A9D0u;
    {
        const bool branch_taken_0x16a9d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16a9d0) {
            ctx->pc = 0x16AA10u;
            goto label_16aa10;
        }
    }
    ctx->pc = 0x16A9D8u;
    // 0x16a9d8: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x16a9d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16a9dc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x16a9dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16a9e0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x16a9e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x16a9e4: 0xc050610  jal         func_141840
    ctx->pc = 0x16A9E4u;
    SET_GPR_U32(ctx, 31, 0x16A9ECu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16A9E4u, 0x16A9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A9ECu;
label_16a9ec:
    // 0x16a9ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16a9ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a9f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16a9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16a9f4: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x16a9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16a9f8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16a9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16a9fc: 0x24629e30  addiu       $v0, $v1, -0x61D0
    ctx->pc = 0x16a9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16aa00: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x16aa00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16aa04: 0xa0510000  sb          $s1, 0x0($v0)
    ctx->pc = 0x16aa04u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x16aa08: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x16AA08u;
    {
        const bool branch_taken_0x16aa08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16aa08) {
            ctx->pc = 0x16AA44u;
            goto label_16aa44;
        }
    }
    ctx->pc = 0x16AA10u;
label_16aa10:
    // 0x16aa10: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16aa10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16aa14: 0x9422dc40  lhu         $v0, -0x23C0($at)
    ctx->pc = 0x16aa14u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC40u));
    // 0x16aa18: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x16aa18u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16aa1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x16aa1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16aa20: 0xc050610  jal         func_141840
    ctx->pc = 0x16AA20u;
    SET_GPR_U32(ctx, 31, 0x16AA28u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16AA20u, 0x16AA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AA28u;
label_16aa28:
    // 0x16aa28: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16aa28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16aa2c: 0x2604ffff  addiu       $a0, $s0, -0x1
    ctx->pc = 0x16aa2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x16aa30: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x16aa30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16aa34: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16aa34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16aa38: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x16aa38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16aa3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16aa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16aa40: 0xa0710000  sb          $s1, 0x0($v1)
    ctx->pc = 0x16aa40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 17));
label_16aa44:
    // 0x16aa44: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16aa44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16aa48: 0x9422dc42  lhu         $v0, -0x23BE($at)
    ctx->pc = 0x16aa48u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC42u));
    // 0x16aa4c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16aa4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16aa50: 0x284200ff  slti        $v0, $v0, 0xFF
    ctx->pc = 0x16aa50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16aa54: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x16AA54u;
    {
        const bool branch_taken_0x16aa54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16aa54) {
            ctx->pc = 0x16AA94u;
            goto label_16aa94;
        }
    }
    ctx->pc = 0x16AA5Cu;
    // 0x16aa5c: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x16aa5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16aa60: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x16aa60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16aa64: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x16aa64u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x16aa68: 0xc050610  jal         func_141840
    ctx->pc = 0x16AA68u;
    SET_GPR_U32(ctx, 31, 0x16AA70u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16AA68u, 0x16AA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AA70u;
label_16aa70:
    // 0x16aa70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16aa70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16aa74: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16aa74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16aa78: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x16aa78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16aa7c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16aa7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16aa80: 0x24629e30  addiu       $v0, $v1, -0x61D0
    ctx->pc = 0x16aa80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16aa84: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x16aa84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16aa88: 0xa0510000  sb          $s1, 0x0($v0)
    ctx->pc = 0x16aa88u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x16aa8c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x16AA8Cu;
    {
        const bool branch_taken_0x16aa8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16aa8c) {
            ctx->pc = 0x16AAC8u;
            goto label_16aac8;
        }
    }
    ctx->pc = 0x16AA94u;
label_16aa94:
    // 0x16aa94: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16aa94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16aa98: 0x9422dc42  lhu         $v0, -0x23BE($at)
    ctx->pc = 0x16aa98u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC42u));
    // 0x16aa9c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x16aa9cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16aaa0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x16aaa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16aaa4: 0xc050610  jal         func_141840
    ctx->pc = 0x16AAA4u;
    SET_GPR_U32(ctx, 31, 0x16AAACu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16AAA4u, 0x16AAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AAACu;
label_16aaac:
    // 0x16aaac: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16aaacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16aab0: 0x2604ffff  addiu       $a0, $s0, -0x1
    ctx->pc = 0x16aab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x16aab4: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x16aab4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16aab8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16aab8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16aabc: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x16aabcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16aac0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16aac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16aac4: 0xa0710000  sb          $s1, 0x0($v1)
    ctx->pc = 0x16aac4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 17));
label_16aac8:
    // 0x16aac8: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16aac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16aacc: 0x9422dc44  lhu         $v0, -0x23BC($at)
    ctx->pc = 0x16aaccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC44u));
    // 0x16aad0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16aad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16aad4: 0x284200ff  slti        $v0, $v0, 0xFF
    ctx->pc = 0x16aad4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16aad8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x16AAD8u;
    {
        const bool branch_taken_0x16aad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16aad8) {
            ctx->pc = 0x16AB18u;
            goto label_16ab18;
        }
    }
    ctx->pc = 0x16AAE0u;
    // 0x16aae0: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x16aae0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16aae4: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x16aae4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16aae8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x16aae8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x16aaec: 0xc050610  jal         func_141840
    ctx->pc = 0x16AAECu;
    SET_GPR_U32(ctx, 31, 0x16AAF4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16AAECu, 0x16AAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AAF4u;
label_16aaf4:
    // 0x16aaf4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16aaf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16aaf8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16aaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16aafc: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x16aafcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16ab00: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16ab00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16ab04: 0x24629e30  addiu       $v0, $v1, -0x61D0
    ctx->pc = 0x16ab04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16ab08: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x16ab08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16ab0c: 0xa0510000  sb          $s1, 0x0($v0)
    ctx->pc = 0x16ab0cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x16ab10: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x16AB10u;
    {
        const bool branch_taken_0x16ab10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ab10) {
            ctx->pc = 0x16AB4Cu;
            goto label_16ab4c;
        }
    }
    ctx->pc = 0x16AB18u;
label_16ab18:
    // 0x16ab18: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16ab18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16ab1c: 0x9422dc44  lhu         $v0, -0x23BC($at)
    ctx->pc = 0x16ab1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC44u));
    // 0x16ab20: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x16ab20u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16ab24: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x16ab24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16ab28: 0xc050610  jal         func_141840
    ctx->pc = 0x16AB28u;
    SET_GPR_U32(ctx, 31, 0x16AB30u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16AB28u, 0x16AB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AB30u;
label_16ab30:
    // 0x16ab30: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16ab30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16ab34: 0x2604ffff  addiu       $a0, $s0, -0x1
    ctx->pc = 0x16ab34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x16ab38: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x16ab38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16ab3c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16ab3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16ab40: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x16ab40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16ab44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16ab44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16ab48: 0xa0710000  sb          $s1, 0x0($v1)
    ctx->pc = 0x16ab48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 17));
label_16ab4c:
    // 0x16ab4c: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16ab4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16ab50: 0x9422dc46  lhu         $v0, -0x23BA($at)
    ctx->pc = 0x16ab50u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC46u));
    // 0x16ab54: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16ab54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16ab58: 0x284200ff  slti        $v0, $v0, 0xFF
    ctx->pc = 0x16ab58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16ab5c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x16AB5Cu;
    {
        const bool branch_taken_0x16ab5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16ab5c) {
            ctx->pc = 0x16AB9Cu;
            goto label_16ab9c;
        }
    }
    ctx->pc = 0x16AB64u;
    // 0x16ab64: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x16ab64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16ab68: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x16ab68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16ab6c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x16ab6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x16ab70: 0xc050610  jal         func_141840
    ctx->pc = 0x16AB70u;
    SET_GPR_U32(ctx, 31, 0x16AB78u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16AB70u, 0x16AB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AB78u;
label_16ab78:
    // 0x16ab78: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16ab78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16ab7c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16ab7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16ab80: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x16ab80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16ab84: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16ab84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16ab88: 0x24629e30  addiu       $v0, $v1, -0x61D0
    ctx->pc = 0x16ab88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16ab8c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x16ab8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16ab90: 0xa0510000  sb          $s1, 0x0($v0)
    ctx->pc = 0x16ab90u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x16ab94: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x16AB94u;
    {
        const bool branch_taken_0x16ab94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ab94) {
            ctx->pc = 0x16ABD0u;
            goto label_16abd0;
        }
    }
    ctx->pc = 0x16AB9Cu;
label_16ab9c:
    // 0x16ab9c: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16ab9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16aba0: 0x9422dc46  lhu         $v0, -0x23BA($at)
    ctx->pc = 0x16aba0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC46u));
    // 0x16aba4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x16aba4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16aba8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x16aba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16abac: 0xc050610  jal         func_141840
    ctx->pc = 0x16ABACu;
    SET_GPR_U32(ctx, 31, 0x16ABB4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16ABACu, 0x16ABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ABB4u;
label_16abb4:
    // 0x16abb4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16abb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16abb8: 0x2604ffff  addiu       $a0, $s0, -0x1
    ctx->pc = 0x16abb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x16abbc: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x16abbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16abc0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16abc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16abc4: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x16abc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16abc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16abc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16abcc: 0xa0710000  sb          $s1, 0x0($v1)
    ctx->pc = 0x16abccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 17));
label_16abd0:
    // 0x16abd0: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16abd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16abd4: 0x9422dc48  lhu         $v0, -0x23B8($at)
    ctx->pc = 0x16abd4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC48u));
    // 0x16abd8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16abd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16abdc: 0x284200ff  slti        $v0, $v0, 0xFF
    ctx->pc = 0x16abdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16abe0: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x16ABE0u;
    {
        const bool branch_taken_0x16abe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16abe0) {
            ctx->pc = 0x16AC20u;
            goto label_16ac20;
        }
    }
    ctx->pc = 0x16ABE8u;
    // 0x16abe8: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x16abe8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16abec: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x16abecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16abf0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x16abf0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x16abf4: 0xc050610  jal         func_141840
    ctx->pc = 0x16ABF4u;
    SET_GPR_U32(ctx, 31, 0x16ABFCu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16ABF4u, 0x16ABFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ABFCu;
label_16abfc:
    // 0x16abfc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16abfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16ac00: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16ac00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16ac04: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x16ac04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16ac08: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16ac08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16ac0c: 0x24629e30  addiu       $v0, $v1, -0x61D0
    ctx->pc = 0x16ac0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16ac10: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x16ac10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16ac14: 0xa0510000  sb          $s1, 0x0($v0)
    ctx->pc = 0x16ac14u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x16ac18: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x16AC18u;
    {
        const bool branch_taken_0x16ac18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ac18) {
            ctx->pc = 0x16AC54u;
            goto label_16ac54;
        }
    }
    ctx->pc = 0x16AC20u;
label_16ac20:
    // 0x16ac20: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16ac20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16ac24: 0x9422dc48  lhu         $v0, -0x23B8($at)
    ctx->pc = 0x16ac24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC48u));
    // 0x16ac28: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x16ac28u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16ac2c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x16ac2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16ac30: 0xc050610  jal         func_141840
    ctx->pc = 0x16AC30u;
    SET_GPR_U32(ctx, 31, 0x16AC38u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16AC30u, 0x16AC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AC38u;
label_16ac38:
    // 0x16ac38: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16ac38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16ac3c: 0x2604ffff  addiu       $a0, $s0, -0x1
    ctx->pc = 0x16ac3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x16ac40: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x16ac40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16ac44: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16ac44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16ac48: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x16ac48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16ac4c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16ac4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16ac50: 0xa0710000  sb          $s1, 0x0($v1)
    ctx->pc = 0x16ac50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 17));
label_16ac54:
    // 0x16ac54: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16ac54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16ac58: 0x9422dc4a  lhu         $v0, -0x23B6($at)
    ctx->pc = 0x16ac58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC4Au));
    // 0x16ac5c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16ac5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16ac60: 0x284200ff  slti        $v0, $v0, 0xFF
    ctx->pc = 0x16ac60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16ac64: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x16AC64u;
    {
        const bool branch_taken_0x16ac64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16ac64) {
            ctx->pc = 0x16ACA4u;
            goto label_16aca4;
        }
    }
    ctx->pc = 0x16AC6Cu;
    // 0x16ac6c: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x16ac6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16ac70: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x16ac70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16ac74: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x16ac74u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x16ac78: 0xc050610  jal         func_141840
    ctx->pc = 0x16AC78u;
    SET_GPR_U32(ctx, 31, 0x16AC80u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16AC78u, 0x16AC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AC80u;
label_16ac80:
    // 0x16ac80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16ac80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16ac84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16ac84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16ac88: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x16ac88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16ac8c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16ac8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16ac90: 0x24629e30  addiu       $v0, $v1, -0x61D0
    ctx->pc = 0x16ac90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16ac94: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x16ac94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16ac98: 0xa0510000  sb          $s1, 0x0($v0)
    ctx->pc = 0x16ac98u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x16ac9c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x16AC9Cu;
    {
        const bool branch_taken_0x16ac9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ac9c) {
            ctx->pc = 0x16ACD8u;
            goto label_16acd8;
        }
    }
    ctx->pc = 0x16ACA4u;
label_16aca4:
    // 0x16aca4: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16aca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16aca8: 0x9422dc4a  lhu         $v0, -0x23B6($at)
    ctx->pc = 0x16aca8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC4Au));
    // 0x16acac: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x16acacu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16acb0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x16acb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16acb4: 0xc050610  jal         func_141840
    ctx->pc = 0x16ACB4u;
    SET_GPR_U32(ctx, 31, 0x16ACBCu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16ACB4u, 0x16ACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ACBCu;
label_16acbc:
    // 0x16acbc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16acbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16acc0: 0x2604ffff  addiu       $a0, $s0, -0x1
    ctx->pc = 0x16acc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x16acc4: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x16acc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16acc8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16acc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16accc: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x16acccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16acd0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16acd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16acd4: 0xa0710000  sb          $s1, 0x0($v1)
    ctx->pc = 0x16acd4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 17));
label_16acd8:
    // 0x16acd8: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16acd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16acdc: 0x9422dc4c  lhu         $v0, -0x23B4($at)
    ctx->pc = 0x16acdcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC4Cu));
    // 0x16ace0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16ace0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16ace4: 0x284200ff  slti        $v0, $v0, 0xFF
    ctx->pc = 0x16ace4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16ace8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x16ACE8u;
    {
        const bool branch_taken_0x16ace8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16ace8) {
            ctx->pc = 0x16AD28u;
            goto label_16ad28;
        }
    }
    ctx->pc = 0x16ACF0u;
    // 0x16acf0: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x16acf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16acf4: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x16acf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x16acf8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x16acf8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x16acfc: 0xc050610  jal         func_141840
    ctx->pc = 0x16ACFCu;
    SET_GPR_U32(ctx, 31, 0x16AD04u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16ACFCu, 0x16AD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AD04u;
label_16ad04:
    // 0x16ad04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16ad04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16ad08: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16ad08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16ad0c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x16ad0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16ad10: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16ad10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16ad14: 0x24629e30  addiu       $v0, $v1, -0x61D0
    ctx->pc = 0x16ad14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16ad18: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x16ad18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16ad1c: 0xa0510000  sb          $s1, 0x0($v0)
    ctx->pc = 0x16ad1cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x16ad20: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x16AD20u;
    {
        const bool branch_taken_0x16ad20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ad20) {
            ctx->pc = 0x16AD5Cu;
            goto label_16ad5c;
        }
    }
    ctx->pc = 0x16AD28u;
label_16ad28:
    // 0x16ad28: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16ad28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16ad2c: 0x9422dc4c  lhu         $v0, -0x23B4($at)
    ctx->pc = 0x16ad2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC4Cu));
    // 0x16ad30: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x16ad30u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16ad34: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x16ad34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x16ad38: 0xc050610  jal         func_141840
    ctx->pc = 0x16AD38u;
    SET_GPR_U32(ctx, 31, 0x16AD40u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16AD38u, 0x16AD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AD40u;
label_16ad40:
    // 0x16ad40: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16ad40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16ad44: 0x2604ffff  addiu       $a0, $s0, -0x1
    ctx->pc = 0x16ad44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x16ad48: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x16ad48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16ad4c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16ad4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16ad50: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x16ad50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16ad54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16ad54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16ad58: 0xa0710000  sb          $s1, 0x0($v1)
    ctx->pc = 0x16ad58u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 17));
label_16ad5c:
    // 0x16ad5c: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16ad5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16ad60: 0x9422dc4e  lhu         $v0, -0x23B2($at)
    ctx->pc = 0x16ad60u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC4Eu));
    // 0x16ad64: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x16ad64u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16ad68: 0x2a2200ff  slti        $v0, $s1, 0xFF
    ctx->pc = 0x16ad68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16ad6c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x16AD6Cu;
    {
        const bool branch_taken_0x16ad6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16ad6c) {
            ctx->pc = 0x16ADA8u;
            goto label_16ada8;
        }
    }
    ctx->pc = 0x16AD74u;
    // 0x16ad74: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x16ad74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16ad78: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x16ad78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16ad7c: 0xc050610  jal         func_141840
    ctx->pc = 0x16AD7Cu;
    SET_GPR_U32(ctx, 31, 0x16AD84u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16AD7Cu, 0x16AD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AD84u;
label_16ad84:
    // 0x16ad84: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x16ad84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16ad88: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x16ad88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x16ad8c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x16ad8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16ad90: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16ad90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16ad94: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16ad94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16ad98: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x16ad98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16ad9c: 0xa0700000  sb          $s0, 0x0($v1)
    ctx->pc = 0x16ad9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x16ada0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16ADA0u;
    {
        const bool branch_taken_0x16ada0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ada0) {
            ctx->pc = 0x16ADE0u;
            goto label_16ade0;
        }
    }
    ctx->pc = 0x16ADA8u;
label_16ada8:
    // 0x16ada8: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16ada8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16adac: 0x9422dc4e  lhu         $v0, -0x23B2($at)
    ctx->pc = 0x16adacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC4Eu));
    // 0x16adb0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16adb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16adb4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x16adb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16adb8: 0xc050610  jal         func_141840
    ctx->pc = 0x16ADB8u;
    SET_GPR_U32(ctx, 31, 0x16ADC0u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16ADB8u, 0x16ADC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ADC0u;
label_16adc0:
    // 0x16adc0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16adc0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16adc4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x16adc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16adc8: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x16adc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16adcc: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x16adccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16add0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16add0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16add4: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x16add4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16add8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x16add8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x16addc: 0xa0700000  sb          $s0, 0x0($v1)
    ctx->pc = 0x16addcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 16));
label_16ade0:
    // 0x16ade0: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16ade0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16ade4: 0x9422dc50  lhu         $v0, -0x23B0($at)
    ctx->pc = 0x16ade4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC50u));
    // 0x16ade8: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x16ade8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16adec: 0x2a2400ff  slti        $a0, $s1, 0xFF
    ctx->pc = 0x16adecu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16adf0: 0x1480000f  bnez        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x16ADF0u;
    {
        const bool branch_taken_0x16adf0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16adf0) {
            ctx->pc = 0x16AE30u;
            goto label_16ae30;
        }
    }
    ctx->pc = 0x16ADF8u;
    // 0x16adf8: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x16adf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16adfc: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x16adfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16ae00: 0xc050610  jal         func_141840
    ctx->pc = 0x16AE00u;
    SET_GPR_U32(ctx, 31, 0x16AE08u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16AE00u, 0x16AE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AE08u;
label_16ae08:
    // 0x16ae08: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16ae08u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16ae0c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x16ae0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16ae10: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x16ae10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16ae14: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x16ae14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16ae18: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16ae18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16ae1c: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x16ae1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16ae20: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x16ae20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16ae24: 0xa0900000  sb          $s0, 0x0($a0)
    ctx->pc = 0x16ae24u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x16ae28: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16AE28u;
    {
        const bool branch_taken_0x16ae28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ae28) {
            ctx->pc = 0x16AE68u;
            goto label_16ae68;
        }
    }
    ctx->pc = 0x16AE30u;
label_16ae30:
    // 0x16ae30: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16ae30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16ae34: 0x9423dc50  lhu         $v1, -0x23B0($at)
    ctx->pc = 0x16ae34u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x80DC50u));
    // 0x16ae38: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x16ae38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16ae3c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x16ae3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16ae40: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16ae40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16ae44: 0xc050610  jal         func_141840
    ctx->pc = 0x16AE44u;
    SET_GPR_U32(ctx, 31, 0x16AE4Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16AE44u, 0x16AE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AE4Cu;
label_16ae4c:
    // 0x16ae4c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x16ae4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16ae50: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x16ae50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x16ae54: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x16ae54u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16ae58: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16ae58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16ae5c: 0x24649e30  addiu       $a0, $v1, -0x61D0
    ctx->pc = 0x16ae5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16ae60: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x16ae60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16ae64: 0xa0b00000  sb          $s0, 0x0($a1)
    ctx->pc = 0x16ae64u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 16));
label_16ae68:
    // 0x16ae68: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16ae68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16ae6c: 0x9424dc52  lhu         $a0, -0x23AE($at)
    ctx->pc = 0x16ae6cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x80DC52u));
    // 0x16ae70: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x16ae70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x16ae74: 0x286400ff  slti        $a0, $v1, 0xFF
    ctx->pc = 0x16ae74u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16ae78: 0x1480000e  bnez        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x16AE78u;
    {
        const bool branch_taken_0x16ae78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16ae78) {
            ctx->pc = 0x16AEB4u;
            goto label_16aeb4;
        }
    }
    ctx->pc = 0x16AE80u;
    // 0x16ae80: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x16ae80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16ae84: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x16ae84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x16ae88: 0xc050610  jal         func_141840
    ctx->pc = 0x16AE88u;
    SET_GPR_U32(ctx, 31, 0x16AE90u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16AE88u, 0x16AE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AE90u;
label_16ae90:
    // 0x16ae90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16ae90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16ae94: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x16ae94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16ae98: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x16ae98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16ae9c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16ae9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16aea0: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16aea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16aea4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16aea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16aea8: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x16aea8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x16aeac: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x16AEACu;
    {
        const bool branch_taken_0x16aeac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16aeac) {
            ctx->pc = 0x16AEE8u;
            goto label_16aee8;
        }
    }
    ctx->pc = 0x16AEB4u;
label_16aeb4:
    // 0x16aeb4: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16aeb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16aeb8: 0x9422dc52  lhu         $v0, -0x23AE($at)
    ctx->pc = 0x16aeb8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC52u));
    // 0x16aebc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16aebcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16aec0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x16aec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x16aec4: 0xc050610  jal         func_141840
    ctx->pc = 0x16AEC4u;
    SET_GPR_U32(ctx, 31, 0x16AECCu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16AEC4u, 0x16AECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AECCu;
label_16aecc:
    // 0x16aecc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16aeccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16aed0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16aed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16aed4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x16aed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16aed8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16aed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16aedc: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16aedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16aee0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16aee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16aee4: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x16aee4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
label_16aee8:
    // 0x16aee8: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16aee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16aeec: 0x9422dc54  lhu         $v0, -0x23AC($at)
    ctx->pc = 0x16aeecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC54u));
    // 0x16aef0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16aef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16aef4: 0x284200ff  slti        $v0, $v0, 0xFF
    ctx->pc = 0x16aef4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16aef8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x16AEF8u;
    {
        const bool branch_taken_0x16aef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16aef8) {
            ctx->pc = 0x16AF34u;
            goto label_16af34;
        }
    }
    ctx->pc = 0x16AF00u;
    // 0x16af00: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x16af00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16af04: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x16af04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x16af08: 0xc050610  jal         func_141840
    ctx->pc = 0x16AF08u;
    SET_GPR_U32(ctx, 31, 0x16AF10u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16AF08u, 0x16AF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AF10u;
label_16af10:
    // 0x16af10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16af10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16af14: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16af14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16af18: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x16af18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16af1c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16af1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16af20: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16af20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16af24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16af24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16af28: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x16af28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x16af2c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16AF2Cu;
    {
        const bool branch_taken_0x16af2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16af2c) {
            ctx->pc = 0x16AF6Cu;
            goto label_16af6c;
        }
    }
    ctx->pc = 0x16AF34u;
label_16af34:
    // 0x16af34: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16af34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16af38: 0x9431dc54  lhu         $s1, -0x23AC($at)
    ctx->pc = 0x16af38u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)FAST_READ16(0x80DC54u));
    // 0x16af3c: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x16af3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x16af40: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x16af40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x16af44: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16af44u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16af48: 0xc050610  jal         func_141840
    ctx->pc = 0x16AF48u;
    SET_GPR_U32(ctx, 31, 0x16AF50u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16AF48u, 0x16AF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AF50u;
label_16af50:
    // 0x16af50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16af50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16af54: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x16af54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16af58: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x16af58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16af5c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16af5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16af60: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16af60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16af64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16af64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16af68: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x16af68u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
label_16af6c:
    // 0x16af6c: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16af6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16af70: 0x9431dc56  lhu         $s1, -0x23AA($at)
    ctx->pc = 0x16af70u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)FAST_READ16(0x80DC56u));
    // 0x16af74: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x16af74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x16af78: 0x288200ff  slti        $v0, $a0, 0xFF
    ctx->pc = 0x16af78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16af7c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x16AF7Cu;
    {
        const bool branch_taken_0x16af7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16af7c) {
            ctx->pc = 0x16AFB8u;
            goto label_16afb8;
        }
    }
    ctx->pc = 0x16AF84u;
    // 0x16af84: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x16af84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16af88: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x16af88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x16af8c: 0xc050610  jal         func_141840
    ctx->pc = 0x16AF8Cu;
    SET_GPR_U32(ctx, 31, 0x16AF94u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16AF8Cu, 0x16AF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AF94u;
label_16af94:
    // 0x16af94: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16af94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16af98: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x16af98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16af9c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x16af9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16afa0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16afa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16afa4: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16afa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16afa8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16afa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16afac: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x16afacu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x16afb0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16AFB0u;
    {
        const bool branch_taken_0x16afb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16afb0) {
            ctx->pc = 0x16AFF0u;
            goto label_16aff0;
        }
    }
    ctx->pc = 0x16AFB8u;
label_16afb8:
    // 0x16afb8: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16afb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16afbc: 0x9431dc56  lhu         $s1, -0x23AA($at)
    ctx->pc = 0x16afbcu;
    SET_GPR_ZE32(ctx, 17, (uint16_t)FAST_READ16(0x80DC56u));
    // 0x16afc0: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x16afc0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x16afc4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x16afc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x16afc8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16afc8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16afcc: 0xc050610  jal         func_141840
    ctx->pc = 0x16AFCCu;
    SET_GPR_U32(ctx, 31, 0x16AFD4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16AFCCu, 0x16AFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AFD4u;
label_16afd4:
    // 0x16afd4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16afd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16afd8: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x16afd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16afdc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x16afdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16afe0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16afe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16afe4: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16afe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16afe8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16afe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16afec: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x16afecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
label_16aff0:
    // 0x16aff0: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16aff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16aff4: 0x9431dc58  lhu         $s1, -0x23A8($at)
    ctx->pc = 0x16aff4u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)FAST_READ16(0x80DC58u));
    // 0x16aff8: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x16aff8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x16affc: 0x288200ff  slti        $v0, $a0, 0xFF
    ctx->pc = 0x16affcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16b000: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x16B000u;
    {
        const bool branch_taken_0x16b000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16b000) {
            ctx->pc = 0x16B03Cu;
            goto label_16b03c;
        }
    }
    ctx->pc = 0x16B008u;
    // 0x16b008: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x16b008u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16b00c: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x16b00cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x16b010: 0xc050610  jal         func_141840
    ctx->pc = 0x16B010u;
    SET_GPR_U32(ctx, 31, 0x16B018u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16B010u, 0x16B018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B018u;
label_16b018:
    // 0x16b018: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16b018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16b01c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x16b01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16b020: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x16b020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16b024: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16b024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16b028: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16b028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16b02c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16b02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16b030: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x16b030u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x16b034: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16B034u;
    {
        const bool branch_taken_0x16b034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b034) {
            ctx->pc = 0x16B074u;
            goto label_16b074;
        }
    }
    ctx->pc = 0x16B03Cu;
label_16b03c:
    // 0x16b03c: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16b03cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16b040: 0x9431dc58  lhu         $s1, -0x23A8($at)
    ctx->pc = 0x16b040u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)FAST_READ16(0x80DC58u));
    // 0x16b044: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x16b044u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x16b048: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x16b048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x16b04c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16b04cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16b050: 0xc050610  jal         func_141840
    ctx->pc = 0x16B050u;
    SET_GPR_U32(ctx, 31, 0x16B058u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16B050u, 0x16B058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B058u;
label_16b058:
    // 0x16b058: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16b058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16b05c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x16b05cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16b060: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x16b060u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16b064: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16b064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16b068: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16b068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16b06c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16b06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16b070: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x16b070u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
label_16b074:
    // 0x16b074: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16b074u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16b078: 0x9431dc5a  lhu         $s1, -0x23A6($at)
    ctx->pc = 0x16b078u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)FAST_READ16(0x80DC5Au));
    // 0x16b07c: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x16b07cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x16b080: 0x288200ff  slti        $v0, $a0, 0xFF
    ctx->pc = 0x16b080u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16b084: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x16B084u;
    {
        const bool branch_taken_0x16b084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16b084) {
            ctx->pc = 0x16B0C0u;
            goto label_16b0c0;
        }
    }
    ctx->pc = 0x16B08Cu;
    // 0x16b08c: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x16b08cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16b090: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x16b090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x16b094: 0xc050610  jal         func_141840
    ctx->pc = 0x16B094u;
    SET_GPR_U32(ctx, 31, 0x16B09Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16B094u, 0x16B09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B09Cu;
label_16b09c:
    // 0x16b09c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16b09cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16b0a0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x16b0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16b0a4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x16b0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16b0a8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16b0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16b0ac: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16b0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16b0b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16b0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16b0b4: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x16b0b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x16b0b8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16B0B8u;
    {
        const bool branch_taken_0x16b0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b0b8) {
            ctx->pc = 0x16B0F8u;
            goto label_16b0f8;
        }
    }
    ctx->pc = 0x16B0C0u;
label_16b0c0:
    // 0x16b0c0: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16b0c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16b0c4: 0x9431dc5a  lhu         $s1, -0x23A6($at)
    ctx->pc = 0x16b0c4u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)FAST_READ16(0x80DC5Au));
    // 0x16b0c8: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x16b0c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x16b0cc: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x16b0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x16b0d0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16b0d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16b0d4: 0xc050610  jal         func_141840
    ctx->pc = 0x16B0D4u;
    SET_GPR_U32(ctx, 31, 0x16B0DCu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16B0D4u, 0x16B0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B0DCu;
label_16b0dc:
    // 0x16b0dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16b0dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16b0e0: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x16b0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16b0e4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x16b0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16b0e8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16b0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16b0ec: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16b0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16b0f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16b0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16b0f4: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x16b0f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
label_16b0f8:
    // 0x16b0f8: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16b0f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16b0fc: 0x9431dc5c  lhu         $s1, -0x23A4($at)
    ctx->pc = 0x16b0fcu;
    SET_GPR_ZE32(ctx, 17, (uint16_t)FAST_READ16(0x80DC5Cu));
    // 0x16b100: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x16b100u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x16b104: 0x288200ff  slti        $v0, $a0, 0xFF
    ctx->pc = 0x16b104u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16b108: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x16B108u;
    {
        const bool branch_taken_0x16b108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16b108) {
            ctx->pc = 0x16B144u;
            goto label_16b144;
        }
    }
    ctx->pc = 0x16B110u;
    // 0x16b110: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x16b110u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16b114: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x16b114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x16b118: 0xc050610  jal         func_141840
    ctx->pc = 0x16B118u;
    SET_GPR_U32(ctx, 31, 0x16B120u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16B118u, 0x16B120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B120u;
label_16b120:
    // 0x16b120: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16b120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16b124: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x16b124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16b128: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x16b128u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16b12c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16b12cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16b130: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16b130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16b134: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16b134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16b138: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x16b138u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x16b13c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16B13Cu;
    {
        const bool branch_taken_0x16b13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b13c) {
            ctx->pc = 0x16B17Cu;
            goto label_16b17c;
        }
    }
    ctx->pc = 0x16B144u;
label_16b144:
    // 0x16b144: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16b144u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16b148: 0x9431dc5c  lhu         $s1, -0x23A4($at)
    ctx->pc = 0x16b148u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)FAST_READ16(0x80DC5Cu));
    // 0x16b14c: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x16b14cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x16b150: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x16b150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x16b154: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16b154u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16b158: 0xc050610  jal         func_141840
    ctx->pc = 0x16B158u;
    SET_GPR_U32(ctx, 31, 0x16B160u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16B158u, 0x16B160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B160u;
label_16b160:
    // 0x16b160: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16b160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16b164: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x16b164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16b168: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x16b168u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16b16c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16b16cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16b170: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16b170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16b174: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16b174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16b178: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x16b178u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
label_16b17c:
    // 0x16b17c: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16b17cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16b180: 0x9431dc5e  lhu         $s1, -0x23A2($at)
    ctx->pc = 0x16b180u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)FAST_READ16(0x80DC5Eu));
    // 0x16b184: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x16b184u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x16b188: 0x288200ff  slti        $v0, $a0, 0xFF
    ctx->pc = 0x16b188u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16b18c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x16B18Cu;
    {
        const bool branch_taken_0x16b18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16b18c) {
            ctx->pc = 0x16B1C8u;
            goto label_16b1c8;
        }
    }
    ctx->pc = 0x16B194u;
    // 0x16b194: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x16b194u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16b198: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x16b198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x16b19c: 0xc050610  jal         func_141840
    ctx->pc = 0x16B19Cu;
    SET_GPR_U32(ctx, 31, 0x16B1A4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16B19Cu, 0x16B1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B1A4u;
label_16b1a4:
    // 0x16b1a4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16b1a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16b1a8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x16b1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16b1ac: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x16b1acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16b1b0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16b1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16b1b4: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16b1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16b1b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16b1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16b1bc: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x16b1bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x16b1c0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16B1C0u;
    {
        const bool branch_taken_0x16b1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b1c0) {
            ctx->pc = 0x16B200u;
            goto label_16b200;
        }
    }
    ctx->pc = 0x16B1C8u;
label_16b1c8:
    // 0x16b1c8: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16b1c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16b1cc: 0x9431dc5e  lhu         $s1, -0x23A2($at)
    ctx->pc = 0x16b1ccu;
    SET_GPR_ZE32(ctx, 17, (uint16_t)FAST_READ16(0x80DC5Eu));
    // 0x16b1d0: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x16b1d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x16b1d4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x16b1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x16b1d8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16b1d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16b1dc: 0xc050610  jal         func_141840
    ctx->pc = 0x16B1DCu;
    SET_GPR_U32(ctx, 31, 0x16B1E4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16B1DCu, 0x16B1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B1E4u;
label_16b1e4:
    // 0x16b1e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16b1e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16b1e8: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x16b1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16b1ec: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x16b1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16b1f0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16b1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16b1f4: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16b1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16b1f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16b1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16b1fc: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x16b1fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
label_16b200:
    // 0x16b200: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16b200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16b204: 0x9431dc60  lhu         $s1, -0x23A0($at)
    ctx->pc = 0x16b204u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)FAST_READ16(0x80DC60u));
    // 0x16b208: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x16b208u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x16b20c: 0x288200ff  slti        $v0, $a0, 0xFF
    ctx->pc = 0x16b20cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16b210: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x16B210u;
    {
        const bool branch_taken_0x16b210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16b210) {
            ctx->pc = 0x16B24Cu;
            goto label_16b24c;
        }
    }
    ctx->pc = 0x16B218u;
    // 0x16b218: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x16b218u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16b21c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x16b21cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x16b220: 0xc050610  jal         func_141840
    ctx->pc = 0x16B220u;
    SET_GPR_U32(ctx, 31, 0x16B228u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16B220u, 0x16B228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B228u;
label_16b228:
    // 0x16b228: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16b228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16b22c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x16b22cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16b230: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x16b230u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16b234: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16b234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16b238: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16b238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16b23c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16b23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16b240: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x16b240u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x16b244: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16B244u;
    {
        const bool branch_taken_0x16b244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b244) {
            ctx->pc = 0x16B284u;
            goto label_16b284;
        }
    }
    ctx->pc = 0x16B24Cu;
label_16b24c:
    // 0x16b24c: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16b24cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16b250: 0x9431dc60  lhu         $s1, -0x23A0($at)
    ctx->pc = 0x16b250u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)FAST_READ16(0x80DC60u));
    // 0x16b254: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x16b254u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x16b258: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x16b258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x16b25c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16b25cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16b260: 0xc050610  jal         func_141840
    ctx->pc = 0x16B260u;
    SET_GPR_U32(ctx, 31, 0x16B268u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16B260u, 0x16B268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B268u;
label_16b268:
    // 0x16b268: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16b268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16b26c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x16b26cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16b270: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x16b270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16b274: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16b274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16b278: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16b278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16b27c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16b27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16b280: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x16b280u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
label_16b284:
    // 0x16b284: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16b284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16b288: 0x9431dc62  lhu         $s1, -0x239E($at)
    ctx->pc = 0x16b288u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)FAST_READ16(0x80DC62u));
    // 0x16b28c: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x16b28cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x16b290: 0x288200ff  slti        $v0, $a0, 0xFF
    ctx->pc = 0x16b290u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16b294: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x16B294u;
    {
        const bool branch_taken_0x16b294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16b294) {
            ctx->pc = 0x16B2D0u;
            goto label_16b2d0;
        }
    }
    ctx->pc = 0x16B29Cu;
    // 0x16b29c: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x16b29cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16b2a0: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x16b2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x16b2a4: 0xc050610  jal         func_141840
    ctx->pc = 0x16B2A4u;
    SET_GPR_U32(ctx, 31, 0x16B2ACu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16B2A4u, 0x16B2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B2ACu;
label_16b2ac:
    // 0x16b2ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16b2acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16b2b0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x16b2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16b2b4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x16b2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16b2b8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16b2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16b2bc: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16b2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16b2c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16b2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16b2c4: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x16b2c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x16b2c8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x16B2C8u;
    {
        const bool branch_taken_0x16b2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b2c8) {
            ctx->pc = 0x16B30Cu;
            goto label_16b30c;
        }
    }
    ctx->pc = 0x16B2D0u;
label_16b2d0:
    // 0x16b2d0: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16b2d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16b2d4: 0x9422dc62  lhu         $v0, -0x239E($at)
    ctx->pc = 0x16b2d4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC62u));
    // 0x16b2d8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x16b2d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16b2dc: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x16b2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x16b2e0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16b2e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16b2e4: 0xc050610  jal         func_141840
    ctx->pc = 0x16B2E4u;
    SET_GPR_U32(ctx, 31, 0x16B2ECu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16B2E4u, 0x16B2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B2ECu;
label_16b2ec:
    // 0x16b2ec: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x16b2ecu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16b2f0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x16b2f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x16b2f4: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x16b2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x16b2f8: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x16b2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16b2fc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16b2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16b300: 0x24439e30  addiu       $v1, $v0, -0x61D0
    ctx->pc = 0x16b300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16b304: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x16b304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16b308: 0xa0510000  sb          $s1, 0x0($v0)
    ctx->pc = 0x16b308u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 17));
label_16b30c:
    // 0x16b30c: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16b30cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16b310: 0x9422dc64  lhu         $v0, -0x239C($at)
    ctx->pc = 0x16b310u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC64u));
    // 0x16b314: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x16b314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b318: 0x286200ff  slti        $v0, $v1, 0xFF
    ctx->pc = 0x16b318u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x16b31c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x16B31Cu;
    {
        const bool branch_taken_0x16b31c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16b31c) {
            ctx->pc = 0x16B35Cu;
            goto label_16b35c;
        }
    }
    ctx->pc = 0x16B324u;
    // 0x16b324: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x16b324u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16b328: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x16b328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x16b32c: 0xc050610  jal         func_141840
    ctx->pc = 0x16B32Cu;
    SET_GPR_U32(ctx, 31, 0x16B334u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16B32Cu, 0x16B334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B334u;
label_16b334:
    // 0x16b334: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16b334u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16b338: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x16b338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16b33c: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x16b33cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16b340: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x16b340u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16b344: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16b344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16b348: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x16b348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16b34c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x16b34cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x16b350: 0xa0700000  sb          $s0, 0x0($v1)
    ctx->pc = 0x16b350u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x16b354: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16B354u;
    {
        const bool branch_taken_0x16b354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b354) {
            ctx->pc = 0x16B394u;
            goto label_16b394;
        }
    }
    ctx->pc = 0x16B35Cu;
label_16b35c:
    // 0x16b35c: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x16b35cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x16b360: 0x9422dc64  lhu         $v0, -0x239C($at)
    ctx->pc = 0x16b360u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x80DC64u));
    // 0x16b364: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x16b364u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16b368: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x16b368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x16b36c: 0xc050610  jal         func_141840
    ctx->pc = 0x16B36Cu;
    SET_GPR_U32(ctx, 31, 0x16B374u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16B36Cu, 0x16B374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B374u;
label_16b374:
    // 0x16b374: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x16b374u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16b378: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x16b378u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x16b37c: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x16b37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x16b380: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x16b380u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16b384: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16b384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16b388: 0x24649e30  addiu       $a0, $v1, -0x61D0
    ctx->pc = 0x16b388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16b38c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x16b38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16b390: 0xa0710000  sb          $s1, 0x0($v1)
    ctx->pc = 0x16b390u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 17));
label_16b394:
    // 0x16b394: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x16b394u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16b398: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16b398u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16b39c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x16b39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x16b3a0: 0x14830015  bne         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x16B3A0u;
    {
        const bool branch_taken_0x16b3a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16b3a0) {
            ctx->pc = 0x16B3F8u;
            goto label_16b3f8;
        }
    }
    ctx->pc = 0x16B3A8u;
    // 0x16b3a8: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x16b3a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x16b3ac: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x16b3acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x16b3b0: 0x240500b5  addiu       $a1, $zero, 0xB5
    ctx->pc = 0x16b3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    // 0x16b3b4: 0xc052598  jal         func_149660
    ctx->pc = 0x16B3B4u;
    SET_GPR_U32(ctx, 31, 0x16B3BCu);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x16B3B4u, 0x16B3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B3BCu;
label_16b3bc:
    // 0x16b3bc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x16B3BCu;
    {
        const bool branch_taken_0x16b3bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b3bc) {
            ctx->pc = 0x16B3F8u;
            goto label_16b3f8;
        }
    }
    ctx->pc = 0x16B3C4u;
    // 0x16b3c4: 0x2404007b  addiu       $a0, $zero, 0x7B
    ctx->pc = 0x16b3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    // 0x16b3c8: 0xc052650  jal         func_149940
    ctx->pc = 0x16B3C8u;
    SET_GPR_U32(ctx, 31, 0x16B3D0u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16B3C8u, 0x16B3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B3D0u;
label_16b3d0:
    // 0x16b3d0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16B3D0u;
    {
        const bool branch_taken_0x16b3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16b3d0) {
            ctx->pc = 0x16B3F8u;
            goto label_16b3f8;
        }
    }
    ctx->pc = 0x16B3D8u;
    // 0x16b3d8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16b3d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16b3dc: 0x90259965  lbu         $a1, -0x669B($at)
    ctx->pc = 0x16b3dcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x859965u));
    // 0x16b3e0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x16b3e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16b3e4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x16b3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16b3e8: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16B3E8u;
    {
        const bool branch_taken_0x16b3e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x16b3e8) {
            ctx->pc = 0x16B3F8u;
            goto label_16b3f8;
        }
    }
    ctx->pc = 0x16B3F0u;
    // 0x16b3f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16b3f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16b3f4: 0xa0209965  sb          $zero, -0x669B($at)
    ctx->pc = 0x16b3f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859965u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859965u, _value); } while (0);
label_16b3f8:
    // 0x16b3f8: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x16b3f8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16b3fc: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x16b3fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16b400: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x16b400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x16b404: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x16B404u;
    {
        const bool branch_taken_0x16b404 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16b404) {
            ctx->pc = 0x16B43Cu;
            goto label_16b43c;
        }
    }
    ctx->pc = 0x16B40Cu;
    // 0x16b40c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x16b40cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x16b410: 0x241000b5  addiu       $s0, $zero, 0xB5
    ctx->pc = 0x16b410u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    // 0x16b414: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x16b414u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x16b418: 0xc052598  jal         func_149660
    ctx->pc = 0x16B418u;
    SET_GPR_U32(ctx, 31, 0x16B420u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x16B418u, 0x16B420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B420u;
label_16b420:
    // 0x16b420: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16b420u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16b424: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16B424u;
    {
        const bool branch_taken_0x16b424 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b424) {
            ctx->pc = 0x16B43Cu;
            goto label_16b43c;
        }
    }
    ctx->pc = 0x16B42Cu;
    // 0x16b42c: 0x24020088  addiu       $v0, $zero, 0x88
    ctx->pc = 0x16b42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x16b430: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16b430u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16b434: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x16B434u;
    SET_GPR_U32(ctx, 31, 0x16B43Cu);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x16B434u, 0x16B43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B43Cu;
label_16b43c:
    // 0x16b43c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x16b43cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16b440: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16b440u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16b444: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16b444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b448: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x16b448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x16b44c: 0x3e00008  jr          $ra
    ctx->pc = 0x16B44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B454u;
    // 0x16b454: 0x0  nop
    ctx->pc = 0x16b454u;
    // NOP
    // 0x16b458: 0x0  nop
    ctx->pc = 0x16b458u;
    // NOP
    // 0x16b45c: 0x0  nop
    ctx->pc = 0x16b45cu;
    // NOP
    ctx->pc = 0x16b460u;
}
