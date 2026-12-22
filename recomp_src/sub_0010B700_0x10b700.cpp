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

// Function: sub_0010B700
// Address: 0x10b700 - 0x10b730
void sub_0010B700_0x10b700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B700_0x10b700");
#endif

    switch (ctx->pc) {
        case 0x10b700u: goto label_10b700;
        case 0x10b704u: goto label_10b704;
        case 0x10b708u: goto label_10b708;
        case 0x10b70cu: goto label_10b70c;
        case 0x10b710u: goto label_10b710;
        case 0x10b714u: goto label_10b714;
        case 0x10b718u: goto label_10b718;
        case 0x10b71cu: goto label_10b71c;
        case 0x10b720u: goto label_10b720;
        case 0x10b724u: goto label_10b724;
        case 0x10b728u: goto label_10b728;
        case 0x10b72cu: goto label_10b72c;
        default: break;
    }

    ctx->pc = 0x10b700u;

label_10b700:
    // 0x10b700: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x10b700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
label_10b704:
    // 0x10b704: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10b704u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_10b708:
    // 0x10b708: 0x8c43bfc4  lw          $v1, -0x403C($v0)
    ctx->pc = 0x10b708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950852)));
label_10b70c:
    // 0x10b70c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_10b710:
    if (ctx->pc == 0x10B710u) {
        ctx->pc = 0x10B710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B70Cu;
        // 0x10b710: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B714u;
        goto label_10b714;
    }
    ctx->pc = 0x10B70Cu;
    {
        const bool branch_taken_0x10b70c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B70Cu;
        // 0x10b710: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b70c) {
            ctx->pc = 0x10B720u;
            goto label_10b720;
        }
    }
    ctx->pc = 0x10B714u;
label_10b714:
    // 0x10b714: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x10b714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
label_10b718:
    // 0x10b718: 0x60f809  jalr        $v1
label_10b71c:
    if (ctx->pc == 0x10B71Cu) {
        ctx->pc = 0x10B71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B718u;
        // 0x10b71c: 0x8c44bfc8  lw          $a0, -0x4038($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950856)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B720u;
        goto label_10b720;
    }
    ctx->pc = 0x10B718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x10B720u);
        ctx->pc = 0x10B71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B718u;
        // 0x10b71c: 0x8c44bfc8  lw          $a0, -0x4038($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950856)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B718u, 0x10B720u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10B720u;
label_10b720:
    // 0x10b720: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10b720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10b724:
    // 0x10b724: 0x3e00008  jr          $ra
label_10b728:
    if (ctx->pc == 0x10B728u) {
        ctx->pc = 0x10B728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B724u;
        // 0x10b728: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B72Cu;
        goto label_10b72c;
    }
    ctx->pc = 0x10B724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B724u;
        // 0x10b728: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B72Cu;
label_10b72c:
    // 0x10b72c: 0x0  nop
    ctx->pc = 0x10b72cu;
    // NOP
    ctx->pc = 0x10b730u;
}
