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

// Function: sub_0010B730
// Address: 0x10b730 - 0x10bb88
void sub_0010B730_0x10b730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B730_0x10b730");
#endif

    switch (ctx->pc) {
        case 0x10b754u: goto label_10b754;
        case 0x10b75cu: goto label_10b75c;
        case 0x10b774u: goto label_10b774;
        case 0x10b77cu: goto label_10b77c;
        case 0x10b790u: goto label_10b790;
        case 0x10b798u: goto label_10b798;
        case 0x10b7ccu: goto label_10b7cc;
        case 0x10b7d0u: goto label_10b7d0;
        case 0x10b7e4u: goto label_10b7e4;
        case 0x10b808u: goto label_10b808;
        case 0x10b810u: goto label_10b810;
        case 0x10b834u: goto label_10b834;
        case 0x10b874u: goto label_10b874;
        case 0x10b898u: goto label_10b898;
        case 0x10b8d4u: goto label_10b8d4;
        case 0x10b8e0u: goto label_10b8e0;
        case 0x10b90cu: goto label_10b90c;
        case 0x10b914u: goto label_10b914;
        case 0x10b924u: goto label_10b924;
        case 0x10b940u: goto label_10b940;
        case 0x10b948u: goto label_10b948;
        case 0x10b968u: goto label_10b968;
        case 0x10b97cu: goto label_10b97c;
        case 0x10b99cu: goto label_10b99c;
        case 0x10b9a8u: goto label_10b9a8;
        case 0x10b9ccu: goto label_10b9cc;
        case 0x10b9dcu: goto label_10b9dc;
        case 0x10ba08u: goto label_10ba08;
        case 0x10ba5cu: goto label_10ba5c;
        case 0x10ba68u: goto label_10ba68;
        case 0x10ba90u: goto label_10ba90;
        case 0x10baa4u: goto label_10baa4;
        case 0x10baacu: goto label_10baac;
        case 0x10bb08u: goto label_10bb08;
        case 0x10bb20u: goto label_10bb20;
        case 0x10bb38u: goto label_10bb38;
        case 0x10bb50u: goto label_10bb50;
        default: break;
    }

    ctx->pc = 0x10b730u;

    // 0x10b730: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x10b730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x10b734: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x10b734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b738: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x10b738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x10b73c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x10b73cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x10b740: 0x3c120023  lui         $s2, 0x23
    ctx->pc = 0x10b740u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)35 << 16));
    // 0x10b744: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x10b744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x10b748: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x10b748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x10b74c: 0xc04125e  jal         func_104978
    ctx->pc = 0x10B74Cu;
    SET_GPR_U32(ctx, 31, 0x10B754u);
    ctx->pc = 0x10B750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B74Cu;
    // 0x10b750: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104978u, 0x10B74Cu, 0x10B754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B754u;
label_10b754:
    // 0x10b754: 0xc04272c  jal         func_109CB0
    ctx->pc = 0x10B754u;
    SET_GPR_U32(ctx, 31, 0x10B75Cu);
    ctx->pc = 0x109CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109CB0u, 0x10B754u, 0x10B75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B75Cu;
label_10b75c:
    // 0x10b75c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10b75cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10b760: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x10b760u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x10b764: 0x24a5b700  addiu       $a1, $a1, -0x4900
    ctx->pc = 0x10b764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948608));
    // 0x10b768: 0x34840012  ori         $a0, $a0, 0x12
    ctx->pc = 0x10b768u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18);
    // 0x10b76c: 0xc041164  jal         func_104590
    ctx->pc = 0x10B76Cu;
    SET_GPR_U32(ctx, 31, 0x10B774u);
    ctx->pc = 0x10B770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B76Cu;
    // 0x10b770: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104590u, 0x10B76Cu, 0x10B774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B774u;
label_10b774:
    // 0x10b774: 0xc04273e  jal         func_109CF8
    ctx->pc = 0x10B774u;
    SET_GPR_U32(ctx, 31, 0x10B77Cu);
    ctx->pc = 0x109CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109CF8u, 0x10B774u, 0x10B77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B77Cu;
label_10b77c:
    // 0x10b77c: 0x8e43804c  lw          $v1, -0x7FB4($s2)
    ctx->pc = 0x10b77cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294934604)));
    // 0x10b780: 0x461002f  bgez        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x10B780u;
    {
        const bool branch_taken_0x10b780 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x10B784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B780u;
        // 0x10b784: 0x3c130027  lui         $s3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b780) {
            ctx->pc = 0x10B840u;
            goto label_10b840;
        }
    }
    ctx->pc = 0x10B788u;
    // 0x10b788: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x10B788u;
    {
        const bool branch_taken_0x10b788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B788u;
        // 0x10b78c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b788) {
            ctx->pc = 0x10B7CCu;
            goto label_10b7cc;
        }
    }
    ctx->pc = 0x10B790u;
label_10b790:
    // 0x10b790: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x10b790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x10b794: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10b794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_10b798:
    // 0x10b798: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x10b798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x10b79c: 0x0  nop
    ctx->pc = 0x10b79cu;
    // NOP
    // 0x10b7a0: 0x0  nop
    ctx->pc = 0x10b7a0u;
    // NOP
    // 0x10b7a4: 0x0  nop
    ctx->pc = 0x10b7a4u;
    // NOP
    // 0x10b7a8: 0x0  nop
    ctx->pc = 0x10b7a8u;
    // NOP
    // 0x10b7ac: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10B7ACu;
    {
        const bool branch_taken_0x10b7ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x10b7ac) {
            ctx->pc = 0x10B798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10b798;
        }
    }
    ctx->pc = 0x10B7B4u;
    // 0x10b7b4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x10b7b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b7b8: 0x28420011  slti        $v0, $v0, 0x11
    ctx->pc = 0x10b7b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x10b7bc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10B7BCu;
    {
        const bool branch_taken_0x10b7bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B7BCu;
        // 0x10b7c0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b7bc) {
            ctx->pc = 0x10B7CCu;
            goto label_10b7cc;
        }
    }
    ctx->pc = 0x10B7C4u;
    // 0x10b7c4: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x10B7C4u;
    {
        const bool branch_taken_0x10b7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B7C4u;
        // 0x10b7c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b7c4) {
            ctx->pc = 0x10B87Cu;
            goto label_10b87c;
        }
    }
    ctx->pc = 0x10B7CCu;
label_10b7cc:
    // 0x10b7cc: 0x2670c0a0  addiu       $s0, $s3, -0x3F60
    ctx->pc = 0x10b7ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294951072));
label_10b7d0:
    // 0x10b7d0: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x10b7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x10b7d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10b7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b7d8: 0x34a50596  ori         $a1, $a1, 0x596
    ctx->pc = 0x10b7d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1430);
    // 0x10b7dc: 0xc0413fa  jal         func_104FE8
    ctx->pc = 0x10B7DCu;
    SET_GPR_U32(ctx, 31, 0x10B7E4u);
    ctx->pc = 0x10B7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B7DCu;
    // 0x10b7e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104FE8u, 0x10B7DCu, 0x10B7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B7E4u;
label_10b7e4:
    // 0x10b7e4: 0x4430013  bgezl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x10B7E4u;
    {
        const bool branch_taken_0x10b7e4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10b7e4) {
            ctx->pc = 0x10B7E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B7E4u;
            // 0x10b7e8: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B834u;
            goto label_10b834;
        }
    }
    ctx->pc = 0x10B7ECu;
    // 0x10b7ec: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x10b7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x10b7f0: 0x8c438028  lw          $v1, -0x7FD8($v0)
    ctx->pc = 0x10b7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x228028u));
    // 0x10b7f4: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x10B7F4u;
    {
        const bool branch_taken_0x10b7f4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x10B7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B7F4u;
        // 0x10b7f8: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b7f4) {
            ctx->pc = 0x10B80Cu;
            goto label_10b80c;
        }
    }
    ctx->pc = 0x10B7FCu;
    // 0x10b7fc: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x10b7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x10b800: 0xc045eaa  jal         func_117AA8
    ctx->pc = 0x10B800u;
    SET_GPR_U32(ctx, 31, 0x10B808u);
    ctx->pc = 0x10B804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B800u;
    // 0x10b804: 0x24843bc0  addiu       $a0, $a0, 0x3BC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117AA8u, 0x10B800u, 0x10B808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B808u;
label_10b808:
    // 0x10b808: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x10b808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_10b80c:
    // 0x10b80c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10b80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_10b810:
    // 0x10b810: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x10b810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x10b814: 0x0  nop
    ctx->pc = 0x10b814u;
    // NOP
    // 0x10b818: 0x0  nop
    ctx->pc = 0x10b818u;
    // NOP
    // 0x10b81c: 0x0  nop
    ctx->pc = 0x10b81cu;
    // NOP
    // 0x10b820: 0x0  nop
    ctx->pc = 0x10b820u;
    // NOP
    // 0x10b824: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10B824u;
    {
        const bool branch_taken_0x10b824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x10b824) {
            ctx->pc = 0x10B810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10b810;
        }
    }
    ctx->pc = 0x10B82Cu;
    // 0x10b82c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x10B82Cu;
    {
        const bool branch_taken_0x10b82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B82Cu;
        // 0x10b830: 0x2670c0a0  addiu       $s0, $s3, -0x3F60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294951072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b82c) {
            ctx->pc = 0x10B7D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10b7d0;
        }
    }
    ctx->pc = 0x10B834u;
label_10b834:
    // 0x10b834: 0x1040ffd6  beqz        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x10B834u;
    {
        const bool branch_taken_0x10b834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B834u;
        // 0x10b838: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b834) {
            ctx->pc = 0x10B790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10b790;
        }
    }
    ctx->pc = 0x10B83Cu;
    // 0x10b83c: 0xae40804c  sw          $zero, -0x7FB4($s2)
    ctx->pc = 0x10b83cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294934604), GPR_U32(ctx, 0));
label_10b840:
    // 0x10b840: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x10b840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x10b844: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x10b844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x10b848: 0xac43c0c8  sw          $v1, -0x3F38($v0)
    ctx->pc = 0x10b848u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C0C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C0C8u, _value); } while (0);
    // 0x10b84c: 0x2664c0a0  addiu       $a0, $s3, -0x3F60
    ctx->pc = 0x10b84cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294951072));
    // 0x10b850: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10b850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10b854: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10b854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10b858: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x10b858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10b85c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10b85cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b860: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x10b860u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b864: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x10b864u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b868: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x10b868u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b86c: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x10B86Cu;
    SET_GPR_U32(ctx, 31, 0x10B874u);
    ctx->pc = 0x10B870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B86Cu;
    // 0x10b870: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x10B86Cu, 0x10B874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B874u;
label_10b874:
    // 0x10b874: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10b874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10b878: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x10b878u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_10b87c:
    // 0x10b87c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x10b87cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10b880: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x10b880u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10b884: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x10b884u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10b888: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x10b888u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10b88c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10b88cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10b890: 0x3e00008  jr          $ra
    ctx->pc = 0x10B890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B890u;
        // 0x10b894: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B898u;
label_10b898:
    // 0x10b898: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x10b898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x10b89c: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x10b89cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x10b8a0: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x10b8a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x10b8a4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x10b8a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b8a8: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x10b8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x10b8ac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x10b8acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b8b0: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x10b8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x10b8b4: 0x3c160023  lui         $s6, 0x23
    ctx->pc = 0x10b8b4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)35 << 16));
    // 0x10b8b8: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x10b8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
    // 0x10b8bc: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x10b8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
    // 0x10b8c0: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x10b8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x10b8c4: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x10b8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x10b8c8: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x10b8c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x10b8cc: 0xc042d1a  jal         func_10B468
    ctx->pc = 0x10B8CCu;
    SET_GPR_U32(ctx, 31, 0x10B8D4u);
    ctx->pc = 0x10B8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B8CCu;
    // 0x10b8d0: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B468u, 0x10B8CCu, 0x10B8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B8D4u;
label_10b8d4:
    // 0x10b8d4: 0x8ec48038  lw          $a0, -0x7FC8($s6)
    ctx->pc = 0x10b8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294934584)));
    // 0x10b8d8: 0xc04084c  jal         func_102130
    ctx->pc = 0x10B8D8u;
    SET_GPR_U32(ctx, 31, 0x10B8E0u);
    ctx->pc = 0x102130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102130u, 0x10B8D8u, 0x10B8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B8E0u;
label_10b8e0:
    // 0x10b8e0: 0x8ec38038  lw          $v1, -0x7FC8($s6)
    ctx->pc = 0x10b8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294934584)));
    // 0x10b8e4: 0x1462009b  bne         $v1, $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x10B8E4u;
    {
        const bool branch_taken_0x10b8e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x10B8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B8E4u;
        // 0x10b8e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b8e4) {
            ctx->pc = 0x10BB54u;
            goto label_10bb54;
        }
    }
    ctx->pc = 0x10B8ECu;
    // 0x10b8ec: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x10b8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x10b8f0: 0x3c060023  lui         $a2, 0x23
    ctx->pc = 0x10b8f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)35 << 16));
    // 0x10b8f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x10b8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10b8f8: 0x8c44bfd8  lw          $a0, -0x4028($v0)
    ctx->pc = 0x10b8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x26BFD8u));
    // 0x10b8fc: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x10b8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x10b900: 0x0  nop
    ctx->pc = 0x10b900u;
    // NOP
    // 0x10b904: 0xc0407f8  jal         func_101FE0
    ctx->pc = 0x10B904u;
    SET_GPR_U32(ctx, 31, 0x10B90Cu);
    ctx->pc = 0x10B908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B904u;
    // 0x10b908: 0x24a5bfe0  addiu       $a1, $a1, -0x4020 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101FE0u, 0x10B904u, 0x10B90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B90Cu;
label_10b90c:
    // 0x10b90c: 0xc043248  jal         func_10C920
    ctx->pc = 0x10B90Cu;
    SET_GPR_U32(ctx, 31, 0x10B914u);
    ctx->pc = 0x10B910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B90Cu;
    // 0x10b910: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C920u, 0x10B90Cu, 0x10B914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B914u;
label_10b914:
    // 0x10b914: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x10B914u;
    {
        const bool branch_taken_0x10b914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B914u;
        // 0x10b918: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b914) {
            ctx->pc = 0x10BA98u;
            goto label_10ba98;
        }
    }
    ctx->pc = 0x10B91Cu;
    // 0x10b91c: 0xc04125e  jal         func_104978
    ctx->pc = 0x10B91Cu;
    SET_GPR_U32(ctx, 31, 0x10B924u);
    ctx->pc = 0x10B920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B91Cu;
    // 0x10b920: 0x3c110023  lui         $s1, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)35 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104978u, 0x10B91Cu, 0x10B924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B924u;
label_10b924:
    // 0x10b924: 0x8e228050  lw          $v0, -0x7FB0($s1)
    ctx->pc = 0x10b924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294934608)));
    // 0x10b928: 0x441002c  bgez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x10B928u;
    {
        const bool branch_taken_0x10b928 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10B92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B928u;
        // 0x10b92c: 0x3c170027  lui         $s7, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b928) {
            ctx->pc = 0x10B9DCu;
            goto label_10b9dc;
        }
    }
    ctx->pc = 0x10B930u;
    // 0x10b930: 0x3c140023  lui         $s4, 0x23
    ctx->pc = 0x10b930u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)35 << 16));
    // 0x10b934: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x10b934u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x10b938: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x10B938u;
    {
        const bool branch_taken_0x10b938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B938u;
        // 0x10b93c: 0x3c1e0027  lui         $fp, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b938) {
            ctx->pc = 0x10B964u;
            goto label_10b964;
        }
    }
    ctx->pc = 0x10B940u;
label_10b940:
    // 0x10b940: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10b940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10b944: 0x0  nop
    ctx->pc = 0x10b944u;
    // NOP
label_10b948:
    // 0x10b948: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x10b948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x10b94c: 0x0  nop
    ctx->pc = 0x10b94cu;
    // NOP
    // 0x10b950: 0x0  nop
    ctx->pc = 0x10b950u;
    // NOP
    // 0x10b954: 0x0  nop
    ctx->pc = 0x10b954u;
    // NOP
    // 0x10b958: 0x0  nop
    ctx->pc = 0x10b958u;
    // NOP
    // 0x10b95c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10B95Cu;
    {
        const bool branch_taken_0x10b95c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x10b95c) {
            ctx->pc = 0x10B948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10b948;
        }
    }
    ctx->pc = 0x10B964u;
label_10b964:
    // 0x10b964: 0x26f0c2e8  addiu       $s0, $s7, -0x3D18
    ctx->pc = 0x10b964u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951656));
label_10b968:
    // 0x10b968: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x10b968u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x10b96c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10b96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b970: 0x34a50597  ori         $a1, $a1, 0x597
    ctx->pc = 0x10b970u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1431);
    // 0x10b974: 0xc0413fa  jal         func_104FE8
    ctx->pc = 0x10B974u;
    SET_GPR_U32(ctx, 31, 0x10B97Cu);
    ctx->pc = 0x10B978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B974u;
    // 0x10b978: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104FE8u, 0x10B974u, 0x10B97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B97Cu;
label_10b97c:
    // 0x10b97c: 0x4430013  bgezl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x10B97Cu;
    {
        const bool branch_taken_0x10b97c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10b97c) {
            ctx->pc = 0x10B980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B97Cu;
            // 0x10b980: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B9CCu;
            goto label_10b9cc;
        }
    }
    ctx->pc = 0x10B984u;
    // 0x10b984: 0x8e828028  lw          $v0, -0x7FD8($s4)
    ctx->pc = 0x10b984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294934568)));
    // 0x10b988: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10B988u;
    {
        const bool branch_taken_0x10b988 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x10B98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B988u;
        // 0x10b98c: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b988) {
            ctx->pc = 0x10B9A0u;
            goto label_10b9a0;
        }
    }
    ctx->pc = 0x10B990u;
    // 0x10b990: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x10b990u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x10b994: 0xc045eaa  jal         func_117AA8
    ctx->pc = 0x10B994u;
    SET_GPR_U32(ctx, 31, 0x10B99Cu);
    ctx->pc = 0x10B998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B994u;
    // 0x10b998: 0x24843be0  addiu       $a0, $a0, 0x3BE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117AA8u, 0x10B994u, 0x10B99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B99Cu;
label_10b99c:
    // 0x10b99c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x10b99cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_10b9a0:
    // 0x10b9a0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10b9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10b9a4: 0x0  nop
    ctx->pc = 0x10b9a4u;
    // NOP
label_10b9a8:
    // 0x10b9a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x10b9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x10b9ac: 0x0  nop
    ctx->pc = 0x10b9acu;
    // NOP
    // 0x10b9b0: 0x0  nop
    ctx->pc = 0x10b9b0u;
    // NOP
    // 0x10b9b4: 0x0  nop
    ctx->pc = 0x10b9b4u;
    // NOP
    // 0x10b9b8: 0x0  nop
    ctx->pc = 0x10b9b8u;
    // NOP
    // 0x10b9bc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10B9BCu;
    {
        const bool branch_taken_0x10b9bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x10b9bc) {
            ctx->pc = 0x10B9A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10b9a8;
        }
    }
    ctx->pc = 0x10B9C4u;
    // 0x10b9c4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x10B9C4u;
    {
        const bool branch_taken_0x10b9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B9C4u;
        // 0x10b9c8: 0x26f0c2e8  addiu       $s0, $s7, -0x3D18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b9c4) {
            ctx->pc = 0x10B968u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10b968;
        }
    }
    ctx->pc = 0x10B9CCu;
label_10b9cc:
    // 0x10b9cc: 0x1040ffdc  beqz        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x10B9CCu;
    {
        const bool branch_taken_0x10b9cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B9CCu;
        // 0x10b9d0: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b9cc) {
            ctx->pc = 0x10B940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10b940;
        }
    }
    ctx->pc = 0x10B9D4u;
    // 0x10b9d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x10B9D4u;
    {
        const bool branch_taken_0x10b9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B9D4u;
        // 0x10b9d8: 0xae208050  sw          $zero, -0x7FB0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4294934608), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b9d4) {
            ctx->pc = 0x10B9E8u;
            goto label_10b9e8;
        }
    }
    ctx->pc = 0x10B9DCu;
label_10b9dc:
    // 0x10b9dc: 0x3c140023  lui         $s4, 0x23
    ctx->pc = 0x10b9dcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)35 << 16));
    // 0x10b9e0: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x10b9e0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x10b9e4: 0x3c1e0027  lui         $fp, 0x27
    ctx->pc = 0x10b9e4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)39 << 16));
label_10b9e8:
    // 0x10b9e8: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x10b9e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x10b9ec: 0x26a4c140  addiu       $a0, $s5, -0x3EC0
    ctx->pc = 0x10b9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294951232));
    // 0x10b9f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10b9f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b9f4: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x10b9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x10b9f8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x10B9F8u;
    {
        const bool branch_taken_0x10b9f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B9F8u;
        // 0x10b9fc: 0xa0830020  sb          $v1, 0x20($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 32), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b9f8) {
            ctx->pc = 0x10BA2Cu;
            goto label_10ba2c;
        }
    }
    ctx->pc = 0x10BA00u;
    // 0x10ba00: 0x24860020  addiu       $a2, $a0, 0x20
    ctx->pc = 0x10ba00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x10ba04: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10ba04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_10ba08:
    // 0x10ba08: 0x28a20100  slti        $v0, $a1, 0x100
    ctx->pc = 0x10ba08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x10ba0c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10BA0Cu;
    {
        const bool branch_taken_0x10ba0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BA0Cu;
        // 0x10ba10: 0x2451021  addu        $v0, $s2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ba0c) {
            ctx->pc = 0x10BA2Cu;
            goto label_10ba2c;
        }
    }
    ctx->pc = 0x10BA14u;
    // 0x10ba14: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x10ba14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x10ba18: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10ba18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10ba1c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x10ba1cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x10ba20: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x10ba20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x10ba24: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10BA24u;
    {
        const bool branch_taken_0x10ba24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10ba24) {
            ctx->pc = 0x10BA28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10BA24u;
            // 0x10ba28: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10BA08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ba08;
        }
    }
    ctx->pc = 0x10BA2Cu;
label_10ba2c:
    // 0x10ba2c: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x10ba2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x10ba30: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10BA30u;
    {
        const bool branch_taken_0x10ba30 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x10BA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BA30u;
        // 0x10ba34: 0x26b0c140  addiu       $s0, $s5, -0x3EC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294951232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ba30) {
            ctx->pc = 0x10BA40u;
            goto label_10ba40;
        }
    }
    ctx->pc = 0x10BA38u;
    // 0x10ba38: 0x26a2c140  addiu       $v0, $s5, -0x3EC0
    ctx->pc = 0x10ba38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294951232));
    // 0x10ba3c: 0xa040011f  sb          $zero, 0x11F($v0)
    ctx->pc = 0x10ba3cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 287), (uint8_t)GPR_U32(ctx, 0));
label_10ba40:
    // 0x10ba40: 0x8e828028  lw          $v0, -0x7FD8($s4)
    ctx->pc = 0x10ba40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294934568)));
    // 0x10ba44: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10BA44u;
    {
        const bool branch_taken_0x10ba44 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x10BA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BA44u;
        // 0x10ba48: 0xae100120  sw          $s0, 0x120($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ba44) {
            ctx->pc = 0x10BA5Cu;
            goto label_10ba5c;
        }
    }
    ctx->pc = 0x10BA4Cu;
    // 0x10ba4c: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x10ba4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x10ba50: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x10ba50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x10ba54: 0xc045eaa  jal         func_117AA8
    ctx->pc = 0x10BA54u;
    SET_GPR_U32(ctx, 31, 0x10BA5Cu);
    ctx->pc = 0x10BA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BA54u;
    // 0x10ba58: 0x24843c00  addiu       $a0, $a0, 0x3C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117AA8u, 0x10BA54u, 0x10BA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BA5Cu;
label_10ba5c:
    // 0x10ba5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10ba5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ba60: 0xc041232  jal         func_1048C8
    ctx->pc = 0x10BA60u;
    SET_GPR_U32(ctx, 31, 0x10BA68u);
    ctx->pc = 0x10BA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BA60u;
    // 0x10ba64: 0x24050124  addiu       $a1, $zero, 0x124 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1048C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1048C8u, 0x10BA60u, 0x10BA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BA68u;
label_10ba68:
    // 0x10ba68: 0x26e4c2e8  addiu       $a0, $s7, -0x3D18
    ctx->pc = 0x10ba68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951656));
    // 0x10ba6c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10ba6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10ba70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10ba70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ba74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10ba74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ba78: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x10ba78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ba7c: 0x24080124  addiu       $t0, $zero, 0x124
    ctx->pc = 0x10ba7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 292));
    // 0x10ba80: 0x27c9c280  addiu       $t1, $fp, -0x3D80
    ctx->pc = 0x10ba80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 30), 4294951552));
    // 0x10ba84: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10ba84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10ba88: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x10BA88u;
    SET_GPR_U32(ctx, 31, 0x10BA90u);
    ctx->pc = 0x10BA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BA88u;
    // 0x10ba8c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x10BA88u, 0x10BA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BA90u;
label_10ba90:
    // 0x10ba90: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10BA90u;
    {
        const bool branch_taken_0x10ba90 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10BA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BA90u;
        // 0x10ba94: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ba90) {
            ctx->pc = 0x10BAACu;
            goto label_10baac;
        }
    }
    ctx->pc = 0x10BA98u;
label_10ba98:
    // 0x10ba98: 0x8ec48038  lw          $a0, -0x7FC8($s6)
    ctx->pc = 0x10ba98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294934584)));
    // 0x10ba9c: 0xc040840  jal         func_102100
    ctx->pc = 0x10BA9Cu;
    SET_GPR_U32(ctx, 31, 0x10BAA4u);
    ctx->pc = 0x102100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102100u, 0x10BA9Cu, 0x10BAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BAA4u;
label_10baa4:
    // 0x10baa4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x10BAA4u;
    {
        const bool branch_taken_0x10baa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BAA4u;
        // 0x10baa8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10baa4) {
            ctx->pc = 0x10BB54u;
            goto label_10bb54;
        }
    }
    ctx->pc = 0x10BAACu;
label_10baac:
    // 0x10baac: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x10baacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x10bab0: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x10bab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x10bab4: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x10bab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x10bab8: 0x6844000f  ldl         $a0, 0xF($v0)
    ctx->pc = 0x10bab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x10babc: 0x6c440008  ldr         $a0, 0x8($v0)
    ctx->pc = 0x10babcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x10bac0: 0x68450017  ldl         $a1, 0x17($v0)
    ctx->pc = 0x10bac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x10bac4: 0x6c450010  ldr         $a1, 0x10($v0)
    ctx->pc = 0x10bac4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x10bac8: 0x6846001f  ldl         $a2, 0x1F($v0)
    ctx->pc = 0x10bac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x10bacc: 0x6c460018  ldr         $a2, 0x18($v0)
    ctx->pc = 0x10baccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x10bad0: 0xb2630007  sdl         $v1, 0x7($s3)
    ctx->pc = 0x10bad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10bad4: 0xb6630000  sdr         $v1, 0x0($s3)
    ctx->pc = 0x10bad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10bad8: 0xb264000f  sdl         $a0, 0xF($s3)
    ctx->pc = 0x10bad8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10badc: 0xb6640008  sdr         $a0, 0x8($s3)
    ctx->pc = 0x10badcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10bae0: 0xb2650017  sdl         $a1, 0x17($s3)
    ctx->pc = 0x10bae0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10bae4: 0xb6650010  sdr         $a1, 0x10($s3)
    ctx->pc = 0x10bae4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10bae8: 0xb266001f  sdl         $a2, 0x1F($s3)
    ctx->pc = 0x10bae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10baec: 0xb6660018  sdr         $a2, 0x18($s3)
    ctx->pc = 0x10baecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10baf0: 0x8e838028  lw          $v1, -0x7FD8($s4)
    ctx->pc = 0x10baf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294934568)));
    // 0x10baf4: 0x18600010  blez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x10BAF4u;
    {
        const bool branch_taken_0x10baf4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x10BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BAF4u;
        // 0x10baf8: 0x3c040026  lui         $a0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10baf4) {
            ctx->pc = 0x10BB38u;
            goto label_10bb38;
        }
    }
    ctx->pc = 0x10BAFCu;
    // 0x10bafc: 0x26650008  addiu       $a1, $s3, 0x8
    ctx->pc = 0x10bafcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x10bb00: 0xc045eaa  jal         func_117AA8
    ctx->pc = 0x10BB00u;
    SET_GPR_U32(ctx, 31, 0x10BB08u);
    ctx->pc = 0x10BB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BB00u;
    // 0x10bb04: 0x24843c18  addiu       $a0, $a0, 0x3C18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117AA8u, 0x10BB00u, 0x10BB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BB08u;
label_10bb08:
    // 0x10bb08: 0x8e838028  lw          $v1, -0x7FD8($s4)
    ctx->pc = 0x10bb08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294934568)));
    // 0x10bb0c: 0x1860000a  blez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x10BB0Cu;
    {
        const bool branch_taken_0x10bb0c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x10BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BB0Cu;
        // 0x10bb10: 0x3c040026  lui         $a0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bb0c) {
            ctx->pc = 0x10BB38u;
            goto label_10bb38;
        }
    }
    ctx->pc = 0x10BB14u;
    // 0x10bb14: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x10bb14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x10bb18: 0xc045eaa  jal         func_117AA8
    ctx->pc = 0x10BB18u;
    SET_GPR_U32(ctx, 31, 0x10BB20u);
    ctx->pc = 0x10BB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BB18u;
    // 0x10bb1c: 0x24843c28  addiu       $a0, $a0, 0x3C28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117AA8u, 0x10BB18u, 0x10BB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BB20u;
label_10bb20:
    // 0x10bb20: 0x8e838028  lw          $v1, -0x7FD8($s4)
    ctx->pc = 0x10bb20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294934568)));
    // 0x10bb24: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10BB24u;
    {
        const bool branch_taken_0x10bb24 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x10BB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BB24u;
        // 0x10bb28: 0x3c040026  lui         $a0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bb24) {
            ctx->pc = 0x10BB38u;
            goto label_10bb38;
        }
    }
    ctx->pc = 0x10BB2Cu;
    // 0x10bb2c: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x10bb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x10bb30: 0xc045eaa  jal         func_117AA8
    ctx->pc = 0x10BB30u;
    SET_GPR_U32(ctx, 31, 0x10BB38u);
    ctx->pc = 0x10BB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BB30u;
    // 0x10bb34: 0x24843c38  addiu       $a0, $a0, 0x3C38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117AA8u, 0x10BB30u, 0x10BB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BB38u;
label_10bb38:
    // 0x10bb38: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x10bb38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x10bb3c: 0x27c2c280  addiu       $v0, $fp, -0x3D80
    ctx->pc = 0x10bb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294951552));
    // 0x10bb40: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x10bb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x10bb44: 0x8ec48038  lw          $a0, -0x7FC8($s6)
    ctx->pc = 0x10bb44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294934584)));
    // 0x10bb48: 0xc040840  jal         func_102100
    ctx->pc = 0x10BB48u;
    SET_GPR_U32(ctx, 31, 0x10BB50u);
    ctx->pc = 0x10BB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BB48u;
    // 0x10bb4c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102100u, 0x10BB48u, 0x10BB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BB50u;
label_10bb50:
    // 0x10bb50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x10bb50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_10bb54:
    // 0x10bb54: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x10bb54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10bb58: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x10bb58u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10bb5c: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x10bb5cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10bb60: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x10bb60u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10bb64: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x10bb64u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10bb68: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x10bb68u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10bb6c: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x10bb6cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10bb70: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x10bb70u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10bb74: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x10bb74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10bb78: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10bb78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10bb7c: 0x3e00008  jr          $ra
    ctx->pc = 0x10BB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BB7Cu;
        // 0x10bb80: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10BB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10BB84u;
    // 0x10bb84: 0x0  nop
    ctx->pc = 0x10bb84u;
    // NOP
    ctx->pc = 0x10bb88u;
}
