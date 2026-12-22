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

// Function: sub_001A90B0
// Address: 0x1a90b0 - 0x1a9260
void sub_001A90B0_0x1a90b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A90B0_0x1a90b0");
#endif

    switch (ctx->pc) {
        case 0x1a90e4u: goto label_1a90e4;
        case 0x1a917cu: goto label_1a917c;
        case 0x1a91acu: goto label_1a91ac;
        case 0x1a91b8u: goto label_1a91b8;
        case 0x1a920cu: goto label_1a920c;
        case 0x1a9240u: goto label_1a9240;
        default: break;
    }

    ctx->pc = 0x1a90b0u;

    // 0x1a90b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a90b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a90b4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1a90b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1a90b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a90b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a90bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a90bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a90c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a90c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a90c4: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x1a90c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a90c8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a90c8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a90cc: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1a90ccu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a90d0: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1a90d0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a90d4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1a90d4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a90d8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a90d8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a90dc: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1A90DCu;
    {
        const bool branch_taken_0x1a90dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a90dc) {
            ctx->pc = 0x1A9190u;
            goto label_1a9190;
        }
    }
    ctx->pc = 0x1A90E4u;
label_1a90e4:
    // 0x1a90e4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a90e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a90e8: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1a90e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a90ec: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a90ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a90f0: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1a90f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1a90f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a90f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a90f8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a90f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a90fc: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1a90fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a9100: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9104: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1A9104u;
    {
        const bool branch_taken_0x1a9104 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a9104) {
            ctx->pc = 0x1A9188u;
            goto label_1a9188;
        }
    }
    ctx->pc = 0x1A910Cu;
    // 0x1a910c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a910cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a9110: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1a9110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a9114: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a9114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a9118: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1a9118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1a911c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a911cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9120: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a9120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9124: 0x30430800  andi        $v1, $v0, 0x800
    ctx->pc = 0x1a9124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x1a9128: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x1a9128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1a912c: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1A912Cu;
    {
        const bool branch_taken_0x1a912c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a912c) {
            ctx->pc = 0x1A9188u;
            goto label_1a9188;
        }
    }
    ctx->pc = 0x1A9134u;
    // 0x1a9134: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a9134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a9138: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1a9138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a913c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a913cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a9140: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1a9140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1a9144: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9148: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a9148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a914c: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1a914cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1a9150: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a9150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a9154: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A9154u;
    {
        const bool branch_taken_0x1a9154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9154) {
            ctx->pc = 0x1A9188u;
            goto label_1a9188;
        }
    }
    ctx->pc = 0x1A915Cu;
    // 0x1a915c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a915cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a9160: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1a9160u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a9164: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a9164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a9168: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A9168u;
    {
        const bool branch_taken_0x1a9168 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a9168) {
            ctx->pc = 0x1A917Cu;
            goto label_1a917c;
        }
    }
    ctx->pc = 0x1A9170u;
    // 0x1a9170: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x1a9170u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a9174: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A9174u;
    {
        const bool branch_taken_0x1a9174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9174) {
            ctx->pc = 0x1A91A0u;
            goto label_1a91a0;
        }
    }
    ctx->pc = 0x1A917Cu;
label_1a917c:
    // 0x1a917c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1a917cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a9180: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1a9180u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a9184: 0x0  nop
    ctx->pc = 0x1a9184u;
    // NOP
label_1a9188:
    // 0x1a9188: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1a9188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a918c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1a918cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a9190:
    // 0x1a9190: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a9190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a9194: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x1a9194u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1a9198: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x1A9198u;
    {
        const bool branch_taken_0x1a9198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9198) {
            ctx->pc = 0x1A90E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a90e4;
        }
    }
    ctx->pc = 0x1A91A0u;
label_1a91a0:
    // 0x1a91a0: 0x2404006b  addiu       $a0, $zero, 0x6B
    ctx->pc = 0x1a91a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x1a91a4: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1A91A4u;
    SET_GPR_U32(ctx, 31, 0x1A91ACu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A91A4u, 0x1A91ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A91ACu;
label_1a91ac:
    // 0x1a91ac: 0x2404012c  addiu       $a0, $zero, 0x12C
    ctx->pc = 0x1a91acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x1a91b0: 0xc05b38c  jal         func_16CE30
    ctx->pc = 0x1A91B0u;
    SET_GPR_U32(ctx, 31, 0x1A91B8u);
    ctx->pc = 0x16CE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CE30u, 0x1A91B0u, 0x1A91B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A91B8u;
label_1a91b8:
    // 0x1a91b8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a91b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a91bc: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1a91bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a91c0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a91c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a91c4: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1a91c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1a91c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a91c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a91cc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1a91ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1a91d0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a91d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a91d4: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1a91d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a91d8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a91d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a91dc: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1a91dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1a91e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a91e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a91e4: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x1a91e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a91e8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a91e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a91ec: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1a91ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1a91f0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a91f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a91f4: 0x2442a310  addiu       $v0, $v0, -0x5CF0
    ctx->pc = 0x1a91f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943504));
    // 0x1a91f8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1a91f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a91fc: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1a91fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a9200: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1a9200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1a9204: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1A9204u;
    SET_GPR_U32(ctx, 31, 0x1A920Cu);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1A9204u, 0x1A920Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A920Cu;
label_1a920c:
    // 0x1a920c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a920cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1a9210: 0x34424f80  ori         $v0, $v0, 0x4F80
    ctx->pc = 0x1a9210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x1a9214: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a9214u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a9218: 0x3c02c38a  lui         $v0, 0xC38A
    ctx->pc = 0x1a9218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50058 << 16));
    // 0x1a921c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a921cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a9220: 0x3c024220  lui         $v0, 0x4220
    ctx->pc = 0x1a9220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16928 << 16));
    // 0x1a9224: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a9224u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a9228: 0x24040114  addiu       $a0, $zero, 0x114
    ctx->pc = 0x1a9228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
    // 0x1a922c: 0x24050d46  addiu       $a1, $zero, 0xD46
    ctx->pc = 0x1a922cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3398));
    // 0x1a9230: 0x24060333  addiu       $a2, $zero, 0x333
    ctx->pc = 0x1a9230u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 819));
    // 0x1a9234: 0x8f878974  lw          $a3, -0x768C($gp)
    ctx->pc = 0x1a9234u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936948)));
    // 0x1a9238: 0xc0733ac  jal         func_1CCEB0
    ctx->pc = 0x1A9238u;
    SET_GPR_U32(ctx, 31, 0x1A9240u);
    ctx->pc = 0x1CCEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCEB0u, 0x1A9238u, 0x1A9240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9240u;
label_1a9240:
    // 0x1a9240: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1a9240u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a9244: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a9244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a9248: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a9248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a924c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a924cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a9250: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1a9250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a9254: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A925Cu;
    // 0x1a925c: 0x0  nop
    ctx->pc = 0x1a925cu;
    // NOP
    ctx->pc = 0x1a9260u;
}
