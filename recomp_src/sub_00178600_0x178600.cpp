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

// Function: sub_00178600
// Address: 0x178600 - 0x178840
void sub_00178600_0x178600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178600_0x178600");
#endif

    switch (ctx->pc) {
        case 0x17862cu: goto label_17862c;
        case 0x178648u: goto label_178648;
        case 0x178674u: goto label_178674;
        case 0x1786b4u: goto label_1786b4;
        case 0x1786e0u: goto label_1786e0;
        case 0x178720u: goto label_178720;
        case 0x17874cu: goto label_17874c;
        case 0x17878cu: goto label_17878c;
        case 0x1787b8u: goto label_1787b8;
        case 0x1787f8u: goto label_1787f8;
        default: break;
    }

    ctx->pc = 0x178600u;

    // 0x178600: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x178600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x178604: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x178604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x178608: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x178608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17860c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17860cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x178610: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x178610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x178614: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x178614u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178618: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x178618u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17861c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17861cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x178620: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x178620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x178624: 0xc052598  jal         func_149660
    ctx->pc = 0x178624u;
    SET_GPR_U32(ctx, 31, 0x17862Cu);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x178624u, 0x17862Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17862Cu;
label_17862c:
    // 0x17862c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x17862Cu;
    {
        const bool branch_taken_0x17862c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17862c) {
            ctx->pc = 0x178668u;
            goto label_178668;
        }
    }
    ctx->pc = 0x178634u;
    // 0x178634: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x178634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x178638: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x178638u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17863c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17863cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x178640: 0xc050610  jal         func_141840
    ctx->pc = 0x178640u;
    SET_GPR_U32(ctx, 31, 0x178648u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178640u, 0x178648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178648u;
label_178648:
    // 0x178648: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x178648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17864c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x17864cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x178650: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x178650u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x178654: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x178654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x178658: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x178658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x17865c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17865cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x178660: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x178660u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x178664: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x178664u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_178668:
    // 0x178668: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x178668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17866c: 0xc050610  jal         func_141840
    ctx->pc = 0x17866Cu;
    SET_GPR_U32(ctx, 31, 0x178674u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x17866Cu, 0x178674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178674u;
label_178674:
    // 0x178674: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x178674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178678: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x178678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17867c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x17867cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x178680: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x178680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x178684: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x178684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x178688: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x178688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17868c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x17868cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x178690: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x178690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178694: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x178694u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x178698: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x178698u;
    {
        const bool branch_taken_0x178698 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x178698) {
            ctx->pc = 0x1786D4u;
            goto label_1786d4;
        }
    }
    ctx->pc = 0x1786A0u;
    // 0x1786a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1786a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1786a4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1786a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1786a8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1786a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1786ac: 0xc050610  jal         func_141840
    ctx->pc = 0x1786ACu;
    SET_GPR_U32(ctx, 31, 0x1786B4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1786ACu, 0x1786B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1786B4u;
label_1786b4:
    // 0x1786b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1786b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1786b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1786b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1786bc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1786bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1786c0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1786c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1786c4: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1786c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1786c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1786c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1786cc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1786ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1786d0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1786d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1786d4:
    // 0x1786d4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1786d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1786d8: 0xc050610  jal         func_141840
    ctx->pc = 0x1786D8u;
    SET_GPR_U32(ctx, 31, 0x1786E0u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1786D8u, 0x1786E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1786E0u;
label_1786e0:
    // 0x1786e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1786e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1786e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1786e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1786e8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1786e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1786ec: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1786ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1786f0: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1786f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1786f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1786f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1786f8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1786f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1786fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1786fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178700: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x178700u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x178704: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x178704u;
    {
        const bool branch_taken_0x178704 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x178704) {
            ctx->pc = 0x178740u;
            goto label_178740;
        }
    }
    ctx->pc = 0x17870Cu;
    // 0x17870c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17870cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x178710: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x178710u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178714: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x178714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x178718: 0xc050610  jal         func_141840
    ctx->pc = 0x178718u;
    SET_GPR_U32(ctx, 31, 0x178720u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178718u, 0x178720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178720u;
label_178720:
    // 0x178720: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x178720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178724: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x178724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x178728: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x178728u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17872c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17872cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x178730: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x178730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x178734: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x178734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x178738: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x178738u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17873c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17873cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_178740:
    // 0x178740: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x178740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x178744: 0xc050610  jal         func_141840
    ctx->pc = 0x178744u;
    SET_GPR_U32(ctx, 31, 0x17874Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178744u, 0x17874Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17874Cu;
label_17874c:
    // 0x17874c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17874cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178750: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x178750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x178754: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x178754u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x178758: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x178758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17875c: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x17875cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x178760: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x178760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x178764: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x178764u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x178768: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x178768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17876c: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x17876cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x178770: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x178770u;
    {
        const bool branch_taken_0x178770 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x178770) {
            ctx->pc = 0x1787ACu;
            goto label_1787ac;
        }
    }
    ctx->pc = 0x178778u;
    // 0x178778: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x178778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17877c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x17877cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178780: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x178780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x178784: 0xc050610  jal         func_141840
    ctx->pc = 0x178784u;
    SET_GPR_U32(ctx, 31, 0x17878Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178784u, 0x17878Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17878Cu;
label_17878c:
    // 0x17878c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17878cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178790: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x178790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x178794: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x178794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x178798: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x178798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17879c: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x17879cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1787a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1787a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1787a4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1787a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1787a8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1787a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1787ac:
    // 0x1787ac: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1787acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1787b0: 0xc050610  jal         func_141840
    ctx->pc = 0x1787B0u;
    SET_GPR_U32(ctx, 31, 0x1787B8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1787B0u, 0x1787B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1787B8u;
label_1787b8:
    // 0x1787b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1787b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1787bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1787bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1787c0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1787c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1787c4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1787c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1787c8: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1787c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1787cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1787ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1787d0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1787d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1787d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1787d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1787d8: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x1787d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1787dc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1787DCu;
    {
        const bool branch_taken_0x1787dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1787dc) {
            ctx->pc = 0x178818u;
            goto label_178818;
        }
    }
    ctx->pc = 0x1787E4u;
    // 0x1787e4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1787e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1787e8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1787e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1787ec: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1787ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1787f0: 0xc050610  jal         func_141840
    ctx->pc = 0x1787F0u;
    SET_GPR_U32(ctx, 31, 0x1787F8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1787F0u, 0x1787F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1787F8u;
label_1787f8:
    // 0x1787f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1787f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1787fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1787fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x178800: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x178800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x178804: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x178804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x178808: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x178808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x17880c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17880cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x178810: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x178810u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x178814: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x178814u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_178818:
    // 0x178818: 0x72201628  paddub      $v0, $s1, $zero
    ctx->pc = 0x178818u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x17881c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x17881cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x178820: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x178820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178824: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x178824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x178828: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x178828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x17882c: 0x3e00008  jr          $ra
    ctx->pc = 0x17882Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17882Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178834u;
    // 0x178834: 0x0  nop
    ctx->pc = 0x178834u;
    // NOP
    // 0x178838: 0x0  nop
    ctx->pc = 0x178838u;
    // NOP
    // 0x17883c: 0x0  nop
    ctx->pc = 0x17883cu;
    // NOP
    ctx->pc = 0x178840u;
}
