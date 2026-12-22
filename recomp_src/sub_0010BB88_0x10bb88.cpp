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

// Function: sub_0010BB88
// Address: 0x10bb88 - 0x10bcf8
void sub_0010BB88_0x10bb88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010BB88_0x10bb88");
#endif

    switch (ctx->pc) {
        case 0x10bba8u: goto label_10bba8;
        case 0x10bbb4u: goto label_10bbb4;
        case 0x10bbe0u: goto label_10bbe0;
        case 0x10bbe8u: goto label_10bbe8;
        case 0x10bc04u: goto label_10bc04;
        case 0x10bc0cu: goto label_10bc0c;
        case 0x10bc20u: goto label_10bc20;
        case 0x10bc28u: goto label_10bc28;
        case 0x10bc30u: goto label_10bc30;
        case 0x10bc48u: goto label_10bc48;
        case 0x10bc50u: goto label_10bc50;
        case 0x10bc70u: goto label_10bc70;
        case 0x10bc84u: goto label_10bc84;
        case 0x10bca8u: goto label_10bca8;
        case 0x10bcb0u: goto label_10bcb0;
        case 0x10bcd4u: goto label_10bcd4;
        default: break;
    }

    ctx->pc = 0x10bb88u;

    // 0x10bb88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10bb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10bb8c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10bb8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10bb90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10bb90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10bb94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10bb94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bb98: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x10bb98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10bb9c: 0x3c100023  lui         $s0, 0x23
    ctx->pc = 0x10bb9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)35 << 16));
    // 0x10bba0: 0xc042d1a  jal         func_10B468
    ctx->pc = 0x10BBA0u;
    SET_GPR_U32(ctx, 31, 0x10BBA8u);
    ctx->pc = 0x10BBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BBA0u;
    // 0x10bba4: 0xffb20020  sd          $s2, 0x20($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B468u, 0x10BBA0u, 0x10BBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BBA8u;
label_10bba8:
    // 0x10bba8: 0x8e048038  lw          $a0, -0x7FC8($s0)
    ctx->pc = 0x10bba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294934584)));
    // 0x10bbac: 0xc04084c  jal         func_102130
    ctx->pc = 0x10BBACu;
    SET_GPR_U32(ctx, 31, 0x10BBB4u);
    ctx->pc = 0x102130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102130u, 0x10BBACu, 0x10BBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BBB4u;
label_10bbb4:
    // 0x10bbb4: 0x8e038038  lw          $v1, -0x7FC8($s0)
    ctx->pc = 0x10bbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294934584)));
    // 0x10bbb8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x10BBB8u;
    {
        const bool branch_taken_0x10bbb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x10BBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BBB8u;
        // 0x10bbbc: 0x3c020023  lui         $v0, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bbb8) {
            ctx->pc = 0x10BBE8u;
            goto label_10bbe8;
        }
    }
    ctx->pc = 0x10BBC0u;
    // 0x10bbc0: 0x8c438028  lw          $v1, -0x7FD8($v0)
    ctx->pc = 0x10bbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294934568)));
    // 0x10bbc4: 0x18600016  blez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x10BBC4u;
    {
        const bool branch_taken_0x10bbc4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x10BBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BBC4u;
        // 0x10bbc8: 0x3c020023  lui         $v0, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bbc4) {
            ctx->pc = 0x10BC20u;
            goto label_10bc20;
        }
    }
    ctx->pc = 0x10BBCCu;
    // 0x10bbcc: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x10bbccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x10bbd0: 0x8c468030  lw          $a2, -0x7FD0($v0)
    ctx->pc = 0x10bbd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294934576)));
    // 0x10bbd4: 0x24843c50  addiu       $a0, $a0, 0x3C50
    ctx->pc = 0x10bbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15440));
    // 0x10bbd8: 0xc045eaa  jal         func_117AA8
    ctx->pc = 0x10BBD8u;
    SET_GPR_U32(ctx, 31, 0x10BBE0u);
    ctx->pc = 0x10BBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BBD8u;
    // 0x10bbdc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117AA8u, 0x10BBD8u, 0x10BBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BBE0u;
label_10bbe0:
    // 0x10bbe0: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x10BBE0u;
    {
        const bool branch_taken_0x10bbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BBE0u;
        // 0x10bbe4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bbe0) {
            ctx->pc = 0x10BCE0u;
            goto label_10bce0;
        }
    }
    ctx->pc = 0x10BBE8u;
label_10bbe8:
    // 0x10bbe8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x10bbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x10bbec: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x10bbecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x10bbf0: 0x8c44bfd8  lw          $a0, -0x4028($v0)
    ctx->pc = 0x10bbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x26BFD8u));
    // 0x10bbf4: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x10bbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x10bbf8: 0x0  nop
    ctx->pc = 0x10bbf8u;
    // NOP
    // 0x10bbfc: 0xc0407f8  jal         func_101FE0
    ctx->pc = 0x10BBFCu;
    SET_GPR_U32(ctx, 31, 0x10BC04u);
    ctx->pc = 0x10BC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BBFCu;
    // 0x10bc00: 0x24a5bfe0  addiu       $a1, $a1, -0x4020 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101FE0u, 0x10BBFCu, 0x10BC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BC04u;
label_10bc04:
    // 0x10bc04: 0xc043248  jal         func_10C920
    ctx->pc = 0x10BC04u;
    SET_GPR_U32(ctx, 31, 0x10BC0Cu);
    ctx->pc = 0x10BC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BC04u;
    // 0x10bc08: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C920u, 0x10BC04u, 0x10BC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BC0Cu;
label_10bc0c:
    // 0x10bc0c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10BC0Cu;
    {
        const bool branch_taken_0x10bc0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BC0Cu;
        // 0x10bc10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bc0c) {
            ctx->pc = 0x10BC28u;
            goto label_10bc28;
        }
    }
    ctx->pc = 0x10BC14u;
    // 0x10bc14: 0x8e048038  lw          $a0, -0x7FC8($s0)
    ctx->pc = 0x10bc14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294934584)));
    // 0x10bc18: 0xc040840  jal         func_102100
    ctx->pc = 0x10BC18u;
    SET_GPR_U32(ctx, 31, 0x10BC20u);
    ctx->pc = 0x102100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102100u, 0x10BC18u, 0x10BC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BC20u;
label_10bc20:
    // 0x10bc20: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x10BC20u;
    {
        const bool branch_taken_0x10bc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BC20u;
        // 0x10bc24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bc20) {
            ctx->pc = 0x10BCE0u;
            goto label_10bce0;
        }
    }
    ctx->pc = 0x10BC28u;
label_10bc28:
    // 0x10bc28: 0xc04125e  jal         func_104978
    ctx->pc = 0x10BC28u;
    SET_GPR_U32(ctx, 31, 0x10BC30u);
    ctx->pc = 0x10BC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BC28u;
    // 0x10bc2c: 0x3c120023  lui         $s2, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)35 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104978u, 0x10BC28u, 0x10BC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BC30u;
label_10bc30:
    // 0x10bc30: 0x8e428054  lw          $v0, -0x7FAC($s2)
    ctx->pc = 0x10bc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294934612)));
    // 0x10bc34: 0x441002a  bgez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x10BC34u;
    {
        const bool branch_taken_0x10bc34 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10BC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BC34u;
        // 0x10bc38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bc34) {
            ctx->pc = 0x10BCE0u;
            goto label_10bce0;
        }
    }
    ctx->pc = 0x10BC3Cu;
    // 0x10bc3c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x10BC3Cu;
    {
        const bool branch_taken_0x10bc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BC3Cu;
        // 0x10bc40: 0x3c110027  lui         $s1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bc3c) {
            ctx->pc = 0x10BC6Cu;
            goto label_10bc6c;
        }
    }
    ctx->pc = 0x10BC44u;
    // 0x10bc44: 0x0  nop
    ctx->pc = 0x10bc44u;
    // NOP
label_10bc48:
    // 0x10bc48: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x10bc48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x10bc4c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10bc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_10bc50:
    // 0x10bc50: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x10bc50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x10bc54: 0x0  nop
    ctx->pc = 0x10bc54u;
    // NOP
    // 0x10bc58: 0x0  nop
    ctx->pc = 0x10bc58u;
    // NOP
    // 0x10bc5c: 0x0  nop
    ctx->pc = 0x10bc5cu;
    // NOP
    // 0x10bc60: 0x0  nop
    ctx->pc = 0x10bc60u;
    // NOP
    // 0x10bc64: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10BC64u;
    {
        const bool branch_taken_0x10bc64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x10bc64) {
            ctx->pc = 0x10BC50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10bc50;
        }
    }
    ctx->pc = 0x10BC6Cu;
label_10bc6c:
    // 0x10bc6c: 0x2630c2c0  addiu       $s0, $s1, -0x3D40
    ctx->pc = 0x10bc6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294951616));
label_10bc70:
    // 0x10bc70: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x10bc70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x10bc74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10bc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bc78: 0x34a50595  ori         $a1, $a1, 0x595
    ctx->pc = 0x10bc78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1429);
    // 0x10bc7c: 0xc0413fa  jal         func_104FE8
    ctx->pc = 0x10BC7Cu;
    SET_GPR_U32(ctx, 31, 0x10BC84u);
    ctx->pc = 0x10BC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BC7Cu;
    // 0x10bc80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104FE8u, 0x10BC7Cu, 0x10BC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BC84u;
label_10bc84:
    // 0x10bc84: 0x4430013  bgezl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x10BC84u;
    {
        const bool branch_taken_0x10bc84 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10bc84) {
            ctx->pc = 0x10BC88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10BC84u;
            // 0x10bc88: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10BCD4u;
            goto label_10bcd4;
        }
    }
    ctx->pc = 0x10BC8Cu;
    // 0x10bc8c: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x10bc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x10bc90: 0x8c438028  lw          $v1, -0x7FD8($v0)
    ctx->pc = 0x10bc90u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x228028u));
    // 0x10bc94: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x10BC94u;
    {
        const bool branch_taken_0x10bc94 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x10BC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BC94u;
        // 0x10bc98: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bc94) {
            ctx->pc = 0x10BCACu;
            goto label_10bcac;
        }
    }
    ctx->pc = 0x10BC9Cu;
    // 0x10bc9c: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x10bc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x10bca0: 0xc045eaa  jal         func_117AA8
    ctx->pc = 0x10BCA0u;
    SET_GPR_U32(ctx, 31, 0x10BCA8u);
    ctx->pc = 0x10BCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BCA0u;
    // 0x10bca4: 0x24843c78  addiu       $a0, $a0, 0x3C78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117AA8u, 0x10BCA0u, 0x10BCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BCA8u;
label_10bca8:
    // 0x10bca8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x10bca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_10bcac:
    // 0x10bcac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10bcacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_10bcb0:
    // 0x10bcb0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x10bcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x10bcb4: 0x0  nop
    ctx->pc = 0x10bcb4u;
    // NOP
    // 0x10bcb8: 0x0  nop
    ctx->pc = 0x10bcb8u;
    // NOP
    // 0x10bcbc: 0x0  nop
    ctx->pc = 0x10bcbcu;
    // NOP
    // 0x10bcc0: 0x0  nop
    ctx->pc = 0x10bcc0u;
    // NOP
    // 0x10bcc4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10BCC4u;
    {
        const bool branch_taken_0x10bcc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x10bcc4) {
            ctx->pc = 0x10BCB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10bcb0;
        }
    }
    ctx->pc = 0x10BCCCu;
    // 0x10bccc: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x10BCCCu;
    {
        const bool branch_taken_0x10bccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BCCCu;
        // 0x10bcd0: 0x2630c2c0  addiu       $s0, $s1, -0x3D40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294951616));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bccc) {
            ctx->pc = 0x10BC70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10bc70;
        }
    }
    ctx->pc = 0x10BCD4u;
label_10bcd4:
    // 0x10bcd4: 0x1040ffdc  beqz        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x10BCD4u;
    {
        const bool branch_taken_0x10bcd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BCD4u;
        // 0x10bcd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bcd4) {
            ctx->pc = 0x10BC48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10bc48;
        }
    }
    ctx->pc = 0x10BCDCu;
    // 0x10bcdc: 0xae408054  sw          $zero, -0x7FAC($s2)
    ctx->pc = 0x10bcdcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294934612), GPR_U32(ctx, 0));
label_10bce0:
    // 0x10bce0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10bce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10bce4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10bce4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10bce8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10bce8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10bcec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10bcecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10bcf0: 0x3e00008  jr          $ra
    ctx->pc = 0x10BCF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10BCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BCF0u;
        // 0x10bcf4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10BCF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10BCF8u;
}
