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

// Function: sub_001222E0
// Address: 0x1222e0 - 0x122300
void sub_001222E0_0x1222e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001222E0_0x1222e0");
#endif

    ctx->pc = 0x1222e0u;

    // 0x1222e0: 0x8f868760  lw          $a2, -0x78A0($gp)
    ctx->pc = 0x1222e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1222e4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1222e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1222e8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1222e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1222ec: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1222ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1222f0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1222f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1222f4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1222f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1222f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1222F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1222FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1222F8u;
        // 0x1222fc: 0xa06501ba  sb          $a1, 0x1BA($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 442), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1222F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122300u;
}
