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

// Function: sub_001173A8
// Address: 0x1173a8 - 0x117410
void sub_001173A8_0x1173a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001173A8_0x1173a8");
#endif

    switch (ctx->pc) {
        case 0x1173c4u: goto label_1173c4;
        case 0x1173d4u: goto label_1173d4;
        case 0x1173e8u: goto label_1173e8;
        default: break;
    }

    ctx->pc = 0x1173a8u;

    // 0x1173a8: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x1173a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1173ac: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x1173acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1173b0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1173b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1173b4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1173B4u;
    {
        const bool branch_taken_0x1173b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1173B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1173B4u;
        // 0x1173b8: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1173b4) {
            ctx->pc = 0x1173D4u;
            goto label_1173d4;
        }
    }
    ctx->pc = 0x1173BCu;
    // 0x1173bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1173BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1173BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1173C4u;
label_1173c4:
    // 0x1173c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1173c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1173c8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1173c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1173cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1173CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1173D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1173CCu;
        // 0x1173d0: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1173CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1173D4u;
label_1173d4:
    // 0x1173d4: 0x24870014  addiu       $a3, $a0, 0x14
    ctx->pc = 0x1173d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x1173d8: 0x24a20014  addiu       $v0, $a1, 0x14
    ctx->pc = 0x1173d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    // 0x1173dc: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x1173dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1173e0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1173e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1173e4: 0x24c6fffc  addiu       $a2, $a2, -0x4
    ctx->pc = 0x1173e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
label_1173e8:
    // 0x1173e8: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x1173e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x1173ec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1173ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1173f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1173f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1173f4: 0x5444fff3  bnel        $v0, $a0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1173F4u;
    {
        const bool branch_taken_0x1173f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1173f4) {
            ctx->pc = 0x1173F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1173F4u;
            // 0x1173f8: 0x44202b  sltu        $a0, $v0, $a0 (Delay Slot)
            SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1173C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1173c4;
        }
    }
    ctx->pc = 0x1173FCu;
    // 0x1173fc: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x1173fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x117400: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x117400u;
    {
        const bool branch_taken_0x117400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x117404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117400u;
        // 0x117404: 0x24c6fffc  addiu       $a2, $a2, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117400) {
            ctx->pc = 0x1173E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1173e8;
        }
    }
    ctx->pc = 0x117408u;
    // 0x117408: 0x3e00008  jr          $ra
    ctx->pc = 0x117408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117408u;
        // 0x11740c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117410u;
}
