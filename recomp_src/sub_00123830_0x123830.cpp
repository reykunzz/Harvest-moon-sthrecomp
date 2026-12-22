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

// Function: sub_00123830
// Address: 0x123830 - 0x123850
void sub_00123830_0x123830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123830_0x123830");
#endif

    ctx->pc = 0x123830u;

    // 0x123830: 0x8f868760  lw          $a2, -0x78A0($gp)
    ctx->pc = 0x123830u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123834: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x123834u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123838: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x123838u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12383c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12383cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x123840: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x123840u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x123844: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x123844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x123848: 0x3e00008  jr          $ra
    ctx->pc = 0x123848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12384Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123848u;
        // 0x12384c: 0xa46501ae  sh          $a1, 0x1AE($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 430), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123850u;
}
