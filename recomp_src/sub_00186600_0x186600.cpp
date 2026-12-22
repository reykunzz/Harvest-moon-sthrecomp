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

// Function: sub_00186600
// Address: 0x186600 - 0x186a70
void sub_00186600_0x186600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186600_0x186600");
#endif

    switch (ctx->pc) {
        case 0x186634u: goto label_186634;
        case 0x186650u: goto label_186650;
        case 0x186658u: goto label_186658;
        case 0x186664u: goto label_186664;
        case 0x1866fcu: goto label_1866fc;
        case 0x186728u: goto label_186728;
        case 0x186740u: goto label_186740;
        case 0x186750u: goto label_186750;
        case 0x18679cu: goto label_18679c;
        case 0x1867d4u: goto label_1867d4;
        case 0x1867dcu: goto label_1867dc;
        case 0x1867e4u: goto label_1867e4;
        case 0x186800u: goto label_186800;
        case 0x186834u: goto label_186834;
        case 0x186858u: goto label_186858;
        case 0x186878u: goto label_186878;
        case 0x186924u: goto label_186924;
        case 0x18692cu: goto label_18692c;
        case 0x186960u: goto label_186960;
        case 0x18698cu: goto label_18698c;
        case 0x1869a4u: goto label_1869a4;
        case 0x1869dcu: goto label_1869dc;
        case 0x186a28u: goto label_186a28;
        case 0x186a38u: goto label_186a38;
        default: break;
    }

    ctx->pc = 0x186600u;

    // 0x186600: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x186600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x186604: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x186604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x186608: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x186608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18660c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18660cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x186610: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x186610u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186614: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x186614u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186618: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x186618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x18661c: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x18661cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x186620: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x186620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
    // 0x186624: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x186624u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x186628: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x186628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18662c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x18662Cu;
    SET_GPR_U32(ctx, 31, 0x186634u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x18662Cu, 0x186634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186634u;
label_186634:
    // 0x186634: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x186634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x186638: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x186638u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x18663c: 0x3c020182  lui         $v0, 0x182
    ctx->pc = 0x18663cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)386 << 16));
    // 0x186640: 0x34465000  ori         $a2, $v0, 0x5000
    ctx->pc = 0x186640u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x186644: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x186644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x186648: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x186648u;
    SET_GPR_U32(ctx, 31, 0x186650u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x186648u, 0x186650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186650u;
label_186650:
    // 0x186650: 0xc06d6f4  jal         func_1B5BD0
    ctx->pc = 0x186650u;
    SET_GPR_U32(ctx, 31, 0x186658u);
    ctx->pc = 0x1B5BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5BD0u, 0x186650u, 0x186658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186658u;
label_186658:
    // 0x186658: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x186658u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18665c: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x18665Cu;
    {
        const bool branch_taken_0x18665c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18665c) {
            ctx->pc = 0x186860u;
            goto label_186860;
        }
    }
    ctx->pc = 0x186664u;
label_186664:
    // 0x186664: 0x9383884c  lbu         $v1, -0x77B4($gp)
    ctx->pc = 0x186664u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x186668: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x186668u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18666c: 0x2603001b  addiu       $v1, $s0, 0x1B
    ctx->pc = 0x18666cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 27));
    // 0x186670: 0x10830079  beq         $a0, $v1, . + 4 + (0x79 << 2)
    ctx->pc = 0x186670u;
    {
        const bool branch_taken_0x186670 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x186670) {
            ctx->pc = 0x186858u;
            goto label_186858;
        }
    }
    ctx->pc = 0x186678u;
    // 0x186678: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x186678u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x18667c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x18667cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x186680: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x186680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x186684: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x186684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x186688: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x186688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18668c: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x18668cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x186690: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x186690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x186694: 0x1483005a  bne         $a0, $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x186694u;
    {
        const bool branch_taken_0x186694 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x186694) {
            ctx->pc = 0x186800u;
            goto label_186800;
        }
    }
    ctx->pc = 0x18669Cu;
    // 0x18669c: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x18669cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1866a0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1866a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1866a4: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1866a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1866a8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1866a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1866ac: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1866acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1866b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1866b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1866b4: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x1866b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1866b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1866b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1866bc: 0x14a30050  bne         $a1, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x1866BCu;
    {
        const bool branch_taken_0x1866bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1866bc) {
            ctx->pc = 0x186800u;
            goto label_186800;
        }
    }
    ctx->pc = 0x1866C4u;
    // 0x1866c4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1866c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1866c8: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1866C8u;
    {
        const bool branch_taken_0x1866c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1866c8) {
            ctx->pc = 0x186730u;
            goto label_186730;
        }
    }
    ctx->pc = 0x1866D0u;
    // 0x1866d0: 0x240400f0  addiu       $a0, $zero, 0xF0
    ctx->pc = 0x1866d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x1866d4: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x1866d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x1866d8: 0x3c0200d1  lui         $v0, 0xD1
    ctx->pc = 0x1866d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)209 << 16));
    // 0x1866dc: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x1866dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1866e0: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x1866e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x1866e4: 0x3447a800  ori         $a3, $v0, 0xA800
    ctx->pc = 0x1866e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43008);
    // 0x1866e8: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x1866e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x1866ec: 0x3448bf00  ori         $t0, $v0, 0xBF00
    ctx->pc = 0x1866ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48896);
    // 0x1866f0: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x1866f0u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1866f4: 0xc0521ec  jal         func_1487B0
    ctx->pc = 0x1866F4u;
    SET_GPR_U32(ctx, 31, 0x1866FCu);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x1866F4u, 0x1866FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1866FCu;
label_1866fc:
    // 0x1866fc: 0x240400f1  addiu       $a0, $zero, 0xF1
    ctx->pc = 0x1866fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
    // 0x186700: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x186700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x186704: 0x3c0200d1  lui         $v0, 0xD1
    ctx->pc = 0x186704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)209 << 16));
    // 0x186708: 0x3446b800  ori         $a2, $v0, 0xB800
    ctx->pc = 0x186708u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47104);
    // 0x18670c: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x18670cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x186710: 0x3447a800  ori         $a3, $v0, 0xA800
    ctx->pc = 0x186710u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43008);
    // 0x186714: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x186714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x186718: 0x3448bf00  ori         $t0, $v0, 0xBF00
    ctx->pc = 0x186718u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48896);
    // 0x18671c: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x18671cu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186720: 0xc0521ec  jal         func_1487B0
    ctx->pc = 0x186720u;
    SET_GPR_U32(ctx, 31, 0x186728u);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x186720u, 0x186728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186728u;
label_186728:
    // 0x186728: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x186728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18672c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x18672cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_186730:
    // 0x186730: 0x2602001b  addiu       $v0, $s0, 0x1B
    ctx->pc = 0x186730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 27));
    // 0x186734: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x186734u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186738: 0xc0623b8  jal         func_188EE0
    ctx->pc = 0x186738u;
    SET_GPR_U32(ctx, 31, 0x186740u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x186738u, 0x186740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186740u;
label_186740:
    // 0x186740: 0x2602001b  addiu       $v0, $s0, 0x1B
    ctx->pc = 0x186740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 27));
    // 0x186744: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x186744u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186748: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x186748u;
    SET_GPR_U32(ctx, 31, 0x186750u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x186748u, 0x186750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186750u;
label_186750:
    // 0x186750: 0x2602001b  addiu       $v0, $s0, 0x1B
    ctx->pc = 0x186750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 27));
    // 0x186754: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x186754u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186758: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x186758u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x18675c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x18675cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x186760: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x186760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x186764: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x186764u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x186768: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x186768u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x18676c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x18676cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x186770: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x186770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x186774: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x186774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x186778: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x186778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x18677c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x18677cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x186780: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x186780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x186784: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x186784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x186788: 0xc4cc0010  lwc1        $f12, 0x10($a2)
    ctx->pc = 0x186788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18678c: 0xc4ad0014  lwc1        $f13, 0x14($a1)
    ctx->pc = 0x18678cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x186790: 0xc44e0018  lwc1        $f14, 0x18($v0)
    ctx->pc = 0x186790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x186794: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x186794u;
    SET_GPR_U32(ctx, 31, 0x18679Cu);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x186794u, 0x18679Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18679Cu;
label_18679c:
    // 0x18679c: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x18679cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1867a0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1867a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1867a4: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1867a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1867a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1867a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1867ac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1867acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1867b0: 0x30431000  andi        $v1, $v0, 0x1000
    ctx->pc = 0x1867b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1867b4: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x1867b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1867b8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1867B8u;
    {
        const bool branch_taken_0x1867b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1867b8) {
            ctx->pc = 0x1867DCu;
            goto label_1867dc;
        }
    }
    ctx->pc = 0x1867C0u;
    // 0x1867c0: 0x2602001b  addiu       $v0, $s0, 0x1B
    ctx->pc = 0x1867c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 27));
    // 0x1867c4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1867c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1867c8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1867c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1867cc: 0xc04e648  jal         func_139920
    ctx->pc = 0x1867CCu;
    SET_GPR_U32(ctx, 31, 0x1867D4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1867CCu, 0x1867D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1867D4u;
label_1867d4:
    // 0x1867d4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1867D4u;
    {
        const bool branch_taken_0x1867d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1867d4) {
            ctx->pc = 0x186800u;
            goto label_186800;
        }
    }
    ctx->pc = 0x1867DCu;
label_1867dc:
    // 0x1867dc: 0xc048d30  jal         func_1234C0
    ctx->pc = 0x1867DCu;
    SET_GPR_U32(ctx, 31, 0x1867E4u);
    ctx->pc = 0x1234C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234C0u, 0x1867DCu, 0x1867E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1867E4u;
label_1867e4:
    // 0x1867e4: 0x2602001b  addiu       $v0, $s0, 0x1B
    ctx->pc = 0x1867e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 27));
    // 0x1867e8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1867e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1867ec: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1867ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1867f0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1867f0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1867f4: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1867f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1867f8: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1867F8u;
    SET_GPR_U32(ctx, 31, 0x186800u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1867F8u, 0x186800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186800u;
label_186800:
    // 0x186800: 0x9383884c  lbu         $v1, -0x77B4($gp)
    ctx->pc = 0x186800u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x186804: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x186804u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186808: 0x2863001b  slti        $v1, $v1, 0x1B
    ctx->pc = 0x186808u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x18680c: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x18680Cu;
    {
        const bool branch_taken_0x18680c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18680c) {
            ctx->pc = 0x186858u;
            goto label_186858;
        }
    }
    ctx->pc = 0x186814u;
    // 0x186814: 0x9383884c  lbu         $v1, -0x77B4($gp)
    ctx->pc = 0x186814u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x186818: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x186818u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18681c: 0x28610021  slti        $at, $v1, 0x21
    ctx->pc = 0x18681cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x186820: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x186820u;
    {
        const bool branch_taken_0x186820 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x186820) {
            ctx->pc = 0x186858u;
            goto label_186858;
        }
    }
    ctx->pc = 0x186828u;
    // 0x186828: 0x9384884c  lbu         $a0, -0x77B4($gp)
    ctx->pc = 0x186828u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x18682c: 0xc050620  jal         func_141880
    ctx->pc = 0x18682Cu;
    SET_GPR_U32(ctx, 31, 0x186834u);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x18682Cu, 0x186834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186834u;
label_186834:
    // 0x186834: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x186834u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x186838: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x186838u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18683c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18683cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x186840: 0x9384884c  lbu         $a0, -0x77B4($gp)
    ctx->pc = 0x186840u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x186844: 0xc7ad003c  lwc1        $f13, 0x3C($sp)
    ctx->pc = 0x186844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x186848: 0xc7af003c  lwc1        $f15, 0x3C($sp)
    ctx->pc = 0x186848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x18684c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18684cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186850: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x186850u;
    SET_GPR_U32(ctx, 31, 0x186858u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x186850u, 0x186858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186858u;
label_186858:
    // 0x186858: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x186858u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18685c: 0x0  nop
    ctx->pc = 0x18685cu;
    // NOP
label_186860:
    // 0x186860: 0x2a030006  slti        $v1, $s0, 0x6
    ctx->pc = 0x186860u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x186864: 0x1460ff7f  bnez        $v1, . + 4 + (-0x81 << 2)
    ctx->pc = 0x186864u;
    {
        const bool branch_taken_0x186864 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x186864) {
            ctx->pc = 0x186664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186664;
        }
    }
    ctx->pc = 0x18686Cu;
    // 0x18686c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x18686cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186870: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x186870u;
    {
        const bool branch_taken_0x186870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x186870) {
            ctx->pc = 0x186A40u;
            goto label_186a40;
        }
    }
    ctx->pc = 0x186878u;
label_186878:
    // 0x186878: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x186878u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x18687c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x18687cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x186880: 0x24639d50  addiu       $v1, $v1, -0x62B0
    ctx->pc = 0x186880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942032));
    // 0x186884: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x186884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x186888: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x186888u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18688c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18688cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186890: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x186890u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x186894: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x186894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x186898: 0x14830067  bne         $a0, $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x186898u;
    {
        const bool branch_taken_0x186898 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x186898) {
            ctx->pc = 0x186A38u;
            goto label_186a38;
        }
    }
    ctx->pc = 0x1868A0u;
    // 0x1868a0: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1868a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1868a4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1868a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1868a8: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1868a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1868ac: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1868acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1868b0: 0x24639d50  addiu       $v1, $v1, -0x62B0
    ctx->pc = 0x1868b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942032));
    // 0x1868b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1868b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1868b8: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x1868b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1868bc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1868bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1868c0: 0x14a3005d  bne         $a1, $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x1868C0u;
    {
        const bool branch_taken_0x1868c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1868c0) {
            ctx->pc = 0x186A38u;
            goto label_186a38;
        }
    }
    ctx->pc = 0x1868C8u;
    // 0x1868c8: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1868c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1868cc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1868ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1868d0: 0x24429d50  addiu       $v0, $v0, -0x62B0
    ctx->pc = 0x1868d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942032));
    // 0x1868d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1868d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1868d8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1868d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1868dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1868dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1868e0: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1868e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1868e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1868e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1868e8: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1868E8u;
    {
        const bool branch_taken_0x1868e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1868e8) {
            ctx->pc = 0x18692Cu;
            goto label_18692c;
        }
    }
    ctx->pc = 0x1868F0u;
    // 0x1868f0: 0x26020068  addiu       $v0, $s0, 0x68
    ctx->pc = 0x1868f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x1868f4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1868f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1868f8: 0x26020146  addiu       $v0, $s0, 0x146
    ctx->pc = 0x1868f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 326));
    // 0x1868fc: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1868fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x186900: 0x26020748  addiu       $v0, $s0, 0x748
    ctx->pc = 0x186900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1864));
    // 0x186904: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x186904u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x186908: 0x240700d3  addiu       $a3, $zero, 0xD3
    ctx->pc = 0x186908u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x18690c: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x18690cu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186910: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x186910u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186914: 0x3c020182  lui         $v0, 0x182
    ctx->pc = 0x186914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)386 << 16));
    // 0x186918: 0x344a5000  ori         $t2, $v0, 0x5000
    ctx->pc = 0x186918u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x18691c: 0xc04dc80  jal         func_137200
    ctx->pc = 0x18691Cu;
    SET_GPR_U32(ctx, 31, 0x186924u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x18691Cu, 0x186924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186924u;
label_186924:
    // 0x186924: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x186924u;
    {
        const bool branch_taken_0x186924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x186924) {
            ctx->pc = 0x186960u;
            goto label_186960;
        }
    }
    ctx->pc = 0x18692Cu;
label_18692c:
    // 0x18692c: 0x26020068  addiu       $v0, $s0, 0x68
    ctx->pc = 0x18692cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x186930: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x186930u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186934: 0x26020146  addiu       $v0, $s0, 0x146
    ctx->pc = 0x186934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 326));
    // 0x186938: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x186938u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18693c: 0x26020748  addiu       $v0, $s0, 0x748
    ctx->pc = 0x18693cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1864));
    // 0x186940: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x186940u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x186944: 0x240700d3  addiu       $a3, $zero, 0xD3
    ctx->pc = 0x186944u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x186948: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x186948u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18694c: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x18694cu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186950: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x186950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
    // 0x186954: 0x344a9000  ori         $t2, $v0, 0x9000
    ctx->pc = 0x186954u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x186958: 0xc04dc80  jal         func_137200
    ctx->pc = 0x186958u;
    SET_GPR_U32(ctx, 31, 0x186960u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x186958u, 0x186960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186960u;
label_186960:
    // 0x186960: 0x26020068  addiu       $v0, $s0, 0x68
    ctx->pc = 0x186960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x186964: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x186964u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186968: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x186968u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18696c: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x18696cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x186970: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x186970u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x186974: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x186974u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x186978: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x186978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x18697c: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x18697cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x186980: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x186980u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186984: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x186984u;
    SET_GPR_U32(ctx, 31, 0x18698Cu);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x186984u, 0x18698Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18698Cu;
label_18698c:
    // 0x18698c: 0x26020068  addiu       $v0, $s0, 0x68
    ctx->pc = 0x18698cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x186990: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x186990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186994: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x186994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x186998: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x186998u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18699c: 0xc04e988  jal         func_13A620
    ctx->pc = 0x18699Cu;
    SET_GPR_U32(ctx, 31, 0x1869A4u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x18699Cu, 0x1869A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1869A4u;
label_1869a4:
    // 0x1869a4: 0x26020068  addiu       $v0, $s0, 0x68
    ctx->pc = 0x1869a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x1869a8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1869a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1869ac: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1869acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1869b0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1869b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1869b4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1869b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1869b8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1869b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1869bc: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x1869bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x1869c0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1869c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1869c4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1869c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1869c8: 0x26020068  addiu       $v0, $s0, 0x68
    ctx->pc = 0x1869c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x1869cc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1869ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1869d0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1869d0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1869d4: 0xc04e648  jal         func_139920
    ctx->pc = 0x1869D4u;
    SET_GPR_U32(ctx, 31, 0x1869DCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1869D4u, 0x1869DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1869DCu;
label_1869dc:
    // 0x1869dc: 0x26020068  addiu       $v0, $s0, 0x68
    ctx->pc = 0x1869dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x1869e0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1869e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1869e4: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1869e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1869e8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1869e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1869ec: 0x24429d50  addiu       $v0, $v0, -0x62B0
    ctx->pc = 0x1869ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942032));
    // 0x1869f0: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x1869f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1869f4: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1869f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1869f8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1869f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1869fc: 0x24429d50  addiu       $v0, $v0, -0x62B0
    ctx->pc = 0x1869fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942032));
    // 0x186a00: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x186a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x186a04: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x186a04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x186a08: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x186a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x186a0c: 0x24429d50  addiu       $v0, $v0, -0x62B0
    ctx->pc = 0x186a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942032));
    // 0x186a10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x186a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x186a14: 0xc4cc0010  lwc1        $f12, 0x10($a2)
    ctx->pc = 0x186a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x186a18: 0xc4ad0014  lwc1        $f13, 0x14($a1)
    ctx->pc = 0x186a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x186a1c: 0xc44e0018  lwc1        $f14, 0x18($v0)
    ctx->pc = 0x186a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x186a20: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x186A20u;
    SET_GPR_U32(ctx, 31, 0x186A28u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x186A20u, 0x186A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186A28u;
label_186a28:
    // 0x186a28: 0x26020068  addiu       $v0, $s0, 0x68
    ctx->pc = 0x186a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x186a2c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x186a2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186a30: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x186A30u;
    SET_GPR_U32(ctx, 31, 0x186A38u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x186A30u, 0x186A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186A38u;
label_186a38:
    // 0x186a38: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x186a38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x186a3c: 0x0  nop
    ctx->pc = 0x186a3cu;
    // NOP
label_186a40:
    // 0x186a40: 0x2a030006  slti        $v1, $s0, 0x6
    ctx->pc = 0x186a40u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x186a44: 0x1460ff8c  bnez        $v1, . + 4 + (-0x74 << 2)
    ctx->pc = 0x186A44u;
    {
        const bool branch_taken_0x186a44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x186a44) {
            ctx->pc = 0x186878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186878;
        }
    }
    ctx->pc = 0x186A4Cu;
    // 0x186a4c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x186a4cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x186a50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x186a50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186a54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x186a54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186a58: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x186a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x186a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x186A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186A64u;
    // 0x186a64: 0x0  nop
    ctx->pc = 0x186a64u;
    // NOP
    // 0x186a68: 0x0  nop
    ctx->pc = 0x186a68u;
    // NOP
    // 0x186a6c: 0x0  nop
    ctx->pc = 0x186a6cu;
    // NOP
    ctx->pc = 0x186a70u;
}
