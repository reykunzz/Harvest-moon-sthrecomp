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

// Function: sub_0010F978
// Address: 0x10f978 - 0x10fa08
void sub_0010F978_0x10f978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F978_0x10f978");
#endif

    switch (ctx->pc) {
        case 0x10f9b8u: goto label_10f9b8;
        case 0x10f9e8u: goto label_10f9e8;
        case 0x10f9f0u: goto label_10f9f0;
        case 0x10f9f8u: goto label_10f9f8;
        case 0x10fa00u: goto label_10fa00;
        default: break;
    }

    ctx->pc = 0x10f978u;

    // 0x10f978: 0x1080001d  beqz        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x10F978u;
    {
        const bool branch_taken_0x10f978 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f978) {
            ctx->pc = 0x10F9F0u;
            goto label_10f9f0;
        }
    }
    ctx->pc = 0x10F980u;
    // 0x10f980: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x10f980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10f984: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x10f984u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x10f988: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x10F988u;
    {
        const bool branch_taken_0x10f988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F988u;
        // 0x10f98c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f988) {
            ctx->pc = 0x10F9F0u;
            goto label_10f9f0;
        }
    }
    ctx->pc = 0x10F990u;
    // 0x10f990: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x10F990u;
    {
        const bool branch_taken_0x10f990 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f990) {
            ctx->pc = 0x10F9F0u;
            goto label_10f9f0;
        }
    }
    ctx->pc = 0x10F998u;
    // 0x10f998: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x10f998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x10f99c: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x10F99Cu;
    {
        const bool branch_taken_0x10f99c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F99Cu;
        // 0x10f9a0: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f99c) {
            ctx->pc = 0x10F9F0u;
            goto label_10f9f0;
        }
    }
    ctx->pc = 0x10F9A4u;
    // 0x10f9a4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x10F9A4u;
    {
        const bool branch_taken_0x10f9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f9a4) {
            ctx->pc = 0x10F9F0u;
            goto label_10f9f0;
        }
    }
    ctx->pc = 0x10F9ACu;
    // 0x10f9ac: 0x1860000c  blez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x10F9ACu;
    {
        const bool branch_taken_0x10f9ac = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x10F9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F9ACu;
        // 0x10f9b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f9ac) {
            ctx->pc = 0x10F9E0u;
            goto label_10f9e0;
        }
    }
    ctx->pc = 0x10F9B4u;
    // 0x10f9b4: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x10f9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_10f9b8:
    // 0x10f9b8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x10f9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10f9bc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x10F9BCu;
    {
        const bool branch_taken_0x10f9bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f9bc) {
            ctx->pc = 0x10F9E8u;
            goto label_10f9e8;
        }
    }
    ctx->pc = 0x10F9C4u;
    // 0x10f9c4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x10f9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10f9c8: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x10f9c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x10f9cc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F9CCu;
    {
        const bool branch_taken_0x10f9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F9CCu;
        // 0x10f9d0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f9cc) {
            ctx->pc = 0x10F9E8u;
            goto label_10f9e8;
        }
    }
    ctx->pc = 0x10F9D4u;
    // 0x10f9d4: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x10f9d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x10f9d8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x10F9D8u;
    {
        const bool branch_taken_0x10f9d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F9D8u;
        // 0x10f9dc: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f9d8) {
            ctx->pc = 0x10F9B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f9b8;
        }
    }
    ctx->pc = 0x10F9E0u;
label_10f9e0:
    // 0x10f9e0: 0x3e00008  jr          $ra
    ctx->pc = 0x10F9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F9E0u;
        // 0x10f9e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F9E8u;
label_10f9e8:
    // 0x10f9e8: 0x3e00008  jr          $ra
    ctx->pc = 0x10F9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F9E8u;
        // 0x10f9ec: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F9F0u;
label_10f9f0:
    // 0x10f9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x10F9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F9F0u;
        // 0x10f9f4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F9F8u;
label_10f9f8:
    // 0x10f9f8: 0x3e00008  jr          $ra
    ctx->pc = 0x10F9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F9F8u;
        // 0x10f9fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FA00u;
label_10fa00:
    // 0x10fa00: 0x3e00008  jr          $ra
    ctx->pc = 0x10FA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FA00u;
        // 0x10fa04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FA00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FA08u;
}
