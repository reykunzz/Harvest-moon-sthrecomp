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

// Function: sub_0010CA30
// Address: 0x10ca30 - 0x10cba0
void sub_0010CA30_0x10ca30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010CA30_0x10ca30");
#endif

    switch (ctx->pc) {
        case 0x10ca50u: goto label_10ca50;
        case 0x10ca5cu: goto label_10ca5c;
        case 0x10ca88u: goto label_10ca88;
        case 0x10ca90u: goto label_10ca90;
        case 0x10caacu: goto label_10caac;
        case 0x10cab4u: goto label_10cab4;
        case 0x10cac8u: goto label_10cac8;
        case 0x10cad0u: goto label_10cad0;
        case 0x10cad8u: goto label_10cad8;
        case 0x10caf0u: goto label_10caf0;
        case 0x10caf8u: goto label_10caf8;
        case 0x10cb18u: goto label_10cb18;
        case 0x10cb2cu: goto label_10cb2c;
        case 0x10cb50u: goto label_10cb50;
        case 0x10cb58u: goto label_10cb58;
        case 0x10cb7cu: goto label_10cb7c;
        default: break;
    }

    ctx->pc = 0x10ca30u;

    // 0x10ca30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10ca30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10ca34: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10ca34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10ca38: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10ca38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10ca3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10ca3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ca40: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x10ca40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10ca44: 0x3c100023  lui         $s0, 0x23
    ctx->pc = 0x10ca44u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)35 << 16));
    // 0x10ca48: 0xc042d1a  jal         func_10B468
    ctx->pc = 0x10CA48u;
    SET_GPR_U32(ctx, 31, 0x10CA50u);
    ctx->pc = 0x10CA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CA48u;
    // 0x10ca4c: 0xffb20020  sd          $s2, 0x20($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B468u, 0x10CA48u, 0x10CA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CA50u;
label_10ca50:
    // 0x10ca50: 0x8e04803c  lw          $a0, -0x7FC4($s0)
    ctx->pc = 0x10ca50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294934588)));
    // 0x10ca54: 0xc04084c  jal         func_102130
    ctx->pc = 0x10CA54u;
    SET_GPR_U32(ctx, 31, 0x10CA5Cu);
    ctx->pc = 0x102130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102130u, 0x10CA54u, 0x10CA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CA5Cu;
label_10ca5c:
    // 0x10ca5c: 0x8e03803c  lw          $v1, -0x7FC4($s0)
    ctx->pc = 0x10ca5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294934588)));
    // 0x10ca60: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x10CA60u;
    {
        const bool branch_taken_0x10ca60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x10CA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CA60u;
        // 0x10ca64: 0x3c020023  lui         $v0, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ca60) {
            ctx->pc = 0x10CA90u;
            goto label_10ca90;
        }
    }
    ctx->pc = 0x10CA68u;
    // 0x10ca68: 0x8c438028  lw          $v1, -0x7FD8($v0)
    ctx->pc = 0x10ca68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294934568)));
    // 0x10ca6c: 0x18600016  blez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x10CA6Cu;
    {
        const bool branch_taken_0x10ca6c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x10CA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CA6Cu;
        // 0x10ca70: 0x3c020023  lui         $v0, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ca6c) {
            ctx->pc = 0x10CAC8u;
            goto label_10cac8;
        }
    }
    ctx->pc = 0x10CA74u;
    // 0x10ca74: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x10ca74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x10ca78: 0x8c46802c  lw          $a2, -0x7FD4($v0)
    ctx->pc = 0x10ca78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294934572)));
    // 0x10ca7c: 0x24843d50  addiu       $a0, $a0, 0x3D50
    ctx->pc = 0x10ca7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15696));
    // 0x10ca80: 0xc045eaa  jal         func_117AA8
    ctx->pc = 0x10CA80u;
    SET_GPR_U32(ctx, 31, 0x10CA88u);
    ctx->pc = 0x10CA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CA80u;
    // 0x10ca84: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117AA8u, 0x10CA80u, 0x10CA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CA88u;
label_10ca88:
    // 0x10ca88: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x10CA88u;
    {
        const bool branch_taken_0x10ca88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CA88u;
        // 0x10ca8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ca88) {
            ctx->pc = 0x10CB88u;
            goto label_10cb88;
        }
    }
    ctx->pc = 0x10CA90u;
label_10ca90:
    // 0x10ca90: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x10ca90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x10ca94: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x10ca94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x10ca98: 0x8c44bfd8  lw          $a0, -0x4028($v0)
    ctx->pc = 0x10ca98u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x26BFD8u));
    // 0x10ca9c: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x10ca9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x10caa0: 0x0  nop
    ctx->pc = 0x10caa0u;
    // NOP
    // 0x10caa4: 0xc0407f8  jal         func_101FE0
    ctx->pc = 0x10CAA4u;
    SET_GPR_U32(ctx, 31, 0x10CAACu);
    ctx->pc = 0x10CAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CAA4u;
    // 0x10caa8: 0x24a5bfe0  addiu       $a1, $a1, -0x4020 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101FE0u, 0x10CAA4u, 0x10CAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CAACu;
label_10caac:
    // 0x10caac: 0xc043270  jal         func_10C9C0
    ctx->pc = 0x10CAACu;
    SET_GPR_U32(ctx, 31, 0x10CAB4u);
    ctx->pc = 0x10CAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CAACu;
    // 0x10cab0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C9C0u, 0x10CAACu, 0x10CAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CAB4u;
label_10cab4:
    // 0x10cab4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10CAB4u;
    {
        const bool branch_taken_0x10cab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CAB4u;
        // 0x10cab8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cab4) {
            ctx->pc = 0x10CAD0u;
            goto label_10cad0;
        }
    }
    ctx->pc = 0x10CABCu;
    // 0x10cabc: 0x8e04803c  lw          $a0, -0x7FC4($s0)
    ctx->pc = 0x10cabcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294934588)));
    // 0x10cac0: 0xc040840  jal         func_102100
    ctx->pc = 0x10CAC0u;
    SET_GPR_U32(ctx, 31, 0x10CAC8u);
    ctx->pc = 0x102100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102100u, 0x10CAC0u, 0x10CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CAC8u;
label_10cac8:
    // 0x10cac8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x10CAC8u;
    {
        const bool branch_taken_0x10cac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CAC8u;
        // 0x10cacc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cac8) {
            ctx->pc = 0x10CB88u;
            goto label_10cb88;
        }
    }
    ctx->pc = 0x10CAD0u;
label_10cad0:
    // 0x10cad0: 0xc04125e  jal         func_104978
    ctx->pc = 0x10CAD0u;
    SET_GPR_U32(ctx, 31, 0x10CAD8u);
    ctx->pc = 0x10CAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CAD0u;
    // 0x10cad4: 0x3c120023  lui         $s2, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)35 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104978u, 0x10CAD0u, 0x10CAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CAD8u;
label_10cad8:
    // 0x10cad8: 0x8e42805c  lw          $v0, -0x7FA4($s2)
    ctx->pc = 0x10cad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294934620)));
    // 0x10cadc: 0x441002a  bgez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x10CADCu;
    {
        const bool branch_taken_0x10cadc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10CAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CADCu;
        // 0x10cae0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cadc) {
            ctx->pc = 0x10CB88u;
            goto label_10cb88;
        }
    }
    ctx->pc = 0x10CAE4u;
    // 0x10cae4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x10CAE4u;
    {
        const bool branch_taken_0x10cae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CAE4u;
        // 0x10cae8: 0x3c110027  lui         $s1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cae4) {
            ctx->pc = 0x10CB14u;
            goto label_10cb14;
        }
    }
    ctx->pc = 0x10CAECu;
    // 0x10caec: 0x0  nop
    ctx->pc = 0x10caecu;
    // NOP
label_10caf0:
    // 0x10caf0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x10caf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x10caf4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10caf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_10caf8:
    // 0x10caf8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x10caf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x10cafc: 0x0  nop
    ctx->pc = 0x10cafcu;
    // NOP
    // 0x10cb00: 0x0  nop
    ctx->pc = 0x10cb00u;
    // NOP
    // 0x10cb04: 0x0  nop
    ctx->pc = 0x10cb04u;
    // NOP
    // 0x10cb08: 0x0  nop
    ctx->pc = 0x10cb08u;
    // NOP
    // 0x10cb0c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10CB0Cu;
    {
        const bool branch_taken_0x10cb0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x10cb0c) {
            ctx->pc = 0x10CAF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10caf8;
        }
    }
    ctx->pc = 0x10CB14u;
label_10cb14:
    // 0x10cb14: 0x2630d420  addiu       $s0, $s1, -0x2BE0
    ctx->pc = 0x10cb14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956064));
label_10cb18:
    // 0x10cb18: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x10cb18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x10cb1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10cb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cb20: 0x34a50593  ori         $a1, $a1, 0x593
    ctx->pc = 0x10cb20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1427);
    // 0x10cb24: 0xc0413fa  jal         func_104FE8
    ctx->pc = 0x10CB24u;
    SET_GPR_U32(ctx, 31, 0x10CB2Cu);
    ctx->pc = 0x10CB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CB24u;
    // 0x10cb28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104FE8u, 0x10CB24u, 0x10CB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CB2Cu;
label_10cb2c:
    // 0x10cb2c: 0x4430013  bgezl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x10CB2Cu;
    {
        const bool branch_taken_0x10cb2c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10cb2c) {
            ctx->pc = 0x10CB30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10CB2Cu;
            // 0x10cb30: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10CB7Cu;
            goto label_10cb7c;
        }
    }
    ctx->pc = 0x10CB34u;
    // 0x10cb34: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x10cb34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x10cb38: 0x8c438028  lw          $v1, -0x7FD8($v0)
    ctx->pc = 0x10cb38u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x228028u));
    // 0x10cb3c: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x10CB3Cu;
    {
        const bool branch_taken_0x10cb3c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x10CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB3Cu;
        // 0x10cb40: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb3c) {
            ctx->pc = 0x10CB54u;
            goto label_10cb54;
        }
    }
    ctx->pc = 0x10CB44u;
    // 0x10cb44: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x10cb44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x10cb48: 0xc045eaa  jal         func_117AA8
    ctx->pc = 0x10CB48u;
    SET_GPR_U32(ctx, 31, 0x10CB50u);
    ctx->pc = 0x10CB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CB48u;
    // 0x10cb4c: 0x24843d78  addiu       $a0, $a0, 0x3D78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117AA8u, 0x10CB48u, 0x10CB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CB50u;
label_10cb50:
    // 0x10cb50: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x10cb50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_10cb54:
    // 0x10cb54: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10cb54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_10cb58:
    // 0x10cb58: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x10cb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x10cb5c: 0x0  nop
    ctx->pc = 0x10cb5cu;
    // NOP
    // 0x10cb60: 0x0  nop
    ctx->pc = 0x10cb60u;
    // NOP
    // 0x10cb64: 0x0  nop
    ctx->pc = 0x10cb64u;
    // NOP
    // 0x10cb68: 0x0  nop
    ctx->pc = 0x10cb68u;
    // NOP
    // 0x10cb6c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10CB6Cu;
    {
        const bool branch_taken_0x10cb6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x10cb6c) {
            ctx->pc = 0x10CB58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10cb58;
        }
    }
    ctx->pc = 0x10CB74u;
    // 0x10cb74: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x10CB74u;
    {
        const bool branch_taken_0x10cb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB74u;
        // 0x10cb78: 0x2630d420  addiu       $s0, $s1, -0x2BE0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb74) {
            ctx->pc = 0x10CB18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10cb18;
        }
    }
    ctx->pc = 0x10CB7Cu;
label_10cb7c:
    // 0x10cb7c: 0x1040ffdc  beqz        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x10CB7Cu;
    {
        const bool branch_taken_0x10cb7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB7Cu;
        // 0x10cb80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb7c) {
            ctx->pc = 0x10CAF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10caf0;
        }
    }
    ctx->pc = 0x10CB84u;
    // 0x10cb84: 0xae40805c  sw          $zero, -0x7FA4($s2)
    ctx->pc = 0x10cb84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294934620), GPR_U32(ctx, 0));
label_10cb88:
    // 0x10cb88: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10cb88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10cb8c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10cb8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10cb90: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10cb90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10cb94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10cb94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10cb98: 0x3e00008  jr          $ra
    ctx->pc = 0x10CB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10CB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB98u;
        // 0x10cb9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10CB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10CBA0u;
}
