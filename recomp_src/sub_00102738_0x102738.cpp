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

// Function: sub_00102738
// Address: 0x102738 - 0x1027e8
void sub_00102738_0x102738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102738_0x102738");
#endif

    switch (ctx->pc) {
        case 0x102760u: goto label_102760;
        case 0x102784u: goto label_102784;
        case 0x102790u: goto label_102790;
        case 0x1027a4u: goto label_1027a4;
        case 0x1027c0u: goto label_1027c0;
        default: break;
    }

    ctx->pc = 0x102738u;

    // 0x102738: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x102738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10273c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x10273cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x102740: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x102740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x102744: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x102744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x102748: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x102748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10274c: 0x40116000  mfc0        $s1, Status
    ctx->pc = 0x10274cu;
    SET_GPR_S32(ctx, 17, (int32_t)ctx->cop0_status);
    // 0x102750: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x102750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x102754: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x102754u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x102758: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x102758u;
    {
        const bool branch_taken_0x102758 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x10275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102758u;
        // 0x10275c: 0x3c120022  lui         $s2, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)34 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102758) {
            ctx->pc = 0x102784u;
            goto label_102784;
        }
    }
    ctx->pc = 0x102760u;
label_102760:
    // 0x102760: 0x42000039  di
    ctx->pc = 0x102760u;
    ctx->cop0_status &= ~0x10000; // Disable interrupts
    // 0x102764: 0x40f  sync.p
    ctx->pc = 0x102764u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x102768: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x102768u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
    // 0x10276c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x10276cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x102770: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x102770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x102774: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x102774u;
    {
        const bool branch_taken_0x102774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x102774) {
            ctx->pc = 0x102760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102760;
        }
    }
    ctx->pc = 0x10277Cu;
    // 0x10277c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10277Cu;
    {
        const bool branch_taken_0x10277c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10277Cu;
        // 0x102780: 0x8e427f04  lw          $v0, 0x7F04($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10277c) {
            ctx->pc = 0x102788u;
            goto label_102788;
        }
    }
    ctx->pc = 0x102784u;
label_102784:
    // 0x102784: 0x8e427f04  lw          $v0, 0x7F04($s2)
    ctx->pc = 0x102784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32516)));
label_102788:
    // 0x102788: 0xc040830  jal         func_1020C0
    ctx->pc = 0x102788u;
    SET_GPR_U32(ctx, 31, 0x102790u);
    ctx->pc = 0x10278Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102788u;
    // 0x10278c: 0x448021  addu        $s0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020C0u, 0x102788u, 0x102790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102790u;
label_102790:
    // 0x102790: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x102790u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x102794: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x102794u;
    {
        const bool branch_taken_0x102794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x102798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102794u;
        // 0x102798: 0x8e427f04  lw          $v0, 0x7F04($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102794) {
            ctx->pc = 0x1027C0u;
            goto label_1027c0;
        }
    }
    ctx->pc = 0x10279Cu;
    // 0x10279c: 0xc045332  jal         func_114CC8
    ctx->pc = 0x10279Cu;
    SET_GPR_U32(ctx, 31, 0x1027A4u);
    ctx->pc = 0x114CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114CC8u, 0x10279Cu, 0x1027A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1027A4u;
label_1027a4:
    // 0x1027a4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1027a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1027a8: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1027A8u;
    {
        const bool branch_taken_0x1027a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1027ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1027A8u;
        // 0x1027ac: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1027a8) {
            ctx->pc = 0x1027B4u;
            goto label_1027b4;
        }
    }
    ctx->pc = 0x1027B0u;
    // 0x1027b0: 0x42000038  ei
    ctx->pc = 0x1027b0u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_1027b4:
    // 0x1027b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1027b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1027b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1027B8u;
    {
        const bool branch_taken_0x1027b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1027BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1027B8u;
        // 0x1027bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1027b8) {
            ctx->pc = 0x1027CCu;
            goto label_1027cc;
        }
    }
    ctx->pc = 0x1027C0u;
label_1027c0:
    // 0x1027c0: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1027C0u;
    {
        const bool branch_taken_0x1027c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1027C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1027C0u;
        // 0x1027c4: 0xae507f04  sw          $s0, 0x7F04($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32516), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1027c0) {
            ctx->pc = 0x1027CCu;
            goto label_1027cc;
        }
    }
    ctx->pc = 0x1027C8u;
    // 0x1027c8: 0x42000038  ei
    ctx->pc = 0x1027c8u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_1027cc:
    // 0x1027cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1027ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1027d0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1027d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1027d4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1027d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1027d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1027d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1027dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1027DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1027E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1027DCu;
        // 0x1027e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1027DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1027E4u;
    // 0x1027e4: 0x0  nop
    ctx->pc = 0x1027e4u;
    // NOP
    ctx->pc = 0x1027e8u;
}
