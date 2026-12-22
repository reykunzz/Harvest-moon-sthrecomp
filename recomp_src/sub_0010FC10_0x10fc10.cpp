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

// Function: sub_0010FC10
// Address: 0x10fc10 - 0x110938
void sub_0010FC10_0x10fc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010FC10_0x10fc10");
#endif

    switch (ctx->pc) {
        case 0x10fcd0u: goto label_10fcd0;
        case 0x10fcd8u: goto label_10fcd8;
        case 0x10fd34u: goto label_10fd34;
        case 0x10fd8cu: goto label_10fd8c;
        case 0x10fd94u: goto label_10fd94;
        case 0x10fdb4u: goto label_10fdb4;
        case 0x10fdc8u: goto label_10fdc8;
        case 0x10fdd0u: goto label_10fdd0;
        case 0x10fdf0u: goto label_10fdf0;
        case 0x10fdf8u: goto label_10fdf8;
        case 0x10fe0cu: goto label_10fe0c;
        case 0x10fe24u: goto label_10fe24;
        case 0x10fe2cu: goto label_10fe2c;
        case 0x10fe34u: goto label_10fe34;
        case 0x10fe70u: goto label_10fe70;
        case 0x10fea0u: goto label_10fea0;
        case 0x10feacu: goto label_10feac;
        case 0x10feb4u: goto label_10feb4;
        case 0x10feccu: goto label_10fecc;
        case 0x10fed8u: goto label_10fed8;
        case 0x10fefcu: goto label_10fefc;
        case 0x10ff08u: goto label_10ff08;
        case 0x10ff10u: goto label_10ff10;
        case 0x10ff48u: goto label_10ff48;
        case 0x10ff50u: goto label_10ff50;
        case 0x10ff60u: goto label_10ff60;
        case 0x10ff80u: goto label_10ff80;
        case 0x10ff9cu: goto label_10ff9c;
        case 0x10ffacu: goto label_10ffac;
        case 0x10ffbcu: goto label_10ffbc;
        case 0x10ffd0u: goto label_10ffd0;
        case 0x10ffe0u: goto label_10ffe0;
        case 0x10ffecu: goto label_10ffec;
        case 0x10fffcu: goto label_10fffc;
        case 0x110008u: goto label_110008;
        case 0x11001cu: goto label_11001c;
        case 0x110030u: goto label_110030;
        case 0x110044u: goto label_110044;
        case 0x110050u: goto label_110050;
        case 0x110060u: goto label_110060;
        case 0x110078u: goto label_110078;
        case 0x110080u: goto label_110080;
        case 0x1100acu: goto label_1100ac;
        case 0x1100f0u: goto label_1100f0;
        case 0x110154u: goto label_110154;
        case 0x110164u: goto label_110164;
        case 0x110174u: goto label_110174;
        case 0x110184u: goto label_110184;
        case 0x1101ccu: goto label_1101cc;
        case 0x1101d8u: goto label_1101d8;
        case 0x1101e8u: goto label_1101e8;
        case 0x1101f4u: goto label_1101f4;
        case 0x110204u: goto label_110204;
        case 0x110210u: goto label_110210;
        case 0x11021cu: goto label_11021c;
        case 0x11022cu: goto label_11022c;
        case 0x11023cu: goto label_11023c;
        case 0x110250u: goto label_110250;
        case 0x110260u: goto label_110260;
        case 0x11026cu: goto label_11026c;
        case 0x11027cu: goto label_11027c;
        case 0x110288u: goto label_110288;
        case 0x110298u: goto label_110298;
        case 0x1102a4u: goto label_1102a4;
        case 0x1102b4u: goto label_1102b4;
        case 0x1102c0u: goto label_1102c0;
        case 0x1102d0u: goto label_1102d0;
        case 0x1102dcu: goto label_1102dc;
        case 0x1102ecu: goto label_1102ec;
        case 0x1102f8u: goto label_1102f8;
        case 0x110304u: goto label_110304;
        case 0x110314u: goto label_110314;
        case 0x110324u: goto label_110324;
        case 0x110330u: goto label_110330;
        case 0x110340u: goto label_110340;
        case 0x11034cu: goto label_11034c;
        case 0x110358u: goto label_110358;
        case 0x110368u: goto label_110368;
        case 0x110378u: goto label_110378;
        case 0x110388u: goto label_110388;
        case 0x110394u: goto label_110394;
        case 0x1103a4u: goto label_1103a4;
        case 0x1103b4u: goto label_1103b4;
        case 0x1103c0u: goto label_1103c0;
        case 0x1103d4u: goto label_1103d4;
        case 0x1103e8u: goto label_1103e8;
        case 0x1103fcu: goto label_1103fc;
        case 0x110408u: goto label_110408;
        case 0x110420u: goto label_110420;
        case 0x11042cu: goto label_11042c;
        case 0x11043cu: goto label_11043c;
        case 0x110458u: goto label_110458;
        case 0x110464u: goto label_110464;
        case 0x110474u: goto label_110474;
        case 0x110480u: goto label_110480;
        case 0x11048cu: goto label_11048c;
        case 0x110498u: goto label_110498;
        case 0x1104e8u: goto label_1104e8;
        case 0x1104f4u: goto label_1104f4;
        case 0x110504u: goto label_110504;
        case 0x110510u: goto label_110510;
        case 0x110520u: goto label_110520;
        case 0x110530u: goto label_110530;
        case 0x110574u: goto label_110574;
        case 0x110580u: goto label_110580;
        case 0x110590u: goto label_110590;
        case 0x1105a0u: goto label_1105a0;
        case 0x1105acu: goto label_1105ac;
        case 0x1105c4u: goto label_1105c4;
        case 0x1105d0u: goto label_1105d0;
        case 0x110614u: goto label_110614;
        case 0x110620u: goto label_110620;
        case 0x11062cu: goto label_11062c;
        case 0x110638u: goto label_110638;
        case 0x110654u: goto label_110654;
        case 0x110660u: goto label_110660;
        case 0x1106f4u: goto label_1106f4;
        case 0x110704u: goto label_110704;
        case 0x110720u: goto label_110720;
        case 0x110730u: goto label_110730;
        case 0x11073cu: goto label_11073c;
        case 0x11074cu: goto label_11074c;
        case 0x110760u: goto label_110760;
        case 0x11076cu: goto label_11076c;
        case 0x11077cu: goto label_11077c;
        case 0x11078cu: goto label_11078c;
        case 0x110798u: goto label_110798;
        case 0x1107a8u: goto label_1107a8;
        case 0x1107bcu: goto label_1107bc;
        case 0x1107ccu: goto label_1107cc;
        case 0x1107d8u: goto label_1107d8;
        case 0x1107e8u: goto label_1107e8;
        case 0x1107f4u: goto label_1107f4;
        case 0x110804u: goto label_110804;
        case 0x110810u: goto label_110810;
        case 0x110820u: goto label_110820;
        case 0x11082cu: goto label_11082c;
        case 0x110838u: goto label_110838;
        case 0x110848u: goto label_110848;
        case 0x11085cu: goto label_11085c;
        case 0x110868u: goto label_110868;
        case 0x110878u: goto label_110878;
        case 0x110884u: goto label_110884;
        case 0x110890u: goto label_110890;
        case 0x11089cu: goto label_11089c;
        case 0x1108acu: goto label_1108ac;
        case 0x1108d8u: goto label_1108d8;
        case 0x1108e0u: goto label_1108e0;
        case 0x110908u: goto label_110908;
        default: break;
    }

    ctx->pc = 0x10fc10u;

    // 0x10fc10: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x10fc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x10fc14: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x10fc14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x10fc18: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x10fc18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x10fc1c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x10fc1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fc20: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x10fc20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x10fc24: 0xffbe00b0  sd          $fp, 0xB0($sp)
    ctx->pc = 0x10fc24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 30));
    // 0x10fc28: 0xffb700a0  sd          $s7, 0xA0($sp)
    ctx->pc = 0x10fc28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 23));
    // 0x10fc2c: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x10fc2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
    // 0x10fc30: 0xffb50080  sd          $s5, 0x80($sp)
    ctx->pc = 0x10fc30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 21));
    // 0x10fc34: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x10fc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
    // 0x10fc38: 0xffb30060  sd          $s3, 0x60($sp)
    ctx->pc = 0x10fc38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 19));
    // 0x10fc3c: 0xffb10040  sd          $s1, 0x40($sp)
    ctx->pc = 0x10fc3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 17));
    // 0x10fc40: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x10fc40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x10fc44: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x10fc44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fc48: 0x2b03f  dsra32      $s6, $v0, 0
    ctx->pc = 0x10fc48u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x10fc4c: 0x2b83c  dsll32      $s7, $v0, 0
    ctx->pc = 0x10fc4cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 0));
    // 0x10fc50: 0x17b83f  dsra32      $s7, $s7, 0
    ctx->pc = 0x10fc50u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 0));
    // 0x10fc54: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x10fc54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fc58: 0x3203c  dsll32      $a0, $v1, 0
    ctx->pc = 0x10fc58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    // 0x10fc5c: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x10fc5cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x10fc60: 0x3a03f  dsra32      $s4, $v1, 0
    ctx->pc = 0x10fc60u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x10fc64: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x10fc64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x10fc68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10fc68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x10fc6c: 0x2828024  and         $s0, $s4, $v0
    ctx->pc = 0x10fc6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
    // 0x10fc70: 0x2041825  or          $v1, $s0, $a0
    ctx->pc = 0x10fc70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x10fc74: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FC74u;
    {
        const bool branch_taken_0x10fc74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FC74u;
        // 0x10fc78: 0x2c2a824  and         $s5, $s6, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 22) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fc74) {
            ctx->pc = 0x10FC90u;
            goto label_10fc90;
        }
    }
    ctx->pc = 0x10FC7Cu;
    // 0x10fc7c: 0x3402ffc0  ori         $v0, $zero, 0xFFC0
    ctx->pc = 0x10fc7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x10fc80: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x10fc80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
    // 0x10fc84: 0x10000321  b           . + 4 + (0x321 << 2)
    ctx->pc = 0x10FC84u;
    {
        const bool branch_taken_0x10fc84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FC84u;
        // 0x10fc88: 0xdfbf00c0  ld          $ra, 0xC0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fc84) {
            ctx->pc = 0x11090Cu;
            goto label_11090c;
        }
    }
    ctx->pc = 0x10FC8Cu;
    // 0x10fc8c: 0x0  nop
    ctx->pc = 0x10fc8cu;
    // NOP
label_10fc90:
    // 0x10fc90: 0x3c037ff0  lui         $v1, 0x7FF0
    ctx->pc = 0x10fc90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32752 << 16));
    // 0x10fc94: 0x75102a  slt         $v0, $v1, $s5
    ctx->pc = 0x10fc94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x10fc98: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x10FC98u;
    {
        const bool branch_taken_0x10fc98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FC98u;
        // 0x10fc9c: 0xdfa50000  ld          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fc98) {
            ctx->pc = 0x10FCC8u;
            goto label_10fcc8;
        }
    }
    ctx->pc = 0x10FCA0u;
    // 0x10fca0: 0x16a30003  bne         $s5, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10FCA0u;
    {
        const bool branch_taken_0x10fca0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 3));
        ctx->pc = 0x10FCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FCA0u;
        // 0x10fca4: 0x70102a  slt         $v0, $v1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fca0) {
            ctx->pc = 0x10FCB0u;
            goto label_10fcb0;
        }
    }
    ctx->pc = 0x10FCA8u;
    // 0x10fca8: 0x16e00007  bnez        $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x10FCA8u;
    {
        const bool branch_taken_0x10fca8 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x10fca8) {
            ctx->pc = 0x10FCC8u;
            goto label_10fcc8;
        }
    }
    ctx->pc = 0x10FCB0u;
label_10fcb0:
    // 0x10fcb0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FCB0u;
    {
        const bool branch_taken_0x10fcb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10fcb0) {
            ctx->pc = 0x10FCB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FCB0u;
            // 0x10fcb4: 0xdfa50000  ld          $a1, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FCC8u;
            goto label_10fcc8;
        }
    }
    ctx->pc = 0x10FCB8u;
    // 0x10fcb8: 0x16030007  bne         $s0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x10FCB8u;
    {
        const bool branch_taken_0x10fcb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x10fcb8) {
            ctx->pc = 0x10FCD8u;
            goto label_10fcd8;
        }
    }
    ctx->pc = 0x10FCC0u;
    // 0x10fcc0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FCC0u;
    {
        const bool branch_taken_0x10fcc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FCC0u;
        // 0x10fcc4: 0xdfa50000  ld          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fcc0) {
            ctx->pc = 0x10FCD8u;
            goto label_10fcd8;
        }
    }
    ctx->pc = 0x10FCC8u;
label_10fcc8:
    // 0x10fcc8: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x10FCC8u;
    SET_GPR_U32(ctx, 31, 0x10FCD0u);
    ctx->pc = 0x10FCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FCC8u;
    // 0x10fccc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x10FCC8u, 0x10FCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FCD0u;
label_10fcd0:
    // 0x10fcd0: 0x1000030e  b           . + 4 + (0x30E << 2)
    ctx->pc = 0x10FCD0u;
    {
        const bool branch_taken_0x10fcd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FCD0u;
        // 0x10fcd4: 0xdfbf00c0  ld          $ra, 0xC0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fcd0) {
            ctx->pc = 0x11090Cu;
            goto label_11090c;
        }
    }
    ctx->pc = 0x10FCD8u;
label_10fcd8:
    // 0x10fcd8: 0x6c10020  bgez        $s6, . + 4 + (0x20 << 2)
    ctx->pc = 0x10FCD8u;
    {
        const bool branch_taken_0x10fcd8 = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x10FCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FCD8u;
        // 0x10fcdc: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fcd8) {
            ctx->pc = 0x10FD5Cu;
            goto label_10fd5c;
        }
    }
    ctx->pc = 0x10FCE0u;
    // 0x10fce0: 0x3c02433f  lui         $v0, 0x433F
    ctx->pc = 0x10fce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17215 << 16));
    // 0x10fce4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10fce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x10fce8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x10fce8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x10fcec: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x10FCECu;
    {
        const bool branch_taken_0x10fcec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FCECu;
        // 0x10fcf0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fcec) {
            ctx->pc = 0x10FD58u;
            goto label_10fd58;
        }
    }
    ctx->pc = 0x10FCF4u;
    // 0x10fcf4: 0x3c023fef  lui         $v0, 0x3FEF
    ctx->pc = 0x10fcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16367 << 16));
    // 0x10fcf8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10fcf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x10fcfc: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x10fcfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x10fd00: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x10FD00u;
    {
        const bool branch_taken_0x10fd00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD00u;
        // 0x10fd04: 0x101503  sra         $v0, $s0, 20 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd00) {
            ctx->pc = 0x10FD5Cu;
            goto label_10fd5c;
        }
    }
    ctx->pc = 0x10FD08u;
    // 0x10fd08: 0x2453fc01  addiu       $s3, $v0, -0x3FF
    ctx->pc = 0x10fd08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966273));
    // 0x10fd0c: 0x2a630015  slti        $v1, $s3, 0x15
    ctx->pc = 0x10fd0cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x10fd10: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x10FD10u;
    {
        const bool branch_taken_0x10fd10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD10u;
        // 0x10fd14: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd10) {
            ctx->pc = 0x10FD34u;
            goto label_10fd34;
        }
    }
    ctx->pc = 0x10FD18u;
    // 0x10fd18: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x10fd18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x10fd1c: 0x448806  srlv        $s1, $a0, $v0
    ctx->pc = 0x10fd1cu;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
    // 0x10fd20: 0x511004  sllv        $v0, $s1, $v0
    ctx->pc = 0x10fd20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), GPR_U32(ctx, 2) & 0x1F));
    // 0x10fd24: 0x1444000d  bne         $v0, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x10FD24u;
    {
        const bool branch_taken_0x10fd24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x10FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD24u;
        // 0x10fd28: 0x32230001  andi        $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd24) {
            ctx->pc = 0x10FD5Cu;
            goto label_10fd5c;
        }
    }
    ctx->pc = 0x10FD2Cu;
    // 0x10fd2c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x10FD2Cu;
    {
        const bool branch_taken_0x10fd2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD2Cu;
        // 0x10fd30: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd2c) {
            ctx->pc = 0x10FD54u;
            goto label_10fd54;
        }
    }
    ctx->pc = 0x10FD34u;
label_10fd34:
    // 0x10fd34: 0x1480003d  bnez        $a0, . + 4 + (0x3D << 2)
    ctx->pc = 0x10FD34u;
    {
        const bool branch_taken_0x10fd34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD34u;
        // 0x10fd38: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd34) {
            ctx->pc = 0x10FE2Cu;
            goto label_10fe2c;
        }
    }
    ctx->pc = 0x10FD3Cu;
    // 0x10fd3c: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x10fd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x10fd40: 0x508807  srav        $s1, $s0, $v0
    ctx->pc = 0x10fd40u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 16), GPR_U32(ctx, 2) & 0x1F));
    // 0x10fd44: 0x511004  sllv        $v0, $s1, $v0
    ctx->pc = 0x10fd44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), GPR_U32(ctx, 2) & 0x1F));
    // 0x10fd48: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10FD48u;
    {
        const bool branch_taken_0x10fd48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x10FD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD48u;
        // 0x10fd4c: 0x32230001  andi        $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd48) {
            ctx->pc = 0x10FD5Cu;
            goto label_10fd5c;
        }
    }
    ctx->pc = 0x10FD50u;
    // 0x10fd50: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x10fd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_10fd54:
    // 0x10fd54: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x10fd54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_10fd58:
    // 0x10fd58: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x10fd58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_10fd5c:
    // 0x10fd5c: 0x14800033  bnez        $a0, . + 4 + (0x33 << 2)
    ctx->pc = 0x10FD5Cu;
    {
        const bool branch_taken_0x10fd5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD5Cu;
        // 0x10fd60: 0x3c027ff0  lui         $v0, 0x7FF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32752 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd5c) {
            ctx->pc = 0x10FE2Cu;
            goto label_10fe2c;
        }
    }
    ctx->pc = 0x10FD64u;
    // 0x10fd64: 0x1602001a  bne         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x10FD64u;
    {
        const bool branch_taken_0x10fd64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x10FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD64u;
        // 0x10fd68: 0x3c023ff0  lui         $v0, 0x3FF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16368 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd64) {
            ctx->pc = 0x10FDD0u;
            goto label_10fdd0;
        }
    }
    ctx->pc = 0x10FD6Cu;
    // 0x10fd6c: 0x3c02c010  lui         $v0, 0xC010
    ctx->pc = 0x10fd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49168 << 16));
    // 0x10fd70: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x10fd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x10fd74: 0x571025  or          $v0, $v0, $s7
    ctx->pc = 0x10fd74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x10fd78: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FD78u;
    {
        const bool branch_taken_0x10fd78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD78u;
        // 0x10fd7c: 0x3c023fef  lui         $v0, 0x3FEF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16367 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd78) {
            ctx->pc = 0x10FD94u;
            goto label_10fd94;
        }
    }
    ctx->pc = 0x10FD80u;
    // 0x10fd80: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x10fd80u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10fd84: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x10FD84u;
    SET_GPR_U32(ctx, 31, 0x10FD8Cu);
    ctx->pc = 0x10FD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FD84u;
    // 0x10fd88: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x10FD84u, 0x10FD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FD8Cu;
label_10fd8c:
    // 0x10fd8c: 0x100002df  b           . + 4 + (0x2DF << 2)
    ctx->pc = 0x10FD8Cu;
    {
        const bool branch_taken_0x10fd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD8Cu;
        // 0x10fd90: 0xdfbf00c0  ld          $ra, 0xC0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd8c) {
            ctx->pc = 0x11090Cu;
            goto label_11090c;
        }
    }
    ctx->pc = 0x10FD94u;
label_10fd94:
    // 0x10fd94: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10fd94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x10fd98: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x10fd98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x10fd9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FD9Cu;
    {
        const bool branch_taken_0x10fd9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fd9c) {
            ctx->pc = 0x10FDB4u;
            goto label_10fdb4;
        }
    }
    ctx->pc = 0x10FDA4u;
    // 0x10fda4: 0x68002d8  bltz        $s4, . + 4 + (0x2D8 << 2)
    ctx->pc = 0x10FDA4u;
    {
        const bool branch_taken_0x10fda4 = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x10FDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FDA4u;
        // 0x10fda8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fda4) {
            ctx->pc = 0x110908u;
            goto label_110908;
        }
    }
    ctx->pc = 0x10FDACu;
    // 0x10fdac: 0x100002d6  b           . + 4 + (0x2D6 << 2)
    ctx->pc = 0x10FDACu;
    {
        const bool branch_taken_0x10fdac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FDACu;
        // 0x10fdb0: 0xdfa20000  ld          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fdac) {
            ctx->pc = 0x110908u;
            goto label_110908;
        }
    }
    ctx->pc = 0x10FDB4u;
label_10fdb4:
    // 0x10fdb4: 0x68102d4  bgez        $s4, . + 4 + (0x2D4 << 2)
    ctx->pc = 0x10FDB4u;
    {
        const bool branch_taken_0x10fdb4 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x10FDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FDB4u;
        // 0x10fdb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fdb4) {
            ctx->pc = 0x110908u;
            goto label_110908;
        }
    }
    ctx->pc = 0x10FDBCu;
    // 0x10fdbc: 0xdfa50000  ld          $a1, 0x0($sp)
    ctx->pc = 0x10fdbcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10fdc0: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x10FDC0u;
    SET_GPR_U32(ctx, 31, 0x10FDC8u);
    ctx->pc = 0x10FDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FDC0u;
    // 0x10fdc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x10FDC0u, 0x10FDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FDC8u;
label_10fdc8:
    // 0x10fdc8: 0x100002d0  b           . + 4 + (0x2D0 << 2)
    ctx->pc = 0x10FDC8u;
    {
        const bool branch_taken_0x10fdc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FDC8u;
        // 0x10fdcc: 0xdfbf00c0  ld          $ra, 0xC0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fdc8) {
            ctx->pc = 0x11090Cu;
            goto label_11090c;
        }
    }
    ctx->pc = 0x10FDD0u;
label_10fdd0:
    // 0x10fdd0: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x10FDD0u;
    {
        const bool branch_taken_0x10fdd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x10FDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FDD0u;
        // 0x10fdd4: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fdd0) {
            ctx->pc = 0x10FDF8u;
            goto label_10fdf8;
        }
    }
    ctx->pc = 0x10FDD8u;
    // 0x10fdd8: 0x68102cb  bgez        $s4, . + 4 + (0x2CB << 2)
    ctx->pc = 0x10FDD8u;
    {
        const bool branch_taken_0x10fdd8 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x10FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FDD8u;
        // 0x10fddc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fdd8) {
            ctx->pc = 0x110908u;
            goto label_110908;
        }
    }
    ctx->pc = 0x10FDE0u;
    // 0x10fde0: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x10fde0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x10fde4: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x10fde4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x10fde8: 0xc046ffe  jal         func_11BFF8
    ctx->pc = 0x10FDE8u;
    SET_GPR_U32(ctx, 31, 0x10FDF0u);
    ctx->pc = 0x10FDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FDE8u;
    // 0x10fdec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BFF8u, 0x10FDE8u, 0x10FDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FDF0u;
label_10fdf0:
    // 0x10fdf0: 0x100002c6  b           . + 4 + (0x2C6 << 2)
    ctx->pc = 0x10FDF0u;
    {
        const bool branch_taken_0x10fdf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FDF0u;
        // 0x10fdf4: 0xdfbf00c0  ld          $ra, 0xC0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fdf0) {
            ctx->pc = 0x11090Cu;
            goto label_11090c;
        }
    }
    ctx->pc = 0x10FDF8u;
label_10fdf8:
    // 0x10fdf8: 0x16820004  bne         $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10FDF8u;
    {
        const bool branch_taken_0x10fdf8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x10FDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FDF8u;
        // 0x10fdfc: 0x3c023fe0  lui         $v0, 0x3FE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16352 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fdf8) {
            ctx->pc = 0x10FE0Cu;
            goto label_10fe0c;
        }
    }
    ctx->pc = 0x10FE00u;
    // 0x10fe00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x10fe00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fe04: 0x100002be  b           . + 4 + (0x2BE << 2)
    ctx->pc = 0x10FE04u;
    {
        const bool branch_taken_0x10fe04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE04u;
        // 0x10fe08: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe04) {
            ctx->pc = 0x110900u;
            goto label_110900;
        }
    }
    ctx->pc = 0x10FE0Cu;
label_10fe0c:
    // 0x10fe0c: 0x16820007  bne         $s4, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10FE0Cu;
    {
        const bool branch_taken_0x10fe0c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x10fe0c) {
            ctx->pc = 0x10FE2Cu;
            goto label_10fe2c;
        }
    }
    ctx->pc = 0x10FE14u;
    // 0x10fe14: 0x6c00005  bltz        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FE14u;
    {
        const bool branch_taken_0x10fe14 = (GPR_S64(ctx, 22) < 0);
        if (branch_taken_0x10fe14) {
            ctx->pc = 0x10FE2Cu;
            goto label_10fe2c;
        }
    }
    ctx->pc = 0x10FE1Cu;
    // 0x10fe1c: 0xc04424e  jal         func_110938
    ctx->pc = 0x10FE1Cu;
    SET_GPR_U32(ctx, 31, 0x10FE24u);
    ctx->pc = 0x10FE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FE1Cu;
    // 0x10fe20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110938u, 0x10FE1Cu, 0x10FE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FE24u;
label_10fe24:
    // 0x10fe24: 0x100002b9  b           . + 4 + (0x2B9 << 2)
    ctx->pc = 0x10FE24u;
    {
        const bool branch_taken_0x10fe24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE24u;
        // 0x10fe28: 0xdfbf00c0  ld          $ra, 0xC0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe24) {
            ctx->pc = 0x11090Cu;
            goto label_11090c;
        }
    }
    ctx->pc = 0x10FE2Cu;
label_10fe2c:
    // 0x10fe2c: 0xc04491a  jal         func_112468
    ctx->pc = 0x10FE2Cu;
    SET_GPR_U32(ctx, 31, 0x10FE34u);
    ctx->pc = 0x10FE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FE2Cu;
    // 0x10fe30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112468u, 0x10FE2Cu, 0x10FE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FE34u;
label_10fe34:
    // 0x10fe34: 0x16e00028  bnez        $s7, . + 4 + (0x28 << 2)
    ctx->pc = 0x10FE34u;
    {
        const bool branch_taken_0x10fe34 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE34u;
        // 0x10fe38: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe34) {
            ctx->pc = 0x10FED8u;
            goto label_10fed8;
        }
    }
    ctx->pc = 0x10FE3Cu;
    // 0x10fe3c: 0x3c027ff0  lui         $v0, 0x7FF0
    ctx->pc = 0x10fe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32752 << 16));
    // 0x10fe40: 0x12a20005  beq         $s5, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FE40u;
    {
        const bool branch_taken_0x10fe40 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x10fe40) {
            ctx->pc = 0x10FE58u;
            goto label_10fe58;
        }
    }
    ctx->pc = 0x10FE48u;
    // 0x10fe48: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x10FE48u;
    {
        const bool branch_taken_0x10fe48 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE48u;
        // 0x10fe4c: 0x3c023ff0  lui         $v0, 0x3FF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16368 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe48) {
            ctx->pc = 0x10FE58u;
            goto label_10fe58;
        }
    }
    ctx->pc = 0x10FE50u;
    // 0x10fe50: 0x56a20022  bnel        $s5, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x10FE50u;
    {
        const bool branch_taken_0x10fe50 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x10fe50) {
            ctx->pc = 0x10FE54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FE50u;
            // 0x10fe54: 0x16b7c2  srl         $s6, $s6, 31 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)SRL32(GPR_U32(ctx, 22), 31));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FEDCu;
            goto label_10fedc;
        }
    }
    ctx->pc = 0x10FE58u;
label_10fe58:
    // 0x10fe58: 0x6810006  bgez        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FE58u;
    {
        const bool branch_taken_0x10fe58 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x10FE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE58u;
        // 0x10fe5c: 0x3c0902d  daddu       $s2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe58) {
            ctx->pc = 0x10FE74u;
            goto label_10fe74;
        }
    }
    ctx->pc = 0x10FE60u;
    // 0x10fe60: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x10fe60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x10fe64: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x10fe64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x10fe68: 0xc046ffe  jal         func_11BFF8
    ctx->pc = 0x10FE68u;
    SET_GPR_U32(ctx, 31, 0x10FE70u);
    ctx->pc = 0x10FE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FE68u;
    // 0x10fe6c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BFF8u, 0x10FE68u, 0x10FE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FE70u;
label_10fe70:
    // 0x10fe70: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x10fe70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_10fe74:
    // 0x10fe74: 0x6c102a4  bgez        $s6, . + 4 + (0x2A4 << 2)
    ctx->pc = 0x10FE74u;
    {
        const bool branch_taken_0x10fe74 = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x10FE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE74u;
        // 0x10fe78: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe74) {
            ctx->pc = 0x110908u;
            goto label_110908;
        }
    }
    ctx->pc = 0x10FE7Cu;
    // 0x10fe7c: 0x3c02c010  lui         $v0, 0xC010
    ctx->pc = 0x10fe7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49168 << 16));
    // 0x10fe80: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x10fe80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10fe84: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x10fe84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x10fe88: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x10fe88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x10fe8c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x10FE8Cu;
    {
        const bool branch_taken_0x10fe8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE8Cu;
        // 0x10fe90: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe8c) {
            ctx->pc = 0x10FEB4u;
            goto label_10feb4;
        }
    }
    ctx->pc = 0x10FE94u;
    // 0x10fe94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x10fe94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fe98: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x10FE98u;
    SET_GPR_U32(ctx, 31, 0x10FEA0u);
    ctx->pc = 0x10FE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FE98u;
    // 0x10fe9c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x10FE98u, 0x10FEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FEA0u;
label_10fea0:
    // 0x10fea0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10fea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fea4: 0xc046ffe  jal         func_11BFF8
    ctx->pc = 0x10FEA4u;
    SET_GPR_U32(ctx, 31, 0x10FEACu);
    ctx->pc = 0x10FEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FEA4u;
    // 0x10fea8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BFF8u, 0x10FEA4u, 0x10FEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FEACu;
label_10feac:
    // 0x10feac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x10FEACu;
    {
        const bool branch_taken_0x10feac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FEACu;
        // 0x10feb0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10feac) {
            ctx->pc = 0x10FED0u;
            goto label_10fed0;
        }
    }
    ctx->pc = 0x10FEB4u;
label_10feb4:
    // 0x10feb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10feb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10feb8: 0x54820293  bnel        $a0, $v0, . + 4 + (0x293 << 2)
    ctx->pc = 0x10FEB8u;
    {
        const bool branch_taken_0x10feb8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x10feb8) {
            ctx->pc = 0x10FEBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FEB8u;
            // 0x10febc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110908u;
            goto label_110908;
        }
    }
    ctx->pc = 0x10FEC0u;
    // 0x10fec0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x10fec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fec4: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x10FEC4u;
    SET_GPR_U32(ctx, 31, 0x10FECCu);
    ctx->pc = 0x10FEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FEC4u;
    // 0x10fec8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x10FEC4u, 0x10FECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FECCu;
label_10fecc:
    // 0x10fecc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x10feccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_10fed0:
    // 0x10fed0: 0x1000028d  b           . + 4 + (0x28D << 2)
    ctx->pc = 0x10FED0u;
    {
        const bool branch_taken_0x10fed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FED0u;
        // 0x10fed4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fed0) {
            ctx->pc = 0x110908u;
            goto label_110908;
        }
    }
    ctx->pc = 0x10FED8u;
label_10fed8:
    // 0x10fed8: 0x16b7c2  srl         $s6, $s6, 31
    ctx->pc = 0x10fed8u;
    SET_GPR_S32(ctx, 22, (int32_t)SRL32(GPR_U32(ctx, 22), 31));
label_10fedc:
    // 0x10fedc: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x10fedcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10fee0: 0x26c2ffff  addiu       $v0, $s6, -0x1
    ctx->pc = 0x10fee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x10fee4: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x10fee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x10fee8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x10FEE8u;
    {
        const bool branch_taken_0x10fee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FEE8u;
        // 0x10feec: 0xafb60020  sw          $s6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fee8) {
            ctx->pc = 0x10FF10u;
            goto label_10ff10;
        }
    }
    ctx->pc = 0x10FEF0u;
    // 0x10fef0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x10fef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fef4: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x10FEF4u;
    SET_GPR_U32(ctx, 31, 0x10FEFCu);
    ctx->pc = 0x10FEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FEF4u;
    // 0x10fef8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x10FEF4u, 0x10FEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FEFCu;
label_10fefc:
    // 0x10fefc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10fefcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ff00: 0xc046ffe  jal         func_11BFF8
    ctx->pc = 0x10FF00u;
    SET_GPR_U32(ctx, 31, 0x10FF08u);
    ctx->pc = 0x10FF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FF00u;
    // 0x10ff04: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BFF8u, 0x10FF00u, 0x10FF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FF08u;
label_10ff08:
    // 0x10ff08: 0x10000280  b           . + 4 + (0x280 << 2)
    ctx->pc = 0x10FF08u;
    {
        const bool branch_taken_0x10ff08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF08u;
        // 0x10ff0c: 0xdfbf00c0  ld          $ra, 0xC0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff08) {
            ctx->pc = 0x11090Cu;
            goto label_11090c;
        }
    }
    ctx->pc = 0x10FF10u;
label_10ff10:
    // 0x10ff10: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x10ff10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x10ff14: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x10ff14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x10ff18: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x10FF18u;
    {
        const bool branch_taken_0x10ff18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF18u;
        // 0x10ff1c: 0x3c0243f0  lui         $v0, 0x43F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17392 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff18) {
            ctx->pc = 0x110080u;
            goto label_110080;
        }
    }
    ctx->pc = 0x10FF20u;
    // 0x10ff20: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x10ff20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x10ff24: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x10FF24u;
    {
        const bool branch_taken_0x10ff24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF24u;
        // 0x10ff28: 0x3c023fef  lui         $v0, 0x3FEF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16367 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff24) {
            ctx->pc = 0x10FF60u;
            goto label_10ff60;
        }
    }
    ctx->pc = 0x10FF2Cu;
    // 0x10ff2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10ff2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x10ff30: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x10ff30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x10ff34: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FF34u;
    {
        const bool branch_taken_0x10ff34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10ff34) {
            ctx->pc = 0x10FF50u;
            goto label_10ff50;
        }
    }
    ctx->pc = 0x10FF3Cu;
    // 0x10ff3c: 0x6830272  bgezl       $s4, . + 4 + (0x272 << 2)
    ctx->pc = 0x10FF3Cu;
    {
        const bool branch_taken_0x10ff3c = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x10ff3c) {
            ctx->pc = 0x10FF40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FF3Cu;
            // 0x10ff40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110908u;
            goto label_110908;
        }
    }
    ctx->pc = 0x10FF44u;
    // 0x10ff44: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x10ff44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_10ff48:
    // 0x10ff48: 0x1000026f  b           . + 4 + (0x26F << 2)
    ctx->pc = 0x10FF48u;
    {
        const bool branch_taken_0x10ff48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF48u;
        // 0x10ff4c: 0xdc424128  ld          $v0, 0x4128($v0) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 16680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff48) {
            ctx->pc = 0x110908u;
            goto label_110908;
        }
    }
    ctx->pc = 0x10FF50u;
label_10ff50:
    // 0x10ff50: 0x1e80fffd  bgtz        $s4, . + 4 + (-0x3 << 2)
    ctx->pc = 0x10FF50u;
    {
        const bool branch_taken_0x10ff50 = (GPR_S64(ctx, 20) > 0);
        ctx->pc = 0x10FF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF50u;
        // 0x10ff54: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff50) {
            ctx->pc = 0x10FF48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ff48;
        }
    }
    ctx->pc = 0x10FF58u;
    // 0x10ff58: 0x1000026b  b           . + 4 + (0x26B << 2)
    ctx->pc = 0x10FF58u;
    {
        const bool branch_taken_0x10ff58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF58u;
        // 0x10ff5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff58) {
            ctx->pc = 0x110908u;
            goto label_110908;
        }
    }
    ctx->pc = 0x10FF60u;
label_10ff60:
    // 0x10ff60: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x10ff60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x10ff64: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x10ff64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x10ff68: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FF68u;
    {
        const bool branch_taken_0x10ff68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10ff68) {
            ctx->pc = 0x10FF6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FF68u;
            // 0x10ff6c: 0x3c023ff0  lui         $v0, 0x3FF0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16368 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FF80u;
            goto label_10ff80;
        }
    }
    ctx->pc = 0x10FF70u;
    // 0x10ff70: 0x680fff5  bltz        $s4, . + 4 + (-0xB << 2)
    ctx->pc = 0x10FF70u;
    {
        const bool branch_taken_0x10ff70 = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x10FF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF70u;
        // 0x10ff74: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff70) {
            ctx->pc = 0x10FF48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ff48;
        }
    }
    ctx->pc = 0x10FF78u;
    // 0x10ff78: 0x10000263  b           . + 4 + (0x263 << 2)
    ctx->pc = 0x10FF78u;
    {
        const bool branch_taken_0x10ff78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF78u;
        // 0x10ff7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff78) {
            ctx->pc = 0x110908u;
            goto label_110908;
        }
    }
    ctx->pc = 0x10FF80u;
label_10ff80:
    // 0x10ff80: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x10ff80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x10ff84: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FF84u;
    {
        const bool branch_taken_0x10ff84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10ff84) {
            ctx->pc = 0x10FF9Cu;
            goto label_10ff9c;
        }
    }
    ctx->pc = 0x10FF8Cu;
    // 0x10ff8c: 0x1e80ffee  bgtz        $s4, . + 4 + (-0x12 << 2)
    ctx->pc = 0x10FF8Cu;
    {
        const bool branch_taken_0x10ff8c = (GPR_S64(ctx, 20) > 0);
        ctx->pc = 0x10FF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF8Cu;
        // 0x10ff90: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff8c) {
            ctx->pc = 0x10FF48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ff48;
        }
    }
    ctx->pc = 0x10FF94u;
    // 0x10ff94: 0x1000025c  b           . + 4 + (0x25C << 2)
    ctx->pc = 0x10FF94u;
    {
        const bool branch_taken_0x10ff94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF94u;
        // 0x10ff98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff94) {
            ctx->pc = 0x110908u;
            goto label_110908;
        }
    }
    ctx->pc = 0x10FF9Cu;
label_10ff9c:
    // 0x10ff9c: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
    ctx->pc = 0x10ff9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x10ffa0: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x10ffa0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x10ffa4: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x10FFA4u;
    SET_GPR_U32(ctx, 31, 0x10FFACu);
    ctx->pc = 0x10FFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FFA4u;
    // 0x10ffa8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x10FFA4u, 0x10FFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FFACu;
label_10ffac:
    // 0x10ffac: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x10ffacu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ffb0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x10ffb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ffb4: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x10FFB4u;
    SET_GPR_U32(ctx, 31, 0x10FFBCu);
    ctx->pc = 0x10FFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FFB4u;
    // 0x10ffb8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x10FFB4u, 0x10FFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FFBCu;
label_10ffbc:
    // 0x10ffbc: 0x3405ff40  ori         $a1, $zero, 0xFF40
    ctx->pc = 0x10ffbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65344);
    // 0x10ffc0: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x10ffc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x10ffc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x10ffc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ffc8: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x10FFC8u;
    SET_GPR_U32(ctx, 31, 0x10FFD0u);
    ctx->pc = 0x10FFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FFC8u;
    // 0x10ffcc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x10FFC8u, 0x10FFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FFD0u;
label_10ffd0:
    // 0x10ffd0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x10ffd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x10ffd4: 0xdc244140  ld          $a0, 0x4140($at)
    ctx->pc = 0x10ffd4u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x264140u));
    // 0x10ffd8: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x10FFD8u;
    SET_GPR_U32(ctx, 31, 0x10FFE0u);
    ctx->pc = 0x10FFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FFD8u;
    // 0x10ffdc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x10FFD8u, 0x10FFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FFE0u;
label_10ffe0:
    // 0x10ffe0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x10ffe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ffe4: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x10FFE4u;
    SET_GPR_U32(ctx, 31, 0x10FFECu);
    ctx->pc = 0x10FFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FFE4u;
    // 0x10ffe8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x10FFE4u, 0x10FFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FFECu;
label_10ffec:
    // 0x10ffec: 0x3404ff80  ori         $a0, $zero, 0xFF80
    ctx->pc = 0x10ffecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x10fff0: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x10fff0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x10fff4: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x10FFF4u;
    SET_GPR_U32(ctx, 31, 0x10FFFCu);
    ctx->pc = 0x10FFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FFF4u;
    // 0x10fff8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x10FFF4u, 0x10FFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FFFCu;
label_10fffc:
    // 0x10fffc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10fffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110000: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110000u;
    SET_GPR_U32(ctx, 31, 0x110008u);
    ctx->pc = 0x110004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110000u;
    // 0x110004: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110000u, 0x110008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110008u;
label_110008:
    // 0x110008: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x110008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x11000c: 0xdc254148  ld          $a1, 0x4148($at)
    ctx->pc = 0x11000cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x264148u));
    // 0x110010: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x110010u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110014: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110014u;
    SET_GPR_U32(ctx, 31, 0x11001Cu);
    ctx->pc = 0x110018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110014u;
    // 0x110018: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110014u, 0x11001Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11001Cu;
label_11001c:
    // 0x11001c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11001cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x110020: 0xdc254150  ld          $a1, 0x4150($at)
    ctx->pc = 0x110020u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x264150u));
    // 0x110024: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x110024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110028: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110028u;
    SET_GPR_U32(ctx, 31, 0x110030u);
    ctx->pc = 0x11002Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110028u;
    // 0x11002c: 0xffa20010  sd          $v0, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110028u, 0x110030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110030u;
label_110030:
    // 0x110030: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x110030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x110034: 0xdc254158  ld          $a1, 0x4158($at)
    ctx->pc = 0x110034u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x264158u));
    // 0x110038: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x110038u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11003c: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x11003Cu;
    SET_GPR_U32(ctx, 31, 0x110044u);
    ctx->pc = 0x110040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11003Cu;
    // 0x110040: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x11003Cu, 0x110044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110044u;
label_110044:
    // 0x110044: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x110044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110048: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x110048u;
    SET_GPR_U32(ctx, 31, 0x110050u);
    ctx->pc = 0x11004Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110048u;
    // 0x11004c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x110048u, 0x110050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110050u;
label_110050:
    // 0x110050: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x110050u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110054: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x110054u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110058: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x110058u;
    SET_GPR_U32(ctx, 31, 0x110060u);
    ctx->pc = 0x11005Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110058u;
    // 0x11005c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x110058u, 0x110060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110060u;
label_110060:
    // 0x110060: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x110060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x110064: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x110064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x110068: 0x43a024  and         $s4, $v0, $v1
    ctx->pc = 0x110068u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x11006c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11006cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110070: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x110070u;
    SET_GPR_U32(ctx, 31, 0x110078u);
    ctx->pc = 0x110074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110070u;
    // 0x110074: 0xdfa50010  ld          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x110070u, 0x110078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110078u;
label_110078:
    // 0x110078: 0x10000105  b           . + 4 + (0x105 << 2)
    ctx->pc = 0x110078u;
    {
        const bool branch_taken_0x110078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110078u;
        // 0x11007c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110078) {
            ctx->pc = 0x110490u;
            goto label_110490;
        }
    }
    ctx->pc = 0x110080u;
label_110080:
    // 0x110080: 0x3c10000f  lui         $s0, 0xF
    ctx->pc = 0x110080u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
    // 0x110084: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x110084u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x110088: 0x215102a  slt         $v0, $s0, $s5
    ctx->pc = 0x110088u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x11008c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x11008Cu;
    {
        const bool branch_taken_0x11008c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11008Cu;
        // 0x110090: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11008c) {
            ctx->pc = 0x1100B8u;
            goto label_1100b8;
        }
    }
    ctx->pc = 0x110094u;
    // 0x110094: 0x2402ffcb  addiu       $v0, $zero, -0x35
    ctx->pc = 0x110094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967243));
    // 0x110098: 0x34058680  ori         $a1, $zero, 0x8680
    ctx->pc = 0x110098u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34432);
    // 0x11009c: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x11009cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x1100a0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1100a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1100a4: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x1100A4u;
    SET_GPR_U32(ctx, 31, 0x1100ACu);
    ctx->pc = 0x1100A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1100A4u;
    // 0x1100a8: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x1100A4u, 0x1100ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1100ACu;
label_1100ac:
    // 0x1100ac: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1100acu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1100b0: 0x2a83f  dsra32      $s5, $v0, 0
    ctx->pc = 0x1100b0u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1100b4: 0x0  nop
    ctx->pc = 0x1100b4u;
    // NOP
label_1100b8:
    // 0x1100b8: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x1100b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1100bc: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1100bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1100c0: 0x2b08824  and         $s1, $s5, $s0
    ctx->pc = 0x1100c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 21) & GPR_U64(ctx, 16));
    // 0x1100c4: 0x3c043ff0  lui         $a0, 0x3FF0
    ctx->pc = 0x1100c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16368 << 16));
    // 0x1100c8: 0x2465fc01  addiu       $a1, $v1, -0x3FF
    ctx->pc = 0x1100c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966273));
    // 0x1100cc: 0x3442988e  ori         $v0, $v0, 0x988E
    ctx->pc = 0x1100ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39054);
    // 0x1100d0: 0x151d03  sra         $v1, $s5, 20
    ctx->pc = 0x1100d0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 21), 20));
    // 0x1100d4: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x1100d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1100d8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1100d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1100dc: 0x224a825  or          $s5, $s1, $a0
    ctx->pc = 0x1100dcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 17) | GPR_U64(ctx, 4));
    // 0x1100e0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1100E0u;
    {
        const bool branch_taken_0x1100e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1100E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1100E0u;
        // 0x1100e4: 0xafa5001c  sw          $a1, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1100e0) {
            ctx->pc = 0x1100F0u;
            goto label_1100f0;
        }
    }
    ctx->pc = 0x1100E8u;
    // 0x1100e8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1100E8u;
    {
        const bool branch_taken_0x1100e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1100ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1100E8u;
        // 0x1100ec: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1100e8) {
            ctx->pc = 0x11011Cu;
            goto label_11011c;
        }
    }
    ctx->pc = 0x1100F0u;
label_1100f0:
    // 0x1100f0: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x1100f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x1100f4: 0x3442b679  ori         $v0, $v0, 0xB679
    ctx->pc = 0x1100f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46713);
    // 0x1100f8: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x1100f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1100fc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1100FCu;
    {
        const bool branch_taken_0x1100fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1100FCu;
        // 0x110100: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1100fc) {
            ctx->pc = 0x11011Cu;
            goto label_11011c;
        }
    }
    ctx->pc = 0x110104u;
    // 0x110104: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x110104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x110108: 0x3c02fff0  lui         $v0, 0xFFF0
    ctx->pc = 0x110108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65520 << 16));
    // 0x11010c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x11010cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110110: 0x2a2a821  addu        $s5, $s5, $v0
    ctx->pc = 0x110110u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x110114: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x110114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x110118: 0xafa4001c  sw          $a0, 0x1C($sp)
    ctx->pc = 0x110118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 4));
label_11011c:
    // 0x11011c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x11011cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110120: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x110120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x110124: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x110124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x110128: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x110128u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x11012c: 0x15183c  dsll32      $v1, $s5, 0
    ctx->pc = 0x11012cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 0));
    // 0x110130: 0x83f025  or          $fp, $a0, $v1
    ctx->pc = 0x110130u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x110134: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x110134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x110138: 0x24424020  addiu       $v0, $v0, 0x4020
    ctx->pc = 0x110138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16416));
    // 0x11013c: 0x13a0c0  sll         $s4, $s3, 3
    ctx->pc = 0x11013cu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x110140: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x110140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x110144: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x110144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110148: 0xdc500000  ld          $s0, 0x0($v0)
    ctx->pc = 0x110148u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11014c: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x11014Cu;
    SET_GPR_U32(ctx, 31, 0x110154u);
    ctx->pc = 0x110150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11014Cu;
    // 0x110150: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x11014Cu, 0x110154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110154u;
label_110154:
    // 0x110154: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x110154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x110158: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x110158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11015c: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x11015Cu;
    SET_GPR_U32(ctx, 31, 0x110164u);
    ctx->pc = 0x110160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11015Cu;
    // 0x110160: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x11015Cu, 0x110164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110164u;
label_110164:
    // 0x110164: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x110164u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x110168: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x110168u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x11016c: 0xc046ffe  jal         func_11BFF8
    ctx->pc = 0x11016Cu;
    SET_GPR_U32(ctx, 31, 0x110174u);
    ctx->pc = 0x110170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11016Cu;
    // 0x110170: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BFF8u, 0x11016Cu, 0x110174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110174u;
label_110174:
    // 0x110174: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x110174u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110178: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x110178u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11017c: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x11017Cu;
    SET_GPR_U32(ctx, 31, 0x110184u);
    ctx->pc = 0x110180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11017Cu;
    // 0x110180: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x11017Cu, 0x110184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110184u;
label_110184:
    // 0x110184: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x110184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x110188: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x110188u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11018c: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x11018cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x110190: 0x12903c  dsll32      $s2, $s2, 0
    ctx->pc = 0x110190u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << (32 + 0));
    // 0x110194: 0x728824  and         $s1, $v1, $s2
    ctx->pc = 0x110194u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & GPR_U64(ctx, 18));
    // 0x110198: 0x151043  sra         $v0, $s5, 1
    ctx->pc = 0x110198u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 21), 1));
    // 0x11019c: 0x131c80  sll         $v1, $s3, 18
    ctx->pc = 0x11019cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 18));
    // 0x1101a0: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x1101a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
    // 0x1101a4: 0x3c050008  lui         $a1, 0x8
    ctx->pc = 0x1101a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
    // 0x1101a8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1101a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1101ac: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1101acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1101b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1101b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1101b4: 0x2b03c  dsll32      $s6, $v0, 0
    ctx->pc = 0x1101b4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1101b8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1101b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1101bc: 0x34158010  ori         $s5, $zero, 0x8010
    ctx->pc = 0x1101bcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x1101c0: 0x15abfc  dsll32      $s5, $s5, 15
    ctx->pc = 0x1101c0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) << (32 + 15));
    // 0x1101c4: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x1101C4u;
    SET_GPR_U32(ctx, 31, 0x1101CCu);
    ctx->pc = 0x1101C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1101C4u;
    // 0x1101c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x1101C4u, 0x1101CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1101CCu;
label_1101cc:
    // 0x1101cc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1101ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1101d0: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x1101D0u;
    SET_GPR_U32(ctx, 31, 0x1101D8u);
    ctx->pc = 0x1101D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1101D0u;
    // 0x1101d4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x1101D0u, 0x1101D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1101D8u;
label_1101d8:
    // 0x1101d8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1101d8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1101dc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1101dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1101e0: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x1101E0u;
    SET_GPR_U32(ctx, 31, 0x1101E8u);
    ctx->pc = 0x1101E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1101E0u;
    // 0x1101e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x1101E0u, 0x1101E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1101E8u;
label_1101e8:
    // 0x1101e8: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x1101e8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1101ec: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x1101ECu;
    SET_GPR_U32(ctx, 31, 0x1101F4u);
    ctx->pc = 0x1101F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1101ECu;
    // 0x1101f0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x1101ECu, 0x1101F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1101F4u;
label_1101f4:
    // 0x1101f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1101f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1101f8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1101f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1101fc: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x1101FCu;
    SET_GPR_U32(ctx, 31, 0x110204u);
    ctx->pc = 0x110200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1101FCu;
    // 0x110200: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x1101FCu, 0x110204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110204u;
label_110204:
    // 0x110204: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x110204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110208: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x110208u;
    SET_GPR_U32(ctx, 31, 0x110210u);
    ctx->pc = 0x11020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110208u;
    // 0x11020c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x110208u, 0x110210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110210u;
label_110210:
    // 0x110210: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x110210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110214: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110214u;
    SET_GPR_U32(ctx, 31, 0x11021Cu);
    ctx->pc = 0x110218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110214u;
    // 0x110218: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110214u, 0x11021Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11021Cu;
label_11021c:
    // 0x11021c: 0xdfa40008  ld          $a0, 0x8($sp)
    ctx->pc = 0x11021cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x110220: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x110220u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110224: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110224u;
    SET_GPR_U32(ctx, 31, 0x11022Cu);
    ctx->pc = 0x110228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110224u;
    // 0x110228: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110224u, 0x11022Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11022Cu;
label_11022c:
    // 0x11022c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x11022cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110230: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x110230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110234: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110234u;
    SET_GPR_U32(ctx, 31, 0x11023Cu);
    ctx->pc = 0x110238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110234u;
    // 0x110238: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110234u, 0x11023Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11023Cu;
label_11023c:
    // 0x11023c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11023cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x110240: 0xdc254160  ld          $a1, 0x4160($at)
    ctx->pc = 0x110240u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x264160u));
    // 0x110244: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x110244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110248: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110248u;
    SET_GPR_U32(ctx, 31, 0x110250u);
    ctx->pc = 0x11024Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110248u;
    // 0x11024c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110248u, 0x110250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110250u;
label_110250:
    // 0x110250: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x110250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x110254: 0xdc254168  ld          $a1, 0x4168($at)
    ctx->pc = 0x110254u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x264168u));
    // 0x110258: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x110258u;
    SET_GPR_U32(ctx, 31, 0x110260u);
    ctx->pc = 0x11025Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110258u;
    // 0x11025c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x110258u, 0x110260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110260u;
label_110260:
    // 0x110260: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x110260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110264: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110264u;
    SET_GPR_U32(ctx, 31, 0x11026Cu);
    ctx->pc = 0x110268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110264u;
    // 0x110268: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110264u, 0x11026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11026Cu;
label_11026c:
    // 0x11026c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11026cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x110270: 0xdc254170  ld          $a1, 0x4170($at)
    ctx->pc = 0x110270u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x264170u));
    // 0x110274: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x110274u;
    SET_GPR_U32(ctx, 31, 0x11027Cu);
    ctx->pc = 0x110278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110274u;
    // 0x110278: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x110274u, 0x11027Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11027Cu;
label_11027c:
    // 0x11027c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x11027cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110280: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110280u;
    SET_GPR_U32(ctx, 31, 0x110288u);
    ctx->pc = 0x110284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110280u;
    // 0x110284: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110280u, 0x110288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110288u;
label_110288:
    // 0x110288: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x110288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x11028c: 0xdc254178  ld          $a1, 0x4178($at)
    ctx->pc = 0x11028cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x264178u));
    // 0x110290: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x110290u;
    SET_GPR_U32(ctx, 31, 0x110298u);
    ctx->pc = 0x110294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110290u;
    // 0x110294: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x110290u, 0x110298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110298u;
label_110298:
    // 0x110298: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x110298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11029c: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x11029Cu;
    SET_GPR_U32(ctx, 31, 0x1102A4u);
    ctx->pc = 0x1102A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11029Cu;
    // 0x1102a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x11029Cu, 0x1102A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1102A4u;
label_1102a4:
    // 0x1102a4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1102a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1102a8: 0xdc254180  ld          $a1, 0x4180($at)
    ctx->pc = 0x1102a8u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x264180u));
    // 0x1102ac: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x1102ACu;
    SET_GPR_U32(ctx, 31, 0x1102B4u);
    ctx->pc = 0x1102B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1102ACu;
    // 0x1102b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x1102ACu, 0x1102B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1102B4u;
label_1102b4:
    // 0x1102b4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1102b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1102b8: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x1102B8u;
    SET_GPR_U32(ctx, 31, 0x1102C0u);
    ctx->pc = 0x1102BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1102B8u;
    // 0x1102bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x1102B8u, 0x1102C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1102C0u;
label_1102c0:
    // 0x1102c0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1102c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1102c4: 0xdc254188  ld          $a1, 0x4188($at)
    ctx->pc = 0x1102c4u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x264188u));
    // 0x1102c8: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x1102C8u;
    SET_GPR_U32(ctx, 31, 0x1102D0u);
    ctx->pc = 0x1102CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1102C8u;
    // 0x1102cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x1102C8u, 0x1102D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1102D0u;
label_1102d0:
    // 0x1102d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1102d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1102d4: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x1102D4u;
    SET_GPR_U32(ctx, 31, 0x1102DCu);
    ctx->pc = 0x1102D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1102D4u;
    // 0x1102d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x1102D4u, 0x1102DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1102DCu;
label_1102dc:
    // 0x1102dc: 0xdfa50008  ld          $a1, 0x8($sp)
    ctx->pc = 0x1102dcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1102e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1102e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1102e4: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x1102E4u;
    SET_GPR_U32(ctx, 31, 0x1102ECu);
    ctx->pc = 0x1102E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1102E4u;
    // 0x1102e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x1102E4u, 0x1102ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1102ECu;
label_1102ec:
    // 0x1102ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1102ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1102f0: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x1102F0u;
    SET_GPR_U32(ctx, 31, 0x1102F8u);
    ctx->pc = 0x1102F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1102F0u;
    // 0x1102f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x1102F0u, 0x1102F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1102F8u;
label_1102f8:
    // 0x1102f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1102f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1102fc: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x1102FCu;
    SET_GPR_U32(ctx, 31, 0x110304u);
    ctx->pc = 0x110300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1102FCu;
    // 0x110300: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x1102FCu, 0x110304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110304u;
label_110304:
    // 0x110304: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x110304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110308: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x110308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11030c: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x11030Cu;
    SET_GPR_U32(ctx, 31, 0x110314u);
    ctx->pc = 0x110310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11030Cu;
    // 0x110310: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x11030Cu, 0x110314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110314u;
label_110314:
    // 0x110314: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x110314u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110318: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x110318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11031c: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x11031Cu;
    SET_GPR_U32(ctx, 31, 0x110324u);
    ctx->pc = 0x110320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11031Cu;
    // 0x110320: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x11031Cu, 0x110324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110324u;
label_110324:
    // 0x110324: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x110324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110328: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x110328u;
    SET_GPR_U32(ctx, 31, 0x110330u);
    ctx->pc = 0x11032Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110328u;
    // 0x11032c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x110328u, 0x110330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110330u;
label_110330:
    // 0x110330: 0x52b024  and         $s6, $v0, $s2
    ctx->pc = 0x110330u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x110334: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x110334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110338: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x110338u;
    SET_GPR_U32(ctx, 31, 0x110340u);
    ctx->pc = 0x11033Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110338u;
    // 0x11033c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x110338u, 0x110340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110340u;
label_110340:
    // 0x110340: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x110340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110344: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x110344u;
    SET_GPR_U32(ctx, 31, 0x11034Cu);
    ctx->pc = 0x110348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110344u;
    // 0x110348: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x110344u, 0x11034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11034Cu;
label_11034c:
    // 0x11034c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11034cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110350: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x110350u;
    SET_GPR_U32(ctx, 31, 0x110358u);
    ctx->pc = 0x110354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110350u;
    // 0x110354: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x110350u, 0x110358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110358u;
label_110358:
    // 0x110358: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x110358u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11035c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11035cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110360: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110360u;
    SET_GPR_U32(ctx, 31, 0x110368u);
    ctx->pc = 0x110364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110360u;
    // 0x110364: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110360u, 0x110368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110368u;
label_110368:
    // 0x110368: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x110368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x11036c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11036cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110370: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110370u;
    SET_GPR_U32(ctx, 31, 0x110378u);
    ctx->pc = 0x110374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110370u;
    // 0x110374: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110370u, 0x110378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110378u;
label_110378:
    // 0x110378: 0xdfa50008  ld          $a1, 0x8($sp)
    ctx->pc = 0x110378u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11037c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11037cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110380: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110380u;
    SET_GPR_U32(ctx, 31, 0x110388u);
    ctx->pc = 0x110384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110380u;
    // 0x110384: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110380u, 0x110388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110388u;
label_110388:
    // 0x110388: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x110388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11038c: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x11038Cu;
    SET_GPR_U32(ctx, 31, 0x110394u);
    ctx->pc = 0x110390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11038Cu;
    // 0x110390: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x11038Cu, 0x110394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110394u;
label_110394:
    // 0x110394: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x110394u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110398: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x110398u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11039c: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x11039Cu;
    SET_GPR_U32(ctx, 31, 0x1103A4u);
    ctx->pc = 0x1103A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11039Cu;
    // 0x1103a0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x11039Cu, 0x1103A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1103A4u;
label_1103a4:
    // 0x1103a4: 0x52b024  and         $s6, $v0, $s2
    ctx->pc = 0x1103a4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x1103a8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1103a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1103ac: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x1103ACu;
    SET_GPR_U32(ctx, 31, 0x1103B4u);
    ctx->pc = 0x1103B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1103ACu;
    // 0x1103b0: 0xdfa50010  ld          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x1103ACu, 0x1103B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1103B4u;
label_1103b4:
    // 0x1103b4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1103b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1103b8: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x1103B8u;
    SET_GPR_U32(ctx, 31, 0x1103C0u);
    ctx->pc = 0x1103BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1103B8u;
    // 0x1103bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x1103B8u, 0x1103C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1103C0u;
label_1103c0:
    // 0x1103c0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1103c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1103c4: 0xdc254190  ld          $a1, 0x4190($at)
    ctx->pc = 0x1103c4u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x264190u));
    // 0x1103c8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1103c8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1103cc: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x1103CCu;
    SET_GPR_U32(ctx, 31, 0x1103D4u);
    ctx->pc = 0x1103D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1103CCu;
    // 0x1103d0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x1103CCu, 0x1103D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1103D4u;
label_1103d4:
    // 0x1103d4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1103d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1103d8: 0xdc254198  ld          $a1, 0x4198($at)
    ctx->pc = 0x1103d8u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x264198u));
    // 0x1103dc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1103dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1103e0: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x1103E0u;
    SET_GPR_U32(ctx, 31, 0x1103E8u);
    ctx->pc = 0x1103E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1103E0u;
    // 0x1103e4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x1103E0u, 0x1103E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1103E8u;
label_1103e8:
    // 0x1103e8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1103e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1103ec: 0xdc2541a0  ld          $a1, 0x41A0($at)
    ctx->pc = 0x1103ecu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x2641A0u));
    // 0x1103f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1103f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1103f4: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x1103F4u;
    SET_GPR_U32(ctx, 31, 0x1103FCu);
    ctx->pc = 0x1103F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1103F4u;
    // 0x1103f8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x1103F4u, 0x1103FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1103FCu;
label_1103fc:
    // 0x1103fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1103fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110400: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x110400u;
    SET_GPR_U32(ctx, 31, 0x110408u);
    ctx->pc = 0x110404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110400u;
    // 0x110404: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x110400u, 0x110408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110408u;
label_110408:
    // 0x110408: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x110408u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x11040c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11040cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110410: 0x24634040  addiu       $v1, $v1, 0x4040
    ctx->pc = 0x110410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16448));
    // 0x110414: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x110414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x110418: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x110418u;
    SET_GPR_U32(ctx, 31, 0x110420u);
    ctx->pc = 0x11041Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110418u;
    // 0x11041c: 0xdc650000  ld          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x110418u, 0x110420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110420u;
label_110420:
    // 0x110420: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x110420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x110424: 0xc0470b2  jal         func_11C2C8
    ctx->pc = 0x110424u;
    SET_GPR_U32(ctx, 31, 0x11042Cu);
    ctx->pc = 0x110428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110424u;
    // 0x110428: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C2C8u, 0x110424u, 0x11042Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11042Cu;
label_11042c:
    // 0x11042c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x11042cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110430: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x110430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110434: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x110434u;
    SET_GPR_U32(ctx, 31, 0x11043Cu);
    ctx->pc = 0x110438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110434u;
    // 0x110438: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x110434u, 0x11043Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11043Cu;
label_11043c:
    // 0x11043c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x11043cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x110440: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x110440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110444: 0x24634030  addiu       $v1, $v1, 0x4030
    ctx->pc = 0x110444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16432));
    // 0x110448: 0x283a021  addu        $s4, $s4, $v1
    ctx->pc = 0x110448u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x11044c: 0xde900000  ld          $s0, 0x0($s4)
    ctx->pc = 0x11044cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x110450: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x110450u;
    SET_GPR_U32(ctx, 31, 0x110458u);
    ctx->pc = 0x110454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110450u;
    // 0x110454: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x110450u, 0x110458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110458u;
label_110458:
    // 0x110458: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x110458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11045c: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x11045Cu;
    SET_GPR_U32(ctx, 31, 0x110464u);
    ctx->pc = 0x110460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11045Cu;
    // 0x110460: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x11045Cu, 0x110464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110464u;
label_110464:
    // 0x110464: 0x52a024  and         $s4, $v0, $s2
    ctx->pc = 0x110464u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x110468: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x110468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11046c: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x11046Cu;
    SET_GPR_U32(ctx, 31, 0x110474u);
    ctx->pc = 0x110470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11046Cu;
    // 0x110470: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x11046Cu, 0x110474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110474u;
label_110474:
    // 0x110474: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x110474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110478: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x110478u;
    SET_GPR_U32(ctx, 31, 0x110480u);
    ctx->pc = 0x11047Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110478u;
    // 0x11047c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x110478u, 0x110480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110480u;
label_110480:
    // 0x110480: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x110480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110484: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x110484u;
    SET_GPR_U32(ctx, 31, 0x11048Cu);
    ctx->pc = 0x110488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110484u;
    // 0x110488: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x110484u, 0x11048Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11048Cu;
label_11048c:
    // 0x11048c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11048cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_110490:
    // 0x110490: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x110490u;
    SET_GPR_U32(ctx, 31, 0x110498u);
    ctx->pc = 0x110494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110490u;
    // 0x110494: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x110490u, 0x110498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110498u;
label_110498:
    // 0x110498: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x110498u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11049c: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x11049cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1104a0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1104a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1104a4: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x1104a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1104a8: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
    ctx->pc = 0x1104a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x1104ac: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x1104acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x1104b0: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x1104b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1104b4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1104b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1104b8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1104B8u;
    {
        const bool branch_taken_0x1104b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1104BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1104B8u;
        // 0x1104bc: 0xffa50008  sd          $a1, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1104b8) {
            ctx->pc = 0x1104CCu;
            goto label_1104cc;
        }
    }
    ctx->pc = 0x1104C0u;
    // 0x1104c0: 0x3402bff0  ori         $v0, $zero, 0xBFF0
    ctx->pc = 0x1104c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49136);
    // 0x1104c4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1104c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1104c8: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1104c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
label_1104cc:
    // 0x1104cc: 0xdfa30000  ld          $v1, 0x0($sp)
    ctx->pc = 0x1104ccu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1104d0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1104d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1104d4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1104d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1104d8: 0x628024  and         $s0, $v1, $v0
    ctx->pc = 0x1104d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1104dc: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1104dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1104e0: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x1104E0u;
    SET_GPR_U32(ctx, 31, 0x1104E8u);
    ctx->pc = 0x1104E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1104E0u;
    // 0x1104e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x1104E0u, 0x1104E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1104E8u;
label_1104e8:
    // 0x1104e8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1104e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1104ec: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x1104ECu;
    SET_GPR_U32(ctx, 31, 0x1104F4u);
    ctx->pc = 0x1104F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1104ECu;
    // 0x1104f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x1104ECu, 0x1104F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1104F4u;
label_1104f4:
    // 0x1104f4: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x1104f4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1104f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1104f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1104fc: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x1104FCu;
    SET_GPR_U32(ctx, 31, 0x110504u);
    ctx->pc = 0x110500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1104FCu;
    // 0x110500: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x1104FCu, 0x110504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110504u;
label_110504:
    // 0x110504: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x110504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110508: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x110508u;
    SET_GPR_U32(ctx, 31, 0x110510u);
    ctx->pc = 0x11050Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110508u;
    // 0x11050c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x110508u, 0x110510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110510u;
label_110510:
    // 0x110510: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x110510u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110514: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x110514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110518: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110518u;
    SET_GPR_U32(ctx, 31, 0x110520u);
    ctx->pc = 0x11051Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110518u;
    // 0x11051c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110518u, 0x110520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110520u;
label_110520:
    // 0x110520: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x110520u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110524: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x110524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110528: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x110528u;
    SET_GPR_U32(ctx, 31, 0x110530u);
    ctx->pc = 0x11052Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110528u;
    // 0x11052c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x110528u, 0x110530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110530u;
label_110530:
    // 0x110530: 0x2883f  dsra32      $s1, $v0, 0
    ctx->pc = 0x110530u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x110534: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x110534u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x110538: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x110538u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x11053c: 0x3c03408f  lui         $v1, 0x408F
    ctx->pc = 0x11053cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16527 << 16));
    // 0x110540: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x110540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x110544: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x110544u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x110548: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x110548u;
    {
        const bool branch_taken_0x110548 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11054Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110548u;
        // 0x11054c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110548) {
            ctx->pc = 0x1105D0u;
            goto label_1105d0;
        }
    }
    ctx->pc = 0x110550u;
    // 0x110550: 0x3c02bf70  lui         $v0, 0xBF70
    ctx->pc = 0x110550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49008 << 16));
    // 0x110554: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x110554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x110558: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x110558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x11055c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11055Cu;
    {
        const bool branch_taken_0x11055c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11055Cu;
        // 0x110560: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11055c) {
            ctx->pc = 0x110580u;
            goto label_110580;
        }
    }
    ctx->pc = 0x110564u;
    // 0x110564: 0xdfa40008  ld          $a0, 0x8($sp)
    ctx->pc = 0x110564u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x110568: 0xdc504130  ld          $s0, 0x4130($v0)
    ctx->pc = 0x110568u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 16688)));
    // 0x11056c: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x11056Cu;
    SET_GPR_U32(ctx, 31, 0x110574u);
    ctx->pc = 0x110570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11056Cu;
    // 0x110570: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x11056Cu, 0x110574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110574u;
label_110574:
    // 0x110574: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x110574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110578: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x110578u;
    {
        const bool branch_taken_0x110578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110578u;
        // 0x11057c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110578) {
            ctx->pc = 0x110900u;
            goto label_110900;
        }
    }
    ctx->pc = 0x110580u;
label_110580:
    // 0x110580: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x110580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x110584: 0xdc2541a8  ld          $a1, 0x41A8($at)
    ctx->pc = 0x110584u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x2641A8u));
    // 0x110588: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x110588u;
    SET_GPR_U32(ctx, 31, 0x110590u);
    ctx->pc = 0x11058Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110588u;
    // 0x11058c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x110588u, 0x110590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110590u;
label_110590:
    // 0x110590: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x110590u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110594: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x110594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110598: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x110598u;
    SET_GPR_U32(ctx, 31, 0x1105A0u);
    ctx->pc = 0x11059Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110598u;
    // 0x11059c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x110598u, 0x1105A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1105A0u;
label_1105a0:
    // 0x1105a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1105a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1105a4: 0xc04709e  jal         func_11C278
    ctx->pc = 0x1105A4u;
    SET_GPR_U32(ctx, 31, 0x1105ACu);
    ctx->pc = 0x1105A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1105A4u;
    // 0x1105a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x1105A4u, 0x1105ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1105ACu;
label_1105ac:
    // 0x1105ac: 0x1840002c  blez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1105ACu;
    {
        const bool branch_taken_0x1105ac = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1105B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1105ACu;
        // 0x1105b0: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1105ac) {
            ctx->pc = 0x110660u;
            goto label_110660;
        }
    }
    ctx->pc = 0x1105B4u;
    // 0x1105b4: 0xdfa40008  ld          $a0, 0x8($sp)
    ctx->pc = 0x1105b4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1105b8: 0xdc504130  ld          $s0, 0x4130($v0)
    ctx->pc = 0x1105b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 16688)));
    // 0x1105bc: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x1105BCu;
    SET_GPR_U32(ctx, 31, 0x1105C4u);
    ctx->pc = 0x1105C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1105BCu;
    // 0x1105c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x1105BCu, 0x1105C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1105C4u;
label_1105c4:
    // 0x1105c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1105c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1105c8: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x1105C8u;
    {
        const bool branch_taken_0x1105c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1105CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1105C8u;
        // 0x1105cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1105c8) {
            ctx->pc = 0x110900u;
            goto label_110900;
        }
    }
    ctx->pc = 0x1105D0u;
label_1105d0:
    // 0x1105d0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1105d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x1105d4: 0x3c034090  lui         $v1, 0x4090
    ctx->pc = 0x1105d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16528 << 16));
    // 0x1105d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1105d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1105dc: 0x3463cbff  ori         $v1, $v1, 0xCBFF
    ctx->pc = 0x1105dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52223);
    // 0x1105e0: 0x2221024  and         $v0, $s1, $v0
    ctx->pc = 0x1105e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1105e4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1105e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1105e8: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1105E8u;
    {
        const bool branch_taken_0x1105e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1105ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1105E8u;
        // 0x1105ec: 0x3c023f6f  lui         $v0, 0x3F6F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16239 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1105e8) {
            ctx->pc = 0x110660u;
            goto label_110660;
        }
    }
    ctx->pc = 0x1105F0u;
    // 0x1105f0: 0x34423400  ori         $v0, $v0, 0x3400
    ctx->pc = 0x1105f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13312);
    // 0x1105f4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1105f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1105f8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1105f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1105fc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1105FCu;
    {
        const bool branch_taken_0x1105fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1105FCu;
        // 0x110600: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1105fc) {
            ctx->pc = 0x110620u;
            goto label_110620;
        }
    }
    ctx->pc = 0x110604u;
    // 0x110604: 0xdfa40008  ld          $a0, 0x8($sp)
    ctx->pc = 0x110604u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x110608: 0xdc504138  ld          $s0, 0x4138($v0)
    ctx->pc = 0x110608u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 16696)));
    // 0x11060c: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x11060Cu;
    SET_GPR_U32(ctx, 31, 0x110614u);
    ctx->pc = 0x110610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11060Cu;
    // 0x110610: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x11060Cu, 0x110614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110614u;
label_110614:
    // 0x110614: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x110614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110618: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x110618u;
    {
        const bool branch_taken_0x110618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110618u;
        // 0x11061c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110618) {
            ctx->pc = 0x110900u;
            goto label_110900;
        }
    }
    ctx->pc = 0x110620u;
label_110620:
    // 0x110620: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x110620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110624: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x110624u;
    SET_GPR_U32(ctx, 31, 0x11062Cu);
    ctx->pc = 0x110628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110624u;
    // 0x110628: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x110624u, 0x11062Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11062Cu;
label_11062c:
    // 0x11062c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11062cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110630: 0xc04709e  jal         func_11C278
    ctx->pc = 0x110630u;
    SET_GPR_U32(ctx, 31, 0x110638u);
    ctx->pc = 0x110634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110630u;
    // 0x110634: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x110630u, 0x110638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110638u;
label_110638:
    // 0x110638: 0x1c40000a  bgtz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x110638u;
    {
        const bool branch_taken_0x110638 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x11063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110638u;
        // 0x11063c: 0x3c067fff  lui         $a2, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110638) {
            ctx->pc = 0x110664u;
            goto label_110664;
        }
    }
    ctx->pc = 0x110640u;
    // 0x110640: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x110640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x110644: 0xdfa40008  ld          $a0, 0x8($sp)
    ctx->pc = 0x110644u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x110648: 0xdc504138  ld          $s0, 0x4138($v0)
    ctx->pc = 0x110648u;
    SET_GPR_U64(ctx, 16, FAST_READ64(0x264138u));
    // 0x11064c: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x11064Cu;
    SET_GPR_U32(ctx, 31, 0x110654u);
    ctx->pc = 0x110650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11064Cu;
    // 0x110650: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x11064Cu, 0x110654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110654u;
label_110654:
    // 0x110654: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x110654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110658: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x110658u;
    {
        const bool branch_taken_0x110658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11065Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110658u;
        // 0x11065c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110658) {
            ctx->pc = 0x110900u;
            goto label_110900;
        }
    }
    ctx->pc = 0x110660u;
label_110660:
    // 0x110660: 0x3c067fff  lui         $a2, 0x7FFF
    ctx->pc = 0x110660u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
label_110664:
    // 0x110664: 0x3c023fe0  lui         $v0, 0x3FE0
    ctx->pc = 0x110664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16352 << 16));
    // 0x110668: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x110668u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x11066c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x11066cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x110670: 0x2262024  and         $a0, $s1, $a2
    ctx->pc = 0x110670u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & GPR_U64(ctx, 6));
    // 0x110674: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x110674u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x110678: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x110678u;
    {
        const bool branch_taken_0x110678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110678u;
        // 0x11067c: 0x41d03  sra         $v1, $a0, 20 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110678) {
            ctx->pc = 0x1106F8u;
            goto label_1106f8;
        }
    }
    ctx->pc = 0x110680u;
    // 0x110680: 0x2463fc02  addiu       $v1, $v1, -0x3FE
    ctx->pc = 0x110680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966274));
    // 0x110684: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x110684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x110688: 0x641807  srav        $v1, $a0, $v1
    ctx->pc = 0x110688u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), GPR_U32(ctx, 3) & 0x1F));
    // 0x11068c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x11068cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x110690: 0x661024  and         $v0, $v1, $a2
    ctx->pc = 0x110690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x110694: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x110694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x110698: 0x21503  sra         $v0, $v0, 20
    ctx->pc = 0x110698u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 20));
    // 0x11069c: 0x2453fc01  addiu       $s3, $v0, -0x3FF
    ctx->pc = 0x11069cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966273));
    // 0x1106a0: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x1106a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x1106a4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1106a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1106a8: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x1106a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1106ac: 0x2631007  srav        $v0, $v1, $s3
    ctx->pc = 0x1106acu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 19) & 0x1F));
    // 0x1106b0: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x1106b0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x1106b4: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x1106b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1106b8: 0x2a83c  dsll32      $s5, $v0, 0
    ctx->pc = 0x1106b8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1106bc: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1106bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1106c0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1106c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1106c4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1106c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1106c8: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x1106c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1106cc: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1106ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1106d0: 0x431807  srav        $v1, $v1, $v0
    ctx->pc = 0x1106d0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x1106d4: 0xb1282a  slt         $a1, $a1, $s1
    ctx->pc = 0x1106d4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1106d8: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x1106d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x1106dc: 0x31023  negu        $v0, $v1
    ctx->pc = 0x1106dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1106e0: 0x45180a  movz        $v1, $v0, $a1
    ctx->pc = 0x1106e0u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2));
    // 0x1106e4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1106e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1106e8: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x1106e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x1106ec: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x1106ECu;
    SET_GPR_U32(ctx, 31, 0x1106F4u);
    ctx->pc = 0x1106F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1106ECu;
    // 0x1106f0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x1106ECu, 0x1106F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1106F4u;
label_1106f4:
    // 0x1106f4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1106f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1106f8:
    // 0x1106f8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1106f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1106fc: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x1106FCu;
    SET_GPR_U32(ctx, 31, 0x110704u);
    ctx->pc = 0x110700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1106FCu;
    // 0x110700: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x1106FCu, 0x110704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110704u;
label_110704:
    // 0x110704: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x110704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x110708: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x110708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11070c: 0x43a824  and         $s5, $v0, $v1
    ctx->pc = 0x11070cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x110710: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x110710u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x110714: 0xdc2541b0  ld          $a1, 0x41B0($at)
    ctx->pc = 0x110714u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x2641B0u));
    // 0x110718: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110718u;
    SET_GPR_U32(ctx, 31, 0x110720u);
    ctx->pc = 0x11071Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110718u;
    // 0x11071c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110718u, 0x110720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110720u;
label_110720:
    // 0x110720: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x110720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x110724: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x110724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110728: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x110728u;
    SET_GPR_U32(ctx, 31, 0x110730u);
    ctx->pc = 0x11072Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110728u;
    // 0x11072c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x110728u, 0x110730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110730u;
label_110730:
    // 0x110730: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x110730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110734: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x110734u;
    SET_GPR_U32(ctx, 31, 0x11073Cu);
    ctx->pc = 0x110738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110734u;
    // 0x110738: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x110734u, 0x11073Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11073Cu;
label_11073c:
    // 0x11073c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11073cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x110740: 0xdc2541b8  ld          $a1, 0x41B8($at)
    ctx->pc = 0x110740u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x2641B8u));
    // 0x110744: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110744u;
    SET_GPR_U32(ctx, 31, 0x11074Cu);
    ctx->pc = 0x110748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110744u;
    // 0x110748: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110744u, 0x11074Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11074Cu;
label_11074c:
    // 0x11074c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11074cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x110750: 0xdc2541c0  ld          $a1, 0x41C0($at)
    ctx->pc = 0x110750u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x2641C0u));
    // 0x110754: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x110754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110758: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110758u;
    SET_GPR_U32(ctx, 31, 0x110760u);
    ctx->pc = 0x11075Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110758u;
    // 0x11075c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110758u, 0x110760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110760u;
label_110760:
    // 0x110760: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x110760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110764: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x110764u;
    SET_GPR_U32(ctx, 31, 0x11076Cu);
    ctx->pc = 0x110768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110764u;
    // 0x110768: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x110764u, 0x11076Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11076Cu;
label_11076c:
    // 0x11076c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x11076cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110770: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x110770u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110774: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x110774u;
    SET_GPR_U32(ctx, 31, 0x11077Cu);
    ctx->pc = 0x110778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110774u;
    // 0x110778: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x110774u, 0x11077Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11077Cu;
label_11077c:
    // 0x11077c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x11077cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110780: 0xdfa50010  ld          $a1, 0x10($sp)
    ctx->pc = 0x110780u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110784: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x110784u;
    SET_GPR_U32(ctx, 31, 0x11078Cu);
    ctx->pc = 0x110788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110784u;
    // 0x110788: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x110784u, 0x11078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11078Cu;
label_11078c:
    // 0x11078c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x11078cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110790: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x110790u;
    SET_GPR_U32(ctx, 31, 0x110798u);
    ctx->pc = 0x110794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110790u;
    // 0x110794: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x110790u, 0x110798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110798u;
label_110798:
    // 0x110798: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x110798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11079c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11079cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1107a0: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x1107A0u;
    SET_GPR_U32(ctx, 31, 0x1107A8u);
    ctx->pc = 0x1107A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1107A0u;
    // 0x1107a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x1107A0u, 0x1107A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1107A8u;
label_1107a8:
    // 0x1107a8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1107a8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1107ac: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1107acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1107b0: 0xdc2541c8  ld          $a1, 0x41C8($at)
    ctx->pc = 0x1107b0u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x2641C8u));
    // 0x1107b4: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x1107B4u;
    SET_GPR_U32(ctx, 31, 0x1107BCu);
    ctx->pc = 0x1107B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1107B4u;
    // 0x1107b8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x1107B4u, 0x1107BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1107BCu;
label_1107bc:
    // 0x1107bc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1107bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1107c0: 0xdc2541d0  ld          $a1, 0x41D0($at)
    ctx->pc = 0x1107c0u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x2641D0u));
    // 0x1107c4: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x1107C4u;
    SET_GPR_U32(ctx, 31, 0x1107CCu);
    ctx->pc = 0x1107C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1107C4u;
    // 0x1107c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x1107C4u, 0x1107CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1107CCu;
label_1107cc:
    // 0x1107cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1107ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1107d0: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x1107D0u;
    SET_GPR_U32(ctx, 31, 0x1107D8u);
    ctx->pc = 0x1107D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1107D0u;
    // 0x1107d4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x1107D0u, 0x1107D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1107D8u;
label_1107d8:
    // 0x1107d8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1107d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1107dc: 0xdc2541d8  ld          $a1, 0x41D8($at)
    ctx->pc = 0x1107dcu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x2641D8u));
    // 0x1107e0: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x1107E0u;
    SET_GPR_U32(ctx, 31, 0x1107E8u);
    ctx->pc = 0x1107E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1107E0u;
    // 0x1107e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x1107E0u, 0x1107E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1107E8u;
label_1107e8:
    // 0x1107e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1107e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1107ec: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x1107ECu;
    SET_GPR_U32(ctx, 31, 0x1107F4u);
    ctx->pc = 0x1107F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1107ECu;
    // 0x1107f0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x1107ECu, 0x1107F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1107F4u;
label_1107f4:
    // 0x1107f4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1107f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1107f8: 0xdc2541e0  ld          $a1, 0x41E0($at)
    ctx->pc = 0x1107f8u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x2641E0u));
    // 0x1107fc: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x1107FCu;
    SET_GPR_U32(ctx, 31, 0x110804u);
    ctx->pc = 0x110800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1107FCu;
    // 0x110800: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x1107FCu, 0x110804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110804u;
label_110804:
    // 0x110804: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x110804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110808: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110808u;
    SET_GPR_U32(ctx, 31, 0x110810u);
    ctx->pc = 0x11080Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110808u;
    // 0x11080c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110808u, 0x110810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110810u;
label_110810:
    // 0x110810: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x110810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x110814: 0xdc2541e8  ld          $a1, 0x41E8($at)
    ctx->pc = 0x110814u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x2641E8u));
    // 0x110818: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x110818u;
    SET_GPR_U32(ctx, 31, 0x110820u);
    ctx->pc = 0x11081Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110818u;
    // 0x11081c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x110818u, 0x110820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110820u;
label_110820:
    // 0x110820: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x110820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110824: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110824u;
    SET_GPR_U32(ctx, 31, 0x11082Cu);
    ctx->pc = 0x110828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110824u;
    // 0x110828: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110824u, 0x11082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11082Cu;
label_11082c:
    // 0x11082c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11082cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110830: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x110830u;
    SET_GPR_U32(ctx, 31, 0x110838u);
    ctx->pc = 0x110834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110830u;
    // 0x110834: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x110830u, 0x110838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110838u;
label_110838:
    // 0x110838: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x110838u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11083c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11083cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110840: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110840u;
    SET_GPR_U32(ctx, 31, 0x110848u);
    ctx->pc = 0x110844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110840u;
    // 0x110844: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110840u, 0x110848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110848u;
label_110848:
    // 0x110848: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x110848u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11084c: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x11084cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x110850: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x110850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110854: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x110854u;
    SET_GPR_U32(ctx, 31, 0x11085Cu);
    ctx->pc = 0x110858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110854u;
    // 0x110858: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x110854u, 0x11085Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11085Cu;
label_11085c:
    // 0x11085c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11085cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110860: 0xc046ffe  jal         func_11BFF8
    ctx->pc = 0x110860u;
    SET_GPR_U32(ctx, 31, 0x110868u);
    ctx->pc = 0x110864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110860u;
    // 0x110864: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BFF8u, 0x110860u, 0x110868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110868u;
label_110868:
    // 0x110868: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x110868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11086c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11086cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110870: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110870u;
    SET_GPR_U32(ctx, 31, 0x110878u);
    ctx->pc = 0x110874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110870u;
    // 0x110874: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110870u, 0x110878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110878u;
label_110878:
    // 0x110878: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x110878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11087c: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x11087Cu;
    SET_GPR_U32(ctx, 31, 0x110884u);
    ctx->pc = 0x110880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11087Cu;
    // 0x110880: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x11087Cu, 0x110884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110884u;
label_110884:
    // 0x110884: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x110884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110888: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x110888u;
    SET_GPR_U32(ctx, 31, 0x110890u);
    ctx->pc = 0x11088Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110888u;
    // 0x11088c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x110888u, 0x110890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110890u;
label_110890:
    // 0x110890: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x110890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110894: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x110894u;
    SET_GPR_U32(ctx, 31, 0x11089Cu);
    ctx->pc = 0x110898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110894u;
    // 0x110898: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x110894u, 0x11089Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11089Cu;
label_11089c:
    // 0x11089c: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x11089cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x1108a0: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x1108a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x1108a4: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x1108A4u;
    SET_GPR_U32(ctx, 31, 0x1108ACu);
    ctx->pc = 0x1108A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1108A4u;
    // 0x1108a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x1108A4u, 0x1108ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1108ACu;
label_1108ac:
    // 0x1108ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1108acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1108b0: 0x2883f  dsra32      $s1, $v0, 0
    ctx->pc = 0x1108b0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1108b4: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1108b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1108b8: 0x21d00  sll         $v1, $v0, 20
    ctx->pc = 0x1108b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 20));
    // 0x1108bc: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x1108bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1108c0: 0x111503  sra         $v0, $s1, 20
    ctx->pc = 0x1108c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 17), 20));
    // 0x1108c4: 0x1c400006  bgtz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1108C4u;
    {
        const bool branch_taken_0x1108c4 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1108C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1108C4u;
        // 0x1108c8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1108c4) {
            ctx->pc = 0x1108E0u;
            goto label_1108e0;
        }
    }
    ctx->pc = 0x1108CCu;
    // 0x1108cc: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x1108ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1108d0: 0xc0449da  jal         func_112768
    ctx->pc = 0x1108D0u;
    SET_GPR_U32(ctx, 31, 0x1108D8u);
    ctx->pc = 0x1108D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1108D0u;
    // 0x1108d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112768u, 0x1108D0u, 0x1108D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1108D8u;
label_1108d8:
    // 0x1108d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1108D8u;
    {
        const bool branch_taken_0x1108d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1108DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1108D8u;
        // 0x1108dc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1108d8) {
            ctx->pc = 0x1108F8u;
            goto label_1108f8;
        }
    }
    ctx->pc = 0x1108E0u;
label_1108e0:
    // 0x1108e0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1108e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1108e4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1108e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1108e8: 0x11203c  dsll32      $a0, $s1, 0
    ctx->pc = 0x1108e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 0));
    // 0x1108ec: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1108ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1108f0: 0x449025  or          $s2, $v0, $a0
    ctx->pc = 0x1108f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1108f4: 0x0  nop
    ctx->pc = 0x1108f4u;
    // NOP
label_1108f8:
    // 0x1108f8: 0xdfa40008  ld          $a0, 0x8($sp)
    ctx->pc = 0x1108f8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1108fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1108fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_110900:
    // 0x110900: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x110900u;
    SET_GPR_U32(ctx, 31, 0x110908u);
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x110900u, 0x110908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110908u;
label_110908:
    // 0x110908: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x110908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_11090c:
    // 0x11090c: 0xdfbe00b0  ld          $fp, 0xB0($sp)
    ctx->pc = 0x11090cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x110910: 0xdfb700a0  ld          $s7, 0xA0($sp)
    ctx->pc = 0x110910u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x110914: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x110914u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x110918: 0xdfb50080  ld          $s5, 0x80($sp)
    ctx->pc = 0x110918u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11091c: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x11091cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x110920: 0xdfb30060  ld          $s3, 0x60($sp)
    ctx->pc = 0x110920u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x110924: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x110924u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x110928: 0xdfb10040  ld          $s1, 0x40($sp)
    ctx->pc = 0x110928u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11092c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x11092cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x110930: 0x3e00008  jr          $ra
    ctx->pc = 0x110930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110930u;
        // 0x110934: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110938u;
}
