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

// Function: sub_00102560
// Address: 0x102560 - 0x1025a0
void sub_00102560_0x102560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102560_0x102560");
#endif

    switch (ctx->pc) {
        case 0x102570u: goto label_102570;
        default: break;
    }

    ctx->pc = 0x102560u;

    // 0x102560: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x102560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x102564: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x102564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x102568: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x102568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x10256c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x10256cu;
    runtime->Store32(rdram, ctx, 0x1000F000u, GPR_U32(ctx, 3)); // MMIO: 0x1000f000
label_102570:
    // 0x102570: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x102570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x102574: 0x8c42f000  lw          $v0, -0x1000($v0)
    ctx->pc = 0x102574u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x1000F000u)); // MMIO: 0x1000f000
    // 0x102578: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x102578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x10257c: 0x0  nop
    ctx->pc = 0x10257cu;
    // NOP
    // 0x102580: 0x0  nop
    ctx->pc = 0x102580u;
    // NOP
    // 0x102584: 0x0  nop
    ctx->pc = 0x102584u;
    // NOP
    // 0x102588: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x102588u;
    {
        const bool branch_taken_0x102588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x102588) {
            ctx->pc = 0x102570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102570;
        }
    }
    ctx->pc = 0x102590u;
    // 0x102590: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x102590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x102594: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x102594u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x102598: 0x3e00008  jr          $ra
    ctx->pc = 0x102598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102598u;
        // 0x10259c: 0xac22f000  sw          $v0, -0x1000($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294963200), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1025A0u;
}
