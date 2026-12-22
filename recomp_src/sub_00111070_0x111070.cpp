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

// Function: sub_00111070
// Address: 0x111070 - 0x111358
void sub_00111070_0x111070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00111070_0x111070");
#endif

    switch (ctx->pc) {
        case 0x1110c4u: goto label_1110c4;
        case 0x1110d4u: goto label_1110d4;
        case 0x1110dcu: goto label_1110dc;
        case 0x111110u: goto label_111110;
        case 0x111120u: goto label_111120;
        case 0x111148u: goto label_111148;
        case 0x111178u: goto label_111178;
        case 0x111190u: goto label_111190;
        case 0x1111a4u: goto label_1111a4;
        case 0x1111b8u: goto label_1111b8;
        case 0x1111ccu: goto label_1111cc;
        case 0x1111e0u: goto label_1111e0;
        case 0x111200u: goto label_111200;
        case 0x111218u: goto label_111218;
        case 0x111224u: goto label_111224;
        case 0x111230u: goto label_111230;
        case 0x111244u: goto label_111244;
        case 0x111258u: goto label_111258;
        case 0x111280u: goto label_111280;
        case 0x1112a8u: goto label_1112a8;
        case 0x1112b0u: goto label_1112b0;
        case 0x1112d8u: goto label_1112d8;
        case 0x1112e8u: goto label_1112e8;
        case 0x1112fcu: goto label_1112fc;
        case 0x111324u: goto label_111324;
        default: break;
    }

    ctx->pc = 0x111070u;

    // 0x111070: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x111070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x111074: 0x44086800  mfc1        $t0, $f13
    ctx->pc = 0x111074u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[13], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x111078: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x111078u;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
    // 0x11107c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11107cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x111080: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x111080u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111084: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x111084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x111088: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x111088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11108c: 0xe22824  and         $a1, $a3, $v0
    ctx->pc = 0x11108cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x111090: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x111090u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x111094: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x111094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111098: 0xc22024  and         $a0, $a2, $v0
    ctx->pc = 0x111098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x11109c: 0x3c037f80  lui         $v1, 0x7F80
    ctx->pc = 0x11109cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32640 << 16));
    // 0x1110a0: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x1110a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1110a4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1110A4u;
    {
        const bool branch_taken_0x1110a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1110A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110A4u;
        // 0x1110a8: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1110a4) {
            ctx->pc = 0x1110B8u;
            goto label_1110b8;
        }
    }
    ctx->pc = 0x1110ACu;
    // 0x1110ac: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x1110acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1110b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1110B0u;
    {
        const bool branch_taken_0x1110b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1110B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110B0u;
        // 0x1110b4: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1110b0) {
            ctx->pc = 0x1110C4u;
            goto label_1110c4;
        }
    }
    ctx->pc = 0x1110B8u;
label_1110b8:
    // 0x1110b8: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x1110b8u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1110bc: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x1110BCu;
    {
        const bool branch_taken_0x1110bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1110C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110BCu;
        // 0x1110c0: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1110bc) {
            ctx->pc = 0x111348u;
            goto label_111348;
        }
    }
    ctx->pc = 0x1110C4u;
label_1110c4:
    // 0x1110c4: 0x14e20005  bne         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1110C4u;
    {
        const bool branch_taken_0x1110c4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x1110C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110C4u;
        // 0x1110c8: 0x71783  sra         $v0, $a3, 30 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1110c4) {
            ctx->pc = 0x1110DCu;
            goto label_1110dc;
        }
    }
    ctx->pc = 0x1110CCu;
    // 0x1110cc: 0xc044a48  jal         func_112920
    ctx->pc = 0x1110CCu;
    SET_GPR_U32(ctx, 31, 0x1110D4u);
    ctx->pc = 0x1110D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1110CCu;
    // 0x1110d0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112920u, 0x1110CCu, 0x1110D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1110D4u;
label_1110d4:
    // 0x1110d4: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x1110D4u;
    {
        const bool branch_taken_0x1110d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1110D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110D4u;
        // 0x1110d8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1110d4) {
            ctx->pc = 0x11134Cu;
            goto label_11134c;
        }
    }
    ctx->pc = 0x1110DCu;
label_1110dc:
    // 0x1110dc: 0x61fc2  srl         $v1, $a2, 31
    ctx->pc = 0x1110dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x1110e0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1110e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1110e4: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1110E4u;
    {
        const bool branch_taken_0x1110e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1110E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110E4u;
        // 0x1110e8: 0x628025  or          $s0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1110e4) {
            ctx->pc = 0x111118u;
            goto label_111118;
        }
    }
    ctx->pc = 0x1110ECu;
    // 0x1110ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1110ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1110f0: 0x1202004f  beq         $s0, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x1110F0u;
    {
        const bool branch_taken_0x1110f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1110F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110F0u;
        // 0x1110f4: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1110f0) {
            ctx->pc = 0x111230u;
            goto label_111230;
        }
    }
    ctx->pc = 0x1110F8u;
    // 0x1110f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1110F8u;
    {
        const bool branch_taken_0x1110f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1110FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110F8u;
        // 0x1110fc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1110f8) {
            ctx->pc = 0x111110u;
            goto label_111110;
        }
    }
    ctx->pc = 0x111100u;
    // 0x111100: 0x12020050  beq         $s0, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x111100u;
    {
        const bool branch_taken_0x111100 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x111100) {
            ctx->pc = 0x111244u;
            goto label_111244;
        }
    }
    ctx->pc = 0x111108u;
    // 0x111108: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x111108u;
    {
        const bool branch_taken_0x111108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x111108) {
            ctx->pc = 0x111118u;
            goto label_111118;
        }
    }
    ctx->pc = 0x111110u;
label_111110:
    // 0x111110: 0x601008e  bgez        $s0, . + 4 + (0x8E << 2)
    ctx->pc = 0x111110u;
    {
        const bool branch_taken_0x111110 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x111114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111110u;
        // 0x111114: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111110) {
            ctx->pc = 0x11134Cu;
            goto label_11134c;
        }
    }
    ctx->pc = 0x111118u;
label_111118:
    // 0x111118: 0x14a0000b  bnez        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x111118u;
    {
        const bool branch_taken_0x111118 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x11111Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111118u;
        // 0x11111c: 0x3c027f80  lui         $v0, 0x7F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32640 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111118) {
            ctx->pc = 0x111148u;
            goto label_111148;
        }
    }
    ctx->pc = 0x111120u;
label_111120:
    // 0x111120: 0x3c013fc9  lui         $at, 0x3FC9
    ctx->pc = 0x111120u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16329 << 16));
    // 0x111124: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x111124u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x111128: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x111128u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11112c: 0x4c10087  bgez        $a2, . + 4 + (0x87 << 2)
    ctx->pc = 0x11112Cu;
    {
        const bool branch_taken_0x11112c = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x111130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11112Cu;
        // 0x111130: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11112c) {
            ctx->pc = 0x11134Cu;
            goto label_11134c;
        }
    }
    ctx->pc = 0x111134u;
    // 0x111134: 0x3c01bfc9  lui         $at, 0xBFC9
    ctx->pc = 0x111134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49097 << 16));
    // 0x111138: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x111138u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x11113c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11113cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x111140: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x111140u;
    {
        const bool branch_taken_0x111140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111140u;
        // 0x111144: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111140) {
            ctx->pc = 0x111350u;
            goto label_111350;
        }
    }
    ctx->pc = 0x111148u;
label_111148:
    // 0x111148: 0x14a20043  bne         $a1, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x111148u;
    {
        const bool branch_taken_0x111148 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x11114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111148u;
        // 0x11114c: 0x3c027f80  lui         $v0, 0x7F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32640 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111148) {
            ctx->pc = 0x111258u;
            goto label_111258;
        }
    }
    ctx->pc = 0x111150u;
    // 0x111150: 0x14850023  bne         $a0, $a1, . + 4 + (0x23 << 2)
    ctx->pc = 0x111150u;
    {
        const bool branch_taken_0x111150 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x111154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111150u;
        // 0x111154: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111150) {
            ctx->pc = 0x1111E0u;
            goto label_1111e0;
        }
    }
    ctx->pc = 0x111158u;
    // 0x111158: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x111158u;
    {
        const bool branch_taken_0x111158 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x11115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111158u;
        // 0x11115c: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x111158) {
            ctx->pc = 0x1111A4u;
            goto label_1111a4;
        }
    }
    ctx->pc = 0x111160u;
    // 0x111160: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x111160u;
    {
        const bool branch_taken_0x111160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x111164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111160u;
        // 0x111164: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111160) {
            ctx->pc = 0x111178u;
            goto label_111178;
        }
    }
    ctx->pc = 0x111168u;
    // 0x111168: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x111168u;
    {
        const bool branch_taken_0x111168 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x11116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111168u;
        // 0x11116c: 0x3c027f80  lui         $v0, 0x7F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32640 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111168) {
            ctx->pc = 0x111190u;
            goto label_111190;
        }
    }
    ctx->pc = 0x111170u;
    // 0x111170: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x111170u;
    {
        const bool branch_taken_0x111170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x111170) {
            ctx->pc = 0x111258u;
            goto label_111258;
        }
    }
    ctx->pc = 0x111178u;
label_111178:
    // 0x111178: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x111178u;
    {
        const bool branch_taken_0x111178 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x11117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111178u;
        // 0x11117c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111178) {
            ctx->pc = 0x1111B8u;
            goto label_1111b8;
        }
    }
    ctx->pc = 0x111180u;
    // 0x111180: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x111180u;
    {
        const bool branch_taken_0x111180 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x111184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111180u;
        // 0x111184: 0x3c027f80  lui         $v0, 0x7F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32640 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111180) {
            ctx->pc = 0x1111CCu;
            goto label_1111cc;
        }
    }
    ctx->pc = 0x111188u;
    // 0x111188: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x111188u;
    {
        const bool branch_taken_0x111188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x111188) {
            ctx->pc = 0x111258u;
            goto label_111258;
        }
    }
    ctx->pc = 0x111190u;
label_111190:
    // 0x111190: 0x3c013f49  lui         $at, 0x3F49
    ctx->pc = 0x111190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16201 << 16));
    // 0x111194: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x111194u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x111198: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x111198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11119c: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x11119Cu;
    {
        const bool branch_taken_0x11119c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1111A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11119Cu;
        // 0x1111a0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11119c) {
            ctx->pc = 0x11134Cu;
            goto label_11134c;
        }
    }
    ctx->pc = 0x1111A4u;
label_1111a4:
    // 0x1111a4: 0x3c01bf49  lui         $at, 0xBF49
    ctx->pc = 0x1111a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48969 << 16));
    // 0x1111a8: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x1111a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x1111ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1111acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1111b0: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x1111B0u;
    {
        const bool branch_taken_0x1111b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1111B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111B0u;
        // 0x1111b4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1111b0) {
            ctx->pc = 0x11134Cu;
            goto label_11134c;
        }
    }
    ctx->pc = 0x1111B8u;
label_1111b8:
    // 0x1111b8: 0x3c014016  lui         $at, 0x4016
    ctx->pc = 0x1111b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16406 << 16));
    // 0x1111bc: 0x3421cbe4  ori         $at, $at, 0xCBE4
    ctx->pc = 0x1111bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52196);
    // 0x1111c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1111c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1111c4: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x1111C4u;
    {
        const bool branch_taken_0x1111c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1111C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111C4u;
        // 0x1111c8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1111c4) {
            ctx->pc = 0x11134Cu;
            goto label_11134c;
        }
    }
    ctx->pc = 0x1111CCu;
label_1111cc:
    // 0x1111cc: 0x3c01c016  lui         $at, 0xC016
    ctx->pc = 0x1111ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49174 << 16));
    // 0x1111d0: 0x3421cbe4  ori         $at, $at, 0xCBE4
    ctx->pc = 0x1111d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52196);
    // 0x1111d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1111d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1111d8: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x1111D8u;
    {
        const bool branch_taken_0x1111d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1111DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111D8u;
        // 0x1111dc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1111d8) {
            ctx->pc = 0x11134Cu;
            goto label_11134c;
        }
    }
    ctx->pc = 0x1111E0u;
label_1111e0:
    // 0x1111e0: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1111E0u;
    {
        const bool branch_taken_0x1111e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1111E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111E0u;
        // 0x1111e4: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1111e0) {
            ctx->pc = 0x111224u;
            goto label_111224;
        }
    }
    ctx->pc = 0x1111E8u;
    // 0x1111e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1111E8u;
    {
        const bool branch_taken_0x1111e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1111ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111E8u;
        // 0x1111ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1111e8) {
            ctx->pc = 0x111200u;
            goto label_111200;
        }
    }
    ctx->pc = 0x1111F0u;
    // 0x1111f0: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1111F0u;
    {
        const bool branch_taken_0x1111f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1111F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111F0u;
        // 0x1111f4: 0x3c027f80  lui         $v0, 0x7F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32640 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1111f0) {
            ctx->pc = 0x111218u;
            goto label_111218;
        }
    }
    ctx->pc = 0x1111F8u;
    // 0x1111f8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1111F8u;
    {
        const bool branch_taken_0x1111f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1111f8) {
            ctx->pc = 0x111258u;
            goto label_111258;
        }
    }
    ctx->pc = 0x111200u;
label_111200:
    // 0x111200: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x111200u;
    {
        const bool branch_taken_0x111200 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x111204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111200u;
        // 0x111204: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111200) {
            ctx->pc = 0x111230u;
            goto label_111230;
        }
    }
    ctx->pc = 0x111208u;
    // 0x111208: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x111208u;
    {
        const bool branch_taken_0x111208 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x11120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111208u;
        // 0x11120c: 0x3c027f80  lui         $v0, 0x7F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32640 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111208) {
            ctx->pc = 0x111244u;
            goto label_111244;
        }
    }
    ctx->pc = 0x111210u;
    // 0x111210: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x111210u;
    {
        const bool branch_taken_0x111210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x111210) {
            ctx->pc = 0x111258u;
            goto label_111258;
        }
    }
    ctx->pc = 0x111218u;
label_111218:
    // 0x111218: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x111218u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11121c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x11121Cu;
    {
        const bool branch_taken_0x11121c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11121Cu;
        // 0x111220: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11121c) {
            ctx->pc = 0x11134Cu;
            goto label_11134c;
        }
    }
    ctx->pc = 0x111224u;
label_111224:
    // 0x111224: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x111224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x111228: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x111228u;
    {
        const bool branch_taken_0x111228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111228u;
        // 0x11122c: 0xc4404208  lwc1        $f0, 0x4208($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16904)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x111228) {
            ctx->pc = 0x111348u;
            goto label_111348;
        }
    }
    ctx->pc = 0x111230u;
label_111230:
    // 0x111230: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x111230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x111234: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x111234u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x111238: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x111238u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11123c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x11123Cu;
    {
        const bool branch_taken_0x11123c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11123Cu;
        // 0x111240: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11123c) {
            ctx->pc = 0x11134Cu;
            goto label_11134c;
        }
    }
    ctx->pc = 0x111244u;
label_111244:
    // 0x111244: 0x3c01c049  lui         $at, 0xC049
    ctx->pc = 0x111244u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49225 << 16));
    // 0x111248: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x111248u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x11124c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11124cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x111250: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x111250u;
    {
        const bool branch_taken_0x111250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111250u;
        // 0x111254: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111250) {
            ctx->pc = 0x11134Cu;
            goto label_11134c;
        }
    }
    ctx->pc = 0x111258u;
label_111258:
    // 0x111258: 0x1082ffb1  beq         $a0, $v0, . + 4 + (-0x4F << 2)
    ctx->pc = 0x111258u;
    {
        const bool branch_taken_0x111258 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x11125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111258u;
        // 0x11125c: 0x851023  subu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111258) {
            ctx->pc = 0x111120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111120;
        }
    }
    ctx->pc = 0x111260u;
    // 0x111260: 0x215c3  sra         $v0, $v0, 23
    ctx->pc = 0x111260u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 23));
    // 0x111264: 0x2843003d  slti        $v1, $v0, 0x3D
    ctx->pc = 0x111264u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x111268: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x111268u;
    {
        const bool branch_taken_0x111268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x111268) {
            ctx->pc = 0x111280u;
            goto label_111280;
        }
    }
    ctx->pc = 0x111270u;
    // 0x111270: 0x3c033fc9  lui         $v1, 0x3FC9
    ctx->pc = 0x111270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16329 << 16));
    // 0x111274: 0x34630fdc  ori         $v1, $v1, 0xFDC
    ctx->pc = 0x111274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4060);
    // 0x111278: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x111278u;
    {
        const bool branch_taken_0x111278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111278u;
        // 0x11127c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111278) {
            ctx->pc = 0x1112B8u;
            goto label_1112b8;
        }
    }
    ctx->pc = 0x111280u;
label_111280:
    // 0x111280: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x111280u;
    {
        const bool branch_taken_0x111280 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x111284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111280u;
        // 0x111284: 0x2842ffc4  slti        $v0, $v0, -0x3C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967236) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x111280) {
            ctx->pc = 0x111290u;
            goto label_111290;
        }
    }
    ctx->pc = 0x111288u;
    // 0x111288: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x111288u;
    {
        const bool branch_taken_0x111288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111288u;
        // 0x11128c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111288) {
            ctx->pc = 0x1112B4u;
            goto label_1112b4;
        }
    }
    ctx->pc = 0x111290u;
label_111290:
    // 0x111290: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x111290u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x111294: 0x0  nop
    ctx->pc = 0x111294u;
    // NOP
    // 0x111298: 0x0  nop
    ctx->pc = 0x111298u;
    // NOP
    // 0x11129c: 0x46020303  div.s       $f12, $f0, $f2
    ctx->pc = 0x11129cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[2]); ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1112a0: 0xc044b38  jal         func_112CE0
    ctx->pc = 0x1112A0u;
    SET_GPR_U32(ctx, 31, 0x1112A8u);
    ctx->pc = 0x112CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112CE0u, 0x1112A0u, 0x1112A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1112A8u;
label_1112a8:
    // 0x1112a8: 0xc044a48  jal         func_112920
    ctx->pc = 0x1112A8u;
    SET_GPR_U32(ctx, 31, 0x1112B0u);
    ctx->pc = 0x1112ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1112A8u;
    // 0x1112ac: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112920u, 0x1112A8u, 0x1112B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1112B0u;
label_1112b0:
    // 0x1112b0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1112b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_1112b4:
    // 0x1112b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1112b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1112b8:
    // 0x1112b8: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1112B8u;
    {
        const bool branch_taken_0x1112b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1112BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1112B8u;
        // 0x1112bc: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1112b8) {
            ctx->pc = 0x1112E8u;
            goto label_1112e8;
        }
    }
    ctx->pc = 0x1112C0u;
    // 0x1112c0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1112C0u;
    {
        const bool branch_taken_0x1112c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1112c0) {
            ctx->pc = 0x1112C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1112C0u;
            // 0x1112c4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1112D8u;
            goto label_1112d8;
        }
    }
    ctx->pc = 0x1112C8u;
    // 0x1112c8: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1112C8u;
    {
        const bool branch_taken_0x1112c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1112c8) {
            ctx->pc = 0x1112F0u;
            goto label_1112f0;
        }
    }
    ctx->pc = 0x1112D0u;
    // 0x1112d0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1112D0u;
    {
        const bool branch_taken_0x1112d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1112d0) {
            ctx->pc = 0x111324u;
            goto label_111324;
        }
    }
    ctx->pc = 0x1112D8u;
label_1112d8:
    // 0x1112d8: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1112D8u;
    {
        const bool branch_taken_0x1112d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1112d8) {
            ctx->pc = 0x1112FCu;
            goto label_1112fc;
        }
    }
    ctx->pc = 0x1112E0u;
    // 0x1112e0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1112E0u;
    {
        const bool branch_taken_0x1112e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1112e0) {
            ctx->pc = 0x111324u;
            goto label_111324;
        }
    }
    ctx->pc = 0x1112E8u;
label_1112e8:
    // 0x1112e8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1112e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1112ec: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x1112ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_1112f0:
    // 0x1112f0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1112f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1112f4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1112F4u;
    {
        const bool branch_taken_0x1112f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1112F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1112F4u;
        // 0x1112f8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1112f4) {
            ctx->pc = 0x11134Cu;
            goto label_11134c;
        }
    }
    ctx->pc = 0x1112FCu;
label_1112fc:
    // 0x1112fc: 0x3c013422  lui         $at, 0x3422
    ctx->pc = 0x1112fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13346 << 16));
    // 0x111300: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x111300u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x111304: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x111304u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x111308: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x111308u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11130c: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x11130cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x111310: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x111310u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x111314: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x111314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x111318: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x111318u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x11131c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x11131Cu;
    {
        const bool branch_taken_0x11131c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11131Cu;
        // 0x111320: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11131c) {
            ctx->pc = 0x111348u;
            goto label_111348;
        }
    }
    ctx->pc = 0x111324u;
label_111324:
    // 0x111324: 0x3c013422  lui         $at, 0x3422
    ctx->pc = 0x111324u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13346 << 16));
    // 0x111328: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x111328u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x11132c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11132cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x111330: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x111330u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x111334: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x111334u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x111338: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x111338u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x11133c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11133cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x111340: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x111340u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x111344: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x111344u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_111348:
    // 0x111348: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x111348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_11134c:
    // 0x11134c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11134cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_111350:
    // 0x111350: 0x3e00008  jr          $ra
    ctx->pc = 0x111350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111350u;
        // 0x111354: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111358u;
}
