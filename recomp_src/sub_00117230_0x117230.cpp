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

// Function: sub_00117230
// Address: 0x117230 - 0x1173a8
void sub_00117230_0x117230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117230_0x117230");
#endif

    switch (ctx->pc) {
        case 0x117288u: goto label_117288;
        case 0x1172acu: goto label_1172ac;
        case 0x1172bcu: goto label_1172bc;
        case 0x1172d0u: goto label_1172d0;
        case 0x117310u: goto label_117310;
        case 0x117348u: goto label_117348;
        case 0x117350u: goto label_117350;
        case 0x11737cu: goto label_11737c;
        default: break;
    }

    ctx->pc = 0x117230u;

    // 0x117230: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x117230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x117234: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x117234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x117238: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x117238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x11723c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x11723cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117240: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x117240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x117244: 0x6a143  sra         $s4, $a2, 5
    ctx->pc = 0x117244u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 6), 5));
    // 0x117248: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x117248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11724c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x11724cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117250: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x117250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x117254: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x117254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x117258: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x117258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x11725c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x11725cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x117260: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x117260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x117264: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x117264u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x117268: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x117268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x11726c: 0x24700001  addiu       $s0, $v1, 0x1
    ctx->pc = 0x11726cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x117270: 0xf0102a  slt         $v0, $a3, $s0
    ctx->pc = 0x117270u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x117274: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x117274u;
    {
        const bool branch_taken_0x117274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117274u;
        // 0x117278: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117274) {
            ctx->pc = 0x1172ACu;
            goto label_1172ac;
        }
    }
    ctx->pc = 0x11727Cu;
    // 0x11727c: 0x30d3001f  andi        $s3, $a2, 0x1F
    ctx->pc = 0x11727cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x117280: 0x26320014  addiu       $s2, $s1, 0x14
    ctx->pc = 0x117280u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x117284: 0x0  nop
    ctx->pc = 0x117284u;
    // NOP
label_117288:
    // 0x117288: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x117288u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x11728c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x11728cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x117290: 0xf0102a  slt         $v0, $a3, $s0
    ctx->pc = 0x117290u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x117294: 0x0  nop
    ctx->pc = 0x117294u;
    // NOP
    // 0x117298: 0x0  nop
    ctx->pc = 0x117298u;
    // NOP
    // 0x11729c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11729Cu;
    {
        const bool branch_taken_0x11729c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11729c) {
            ctx->pc = 0x117288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_117288;
        }
    }
    ctx->pc = 0x1172A4u;
    // 0x1172a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1172A4u;
    {
        const bool branch_taken_0x1172a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1172a4) {
            ctx->pc = 0x1172B4u;
            goto label_1172b4;
        }
    }
    ctx->pc = 0x1172ACu;
label_1172ac:
    // 0x1172ac: 0x30d3001f  andi        $s3, $a2, 0x1F
    ctx->pc = 0x1172acu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x1172b0: 0x26320014  addiu       $s2, $s1, 0x14
    ctx->pc = 0x1172b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_1172b4:
    // 0x1172b4: 0xc045a92  jal         func_116A48
    ctx->pc = 0x1172B4u;
    SET_GPR_U32(ctx, 31, 0x1172BCu);
    ctx->pc = 0x1172B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1172B4u;
    // 0x1172b8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116A48u, 0x1172B4u, 0x1172BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1172BCu;
label_1172bc:
    // 0x1172bc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1172bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1172c0: 0x1a80000a  blez        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x1172C0u;
    {
        const bool branch_taken_0x1172c0 = (GPR_S64(ctx, 20) <= 0);
        ctx->pc = 0x1172C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1172C0u;
        // 0x1172c4: 0x26a60014  addiu       $a2, $s5, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1172c0) {
            ctx->pc = 0x1172ECu;
            goto label_1172ec;
        }
    }
    ctx->pc = 0x1172C8u;
    // 0x1172c8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1172c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1172cc: 0x0  nop
    ctx->pc = 0x1172ccu;
    // NOP
label_1172d0:
    // 0x1172d0: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1172d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1172d4: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1172d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1172d8: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1172d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1172dc: 0x0  nop
    ctx->pc = 0x1172dcu;
    // NOP
    // 0x1172e0: 0x0  nop
    ctx->pc = 0x1172e0u;
    // NOP
    // 0x1172e4: 0x14e0fffa  bnez        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1172E4u;
    {
        const bool branch_taken_0x1172e4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x1172e4) {
            ctx->pc = 0x1172D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1172d0;
        }
    }
    ctx->pc = 0x1172ECu;
label_1172ec:
    // 0x1172ec: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x1172ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1172f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1172f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1172f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1172f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1172f8: 0x12600013  beqz        $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x1172F8u;
    {
        const bool branch_taken_0x1172f8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1172FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1172F8u;
        // 0x1172fc: 0x823821  addu        $a3, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1172f8) {
            ctx->pc = 0x117348u;
            goto label_117348;
        }
    }
    ctx->pc = 0x117300u;
    // 0x117300: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x117300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x117304: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x117304u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117308: 0x532823  subu        $a1, $v0, $s3
    ctx->pc = 0x117308u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x11730c: 0x26080001  addiu       $t0, $s0, 0x1
    ctx->pc = 0x11730cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_117310:
    // 0x117310: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x117310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x117314: 0x2621004  sllv        $v0, $v0, $s3
    ctx->pc = 0x117314u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 19) & 0x1F));
    // 0x117318: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x117318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11731c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x11731cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x117320: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x117320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x117324: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x117324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x117328: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x117328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x11732c: 0x87102b  sltu        $v0, $a0, $a3
    ctx->pc = 0x11732cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x117330: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x117330u;
    {
        const bool branch_taken_0x117330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x117334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117330u;
        // 0x117334: 0xa31806  srlv        $v1, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117330) {
            ctx->pc = 0x117310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_117310;
        }
    }
    ctx->pc = 0x117338u;
    // 0x117338: 0x103800b  movn        $s0, $t0, $v1
    ctx->pc = 0x117338u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8));
    // 0x11733c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x11733cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x117340: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x117340u;
    {
        const bool branch_taken_0x117340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117340u;
        // 0x117344: 0x2605ffff  addiu       $a1, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117340) {
            ctx->pc = 0x11736Cu;
            goto label_11736c;
        }
    }
    ctx->pc = 0x117348u;
label_117348:
    // 0x117348: 0x2605ffff  addiu       $a1, $s0, -0x1
    ctx->pc = 0x117348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x11734c: 0x0  nop
    ctx->pc = 0x11734cu;
    // NOP
label_117350:
    // 0x117350: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x117350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x117354: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x117354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x117358: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x117358u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x11735c: 0x87182b  sltu        $v1, $a0, $a3
    ctx->pc = 0x11735cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x117360: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x117360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x117364: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x117364u;
    {
        const bool branch_taken_0x117364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x117364) {
            ctx->pc = 0x117350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_117350;
        }
    }
    ctx->pc = 0x11736Cu;
label_11736c:
    // 0x11736c: 0xaea50010  sw          $a1, 0x10($s5)
    ctx->pc = 0x11736cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 5));
    // 0x117370: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x117370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117374: 0xc045abc  jal         func_116AF0
    ctx->pc = 0x117374u;
    SET_GPR_U32(ctx, 31, 0x11737Cu);
    ctx->pc = 0x117378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117374u;
    // 0x117378: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AF0u, 0x117374u, 0x11737Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11737Cu;
label_11737c:
    // 0x11737c: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x11737cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117380: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x117380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x117384: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x117384u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x117388: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x117388u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11738c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x11738cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x117390: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x117390u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x117394: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x117394u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x117398: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x117398u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11739c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11739cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1173a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1173A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1173A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1173A0u;
        // 0x1173a4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1173A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1173A8u;
}
