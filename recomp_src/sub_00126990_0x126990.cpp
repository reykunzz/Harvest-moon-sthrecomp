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

// Function: sub_00126990
// Address: 0x126990 - 0x1269c0
void sub_00126990_0x126990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126990_0x126990");
#endif

    switch (ctx->pc) {
        case 0x1269b0u: goto label_1269b0;
        default: break;
    }

    ctx->pc = 0x126990u;

    // 0x126990: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126990u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126994: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x126994u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x126998: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x126998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x12699c: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x12699cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x1269a0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1269A0u;
    {
        const bool branch_taken_0x1269a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1269A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1269A0u;
        // 0x1269a4: 0x70001628  paddub      $v0, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1269a0) {
            ctx->pc = 0x1269B4u;
            goto label_1269b4;
        }
    }
    ctx->pc = 0x1269A8u;
    // 0x1269a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1269A8u;
    {
        const bool branch_taken_0x1269a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1269ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1269A8u;
        // 0x1269ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1269a8) {
            ctx->pc = 0x1269B4u;
            goto label_1269b4;
        }
    }
    ctx->pc = 0x1269B0u;
label_1269b0:
    // 0x1269b0: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1269b0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1269b4:
    // 0x1269b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1269B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1269B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1269BCu;
    // 0x1269bc: 0x0  nop
    ctx->pc = 0x1269bcu;
    // NOP
    ctx->pc = 0x1269c0u;
}
