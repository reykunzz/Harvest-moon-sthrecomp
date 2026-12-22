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

// Function: sub_001183C0
// Address: 0x1183c0 - 0x118438
void sub_001183C0_0x1183c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001183C0_0x1183c0");
#endif

    switch (ctx->pc) {
        case 0x11840cu: goto label_11840c;
        case 0x118420u: goto label_118420;
        default: break;
    }

    ctx->pc = 0x1183c0u;

    // 0x1183c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1183c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1183c4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1183c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1183c8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1183c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1183cc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1183ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1183d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1183d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1183d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1183d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1183d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1183d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1183dc: 0x8e030054  lw          $v1, 0x54($s0)
    ctx->pc = 0x1183dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1183e0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1183E0u;
    {
        const bool branch_taken_0x1183e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1183E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1183E0u;
        // 0x1183e4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1183e0) {
            ctx->pc = 0x1183F8u;
            goto label_1183f8;
        }
    }
    ctx->pc = 0x1183E8u;
    // 0x1183e8: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x1183e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x1183ec: 0x8c4383b4  lw          $v1, -0x7C4C($v0)
    ctx->pc = 0x1183ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2283B4u));
    // 0x1183f0: 0xae030054  sw          $v1, 0x54($s0)
    ctx->pc = 0x1183f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
    // 0x1183f4: 0x0  nop
    ctx->pc = 0x1183f4u;
    // NOP
label_1183f8:
    // 0x1183f8: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x1183f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x1183fc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1183FCu;
    {
        const bool branch_taken_0x1183fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1183fc) {
            ctx->pc = 0x118400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1183FCu;
            // 0x118400: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x118410u;
            goto label_118410;
        }
    }
    ctx->pc = 0x118404u;
    // 0x118404: 0xc0453ea  jal         func_114FA8
    ctx->pc = 0x118404u;
    SET_GPR_U32(ctx, 31, 0x11840Cu);
    ctx->pc = 0x118408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118404u;
    // 0x118408: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114FA8u, 0x118404u, 0x11840Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11840Cu;
label_11840c:
    // 0x11840c: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x11840cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_118410:
    // 0x118410: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x118410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118414: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x118414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118418: 0xc04610e  jal         func_118438
    ctx->pc = 0x118418u;
    SET_GPR_U32(ctx, 31, 0x118420u);
    ctx->pc = 0x11841Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118418u;
    // 0x11841c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118438u, 0x118418u, 0x118420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118420u;
label_118420:
    // 0x118420: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x118420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x118424: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x118424u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x118428: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x118428u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11842c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11842cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x118430: 0x3e00008  jr          $ra
    ctx->pc = 0x118430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118430u;
        // 0x118434: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118438u;
}
