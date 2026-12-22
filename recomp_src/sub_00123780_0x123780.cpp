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

// Function: sub_00123780
// Address: 0x123780 - 0x1237a0
void sub_00123780_0x123780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123780_0x123780");
#endif

    ctx->pc = 0x123780u;

    // 0x123780: 0x8f868760  lw          $a2, -0x78A0($gp)
    ctx->pc = 0x123780u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123784: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x123784u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123788: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x123788u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12378c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12378cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x123790: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x123790u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x123794: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x123794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x123798: 0x3e00008  jr          $ra
    ctx->pc = 0x123798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123798u;
        // 0x12379c: 0xa0650135  sb          $a1, 0x135($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 309), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1237A0u;
}
