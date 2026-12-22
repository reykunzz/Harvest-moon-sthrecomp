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

// Function: sub_00104260
// Address: 0x104260 - 0x1042a8
void sub_00104260_0x104260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104260_0x104260");
#endif

    switch (ctx->pc) {
        case 0x104278u: goto label_104278;
        default: break;
    }

    ctx->pc = 0x104260u;

    // 0x104260: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x104260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x104264: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x104264u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x104268: 0x24428b00  addiu       $v0, $v0, -0x7500
    ctx->pc = 0x104268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937344));
    // 0x10426c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x10426cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x104270: 0x3e00008  jr          $ra
    ctx->pc = 0x104270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104270u;
        // 0x104274: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104278u;
label_104278:
    // 0x104278: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x104278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x10427c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x10427cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x104280: 0x24428b00  addiu       $v0, $v0, -0x7500
    ctx->pc = 0x104280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937344));
    // 0x104284: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x104284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x104288: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x104288u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10428c: 0x3e00008  jr          $ra
    ctx->pc = 0x10428Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10428Cu;
        // 0x104290: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10428Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104294u;
    // 0x104294: 0x0  nop
    ctx->pc = 0x104294u;
    // NOP
    // 0x104298: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x104298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x10429c: 0x3e00008  jr          $ra
    ctx->pc = 0x10429Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1042A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10429Cu;
        // 0x1042a0: 0x244289d8  addiu       $v0, $v0, -0x7628 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937048));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10429Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1042A4u;
    // 0x1042a4: 0x0  nop
    ctx->pc = 0x1042a4u;
    // NOP
    ctx->pc = 0x1042a8u;
}
