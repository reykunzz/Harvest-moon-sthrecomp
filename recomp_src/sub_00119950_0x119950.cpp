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

// Function: sub_00119950
// Address: 0x119950 - 0x119b00
void sub_00119950_0x119950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119950_0x119950");
#endif

    switch (ctx->pc) {
        case 0x1199acu: goto label_1199ac;
        case 0x1199e4u: goto label_1199e4;
        case 0x119a10u: goto label_119a10;
        case 0x119a58u: goto label_119a58;
        case 0x119a7cu: goto label_119a7c;
        case 0x119a98u: goto label_119a98;
        case 0x119ac0u: goto label_119ac0;
        default: break;
    }

    ctx->pc = 0x119950u;

    // 0x119950: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x119950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x119954: 0x24020066  addiu       $v0, $zero, 0x66
    ctx->pc = 0x119954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x119958: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x119958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
    // 0x11995c: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x11995cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
    // 0x119960: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x119960u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119964: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x119964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x119968: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x119968u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11996c: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x11996cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x119970: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x119970u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119974: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x119974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x119978: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x119978u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11997c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x11997cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x119980: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x119980u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119984: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x119984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x119988: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x119988u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11998c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x11998cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x119990: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x119990u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119994: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x119994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x119998: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x119998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11999c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11999Cu;
    {
        const bool branch_taken_0x11999c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1199A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11999Cu;
        // 0x1199a0: 0xffb30040  sd          $s3, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11999c) {
            ctx->pc = 0x1199ACu;
            goto label_1199ac;
        }
    }
    ctx->pc = 0x1199A4u;
    // 0x1199a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1199A4u;
    {
        const bool branch_taken_0x1199a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1199A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1199A4u;
        // 0x1199a8: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1199a4) {
            ctx->pc = 0x1199C8u;
            goto label_1199c8;
        }
    }
    ctx->pc = 0x1199ACu;
label_1199ac:
    // 0x1199ac: 0x24020065  addiu       $v0, $zero, 0x65
    ctx->pc = 0x1199acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x1199b0: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1199B0u;
    {
        const bool branch_taken_0x1199b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1199B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1199B0u;
        // 0x1199b4: 0x24020045  addiu       $v0, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1199b0) {
            ctx->pc = 0x1199C0u;
            goto label_1199c0;
        }
    }
    ctx->pc = 0x1199B8u;
    // 0x1199b8: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1199B8u;
    {
        const bool branch_taken_0x1199b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1199BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1199B8u;
        // 0x1199bc: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1199b8) {
            ctx->pc = 0x1199C8u;
            goto label_1199c8;
        }
    }
    ctx->pc = 0x1199C0u;
label_1199c0:
    // 0x1199c0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1199c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1199c4: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x1199c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1199c8:
    // 0x1199c8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1199c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1199cc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1199ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1199d0: 0x4430007  bgezl       $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1199D0u;
    {
        const bool branch_taken_0x1199d0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1199d0) {
            ctx->pc = 0x1199D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1199D0u;
            // 0x1199d4: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1199F0u;
            goto label_1199f0;
        }
    }
    ctx->pc = 0x1199D8u;
    // 0x1199d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1199d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1199dc: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x1199DCu;
    SET_GPR_U32(ctx, 31, 0x1199E4u);
    ctx->pc = 0x1199E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1199DCu;
    // 0x1199e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x1199DCu, 0x1199E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1199E4u;
label_1199e4:
    // 0x1199e4: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x1199e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1199e8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1199e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1199ec: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1199ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
label_1199f0:
    // 0x1199f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1199f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1199f4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1199f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1199f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1199f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1199fc: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1199fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119a00: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x119a00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119a04: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x119a04u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119a08: 0xc044ebe  jal         func_113AF8
    ctx->pc = 0x119A08u;
    SET_GPR_U32(ctx, 31, 0x119A10u);
    ctx->pc = 0x119A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119A08u;
    // 0x119a0c: 0x37aa0004  ori         $t2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x113AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113AF8u, 0x119A08u, 0x119A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119A10u;
label_119a10:
    // 0x119a10: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x119a10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119a14: 0x24020067  addiu       $v0, $zero, 0x67
    ctx->pc = 0x119a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x119a18: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x119A18u;
    {
        const bool branch_taken_0x119a18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x119A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119A18u;
        // 0x119a1c: 0x24020047  addiu       $v0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119a18) {
            ctx->pc = 0x119A28u;
            goto label_119a28;
        }
    }
    ctx->pc = 0x119A20u;
    // 0x119a20: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x119A20u;
    {
        const bool branch_taken_0x119a20 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x119A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119A20u;
        // 0x119a24: 0x24020066  addiu       $v0, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119a20) {
            ctx->pc = 0x119A34u;
            goto label_119a34;
        }
    }
    ctx->pc = 0x119A28u;
label_119a28:
    // 0x119a28: 0x32e20001  andi        $v0, $s7, 0x1
    ctx->pc = 0x119a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
    // 0x119a2c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x119A2Cu;
    {
        const bool branch_taken_0x119a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119A2Cu;
        // 0x119a30: 0x24020066  addiu       $v0, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119a2c) {
            ctx->pc = 0x119AC0u;
            goto label_119ac0;
        }
    }
    ctx->pc = 0x119A34u;
label_119a34:
    // 0x119a34: 0x1622000e  bne         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x119A34u;
    {
        const bool branch_taken_0x119a34 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x119A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119A34u;
        // 0x119a38: 0x2748021  addu        $s0, $s3, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119a34) {
            ctx->pc = 0x119A70u;
            goto label_119a70;
        }
    }
    ctx->pc = 0x119A3Cu;
    // 0x119a3c: 0x82630000  lb          $v1, 0x0($s3)
    ctx->pc = 0x119a3cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x119a40: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x119a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x119a44: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x119A44u;
    {
        const bool branch_taken_0x119a44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x119a44) {
            ctx->pc = 0x119A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119A44u;
            // 0x119a48: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119A6Cu;
            goto label_119a6c;
        }
    }
    ctx->pc = 0x119A4Cu;
    // 0x119a4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x119a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119a50: 0xc04709e  jal         func_11C278
    ctx->pc = 0x119A50u;
    SET_GPR_U32(ctx, 31, 0x119A58u);
    ctx->pc = 0x119A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119A50u;
    // 0x119a54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x119A50u, 0x119A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119A58u;
label_119a58:
    // 0x119a58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x119A58u;
    {
        const bool branch_taken_0x119a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119A58u;
        // 0x119a5c: 0x141023  negu        $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119a58) {
            ctx->pc = 0x119A68u;
            goto label_119a68;
        }
    }
    ctx->pc = 0x119A60u;
    // 0x119a60: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x119a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x119a64: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x119a64u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_119a68:
    // 0x119a68: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x119a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_119a6c:
    // 0x119a6c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x119a6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_119a70:
    // 0x119a70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x119a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119a74: 0xc04709e  jal         func_11C278
    ctx->pc = 0x119A74u;
    SET_GPR_U32(ctx, 31, 0x119A7Cu);
    ctx->pc = 0x119A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119A74u;
    // 0x119a78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x119A74u, 0x119A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119A7Cu;
label_119a7c:
    // 0x119a7c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x119A7Cu;
    {
        const bool branch_taken_0x119a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x119a7c) {
            ctx->pc = 0x119A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119A7Cu;
            // 0x119a80: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119A84u;
            goto label_119a84;
        }
    }
    ctx->pc = 0x119A84u;
label_119a84:
    // 0x119a84: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x119a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x119a88: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x119a88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x119a8c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x119A8Cu;
    {
        const bool branch_taken_0x119a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119A8Cu;
        // 0x119a90: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119a8c) {
            ctx->pc = 0x119AC4u;
            goto label_119ac4;
        }
    }
    ctx->pc = 0x119A94u;
    // 0x119a94: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x119a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_119a98:
    // 0x119a98: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x119a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x119a9c: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x119a9cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x119aa0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x119aa0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119aa4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x119aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x119aa8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x119aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119aac: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x119aacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x119ab0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x119AB0u;
    {
        const bool branch_taken_0x119ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x119ab0) {
            ctx->pc = 0x119A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119a98;
        }
    }
    ctx->pc = 0x119AB8u;
    // 0x119ab8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x119AB8u;
    {
        const bool branch_taken_0x119ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119AB8u;
        // 0x119abc: 0x731823  subu        $v1, $v1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119ab8) {
            ctx->pc = 0x119AC8u;
            goto label_119ac8;
        }
    }
    ctx->pc = 0x119AC0u;
label_119ac0:
    // 0x119ac0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x119ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_119ac4:
    // 0x119ac4: 0x731823  subu        $v1, $v1, $s3
    ctx->pc = 0x119ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_119ac8:
    // 0x119ac8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x119ac8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119acc: 0xafc30000  sw          $v1, 0x0($fp)
    ctx->pc = 0x119accu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
    // 0x119ad0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x119ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x119ad4: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x119ad4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x119ad8: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x119ad8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x119adc: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x119adcu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x119ae0: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x119ae0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x119ae4: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x119ae4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x119ae8: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x119ae8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x119aec: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x119aecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x119af0: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x119af0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x119af4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x119af4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x119af8: 0x3e00008  jr          $ra
    ctx->pc = 0x119AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119AF8u;
        // 0x119afc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119B00u;
}
