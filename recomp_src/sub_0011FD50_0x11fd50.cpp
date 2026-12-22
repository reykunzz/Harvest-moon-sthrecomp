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

// Function: sub_0011FD50
// Address: 0x11fd50 - 0x11fd70
void sub_0011FD50_0x11fd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FD50_0x11fd50");
#endif

    ctx->pc = 0x11fd50u;

    // 0x11fd50: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11fd50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11fd54: 0x8f848758  lw          $a0, -0x78A8($gp)
    ctx->pc = 0x11fd54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936408)));
    // 0x11fd58: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x11fd58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x11fd5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11fd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11fd60: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x11fd60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x11fd64: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11fd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11fd68: 0x3e00008  jr          $ra
    ctx->pc = 0x11FD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FD68u;
        // 0x11fd6c: 0x94420002  lhu         $v0, 0x2($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FD68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FD70u;
}
