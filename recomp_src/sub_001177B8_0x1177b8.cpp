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

// Function: sub_001177B8
// Address: 0x1177b8 - 0x117aa8
void sub_001177B8_0x1177b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001177B8_0x1177b8");
#endif

    switch (ctx->pc) {
        case 0x1177ecu: goto label_1177ec;
        case 0x117854u: goto label_117854;
        case 0x117884u: goto label_117884;
        case 0x1178acu: goto label_1178ac;
        case 0x1178b8u: goto label_1178b8;
        case 0x1178e8u: goto label_1178e8;
        case 0x117900u: goto label_117900;
        case 0x117938u: goto label_117938;
        case 0x11795cu: goto label_11795c;
        case 0x11796cu: goto label_11796c;
        case 0x1179b8u: goto label_1179b8;
        case 0x1179e0u: goto label_1179e0;
        case 0x1179f8u: goto label_1179f8;
        case 0x117a30u: goto label_117a30;
        case 0x117a38u: goto label_117a38;
        case 0x117a48u: goto label_117a48;
        case 0x117a98u: goto label_117a98;
        default: break;
    }

    ctx->pc = 0x1177b8u;

    // 0x1177b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1177b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1177bc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1177bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1177c0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1177c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1177c4: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x1177c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x1177c8: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x1177c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x1177cc: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1177ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1177d0: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x1177d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x1177d4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1177d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1177d8: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1177d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1177dc: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x1177dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x1177e0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1177e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1177e4: 0xc045a92  jal         func_116A48
    ctx->pc = 0x1177E4u;
    SET_GPR_U32(ctx, 31, 0x1177ECu);
    ctx->pc = 0x1177E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1177E4u;
    // 0x1177e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116A48u, 0x1177E4u, 0x1177ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1177ECu;
label_1177ec:
    // 0x1177ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1177ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1177f0: 0x10283f  dsra32      $a1, $s0, 0
    ctx->pc = 0x1177f0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x1177f4: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1177f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x1177f8: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x1177f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x1177fc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1177fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x117800: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x117800u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x117804: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x117804u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x117808: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x117808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x11780c: 0x2048024  and         $s0, $s0, $a0
    ctx->pc = 0x11780cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 4));
    // 0x117810: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x117810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x117814: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x117814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x117818: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x117818u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x11781c: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x11781cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x117820: 0x26330014  addiu       $s3, $s1, 0x14
    ctx->pc = 0x117820u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x117824: 0x10953e  dsrl32      $s2, $s0, 20
    ctx->pc = 0x117824u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) >> (32 + 20));
    // 0x117828: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x117828u;
    {
        const bool branch_taken_0x117828 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x11782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117828u;
        // 0x11782c: 0xafa50004  sw          $a1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117828) {
            ctx->pc = 0x11783Cu;
            goto label_11783c;
        }
    }
    ctx->pc = 0x117830u;
    // 0x117830: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x117830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x117834: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x117834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x117838: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x117838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_11783c:
    // 0x11783c: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x11783cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
    // 0x117840: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x117840u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x117844: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x117844u;
    {
        const bool branch_taken_0x117844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117844u;
        // 0x117848: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117844) {
            ctx->pc = 0x1178ACu;
            goto label_1178ac;
        }
    }
    ctx->pc = 0x11784Cu;
    // 0x11784c: 0xc045b82  jal         func_116E08
    ctx->pc = 0x11784Cu;
    SET_GPR_U32(ctx, 31, 0x117854u);
    ctx->pc = 0x117850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11784Cu;
    // 0x117850: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x11784Cu, 0x117854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117854u;
label_117854:
    // 0x117854: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x117854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117858: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x117858u;
    {
        const bool branch_taken_0x117858 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x11785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117858u;
        // 0x11785c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117858) {
            ctx->pc = 0x117884u;
            goto label_117884;
        }
    }
    ctx->pc = 0x117860u;
    // 0x117860: 0x52023  negu        $a0, $a1
    ctx->pc = 0x117860u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x117864: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x117864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117868: 0x821004  sllv        $v0, $v0, $a0
    ctx->pc = 0x117868u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x11786c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x11786cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x117870: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x117870u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x117874: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x117874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x117878: 0xa21006  srlv        $v0, $v0, $a1
    ctx->pc = 0x117878u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x11787c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x11787Cu;
    {
        const bool branch_taken_0x11787c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11787Cu;
        // 0x117880: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11787c) {
            ctx->pc = 0x11788Cu;
            goto label_11788c;
        }
    }
    ctx->pc = 0x117884u;
label_117884:
    // 0x117884: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x117884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117888: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x117888u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_11788c:
    // 0x11788c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x11788cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x117890: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x117890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x117894: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x117894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x117898: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x117898u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4));
    // 0x11789c: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x11789cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x1178a0: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x1178a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1178a4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1178A4u;
    {
        const bool branch_taken_0x1178a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1178A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1178A4u;
        // 0x1178a8: 0xae230010  sw          $v1, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1178a4) {
            ctx->pc = 0x1178CCu;
            goto label_1178cc;
        }
    }
    ctx->pc = 0x1178ACu;
label_1178ac:
    // 0x1178ac: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x1178acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1178b0: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1178B0u;
    SET_GPR_U32(ctx, 31, 0x1178B8u);
    ctx->pc = 0x1178B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1178B0u;
    // 0x1178b4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1178B0u, 0x1178B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1178B8u;
label_1178b8:
    // 0x1178b8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1178b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1178bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1178bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1178c0: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x1178c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x1178c4: 0x24450020  addiu       $a1, $v0, 0x20
    ctx->pc = 0x1178c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1178c8: 0xae240014  sw          $a0, 0x14($s1)
    ctx->pc = 0x1178c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4));
label_1178cc:
    // 0x1178cc: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1178CCu;
    {
        const bool branch_taken_0x1178cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1178D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1178CCu;
        // 0x1178d0: 0x24a2fbcd  addiu       $v0, $a1, -0x433 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966221));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1178cc) {
            ctx->pc = 0x1178E8u;
            goto label_1178e8;
        }
    }
    ctx->pc = 0x1178D4u;
    // 0x1178d4: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x1178d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x1178d8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1178d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1178dc: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x1178dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1178e0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1178E0u;
    {
        const bool branch_taken_0x1178e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1178E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1178E0u;
        // 0x1178e4: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1178e0) {
            ctx->pc = 0x117908u;
            goto label_117908;
        }
    }
    ctx->pc = 0x1178E8u;
label_1178e8:
    // 0x1178e8: 0x24a3fbce  addiu       $v1, $a1, -0x432
    ctx->pc = 0x1178e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966222));
    // 0x1178ec: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1178ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1178f0: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x1178f0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x1178f4: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1178f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1178f8: 0xc045b60  jal         func_116D80
    ctx->pc = 0x1178F8u;
    SET_GPR_U32(ctx, 31, 0x117900u);
    ctx->pc = 0x1178FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1178F8u;
    // 0x1178fc: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116D80u, 0x1178F8u, 0x117900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117900u;
label_117900:
    // 0x117900: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x117900u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x117904: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x117904u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_117908:
    // 0x117908: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x117908u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x11790c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x11790cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117910: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x117910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x117914: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x117914u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x117918: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x117918u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11791c: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x11791cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x117920: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x117920u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x117924: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x117924u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x117928: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x117928u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11792c: 0x3e00008  jr          $ra
    ctx->pc = 0x11792Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11792Cu;
        // 0x117930: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11792Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117934u;
    // 0x117934: 0x0  nop
    ctx->pc = 0x117934u;
    // NOP
label_117938:
    // 0x117938: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x117938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x11793c: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x11793cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x117940: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x117940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x117944: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x117944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117948: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x117948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11794c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x11794cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x117950: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x117950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x117954: 0xc045d8e  jal         func_117638
    ctx->pc = 0x117954u;
    SET_GPR_U32(ctx, 31, 0x11795Cu);
    ctx->pc = 0x117958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117954u;
    // 0x117958: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117638u, 0x117954u, 0x11795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11795Cu;
label_11795c:
    // 0x11795c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x11795cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117960: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x117960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117964: 0xc045d8e  jal         func_117638
    ctx->pc = 0x117964u;
    SET_GPR_U32(ctx, 31, 0x11796Cu);
    ctx->pc = 0x117968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117964u;
    // 0x117968: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117638u, 0x117964u, 0x11796Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11796Cu;
label_11796c:
    // 0x11796c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x11796cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x117970: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x117970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117974: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x117974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x117978: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x117978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11797c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x11797cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x117980: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x117980u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x117984: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x117984u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x117988: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x117988u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x11798c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11798cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x117990: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x117990u;
    {
        const bool branch_taken_0x117990 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x117994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117990u;
        // 0x117994: 0x21500  sll         $v0, $v0, 20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117990) {
            ctx->pc = 0x1179B8u;
            goto label_1179b8;
        }
    }
    ctx->pc = 0x117998u;
    // 0x117998: 0x12183f  dsra32      $v1, $s2, 0
    ctx->pc = 0x117998u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 18) >> (32 + 0));
    // 0x11799c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x11799cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1179a0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x1179a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x1179a4: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x1179a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x1179a8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1179a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1179ac: 0x2449024  and         $s2, $s2, $a0
    ctx->pc = 0x1179acu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    // 0x1179b0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1179B0u;
    {
        const bool branch_taken_0x1179b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1179B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1179B0u;
        // 0x1179b4: 0x2439025  or          $s2, $s2, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1179b0) {
            ctx->pc = 0x1179D4u;
            goto label_1179d4;
        }
    }
    ctx->pc = 0x1179B8u;
label_1179b8:
    // 0x1179b8: 0x6183f  dsra32      $v1, $a2, 0
    ctx->pc = 0x1179b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x1179bc: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x1179bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1179c0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x1179c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x1179c4: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x1179c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x1179c8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1179c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1179cc: 0xc43024  and         $a2, $a2, $a0
    ctx->pc = 0x1179ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x1179d0: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x1179d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
label_1179d4:
    // 0x1179d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1179d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1179d8: 0xc046ffe  jal         func_11BFF8
    ctx->pc = 0x1179D8u;
    SET_GPR_U32(ctx, 31, 0x1179E0u);
    ctx->pc = 0x1179DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1179D8u;
    // 0x1179dc: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BFF8u, 0x1179D8u, 0x1179E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1179E0u;
label_1179e0:
    // 0x1179e0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1179e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1179e4: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1179e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1179e8: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x1179e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1179ec: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1179ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1179f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1179F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1179F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1179F0u;
        // 0x1179f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1179F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1179F8u;
label_1179f8:
    // 0x1179f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1179f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1179fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1179fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x117a00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x117a00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a04: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x117a04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x117a08: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x117a08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x117a0c: 0x2a020018  slti        $v0, $s0, 0x18
    ctx->pc = 0x117a0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x117a10: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x117A10u;
    {
        const bool branch_taken_0x117a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117A10u;
        // 0x117a14: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117a10) {
            ctx->pc = 0x117A30u;
            goto label_117a30;
        }
    }
    ctx->pc = 0x117A18u;
    // 0x117a18: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x117a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x117a1c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x117a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x117a20: 0x244247c8  addiu       $v0, $v0, 0x47C8
    ctx->pc = 0x117a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18376));
    // 0x117a24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x117a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x117a28: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x117A28u;
    {
        const bool branch_taken_0x117a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117A28u;
        // 0x117a2c: 0xdc620000  ld          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117a28) {
            ctx->pc = 0x117A54u;
            goto label_117a54;
        }
    }
    ctx->pc = 0x117A30u;
label_117a30:
    // 0x117a30: 0x1a000008  blez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x117A30u;
    {
        const bool branch_taken_0x117a30 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x117A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117A30u;
        // 0x117a34: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117a30) {
            ctx->pc = 0x117A54u;
            goto label_117a54;
        }
    }
    ctx->pc = 0x117A38u;
label_117a38:
    // 0x117a38: 0x34058048  ori         $a1, $zero, 0x8048
    ctx->pc = 0x117a38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
    // 0x117a3c: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x117a3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x117a40: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x117A40u;
    SET_GPR_U32(ctx, 31, 0x117A48u);
    ctx->pc = 0x117A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117A40u;
    // 0x117a44: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x117A40u, 0x117A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117A48u;
label_117a48:
    // 0x117a48: 0x1e00fffb  bgtz        $s0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x117A48u;
    {
        const bool branch_taken_0x117a48 = (GPR_S64(ctx, 16) > 0);
        ctx->pc = 0x117A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117A48u;
        // 0x117a4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117a48) {
            ctx->pc = 0x117A38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_117a38;
        }
    }
    ctx->pc = 0x117A50u;
    // 0x117a50: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x117a50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_117a54:
    // 0x117a54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x117a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117a58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117a58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x117A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117A5Cu;
        // 0x117a60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117A64u;
    // 0x117a64: 0x0  nop
    ctx->pc = 0x117a64u;
    // NOP
    // 0x117a68: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x117a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x117a6c: 0xffa60050  sd          $a2, 0x50($sp)
    ctx->pc = 0x117a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 6));
    // 0x117a70: 0xffa70058  sd          $a3, 0x58($sp)
    ctx->pc = 0x117a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 7));
    // 0x117a74: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x117a74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x117a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x117a7c: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x117a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x117a80: 0xffa80060  sd          $t0, 0x60($sp)
    ctx->pc = 0x117a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 8));
    // 0x117a84: 0xffa90068  sd          $t1, 0x68($sp)
    ctx->pc = 0x117a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 9));
    // 0x117a88: 0xffaa0070  sd          $t2, 0x70($sp)
    ctx->pc = 0x117a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 10));
    // 0x117a8c: 0xffab0078  sd          $t3, 0x78($sp)
    ctx->pc = 0x117a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 11));
    // 0x117a90: 0xc04610e  jal         func_118438
    ctx->pc = 0x117A90u;
    SET_GPR_U32(ctx, 31, 0x117A98u);
    ctx->pc = 0x117A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117A90u;
    // 0x117a94: 0x8c850008  lw          $a1, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118438u, 0x117A90u, 0x117A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117A98u;
label_117a98:
    // 0x117a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x117a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x117A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117A9Cu;
        // 0x117aa0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117AA4u;
    // 0x117aa4: 0x0  nop
    ctx->pc = 0x117aa4u;
    // NOP
    ctx->pc = 0x117aa8u;
}
