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

// Function: sub_00104D30
// Address: 0x104d30 - 0x104ee8
void sub_00104D30_0x104d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104D30_0x104d30");
#endif

    switch (ctx->pc) {
        case 0x104d48u: goto label_104d48;
        case 0x104d90u: goto label_104d90;
        case 0x104dd0u: goto label_104dd0;
        case 0x104e18u: goto label_104e18;
        case 0x104e28u: goto label_104e28;
        case 0x104e30u: goto label_104e30;
        case 0x104e50u: goto label_104e50;
        case 0x104e60u: goto label_104e60;
        case 0x104e68u: goto label_104e68;
        case 0x104e70u: goto label_104e70;
        case 0x104e78u: goto label_104e78;
        case 0x104e80u: goto label_104e80;
        case 0x104e88u: goto label_104e88;
        case 0x104eb0u: goto label_104eb0;
        case 0x104ec0u: goto label_104ec0;
        default: break;
    }

    ctx->pc = 0x104d30u;

    // 0x104d30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x104d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x104d34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x104d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x104d38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x104d38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104d3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x104d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x104d40: 0xc041302  jal         func_104C08
    ctx->pc = 0x104D40u;
    SET_GPR_U32(ctx, 31, 0x104D48u);
    ctx->pc = 0x104D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104D40u;
    // 0x104d44: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C08u, 0x104D40u, 0x104D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104D48u;
label_104d48:
    // 0x104d48: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x104d48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x104d4c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x104d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x104d50: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x104d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x104d54: 0x3463000c  ori         $v1, $v1, 0xC
    ctx->pc = 0x104d54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12);
    // 0x104d58: 0xac450014  sw          $a1, 0x14($v0)
    ctx->pc = 0x104d58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
    // 0x104d5c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x104d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x104d60: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x104d60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
    // 0x104d64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x104d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104d68: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x104d68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x104d6c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x104d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x104d70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x104d70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x104d74: 0x34840008  ori         $a0, $a0, 0x8
    ctx->pc = 0x104d74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x104d78: 0x8e090028  lw          $t1, 0x28($s0)
    ctx->pc = 0x104d78u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x104d7c: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x104d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x104d80: 0x8e080024  lw          $t0, 0x24($s0)
    ctx->pc = 0x104d80u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x104d84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104d84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104d88: 0x80411d8  j           func_104760
    ctx->pc = 0x104D88u;
    ctx->pc = 0x104D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104D88u;
    // 0x104d8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104760u;
    entry_104760_0x1047a0(rdram, ctx, runtime); return;
    ctx->pc = 0x104D90u;
label_104d90:
    // 0x104d90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x104d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x104d94: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x104d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x104d98: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x104d98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104d9c: 0xffb50070  sd          $s5, 0x70($sp)
    ctx->pc = 0x104d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 21));
    // 0x104da0: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x104da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x104da4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x104da4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x104da8: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x104da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x104dac: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x104dacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104db0: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x104db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x104db4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x104db4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104db8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x104db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x104dbc: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x104dbcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104dc0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x104dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x104dc4: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x104dc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104dc8: 0xc0412d0  jal         func_104B40
    ctx->pc = 0x104DC8u;
    SET_GPR_U32(ctx, 31, 0x104DD0u);
    ctx->pc = 0x104DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104DC8u;
    // 0x104dcc: 0x2484a380  addiu       $a0, $a0, -0x5C80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B40u, 0x104DC8u, 0x104DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104DD0u;
label_104dd0:
    // 0x104dd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x104dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104dd4: 0x1200003b  beqz        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x104DD4u;
    {
        const bool branch_taken_0x104dd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x104DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104DD4u;
        // 0x104dd8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104dd4) {
            ctx->pc = 0x104EC4u;
            goto label_104ec4;
        }
    }
    ctx->pc = 0x104DDCu;
    // 0x104ddc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x104ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x104de0: 0x32430001  andi        $v1, $s2, 0x1
    ctx->pc = 0x104de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x104de4: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x104de4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x104de8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x104de8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x104dec: 0xae130020  sw          $s3, 0x20($s0)
    ctx->pc = 0x104decu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 19));
    // 0x104df0: 0xae140024  sw          $s4, 0x24($s0)
    ctx->pc = 0x104df0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 20));
    // 0x104df4: 0xae150028  sw          $s5, 0x28($s0)
    ctx->pc = 0x104df4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 21));
    // 0x104df8: 0xae100014  sw          $s0, 0x14($s0)
    ctx->pc = 0x104df8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 16));
    // 0x104dfc: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x104DFCu;
    {
        const bool branch_taken_0x104dfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x104E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104DFCu;
        // 0x104e00: 0xae11001c  sw          $s1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104dfc) {
            ctx->pc = 0x104E88u;
            goto label_104e88;
        }
    }
    ctx->pc = 0x104E04u;
    // 0x104e04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x104e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x104e08: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x104e08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x104e0c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x104e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x104e10: 0xc040838  jal         func_1020E0
    ctx->pc = 0x104E10u;
    SET_GPR_U32(ctx, 31, 0x104E18u);
    ctx->pc = 0x104E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104E10u;
    // 0x104e14: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x104E10u, 0x104E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104E18u;
label_104e18:
    // 0x104e18: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x104E18u;
    {
        const bool branch_taken_0x104e18 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x104E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104E18u;
        // 0x104e1c: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104e18) {
            ctx->pc = 0x104E30u;
            goto label_104e30;
        }
    }
    ctx->pc = 0x104E20u;
    // 0x104e20: 0xc0412fa  jal         func_104BE8
    ctx->pc = 0x104E20u;
    SET_GPR_U32(ctx, 31, 0x104E28u);
    ctx->pc = 0x104E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104E20u;
    // 0x104e24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104BE8u, 0x104E20u, 0x104E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104E28u;
label_104e28:
    // 0x104e28: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x104E28u;
    {
        const bool branch_taken_0x104e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104E28u;
        // 0x104e2c: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104e28) {
            ctx->pc = 0x104EC4u;
            goto label_104ec4;
        }
    }
    ctx->pc = 0x104E30u;
label_104e30:
    // 0x104e30: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x104e30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x104e34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x104e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104e38: 0x3484000c  ori         $a0, $a0, 0xC
    ctx->pc = 0x104e38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)12);
    // 0x104e3c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x104e3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x104e40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x104e40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104e44: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x104e44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104e48: 0xc0411c8  jal         func_104720
    ctx->pc = 0x104E48u;
    SET_GPR_U32(ctx, 31, 0x104E50u);
    ctx->pc = 0x104E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104E48u;
    // 0x104e4c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104720u, 0x104E48u, 0x104E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104E50u;
label_104e50:
    // 0x104e50: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x104E50u;
    {
        const bool branch_taken_0x104e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x104e50) {
            ctx->pc = 0x104E70u;
            goto label_104e70;
        }
    }
    ctx->pc = 0x104E58u;
    // 0x104e58: 0xc0412fa  jal         func_104BE8
    ctx->pc = 0x104E58u;
    SET_GPR_U32(ctx, 31, 0x104E60u);
    ctx->pc = 0x104E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104E58u;
    // 0x104e5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104BE8u, 0x104E58u, 0x104E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104E60u;
label_104e60:
    // 0x104e60: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x104E60u;
    SET_GPR_U32(ctx, 31, 0x104E68u);
    ctx->pc = 0x104E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104E60u;
    // 0x104e64: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x104E60u, 0x104E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104E68u;
label_104e68:
    // 0x104e68: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x104E68u;
    {
        const bool branch_taken_0x104e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104E68u;
        // 0x104e6c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104e68) {
            ctx->pc = 0x104EC4u;
            goto label_104ec4;
        }
    }
    ctx->pc = 0x104E70u;
label_104e70:
    // 0x104e70: 0xc040848  jal         func_102120
    ctx->pc = 0x104E70u;
    SET_GPR_U32(ctx, 31, 0x104E78u);
    ctx->pc = 0x104E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104E70u;
    // 0x104e74: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x104E70u, 0x104E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104E78u;
label_104e78:
    // 0x104e78: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x104E78u;
    SET_GPR_U32(ctx, 31, 0x104E80u);
    ctx->pc = 0x104E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104E78u;
    // 0x104e7c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x104E78u, 0x104E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104E80u;
label_104e80:
    // 0x104e80: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x104E80u;
    {
        const bool branch_taken_0x104e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104E80u;
        // 0x104e84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104e80) {
            ctx->pc = 0x104EC4u;
            goto label_104ec4;
        }
    }
    ctx->pc = 0x104E88u;
label_104e88:
    // 0x104e88: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x104e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x104e8c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x104e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x104e90: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x104e90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x104e94: 0x3484000c  ori         $a0, $a0, 0xC
    ctx->pc = 0x104e94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)12);
    // 0x104e98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x104e98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104e9c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x104e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x104ea0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x104ea0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104ea4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x104ea4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104ea8: 0xc0411c8  jal         func_104720
    ctx->pc = 0x104EA8u;
    SET_GPR_U32(ctx, 31, 0x104EB0u);
    ctx->pc = 0x104EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104EA8u;
    // 0x104eac: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104720u, 0x104EA8u, 0x104EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104EB0u;
label_104eb0:
    // 0x104eb0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x104EB0u;
    {
        const bool branch_taken_0x104eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x104EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104EB0u;
        // 0x104eb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104eb0) {
            ctx->pc = 0x104EC4u;
            goto label_104ec4;
        }
    }
    ctx->pc = 0x104EB8u;
    // 0x104eb8: 0xc0412fa  jal         func_104BE8
    ctx->pc = 0x104EB8u;
    SET_GPR_U32(ctx, 31, 0x104EC0u);
    ctx->pc = 0x104EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104EB8u;
    // 0x104ebc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104BE8u, 0x104EB8u, 0x104EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104EC0u;
label_104ec0:
    // 0x104ec0: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x104ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_104ec4:
    // 0x104ec4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x104ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x104ec8: 0xdfb50070  ld          $s5, 0x70($sp)
    ctx->pc = 0x104ec8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x104ecc: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x104eccu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x104ed0: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x104ed0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x104ed4: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x104ed4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x104ed8: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x104ed8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x104edc: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x104edcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x104ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x104EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104EE0u;
        // 0x104ee4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104EE8u;
}
