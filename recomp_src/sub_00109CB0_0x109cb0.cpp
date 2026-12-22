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

// Function: sub_00109CB0
// Address: 0x109cb0 - 0x109cf8
void sub_00109CB0_0x109cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109CB0_0x109cb0");
#endif

    switch (ctx->pc) {
        case 0x109cc8u: goto label_109cc8;
        case 0x109cecu: goto label_109cec;
        default: break;
    }

    ctx->pc = 0x109cb0u;

    // 0x109cb0: 0x40036000  mfc0        $v1, Status
    ctx->pc = 0x109cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ctx->cop0_status);
    // 0x109cb4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x109cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x109cb8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x109cb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x109cbc: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x109CBCu;
    {
        const bool branch_taken_0x109cbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x109CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109CBCu;
        // 0x109cc0: 0x3202b  sltu        $a0, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x109cbc) {
            ctx->pc = 0x109CECu;
            goto label_109cec;
        }
    }
    ctx->pc = 0x109CC4u;
    // 0x109cc4: 0x0  nop
    ctx->pc = 0x109cc4u;
    // NOP
label_109cc8:
    // 0x109cc8: 0x42000039  di
    ctx->pc = 0x109cc8u;
    ctx->cop0_status &= ~0x10000; // Disable interrupts
    // 0x109ccc: 0x40f  sync.p
    ctx->pc = 0x109cccu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x109cd0: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x109cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
    // 0x109cd4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x109cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x109cd8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x109cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x109cdc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x109CDCu;
    {
        const bool branch_taken_0x109cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x109cdc) {
            ctx->pc = 0x109CC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_109cc8;
        }
    }
    ctx->pc = 0x109CE4u;
    // 0x109ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x109CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109CE4u;
        // 0x109ce8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109CECu;
label_109cec:
    // 0x109cec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x109cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x109CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109CF0u;
        // 0x109cf4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109CF8u;
}
