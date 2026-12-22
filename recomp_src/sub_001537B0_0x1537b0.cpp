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

// Function: sub_001537B0
// Address: 0x1537b0 - 0x153ef0
void sub_001537B0_0x1537b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001537B0_0x1537b0");
#endif

    switch (ctx->pc) {
        case 0x1537ccu: goto label_1537cc;
        case 0x15389cu: goto label_15389c;
        case 0x153968u: goto label_153968;
        case 0x153a00u: goto label_153a00;
        case 0x153a08u: goto label_153a08;
        case 0x153a44u: goto label_153a44;
        case 0x153a4cu: goto label_153a4c;
        case 0x153a88u: goto label_153a88;
        case 0x153a90u: goto label_153a90;
        case 0x153accu: goto label_153acc;
        case 0x153ad4u: goto label_153ad4;
        case 0x153b10u: goto label_153b10;
        case 0x153b20u: goto label_153b20;
        case 0x153b50u: goto label_153b50;
        case 0x153bbcu: goto label_153bbc;
        case 0x153c30u: goto label_153c30;
        case 0x153d58u: goto label_153d58;
        case 0x153d64u: goto label_153d64;
        case 0x153d70u: goto label_153d70;
        case 0x153d9cu: goto label_153d9c;
        case 0x153ddcu: goto label_153ddc;
        case 0x153df4u: goto label_153df4;
        case 0x153e28u: goto label_153e28;
        case 0x153e38u: goto label_153e38;
        case 0x153e4cu: goto label_153e4c;
        case 0x153e74u: goto label_153e74;
        case 0x153e84u: goto label_153e84;
        default: break;
    }

    ctx->pc = 0x1537b0u;

    // 0x1537b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1537b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1537b4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1537b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1537b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1537b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1537bc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1537bcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1537c0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1537c0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1537c4: 0x100001bc  b           . + 4 + (0x1BC << 2)
    ctx->pc = 0x1537C4u;
    {
        const bool branch_taken_0x1537c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1537c4) {
            ctx->pc = 0x153EB8u;
            goto label_153eb8;
        }
    }
    ctx->pc = 0x1537CCu;
label_1537cc:
    // 0x1537cc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1537ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1537d0: 0x12030033  beq         $s0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1537D0u;
    {
        const bool branch_taken_0x1537d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x1537d0) {
            ctx->pc = 0x1538A0u;
            goto label_1538a0;
        }
    }
    ctx->pc = 0x1537D8u;
    // 0x1537d8: 0x3c0400a1  lui         $a0, 0xA1
    ctx->pc = 0x1537d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)161 << 16));
    // 0x1537dc: 0x34836800  ori         $v1, $a0, 0x6800
    ctx->pc = 0x1537dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26624);
    // 0x1537e0: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1537e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x1537e4: 0x3c03000b  lui         $v1, 0xB
    ctx->pc = 0x1537e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)11 << 16));
    // 0x1537e8: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x1537e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x1537ec: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x1537ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x1537f0: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x1537f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x1537f4: 0x260300cc  addiu       $v1, $s0, 0xCC
    ctx->pc = 0x1537f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 204));
    // 0x1537f8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1537f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1537fc: 0x93838878  lbu         $v1, -0x7788($gp)
    ctx->pc = 0x1537fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936696)));
    // 0x153800: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x153800u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x153804: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x153804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x153808: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x153808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15380c: 0x32b80  sll         $a1, $v1, 14
    ctx->pc = 0x15380cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 14));
    // 0x153810: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x153810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x153814: 0x2463d7c0  addiu       $v1, $v1, -0x2840
    ctx->pc = 0x153814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956992));
    // 0x153818: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x153818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15381c: 0x101b80  sll         $v1, $s0, 14
    ctx->pc = 0x15381cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 14));
    // 0x153820: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x153820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x153824: 0x1038c0  sll         $a3, $s0, 3
    ctx->pc = 0x153824u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153828: 0xf01823  subu        $v1, $a3, $s0
    ctx->pc = 0x153828u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x15382c: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x15382cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153830: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153834: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153838: 0x664021  addu        $t0, $v1, $a2
    ctx->pc = 0x153838u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x15383c: 0x1030c0  sll         $a2, $s0, 3
    ctx->pc = 0x15383cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153840: 0xd01823  subu        $v1, $a2, $s0
    ctx->pc = 0x153840u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x153844: 0x338c0  sll         $a3, $v1, 3
    ctx->pc = 0x153844u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153848: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153848u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15384c: 0x24663fa0  addiu       $a2, $v1, 0x3FA0
    ctx->pc = 0x15384cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153850: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x153850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x153854: 0x94630014  lhu         $v1, 0x14($v1)
    ctx->pc = 0x153854u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x153858: 0x3543c  dsll32      $t2, $v1, 16
    ctx->pc = 0x153858u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) << (32 + 16));
    // 0x15385c: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x15385cu;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x153860: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x153860u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153864: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x153864u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153868: 0x338c0  sll         $a3, $v1, 3
    ctx->pc = 0x153868u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15386c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15386cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153870: 0x24663fa0  addiu       $a2, $v1, 0x3FA0
    ctx->pc = 0x153870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153874: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x153874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x153878: 0x94630016  lhu         $v1, 0x16($v1)
    ctx->pc = 0x153878u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x15387c: 0x35c3c  dsll32      $t3, $v1, 16
    ctx->pc = 0x15387cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) << (32 + 16));
    // 0x153880: 0xb5c3f  dsra32      $t3, $t3, 16
    ctx->pc = 0x153880u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    // 0x153884: 0x8d060034  lw          $a2, 0x34($t0)
    ctx->pc = 0x153884u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
    // 0x153888: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x153888u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x15388c: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x15388cu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x153890: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x153890u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x153894: 0xc047934  jal         func_11E4D0
    ctx->pc = 0x153894u;
    SET_GPR_U32(ctx, 31, 0x15389Cu);
    ctx->pc = 0x11E4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E4D0u, 0x153894u, 0x15389Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15389Cu;
label_15389c:
    // 0x15389c: 0x0  nop
    ctx->pc = 0x15389cu;
    // NOP
label_1538a0:
    // 0x1538a0: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x1538a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1538a4: 0x901823  subu        $v1, $a0, $s0
    ctx->pc = 0x1538a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1538a8: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x1538a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1538ac: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1538acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1538b0: 0x24643fa0  addiu       $a0, $v1, 0x3FA0
    ctx->pc = 0x1538b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1538b4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1538b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1538b8: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1538b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1538bc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1538bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1538c0: 0x30641000  andi        $a0, $v1, 0x1000
    ctx->pc = 0x1538c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x1538c4: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x1538c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1538c8: 0x10830179  beq         $a0, $v1, . + 4 + (0x179 << 2)
    ctx->pc = 0x1538C8u;
    {
        const bool branch_taken_0x1538c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1538c8) {
            ctx->pc = 0x153EB0u;
            goto label_153eb0;
        }
    }
    ctx->pc = 0x1538D0u;
    // 0x1538d0: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x1538d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1538d4: 0xb01823  subu        $v1, $a1, $s0
    ctx->pc = 0x1538d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x1538d8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1538d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1538dc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1538dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1538e0: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x1538e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1538e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1538e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1538e8: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x1538e8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1538ec: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1538ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1538f0: 0x30650002  andi        $a1, $v1, 0x2
    ctx->pc = 0x1538f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1538f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1538f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1538f8: 0x14a3016d  bne         $a1, $v1, . + 4 + (0x16D << 2)
    ctx->pc = 0x1538F8u;
    {
        const bool branch_taken_0x1538f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1538f8) {
            ctx->pc = 0x153EB0u;
            goto label_153eb0;
        }
    }
    ctx->pc = 0x153900u;
    // 0x153900: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x153900u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153904: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x153904u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153908: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x153908u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15390c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x15390cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x153910: 0x24833fa0  addiu       $v1, $a0, 0x3FA0
    ctx->pc = 0x153910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16288));
    // 0x153914: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x153914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x153918: 0x90a4000a  lbu         $a0, 0xA($a1)
    ctx->pc = 0x153918u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x15391c: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x15391cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x153920: 0xa0a3000a  sb          $v1, 0xA($a1)
    ctx->pc = 0x153920u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x153924: 0x14800162  bnez        $a0, . + 4 + (0x162 << 2)
    ctx->pc = 0x153924u;
    {
        const bool branch_taken_0x153924 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x153924) {
            ctx->pc = 0x153EB0u;
            goto label_153eb0;
        }
    }
    ctx->pc = 0x15392Cu;
    // 0x15392c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15392cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153930: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x153930u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153934: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x153934u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153938: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15393c: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x15393cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153940: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x153944: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x153944u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x153948: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x153948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15394c: 0x30658000  andi        $a1, $v1, 0x8000
    ctx->pc = 0x15394cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x153950: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x153950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x153954: 0x14a30006  bne         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x153954u;
    {
        const bool branch_taken_0x153954 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x153954) {
            ctx->pc = 0x153970u;
            goto label_153970;
        }
    }
    ctx->pc = 0x15395Cu;
    // 0x15395c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x15395cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x153960: 0xc0561f8  jal         func_1587E0
    ctx->pc = 0x153960u;
    SET_GPR_U32(ctx, 31, 0x153968u);
    ctx->pc = 0x1587E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1587E0u, 0x153960u, 0x153968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153968u;
label_153968:
    // 0x153968: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x153968u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x15396c: 0x0  nop
    ctx->pc = 0x15396cu;
    // NOP
label_153970:
    // 0x153970: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x153970u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153974: 0xb01823  subu        $v1, $a1, $s0
    ctx->pc = 0x153974u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x153978: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x153978u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15397c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15397cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153980: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153984: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x153984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x153988: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x153988u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15398c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x15398cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x153990: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x153990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x153994: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x153994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x153998: 0x1483001b  bne         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x153998u;
    {
        const bool branch_taken_0x153998 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x153998) {
            ctx->pc = 0x153A08u;
            goto label_153a08;
        }
    }
    ctx->pc = 0x1539A0u;
    // 0x1539a0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x1539a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1539a4: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x1539a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1539a8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1539a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1539ac: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1539acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1539b0: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x1539b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1539b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1539b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1539b8: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1539b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1539bc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1539bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1539c0: 0x30640010  andi        $a0, $v1, 0x10
    ctx->pc = 0x1539c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x1539c4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1539c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1539c8: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1539C8u;
    {
        const bool branch_taken_0x1539c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1539c8) {
            ctx->pc = 0x153A08u;
            goto label_153a08;
        }
    }
    ctx->pc = 0x1539D0u;
    // 0x1539d0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1539d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1539d4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x1539d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1539d8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1539d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1539dc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1539dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1539e0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1539e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1539e4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1539e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1539e8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1539e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1539ec: 0x3042ffdf  andi        $v0, $v0, 0xFFDF
    ctx->pc = 0x1539ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65503);
    // 0x1539f0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x1539f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1539f4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1539f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1539f8: 0xc055b18  jal         func_156C60
    ctx->pc = 0x1539F8u;
    SET_GPR_U32(ctx, 31, 0x153A00u);
    ctx->pc = 0x156C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156C60u, 0x1539F8u, 0x153A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153A00u;
label_153a00:
    // 0x153a00: 0x1000012b  b           . + 4 + (0x12B << 2)
    ctx->pc = 0x153A00u;
    {
        const bool branch_taken_0x153a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x153a00) {
            ctx->pc = 0x153EB0u;
            goto label_153eb0;
        }
    }
    ctx->pc = 0x153A08u;
label_153a08:
    // 0x153a08: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x153a08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153a0c: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x153a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153a10: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x153a10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153a14: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153a14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153a18: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153a1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x153a20: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x153a20u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x153a24: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x153a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x153a28: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x153a28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x153a2c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x153a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x153a30: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x153A30u;
    {
        const bool branch_taken_0x153a30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x153a30) {
            ctx->pc = 0x153A4Cu;
            goto label_153a4c;
        }
    }
    ctx->pc = 0x153A38u;
    // 0x153a38: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x153a38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x153a3c: 0xc055654  jal         func_155950
    ctx->pc = 0x153A3Cu;
    SET_GPR_U32(ctx, 31, 0x153A44u);
    ctx->pc = 0x155950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155950u, 0x153A3Cu, 0x153A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153A44u;
label_153a44:
    // 0x153a44: 0x1000011a  b           . + 4 + (0x11A << 2)
    ctx->pc = 0x153A44u;
    {
        const bool branch_taken_0x153a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x153a44) {
            ctx->pc = 0x153EB0u;
            goto label_153eb0;
        }
    }
    ctx->pc = 0x153A4Cu;
label_153a4c:
    // 0x153a4c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x153a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153a50: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x153a50u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153a54: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x153a54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153a58: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153a58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153a5c: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153a60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x153a64: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x153a64u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x153a68: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x153a68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x153a6c: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x153a6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x153a70: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x153a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x153a74: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x153A74u;
    {
        const bool branch_taken_0x153a74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x153a74) {
            ctx->pc = 0x153A90u;
            goto label_153a90;
        }
    }
    ctx->pc = 0x153A7Cu;
    // 0x153a7c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x153a7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x153a80: 0xc0557a4  jal         func_155E90
    ctx->pc = 0x153A80u;
    SET_GPR_U32(ctx, 31, 0x153A88u);
    ctx->pc = 0x155E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155E90u, 0x153A80u, 0x153A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153A88u;
label_153a88:
    // 0x153a88: 0x10000109  b           . + 4 + (0x109 << 2)
    ctx->pc = 0x153A88u;
    {
        const bool branch_taken_0x153a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x153a88) {
            ctx->pc = 0x153EB0u;
            goto label_153eb0;
        }
    }
    ctx->pc = 0x153A90u;
label_153a90:
    // 0x153a90: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x153a90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153a94: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x153a94u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153a98: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x153a98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153a9c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153aa0: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153aa4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x153aa8: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x153aa8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x153aac: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x153aacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x153ab0: 0x30640800  andi        $a0, $v1, 0x800
    ctx->pc = 0x153ab0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x153ab4: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x153ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x153ab8: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x153AB8u;
    {
        const bool branch_taken_0x153ab8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x153ab8) {
            ctx->pc = 0x153AD4u;
            goto label_153ad4;
        }
    }
    ctx->pc = 0x153AC0u;
    // 0x153ac0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x153ac0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x153ac4: 0xc056190  jal         func_158640
    ctx->pc = 0x153AC4u;
    SET_GPR_U32(ctx, 31, 0x153ACCu);
    ctx->pc = 0x158640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158640u, 0x153AC4u, 0x153ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153ACCu;
label_153acc:
    // 0x153acc: 0x100000f8  b           . + 4 + (0xF8 << 2)
    ctx->pc = 0x153ACCu;
    {
        const bool branch_taken_0x153acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x153acc) {
            ctx->pc = 0x153EB0u;
            goto label_153eb0;
        }
    }
    ctx->pc = 0x153AD4u;
label_153ad4:
    // 0x153ad4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x153ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153ad8: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x153ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153adc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x153adcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153ae0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153ae4: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153ae8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x153aec: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x153aecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x153af0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x153af0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x153af4: 0x30640040  andi        $a0, $v1, 0x40
    ctx->pc = 0x153af4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x153af8: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x153af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x153afc: 0x14830014  bne         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x153AFCu;
    {
        const bool branch_taken_0x153afc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x153afc) {
            ctx->pc = 0x153B50u;
            goto label_153b50;
        }
    }
    ctx->pc = 0x153B04u;
    // 0x153b04: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x153b04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x153b08: 0xc056044  jal         func_158110
    ctx->pc = 0x153B08u;
    SET_GPR_U32(ctx, 31, 0x153B10u);
    ctx->pc = 0x158110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158110u, 0x153B08u, 0x153B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153B10u;
label_153b10:
    // 0x153b10: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x153b10u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x153b14: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x153b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x153b18: 0xc04b848  jal         func_12E120
    ctx->pc = 0x153B18u;
    SET_GPR_U32(ctx, 31, 0x153B20u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x153B18u, 0x153B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153B20u;
label_153b20:
    // 0x153b20: 0x104000e3  beqz        $v0, . + 4 + (0xE3 << 2)
    ctx->pc = 0x153B20u;
    {
        const bool branch_taken_0x153b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x153b20) {
            ctx->pc = 0x153EB0u;
            goto label_153eb0;
        }
    }
    ctx->pc = 0x153B28u;
    // 0x153b28: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x153b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x153b2c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x153b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153b30: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x153b30u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153b34: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x153b34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153b38: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153b38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153b3c: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153b40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x153b44: 0xa065000a  sb          $a1, 0xA($v1)
    ctx->pc = 0x153b44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 5));
    // 0x153b48: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x153B48u;
    {
        const bool branch_taken_0x153b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x153b48) {
            ctx->pc = 0x153EB0u;
            goto label_153eb0;
        }
    }
    ctx->pc = 0x153B50u;
label_153b50:
    // 0x153b50: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x153b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153b54: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x153b54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153b58: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x153b58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153b5c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153b60: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153b64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x153b68: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x153b68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x153b6c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x153b6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x153b70: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x153b70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x153b74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x153b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x153b78: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x153B78u;
    {
        const bool branch_taken_0x153b78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x153b78) {
            ctx->pc = 0x153BC0u;
            goto label_153bc0;
        }
    }
    ctx->pc = 0x153B80u;
    // 0x153b80: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x153b80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153b84: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x153b84u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153b88: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x153b88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153b8c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153b90: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153b94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x153b98: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x153b98u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x153b9c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x153b9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x153ba0: 0x30640010  andi        $a0, $v1, 0x10
    ctx->pc = 0x153ba0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x153ba4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x153ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x153ba8: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x153BA8u;
    {
        const bool branch_taken_0x153ba8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x153ba8) {
            ctx->pc = 0x153BC0u;
            goto label_153bc0;
        }
    }
    ctx->pc = 0x153BB0u;
    // 0x153bb0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x153bb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x153bb4: 0xc055424  jal         func_155090
    ctx->pc = 0x153BB4u;
    SET_GPR_U32(ctx, 31, 0x153BBCu);
    ctx->pc = 0x155090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155090u, 0x153BB4u, 0x153BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153BBCu;
label_153bbc:
    // 0x153bbc: 0x0  nop
    ctx->pc = 0x153bbcu;
    // NOP
label_153bc0:
    // 0x153bc0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x153bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153bc4: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x153bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153bc8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x153bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153bcc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153bccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153bd0: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153bd4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x153bd8: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x153bd8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x153bdc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x153bdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x153be0: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x153be0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x153be4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x153be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x153be8: 0x1483006c  bne         $a0, $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x153BE8u;
    {
        const bool branch_taken_0x153be8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x153be8) {
            ctx->pc = 0x153D9Cu;
            goto label_153d9c;
        }
    }
    ctx->pc = 0x153BF0u;
    // 0x153bf0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x153bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153bf4: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x153bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153bf8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x153bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153bfc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153c00: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153c04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x153c08: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x153c08u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x153c0c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x153c0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x153c10: 0x30640400  andi        $a0, $v1, 0x400
    ctx->pc = 0x153c10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x153c14: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x153c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x153c18: 0x10830057  beq         $a0, $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x153C18u;
    {
        const bool branch_taken_0x153c18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x153c18) {
            ctx->pc = 0x153D78u;
            goto label_153d78;
        }
    }
    ctx->pc = 0x153C20u;
    // 0x153c20: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x153c20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x153c24: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x153c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x153c28: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x153C28u;
    SET_GPR_U32(ctx, 31, 0x153C30u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x153C28u, 0x153C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153C30u;
label_153c30:
    // 0x153c30: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x153C30u;
    {
        const bool branch_taken_0x153c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x153c30) {
            ctx->pc = 0x153D78u;
            goto label_153d78;
        }
    }
    ctx->pc = 0x153C38u;
    // 0x153c38: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x153c38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153c3c: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x153c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153c40: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x153c40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153c44: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153c44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153c48: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153c4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x153c50: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x153c50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x153c54: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x153c54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x153c58: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x153c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x153c5c: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x153C5Cu;
    {
        const bool branch_taken_0x153c5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x153c5c) {
            ctx->pc = 0x153CD8u;
            goto label_153cd8;
        }
    }
    ctx->pc = 0x153C64u;
    // 0x153c64: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x153c64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153c68: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x153c68u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153c6c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x153c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153c70: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153c70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153c74: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153c78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x153c7c: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x153c7cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x153c80: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x153c80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x153c84: 0x30642000  andi        $a0, $v1, 0x2000
    ctx->pc = 0x153c84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x153c88: 0x24032000  addiu       $v1, $zero, 0x2000
    ctx->pc = 0x153c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x153c8c: 0x1483003a  bne         $a0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x153C8Cu;
    {
        const bool branch_taken_0x153c8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x153c8c) {
            ctx->pc = 0x153D78u;
            goto label_153d78;
        }
    }
    ctx->pc = 0x153C94u;
    // 0x153c94: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x153c94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153c98: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x153c98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153c9c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x153c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153ca0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153ca4: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153ca8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x153cac: 0x90640003  lbu         $a0, 0x3($v1)
    ctx->pc = 0x153cacu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x153cb0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x153cb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x153cb4: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x153cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x153cb8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153cbc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x153cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x153cc0: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x153cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x153cc4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x153cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x153cc8: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x153cc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x153ccc: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x153cccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x153cd0: 0x10650029  beq         $v1, $a1, . + 4 + (0x29 << 2)
    ctx->pc = 0x153CD0u;
    {
        const bool branch_taken_0x153cd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x153cd0) {
            ctx->pc = 0x153D78u;
            goto label_153d78;
        }
    }
    ctx->pc = 0x153CD8u;
label_153cd8:
    // 0x153cd8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x153cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153cdc: 0x702823  subu        $a1, $v1, $s0
    ctx->pc = 0x153cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153ce0: 0x538c0  sll         $a3, $a1, 3
    ctx->pc = 0x153ce0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x153ce4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153ce8: 0x24663fa0  addiu       $a2, $v1, 0x3FA0
    ctx->pc = 0x153ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153cec: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x153cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x153cf0: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x153cf0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x153cf4: 0x3068ffff  andi        $t0, $v1, 0xFFFF
    ctx->pc = 0x153cf4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x153cf8: 0x31060200  andi        $a2, $t0, 0x200
    ctx->pc = 0x153cf8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)512);
    // 0x153cfc: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x153cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x153d00: 0x14c30015  bne         $a2, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x153D00u;
    {
        const bool branch_taken_0x153d00 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x153d00) {
            ctx->pc = 0x153D58u;
            goto label_153d58;
        }
    }
    ctx->pc = 0x153D08u;
    // 0x153d08: 0x1038c0  sll         $a3, $s0, 3
    ctx->pc = 0x153d08u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153d0c: 0xf01823  subu        $v1, $a3, $s0
    ctx->pc = 0x153d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x153d10: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x153d10u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153d14: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153d14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153d18: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153d1c: 0x665021  addu        $t2, $v1, $a2
    ctx->pc = 0x153d1cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x153d20: 0x95430000  lhu         $v1, 0x0($t2)
    ctx->pc = 0x153d20u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x153d24: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x153d24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x153d28: 0xa5430000  sh          $v1, 0x0($t2)
    ctx->pc = 0x153d28u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x153d2c: 0x1038c0  sll         $a3, $s0, 3
    ctx->pc = 0x153d2cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153d30: 0xf01823  subu        $v1, $a3, $s0
    ctx->pc = 0x153d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x153d34: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x153d34u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153d38: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153d3c: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153d40: 0x665821  addu        $t3, $v1, $a2
    ctx->pc = 0x153d40u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x153d44: 0x95660000  lhu         $a2, 0x0($t3)
    ctx->pc = 0x153d44u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x153d48: 0x34c70100  ori         $a3, $a2, 0x100
    ctx->pc = 0x153d48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)256);
    // 0x153d4c: 0xa5670000  sh          $a3, 0x0($t3)
    ctx->pc = 0x153d4cu;
    WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x153d50: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x153D50u;
    {
        const bool branch_taken_0x153d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x153d50) {
            ctx->pc = 0x153D78u;
            goto label_153d78;
        }
    }
    ctx->pc = 0x153D58u;
label_153d58:
    // 0x153d58: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x153d58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x153d5c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x153D5Cu;
    SET_GPR_U32(ctx, 31, 0x153D64u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x153D5Cu, 0x153D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153D64u;
label_153d64:
    // 0x153d64: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x153d64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x153d68: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x153D68u;
    SET_GPR_U32(ctx, 31, 0x153D70u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x153D68u, 0x153D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153D70u;
label_153d70:
    // 0x153d70: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x153d70u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x153d74: 0x0  nop
    ctx->pc = 0x153d74u;
    // NOP
label_153d78:
    // 0x153d78: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x153d78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153d7c: 0xb01823  subu        $v1, $a1, $s0
    ctx->pc = 0x153d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x153d80: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x153d80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153d84: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153d84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153d88: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153d8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x153d90: 0xa060000a  sb          $zero, 0xA($v1)
    ctx->pc = 0x153d90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x153d94: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x153D94u;
    {
        const bool branch_taken_0x153d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x153d94) {
            ctx->pc = 0x153EB0u;
            goto label_153eb0;
        }
    }
    ctx->pc = 0x153D9Cu;
label_153d9c:
    // 0x153d9c: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x153d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153da0: 0x901823  subu        $v1, $a0, $s0
    ctx->pc = 0x153da0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x153da4: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x153da4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153da8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153da8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153dac: 0x24643fa0  addiu       $a0, $v1, 0x3FA0
    ctx->pc = 0x153dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153db0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x153db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x153db4: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x153db4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x153db8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x153db8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x153dbc: 0x30640010  andi        $a0, $v1, 0x10
    ctx->pc = 0x153dbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x153dc0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x153dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x153dc4: 0x1483002b  bne         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x153DC4u;
    {
        const bool branch_taken_0x153dc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x153dc4) {
            ctx->pc = 0x153E74u;
            goto label_153e74;
        }
    }
    ctx->pc = 0x153DCCu;
    // 0x153dcc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x153dccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x153dd0: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x153dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x153dd4: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x153DD4u;
    SET_GPR_U32(ctx, 31, 0x153DDCu);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x153DD4u, 0x153DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153DDCu;
label_153ddc:
    // 0x153ddc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x153ddcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x153de0: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x153DE0u;
    {
        const bool branch_taken_0x153de0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x153de0) {
            ctx->pc = 0x153E50u;
            goto label_153e50;
        }
    }
    ctx->pc = 0x153DE8u;
    // 0x153de8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x153de8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x153dec: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x153DECu;
    SET_GPR_U32(ctx, 31, 0x153DF4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x153DECu, 0x153DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153DF4u;
label_153df4:
    // 0x153df4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x153df4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x153df8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x153df8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153dfc: 0x702823  subu        $a1, $v1, $s0
    ctx->pc = 0x153dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153e00: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x153e00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x153e04: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153e04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153e08: 0x24653fa0  addiu       $a1, $v1, 0x3FA0
    ctx->pc = 0x153e08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153e0c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x153e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x153e10: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x153e10u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x153e14: 0x3063ffef  andi        $v1, $v1, 0xFFEF
    ctx->pc = 0x153e14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65519);
    // 0x153e18: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x153e18u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x153e1c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x153e1cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x153e20: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x153E20u;
    SET_GPR_U32(ctx, 31, 0x153E28u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x153E20u, 0x153E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153E28u;
label_153e28:
    // 0x153e28: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x153e28u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x153e2c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x153e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x153e30: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x153E30u;
    SET_GPR_U32(ctx, 31, 0x153E38u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x153E30u, 0x153E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153E38u;
label_153e38:
    // 0x153e38: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x153e38u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x153e3c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x153e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x153e40: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x153e40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x153e44: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x153E44u;
    SET_GPR_U32(ctx, 31, 0x153E4Cu);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x153E44u, 0x153E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153E4Cu;
label_153e4c:
    // 0x153e4c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x153e4cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_153e50:
    // 0x153e50: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x153e50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153e54: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x153e54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153e58: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x153e58u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153e5c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153e60: 0x24643fa0  addiu       $a0, $v1, 0x3FA0
    ctx->pc = 0x153e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153e64: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x153e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x153e68: 0xa060000a  sb          $zero, 0xA($v1)
    ctx->pc = 0x153e68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x153e6c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x153E6Cu;
    {
        const bool branch_taken_0x153e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x153e6c) {
            ctx->pc = 0x153EB0u;
            goto label_153eb0;
        }
    }
    ctx->pc = 0x153E74u;
label_153e74:
    // 0x153e74: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x153e74u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x153e78: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x153e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x153e7c: 0xc04b848  jal         func_12E120
    ctx->pc = 0x153E7Cu;
    SET_GPR_U32(ctx, 31, 0x153E84u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x153E7Cu, 0x153E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153E84u;
label_153e84:
    // 0x153e84: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x153e84u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x153e88: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x153E88u;
    {
        const bool branch_taken_0x153e88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x153e88) {
            ctx->pc = 0x153EB0u;
            goto label_153eb0;
        }
    }
    ctx->pc = 0x153E90u;
    // 0x153e90: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x153e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x153e94: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x153e94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x153e98: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x153e98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153e9c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x153e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153ea0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x153ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x153ea4: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x153ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x153ea8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x153ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x153eac: 0xa085000a  sb          $a1, 0xA($a0)
    ctx->pc = 0x153eacu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 5));
label_153eb0:
    // 0x153eb0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x153eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x153eb4: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x153eb4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_153eb8:
    // 0x153eb8: 0x2a030003  slti        $v1, $s0, 0x3
    ctx->pc = 0x153eb8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x153ebc: 0x1460fe43  bnez        $v1, . + 4 + (-0x1BD << 2)
    ctx->pc = 0x153EBCu;
    {
        const bool branch_taken_0x153ebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x153ebc) {
            ctx->pc = 0x1537CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1537cc;
        }
    }
    ctx->pc = 0x153EC4u;
    // 0x153ec4: 0x93838878  lbu         $v1, -0x7788($gp)
    ctx->pc = 0x153ec4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936696)));
    // 0x153ec8: 0x38640001  xori        $a0, $v1, 0x1
    ctx->pc = 0x153ec8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x153ecc: 0xa3848878  sb          $a0, -0x7788($gp)
    ctx->pc = 0x153eccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936696), (uint8_t)GPR_U32(ctx, 4));
    // 0x153ed0: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x153ed0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x153ed4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x153ed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x153ed8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x153ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x153edc: 0x3e00008  jr          $ra
    ctx->pc = 0x153EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153EE4u;
    // 0x153ee4: 0x0  nop
    ctx->pc = 0x153ee4u;
    // NOP
    // 0x153ee8: 0x0  nop
    ctx->pc = 0x153ee8u;
    // NOP
    // 0x153eec: 0x0  nop
    ctx->pc = 0x153eecu;
    // NOP
    ctx->pc = 0x153ef0u;
}
