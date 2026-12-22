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

// Function: sub_0011B340
// Address: 0x11b340 - 0x11b880
void sub_0011B340_0x11b340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B340_0x11b340");
#endif

    switch (ctx->pc) {
        case 0x11b438u: goto label_11b438;
        case 0x11b488u: goto label_11b488;
        case 0x11b62cu: goto label_11b62c;
        case 0x11b64cu: goto label_11b64c;
        case 0x11b6f0u: goto label_11b6f0;
        default: break;
    }

    ctx->pc = 0x11b340u;

    // 0x11b340: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11b340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11b344: 0x5483f  dsra32      $t1, $a1, 0
    ctx->pc = 0x11b344u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x11b348: 0x4503f  dsra32      $t2, $a0, 0
    ctx->pc = 0x11b348u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x11b34c: 0x5403c  dsll32      $t0, $a1, 0
    ctx->pc = 0x11b34cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11b350: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x11b350u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x11b354: 0x4603c  dsll32      $t4, $a0, 0
    ctx->pc = 0x11b354u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11b358: 0xc603f  dsra32      $t4, $t4, 0
    ctx->pc = 0x11b358u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 0));
    // 0x11b35c: 0x152000b3  bnez        $t1, . + 4 + (0xB3 << 2)
    ctx->pc = 0x11B35Cu;
    {
        const bool branch_taken_0x11b35c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B35Cu;
        // 0x11b360: 0x3a0c02d  daddu       $t8, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b35c) {
            ctx->pc = 0x11B62Cu;
            goto label_11b62c;
        }
    }
    ctx->pc = 0x11B364u;
    // 0x11b364: 0x148102b  sltu        $v0, $t2, $t0
    ctx->pc = 0x11b364u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11b368: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x11B368u;
    {
        const bool branch_taken_0x11b368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B368u;
        // 0x11b36c: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b368) {
            ctx->pc = 0x11B3F8u;
            goto label_11b3f8;
        }
    }
    ctx->pc = 0x11B370u;
    // 0x11b370: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x11b370u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11b374: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11B374u;
    {
        const bool branch_taken_0x11b374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B374u;
        // 0x11b378: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b374) {
            ctx->pc = 0x11B390u;
            goto label_11b390;
        }
    }
    ctx->pc = 0x11B37Cu;
    // 0x11b37c: 0x2d020100  sltiu       $v0, $t0, 0x100
    ctx->pc = 0x11b37cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x11b380: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x11b380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11b384: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x11B384u;
    {
        const bool branch_taken_0x11b384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B384u;
        // 0x11b388: 0x2280b  movn        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b384) {
            ctx->pc = 0x11B3A8u;
            goto label_11b3a8;
        }
    }
    ctx->pc = 0x11B38Cu;
    // 0x11b38c: 0x0  nop
    ctx->pc = 0x11b38cu;
    // NOP
label_11b390:
    // 0x11b390: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x11b390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11b394: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11b394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11b398: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x11b398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11b39c: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x11b39cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11b3a0: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x11b3a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3));
    // 0x11b3a4: 0x0  nop
    ctx->pc = 0x11b3a4u;
    // NOP
label_11b3a8:
    // 0x11b3a8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x11b3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x11b3ac: 0xa82006  srlv        $a0, $t0, $a1
    ctx->pc = 0x11b3acu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 5) & 0x1F));
    // 0x11b3b0: 0x24424de8  addiu       $v0, $v0, 0x4DE8
    ctx->pc = 0x11b3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19944));
    // 0x11b3b4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x11b3b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11b3b8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x11b3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11b3bc: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x11b3bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11b3c0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x11b3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11b3c4: 0xc36823  subu        $t5, $a2, $v1
    ctx->pc = 0x11b3c4u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x11b3c8: 0x11a00006  beqz        $t5, . + 4 + (0x6 << 2)
    ctx->pc = 0x11B3C8u;
    {
        const bool branch_taken_0x11b3c8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B3C8u;
        // 0x11b3cc: 0xcd1023  subu        $v0, $a2, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b3c8) {
            ctx->pc = 0x11B3E4u;
            goto label_11b3e4;
        }
    }
    ctx->pc = 0x11B3D0u;
    // 0x11b3d0: 0x1aa1804  sllv        $v1, $t2, $t5
    ctx->pc = 0x11b3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 13) & 0x1F));
    // 0x11b3d4: 0x4c1006  srlv        $v0, $t4, $v0
    ctx->pc = 0x11b3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 2) & 0x1F));
    // 0x11b3d8: 0x1a84004  sllv        $t0, $t0, $t5
    ctx->pc = 0x11b3d8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 13) & 0x1F));
    // 0x11b3dc: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x11b3dcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11b3e0: 0x1ac6004  sllv        $t4, $t4, $t5
    ctx->pc = 0x11b3e0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 13) & 0x1F));
label_11b3e4:
    // 0x11b3e4: 0x82c02  srl         $a1, $t0, 16
    ctx->pc = 0x11b3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x11b3e8: 0x3107ffff  andi        $a3, $t0, 0xFFFF
    ctx->pc = 0x11b3e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x11b3ec: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x11B3ECu;
    {
        const bool branch_taken_0x11b3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B3ECu;
        // 0x11b3f0: 0x145001b  divu        $zero, $t2, $a1 (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b3ec) {
            ctx->pc = 0x11B570u;
            goto label_11b570;
        }
    }
    ctx->pc = 0x11B3F4u;
    // 0x11b3f4: 0x0  nop
    ctx->pc = 0x11b3f4u;
    // NOP
label_11b3f8:
    // 0x11b3f8: 0x15000009  bnez        $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11B3F8u;
    {
        const bool branch_taken_0x11b3f8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B3F8u;
        // 0x11b3fc: 0x48102b  sltu        $v0, $v0, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b3f8) {
            ctx->pc = 0x11B420u;
            goto label_11b420;
        }
    }
    ctx->pc = 0x11B400u;
    // 0x11b400: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11b400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11b404: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11B404u;
    {
        const bool branch_taken_0x11b404 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b404) {
            ctx->pc = 0x11B408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B404u;
            // 0x11b408: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B40Cu;
            goto label_11b40c;
        }
    }
    ctx->pc = 0x11B40Cu;
label_11b40c:
    // 0x11b40c: 0x49001b  divu        $zero, $v0, $t1
    ctx->pc = 0x11b40cu;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x11b410: 0x1012  mflo        $v0
    ctx->pc = 0x11b410u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11b414: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x11b414u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b418: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x11b418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11b41c: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x11b41cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_11b420:
    // 0x11b420: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11B420u;
    {
        const bool branch_taken_0x11b420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B420u;
        // 0x11b424: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b420) {
            ctx->pc = 0x11B438u;
            goto label_11b438;
        }
    }
    ctx->pc = 0x11B428u;
    // 0x11b428: 0x2d020100  sltiu       $v0, $t0, 0x100
    ctx->pc = 0x11b428u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x11b42c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x11b42cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11b430: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x11B430u;
    {
        const bool branch_taken_0x11b430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B430u;
        // 0x11b434: 0x2280b  movn        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b430) {
            ctx->pc = 0x11B450u;
            goto label_11b450;
        }
    }
    ctx->pc = 0x11B438u;
label_11b438:
    // 0x11b438: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x11b438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11b43c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11b43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11b440: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x11b440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11b444: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x11b444u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11b448: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x11b448u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3));
    // 0x11b44c: 0x0  nop
    ctx->pc = 0x11b44cu;
    // NOP
label_11b450:
    // 0x11b450: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x11b450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x11b454: 0xa82006  srlv        $a0, $t0, $a1
    ctx->pc = 0x11b454u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 5) & 0x1F));
    // 0x11b458: 0x24424de8  addiu       $v0, $v0, 0x4DE8
    ctx->pc = 0x11b458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19944));
    // 0x11b45c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x11b45cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11b460: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x11b460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11b464: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x11b464u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11b468: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x11b468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11b46c: 0xc36823  subu        $t5, $a2, $v1
    ctx->pc = 0x11b46cu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x11b470: 0x15a00005  bnez        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x11B470u;
    {
        const bool branch_taken_0x11b470 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B470u;
        // 0x11b474: 0xcd7023  subu        $t6, $a2, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b470) {
            ctx->pc = 0x11B488u;
            goto label_11b488;
        }
    }
    ctx->pc = 0x11B478u;
    // 0x11b478: 0x1485023  subu        $t2, $t2, $t0
    ctx->pc = 0x11b478u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x11b47c: 0x82c02  srl         $a1, $t0, 16
    ctx->pc = 0x11b47cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x11b480: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x11B480u;
    {
        const bool branch_taken_0x11b480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B480u;
        // 0x11b484: 0x3109ffff  andi        $t1, $t0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b480) {
            ctx->pc = 0x11B564u;
            goto label_11b564;
        }
    }
    ctx->pc = 0x11B488u;
label_11b488:
    // 0x11b488: 0x1aa1804  sllv        $v1, $t2, $t5
    ctx->pc = 0x11b488u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 13) & 0x1F));
    // 0x11b48c: 0x1cc1006  srlv        $v0, $t4, $t6
    ctx->pc = 0x11b48cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 14) & 0x1F));
    // 0x11b490: 0x1ca3806  srlv        $a3, $t2, $t6
    ctx->pc = 0x11b490u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 14) & 0x1F));
    // 0x11b494: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x11b494u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11b498: 0x1a84004  sllv        $t0, $t0, $t5
    ctx->pc = 0x11b498u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 13) & 0x1F));
    // 0x11b49c: 0x1ac6004  sllv        $t4, $t4, $t5
    ctx->pc = 0x11b49cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 13) & 0x1F));
    // 0x11b4a0: 0x82c02  srl         $a1, $t0, 16
    ctx->pc = 0x11b4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x11b4a4: 0xe5001b  divu        $zero, $a3, $a1
    ctx->pc = 0x11b4a4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x11b4a8: 0x3109ffff  andi        $t1, $t0, 0xFFFF
    ctx->pc = 0x11b4a8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x11b4ac: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x11b4acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b4b0: 0xa2402  srl         $a0, $t2, 16
    ctx->pc = 0x11b4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x11b4b4: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11B4B4u;
    {
        const bool branch_taken_0x11b4b4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b4b4) {
            ctx->pc = 0x11B4B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B4B4u;
            // 0x11b4b8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B4BCu;
            goto label_11b4bc;
        }
    }
    ctx->pc = 0x11B4BCu;
label_11b4bc:
    // 0x11b4bc: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x11b4bcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b4c0: 0x1012  mflo        $v0
    ctx->pc = 0x11b4c0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11b4c4: 0x1810  mfhi        $v1
    ctx->pc = 0x11b4c4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11b4c8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11b4c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11b4cc: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11b4ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11b4d0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11b4d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11b4d4: 0x493018  mult        $a2, $v0, $t1
    ctx->pc = 0x11b4d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x11b4d8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11b4d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11b4dc: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11b4dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11b4e0: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x11B4E0u;
    {
        const bool branch_taken_0x11b4e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b4e0) {
            ctx->pc = 0x11B4E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B4E0u;
            // 0x11b4e4: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B50Cu;
            goto label_11b50c;
        }
    }
    ctx->pc = 0x11B4E8u;
    // 0x11b4e8: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11b4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11b4ec: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x11b4ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11b4f0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x11B4F0u;
    {
        const bool branch_taken_0x11b4f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b4f0) {
            ctx->pc = 0x11B4F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B4F0u;
            // 0x11b4f4: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B50Cu;
            goto label_11b50c;
        }
    }
    ctx->pc = 0x11B4F8u;
    // 0x11b4f8: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11b4f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11b4fc: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x11B4FCu;
    {
        const bool branch_taken_0x11b4fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b4fc) {
            ctx->pc = 0x11B500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B4FCu;
            // 0x11b500: 0x681821  addu        $v1, $v1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B508u;
            goto label_11b508;
        }
    }
    ctx->pc = 0x11B504u;
    // 0x11b504: 0x0  nop
    ctx->pc = 0x11b504u;
    // NOP
label_11b508:
    // 0x11b508: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x11b508u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_11b50c:
    // 0x11b50c: 0x3144ffff  andi        $a0, $t2, 0xFFFF
    ctx->pc = 0x11b50cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x11b510: 0x67001b  divu        $zero, $v1, $a3
    ctx->pc = 0x11b510u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x11b514: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11B514u;
    {
        const bool branch_taken_0x11b514 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b514) {
            ctx->pc = 0x11B518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B514u;
            // 0x11b518: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B51Cu;
            goto label_11b51c;
        }
    }
    ctx->pc = 0x11B51Cu;
label_11b51c:
    // 0x11b51c: 0x1012  mflo        $v0
    ctx->pc = 0x11b51cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11b520: 0x1810  mfhi        $v1
    ctx->pc = 0x11b520u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11b524: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11b524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11b528: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11b528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11b52c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11b52cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11b530: 0x4b3018  mult        $a2, $v0, $t3
    ctx->pc = 0x11b530u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x11b534: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11b534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11b538: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11b538u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11b53c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x11B53Cu;
    {
        const bool branch_taken_0x11b53c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b53c) {
            ctx->pc = 0x11B540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B53Cu;
            // 0x11b540: 0x665023  subu        $t2, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B564u;
            goto label_11b564;
        }
    }
    ctx->pc = 0x11B544u;
    // 0x11b544: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11b544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11b548: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x11b548u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11b54c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11B54Cu;
    {
        const bool branch_taken_0x11b54c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B54Cu;
        // 0x11b550: 0x665023  subu        $t2, $v1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b54c) {
            ctx->pc = 0x11B564u;
            goto label_11b564;
        }
    }
    ctx->pc = 0x11B554u;
    // 0x11b554: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11b554u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11b558: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11B558u;
    {
        const bool branch_taken_0x11b558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b558) {
            ctx->pc = 0x11B55Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B558u;
            // 0x11b55c: 0x681821  addu        $v1, $v1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B560u;
            goto label_11b560;
        }
    }
    ctx->pc = 0x11B560u;
label_11b560:
    // 0x11b560: 0x665023  subu        $t2, $v1, $a2
    ctx->pc = 0x11b560u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_11b564:
    // 0x11b564: 0x145001b  divu        $zero, $t2, $a1
    ctx->pc = 0x11b564u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x11b568: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x11b568u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b56c: 0x0  nop
    ctx->pc = 0x11b56cu;
    // NOP
label_11b570:
    // 0x11b570: 0xc2402  srl         $a0, $t4, 16
    ctx->pc = 0x11b570u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 12), 16));
    // 0x11b574: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11B574u;
    {
        const bool branch_taken_0x11b574 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b574) {
            ctx->pc = 0x11B578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B574u;
            // 0x11b578: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B57Cu;
            goto label_11b57c;
        }
    }
    ctx->pc = 0x11B57Cu;
label_11b57c:
    // 0x11b57c: 0x1012  mflo        $v0
    ctx->pc = 0x11b57cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11b580: 0x1810  mfhi        $v1
    ctx->pc = 0x11b580u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11b584: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11b584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11b588: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11b588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11b58c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11b58cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11b590: 0x473018  mult        $a2, $v0, $a3
    ctx->pc = 0x11b590u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x11b594: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11b594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11b598: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11b598u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11b59c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x11B59Cu;
    {
        const bool branch_taken_0x11b59c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b59c) {
            ctx->pc = 0x11B5A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B59Cu;
            // 0x11b5a0: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B5C4u;
            goto label_11b5c4;
        }
    }
    ctx->pc = 0x11B5A4u;
    // 0x11b5a4: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11b5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11b5a8: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x11b5a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11b5ac: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11B5ACu;
    {
        const bool branch_taken_0x11b5ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b5ac) {
            ctx->pc = 0x11B5B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B5ACu;
            // 0x11b5b0: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B5C4u;
            goto label_11b5c4;
        }
    }
    ctx->pc = 0x11B5B4u;
    // 0x11b5b4: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11b5b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11b5b8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11B5B8u;
    {
        const bool branch_taken_0x11b5b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b5b8) {
            ctx->pc = 0x11B5BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B5B8u;
            // 0x11b5bc: 0x681821  addu        $v1, $v1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B5C0u;
            goto label_11b5c0;
        }
    }
    ctx->pc = 0x11B5C0u;
label_11b5c0:
    // 0x11b5c0: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x11b5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_11b5c4:
    // 0x11b5c4: 0x3184ffff  andi        $a0, $t4, 0xFFFF
    ctx->pc = 0x11b5c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x11b5c8: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x11b5c8u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x11b5cc: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11B5CCu;
    {
        const bool branch_taken_0x11b5cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b5cc) {
            ctx->pc = 0x11B5D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B5CCu;
            // 0x11b5d0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B5D4u;
            goto label_11b5d4;
        }
    }
    ctx->pc = 0x11B5D4u;
label_11b5d4:
    // 0x11b5d4: 0x1012  mflo        $v0
    ctx->pc = 0x11b5d4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11b5d8: 0x1810  mfhi        $v1
    ctx->pc = 0x11b5d8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11b5dc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11b5dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11b5e0: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11b5e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11b5e4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11b5e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11b5e8: 0x473018  mult        $a2, $v0, $a3
    ctx->pc = 0x11b5e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x11b5ec: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11b5ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11b5f0: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x11b5f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11b5f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11B5F4u;
    {
        const bool branch_taken_0x11b5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b5f4) {
            ctx->pc = 0x11B614u;
            goto label_11b614;
        }
    }
    ctx->pc = 0x11B5FCu;
    // 0x11b5fc: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x11b5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11b600: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x11b600u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11b604: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11B604u;
    {
        const bool branch_taken_0x11b604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B604u;
        // 0x11b608: 0x66102b  sltu        $v0, $v1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b604) {
            ctx->pc = 0x11B614u;
            goto label_11b614;
        }
    }
    ctx->pc = 0x11B60Cu;
    // 0x11b60c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11B60Cu;
    {
        const bool branch_taken_0x11b60c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b60c) {
            ctx->pc = 0x11B610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B60Cu;
            // 0x11b610: 0x681821  addu        $v1, $v1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B614u;
            goto label_11b614;
        }
    }
    ctx->pc = 0x11B614u;
label_11b614:
    // 0x11b614: 0x13000097  beqz        $t8, . + 4 + (0x97 << 2)
    ctx->pc = 0x11B614u;
    {
        const bool branch_taken_0x11b614 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B614u;
        // 0x11b618: 0x666023  subu        $t4, $v1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b614) {
            ctx->pc = 0x11B874u;
            goto label_11b874;
        }
    }
    ctx->pc = 0x11B61Cu;
    // 0x11b61c: 0x1ac1006  srlv        $v0, $t4, $t5
    ctx->pc = 0x11b61cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 13) & 0x1F));
    // 0x11b620: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11b620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11b624: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x11B624u;
    {
        const bool branch_taken_0x11b624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B624u;
        // 0x11b628: 0x2783e  dsrl32      $t7, $v0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b624) {
            ctx->pc = 0x11B870u;
            goto label_11b870;
        }
    }
    ctx->pc = 0x11B62Cu;
label_11b62c:
    // 0x11b62c: 0x149102b  sltu        $v0, $t2, $t1
    ctx->pc = 0x11b62cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11b630: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11B630u;
    {
        const bool branch_taken_0x11b630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B630u;
        // 0x11b634: 0xc103c  dsll32      $v0, $t4, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b630) {
            ctx->pc = 0x11B64Cu;
            goto label_11b64c;
        }
    }
    ctx->pc = 0x11B638u;
    // 0x11b638: 0xa183c  dsll32      $v1, $t2, 0
    ctx->pc = 0x11b638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) << (32 + 0));
    // 0x11b63c: 0x2783e  dsrl32      $t7, $v0, 0
    ctx->pc = 0x11b63cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11b640: 0x1e37825  or          $t7, $t7, $v1
    ctx->pc = 0x11b640u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 3));
    // 0x11b644: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x11B644u;
    {
        const bool branch_taken_0x11b644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B644u;
        // 0x11b648: 0xffaf0000  sd          $t7, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b644) {
            ctx->pc = 0x11B874u;
            goto label_11b874;
        }
    }
    ctx->pc = 0x11B64Cu;
label_11b64c:
    // 0x11b64c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x11b64cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11b650: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x11b650u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11b654: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11B654u;
    {
        const bool branch_taken_0x11b654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B654u;
        // 0x11b658: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b654) {
            ctx->pc = 0x11B670u;
            goto label_11b670;
        }
    }
    ctx->pc = 0x11B65Cu;
    // 0x11b65c: 0x2d220100  sltiu       $v0, $t1, 0x100
    ctx->pc = 0x11b65cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x11b660: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x11b660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11b664: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x11B664u;
    {
        const bool branch_taken_0x11b664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B664u;
        // 0x11b668: 0x2280b  movn        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b664) {
            ctx->pc = 0x11B688u;
            goto label_11b688;
        }
    }
    ctx->pc = 0x11B66Cu;
    // 0x11b66c: 0x0  nop
    ctx->pc = 0x11b66cu;
    // NOP
label_11b670:
    // 0x11b670: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x11b670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11b674: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11b674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11b678: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x11b678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11b67c: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x11b67cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11b680: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x11b680u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3));
    // 0x11b684: 0x0  nop
    ctx->pc = 0x11b684u;
    // NOP
label_11b688:
    // 0x11b688: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x11b688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x11b68c: 0xa92006  srlv        $a0, $t1, $a1
    ctx->pc = 0x11b68cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 5) & 0x1F));
    // 0x11b690: 0x24424de8  addiu       $v0, $v0, 0x4DE8
    ctx->pc = 0x11b690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19944));
    // 0x11b694: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x11b694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11b698: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x11b698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11b69c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x11b69cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11b6a0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x11b6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11b6a4: 0xc36823  subu        $t5, $a2, $v1
    ctx->pc = 0x11b6a4u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x11b6a8: 0x15a00011  bnez        $t5, . + 4 + (0x11 << 2)
    ctx->pc = 0x11B6A8u;
    {
        const bool branch_taken_0x11b6a8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B6A8u;
        // 0x11b6ac: 0xcd7023  subu        $t6, $a2, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b6a8) {
            ctx->pc = 0x11B6F0u;
            goto label_11b6f0;
        }
    }
    ctx->pc = 0x11B6B0u;
    // 0x11b6b0: 0x12a102b  sltu        $v0, $t1, $t2
    ctx->pc = 0x11b6b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x11b6b4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11B6B4u;
    {
        const bool branch_taken_0x11b6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B6B4u;
        // 0x11b6b8: 0x1882023  subu        $a0, $t4, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b6b4) {
            ctx->pc = 0x11B6C8u;
            goto label_11b6c8;
        }
    }
    ctx->pc = 0x11B6BCu;
    // 0x11b6bc: 0x188102b  sltu        $v0, $t4, $t0
    ctx->pc = 0x11b6bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11b6c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11B6C0u;
    {
        const bool branch_taken_0x11b6c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b6c0) {
            ctx->pc = 0x11B6D8u;
            goto label_11b6d8;
        }
    }
    ctx->pc = 0x11B6C8u;
label_11b6c8:
    // 0x11b6c8: 0x1491823  subu        $v1, $t2, $t1
    ctx->pc = 0x11b6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x11b6cc: 0x184102b  sltu        $v0, $t4, $a0
    ctx->pc = 0x11b6ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x11b6d0: 0x625023  subu        $t2, $v1, $v0
    ctx->pc = 0x11b6d0u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11b6d4: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x11b6d4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11b6d8:
    // 0x11b6d8: 0x13000066  beqz        $t8, . + 4 + (0x66 << 2)
    ctx->pc = 0x11B6D8u;
    {
        const bool branch_taken_0x11b6d8 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B6D8u;
        // 0x11b6dc: 0xc103c  dsll32      $v0, $t4, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b6d8) {
            ctx->pc = 0x11B874u;
            goto label_11b874;
        }
    }
    ctx->pc = 0x11B6E0u;
    // 0x11b6e0: 0xa183c  dsll32      $v1, $t2, 0
    ctx->pc = 0x11b6e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) << (32 + 0));
    // 0x11b6e4: 0x2783e  dsrl32      $t7, $v0, 0
    ctx->pc = 0x11b6e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11b6e8: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x11B6E8u;
    {
        const bool branch_taken_0x11b6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B6E8u;
        // 0x11b6ec: 0x1e37825  or          $t7, $t7, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b6e8) {
            ctx->pc = 0x11B870u;
            goto label_11b870;
        }
    }
    ctx->pc = 0x11B6F0u;
label_11b6f0:
    // 0x11b6f0: 0x1a92804  sllv        $a1, $t1, $t5
    ctx->pc = 0x11b6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 13) & 0x1F));
    // 0x11b6f4: 0x1c82006  srlv        $a0, $t0, $t6
    ctx->pc = 0x11b6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 14) & 0x1F));
    // 0x11b6f8: 0x1ca3806  srlv        $a3, $t2, $t6
    ctx->pc = 0x11b6f8u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 14) & 0x1F));
    // 0x11b6fc: 0x1cc1006  srlv        $v0, $t4, $t6
    ctx->pc = 0x11b6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 14) & 0x1F));
    // 0x11b700: 0x1aa1804  sllv        $v1, $t2, $t5
    ctx->pc = 0x11b700u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 13) & 0x1F));
    // 0x11b704: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x11b704u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11b708: 0xa44825  or          $t1, $a1, $a0
    ctx->pc = 0x11b708u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x11b70c: 0x1a84004  sllv        $t0, $t0, $t5
    ctx->pc = 0x11b70cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 13) & 0x1F));
    // 0x11b710: 0x1ac6004  sllv        $t4, $t4, $t5
    ctx->pc = 0x11b710u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 13) & 0x1F));
    // 0x11b714: 0x93402  srl         $a2, $t1, 16
    ctx->pc = 0x11b714u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x11b718: 0xe6001b  divu        $zero, $a3, $a2
    ctx->pc = 0x11b718u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x11b71c: 0x3125ffff  andi        $a1, $t1, 0xFFFF
    ctx->pc = 0x11b71cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x11b720: 0xa2402  srl         $a0, $t2, 16
    ctx->pc = 0x11b720u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x11b724: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11B724u;
    {
        const bool branch_taken_0x11b724 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b724) {
            ctx->pc = 0x11B728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B724u;
            // 0x11b728: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B72Cu;
            goto label_11b72c;
        }
    }
    ctx->pc = 0x11B72Cu;
label_11b72c:
    // 0x11b72c: 0x1012  mflo        $v0
    ctx->pc = 0x11b72cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11b730: 0x1810  mfhi        $v1
    ctx->pc = 0x11b730u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11b734: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x11b734u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b738: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11b738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11b73c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11b73cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11b740: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11b740u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11b744: 0x1653818  mult        $a3, $t3, $a1
    ctx->pc = 0x11b744u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x11b748: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11b748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11b74c: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x11b74cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11b750: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x11B750u;
    {
        const bool branch_taken_0x11b750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b750) {
            ctx->pc = 0x11B754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B750u;
            // 0x11b754: 0x671823  subu        $v1, $v1, $a3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B784u;
            goto label_11b784;
        }
    }
    ctx->pc = 0x11B758u;
    // 0x11b758: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11b758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11b75c: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x11b75cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11b760: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11B760u;
    {
        const bool branch_taken_0x11b760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B760u;
        // 0x11b764: 0x256bffff  addiu       $t3, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b760) {
            ctx->pc = 0x11B780u;
            goto label_11b780;
        }
    }
    ctx->pc = 0x11B768u;
    // 0x11b768: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x11b768u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11b76c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11B76Cu;
    {
        const bool branch_taken_0x11b76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b76c) {
            ctx->pc = 0x11B770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B76Cu;
            // 0x11b770: 0x671823  subu        $v1, $v1, $a3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B784u;
            goto label_11b784;
        }
    }
    ctx->pc = 0x11B774u;
    // 0x11b774: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x11b774u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x11b778: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11b778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11b77c: 0x0  nop
    ctx->pc = 0x11b77cu;
    // NOP
label_11b780:
    // 0x11b780: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x11b780u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_11b784:
    // 0x11b784: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11B784u;
    {
        const bool branch_taken_0x11b784 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b784) {
            ctx->pc = 0x11B788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B784u;
            // 0x11b788: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B78Cu;
            goto label_11b78c;
        }
    }
    ctx->pc = 0x11B78Cu;
label_11b78c:
    // 0x11b78c: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x11b78cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x11b790: 0x3144ffff  andi        $a0, $t2, 0xFFFF
    ctx->pc = 0x11b790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x11b794: 0x1012  mflo        $v0
    ctx->pc = 0x11b794u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11b798: 0x1810  mfhi        $v1
    ctx->pc = 0x11b798u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11b79c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x11b79cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b7a0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11b7a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11b7a4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11b7a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11b7a8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11b7a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11b7ac: 0xc53818  mult        $a3, $a2, $a1
    ctx->pc = 0x11b7acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x11b7b0: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x11b7b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11b7b4: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x11b7b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11b7b8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x11B7B8u;
    {
        const bool branch_taken_0x11b7b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B7B8u;
        // 0x11b7bc: 0xb103c  dsll32      $v0, $t3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b7b8) {
            ctx->pc = 0x11B7E8u;
            goto label_11b7e8;
        }
    }
    ctx->pc = 0x11B7C0u;
    // 0x11b7c0: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x11b7c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x11b7c4: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x11b7c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11b7c8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11B7C8u;
    {
        const bool branch_taken_0x11b7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B7C8u;
        // 0x11b7cc: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b7c8) {
            ctx->pc = 0x11B7E4u;
            goto label_11b7e4;
        }
    }
    ctx->pc = 0x11B7D0u;
    // 0x11b7d0: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x11b7d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11b7d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11B7D4u;
    {
        const bool branch_taken_0x11b7d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B7D4u;
        // 0x11b7d8: 0xb103c  dsll32      $v0, $t3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b7d4) {
            ctx->pc = 0x11B7E8u;
            goto label_11b7e8;
        }
    }
    ctx->pc = 0x11B7DCu;
    // 0x11b7dc: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11b7dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11b7e0: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x11b7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
label_11b7e4:
    // 0x11b7e4: 0xb103c  dsll32      $v0, $t3, 0
    ctx->pc = 0x11b7e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) << (32 + 0));
label_11b7e8:
    // 0x11b7e8: 0xa72823  subu        $a1, $a1, $a3
    ctx->pc = 0x11b7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x11b7ec: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x11b7ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x11b7f0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11b7f0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11b7f4: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x11b7f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b7f8: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x11b7f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x11b7fc: 0x480019  multu       $v0, $t0
    ctx->pc = 0x11b7fcu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x11b800: 0x3810  mfhi        $a3
    ctx->pc = 0x11b800u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x11b804: 0x3012  mflo        $a2
    ctx->pc = 0x11b804u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x11b808: 0x147182b  sltu        $v1, $t2, $a3
    ctx->pc = 0x11b808u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11b80c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x11B80Cu;
    {
        const bool branch_taken_0x11b80c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B80Cu;
        // 0x11b810: 0xc82023  subu        $a0, $a2, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b80c) {
            ctx->pc = 0x11B828u;
            goto label_11b828;
        }
    }
    ctx->pc = 0x11B814u;
    // 0x11b814: 0x14ea0008  bne         $a3, $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x11B814u;
    {
        const bool branch_taken_0x11b814 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 10));
        ctx->pc = 0x11B818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B814u;
        // 0x11b818: 0x186102b  sltu        $v0, $t4, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b814) {
            ctx->pc = 0x11B838u;
            goto label_11b838;
        }
    }
    ctx->pc = 0x11B81Cu;
    // 0x11b81c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11B81Cu;
    {
        const bool branch_taken_0x11b81c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b81c) {
            ctx->pc = 0x11B838u;
            goto label_11b838;
        }
    }
    ctx->pc = 0x11B824u;
    // 0x11b824: 0x0  nop
    ctx->pc = 0x11b824u;
    // NOP
label_11b828:
    // 0x11b828: 0xe91823  subu        $v1, $a3, $t1
    ctx->pc = 0x11b828u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x11b82c: 0xc4102b  sltu        $v0, $a2, $a0
    ctx->pc = 0x11b82cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x11b830: 0x623823  subu        $a3, $v1, $v0
    ctx->pc = 0x11b830u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11b834: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x11b834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11b838:
    // 0x11b838: 0x1300000e  beqz        $t8, . + 4 + (0xE << 2)
    ctx->pc = 0x11B838u;
    {
        const bool branch_taken_0x11b838 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B838u;
        // 0x11b83c: 0x1862023  subu        $a0, $t4, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b838) {
            ctx->pc = 0x11B874u;
            goto label_11b874;
        }
    }
    ctx->pc = 0x11B840u;
    // 0x11b840: 0xa71823  subu        $v1, $a1, $a3
    ctx->pc = 0x11b840u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x11b844: 0x184102b  sltu        $v0, $t4, $a0
    ctx->pc = 0x11b844u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x11b848: 0x625023  subu        $t2, $v1, $v0
    ctx->pc = 0x11b848u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11b84c: 0x1ca2804  sllv        $a1, $t2, $t6
    ctx->pc = 0x11b84cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 14) & 0x1F));
    // 0x11b850: 0x1a42006  srlv        $a0, $a0, $t5
    ctx->pc = 0x11b850u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), GPR_U32(ctx, 13) & 0x1F));
    // 0x11b854: 0x1aa1006  srlv        $v0, $t2, $t5
    ctx->pc = 0x11b854u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 13) & 0x1F));
    // 0x11b858: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x11b858u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x11b85c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11b85cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11b860: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x11b860u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11b864: 0x5783e  dsrl32      $t7, $a1, 0
    ctx->pc = 0x11b864u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x11b868: 0x1e27825  or          $t7, $t7, $v0
    ctx->pc = 0x11b868u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
    // 0x11b86c: 0x0  nop
    ctx->pc = 0x11b86cu;
    // NOP
label_11b870:
    // 0x11b870: 0xff0f0000  sd          $t7, 0x0($t8)
    ctx->pc = 0x11b870u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 0), GPR_U64(ctx, 15));
label_11b874:
    // 0x11b874: 0xdfa20000  ld          $v0, 0x0($sp)
    ctx->pc = 0x11b874u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11b878: 0x3e00008  jr          $ra
    ctx->pc = 0x11B878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11B87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B878u;
        // 0x11b87c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B880u;
}
