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

// Function: sub_001269C0
// Address: 0x1269c0 - 0x1269f0
void sub_001269C0_0x1269c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001269C0_0x1269c0");
#endif

    switch (ctx->pc) {
        case 0x1269e0u: goto label_1269e0;
        default: break;
    }

    ctx->pc = 0x1269c0u;

    // 0x1269c0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1269c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1269c4: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x1269c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x1269c8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1269c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1269cc: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x1269ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1269d0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1269D0u;
    {
        const bool branch_taken_0x1269d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1269D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1269D0u;
        // 0x1269d4: 0x70001628  paddub      $v0, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1269d0) {
            ctx->pc = 0x1269E4u;
            goto label_1269e4;
        }
    }
    ctx->pc = 0x1269D8u;
    // 0x1269d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1269D8u;
    {
        const bool branch_taken_0x1269d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1269DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1269D8u;
        // 0x1269dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1269d8) {
            ctx->pc = 0x1269E4u;
            goto label_1269e4;
        }
    }
    ctx->pc = 0x1269E0u;
label_1269e0:
    // 0x1269e0: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1269e0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1269e4:
    // 0x1269e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1269E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1269E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1269ECu;
    // 0x1269ec: 0x0  nop
    ctx->pc = 0x1269ecu;
    // NOP
    ctx->pc = 0x1269f0u;
}
