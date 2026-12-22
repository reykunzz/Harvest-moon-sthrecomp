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

// Function: sub_00117AF8
// Address: 0x117af8 - 0x117b08
void sub_00117AF8_0x117af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117AF8_0x117af8");
#endif

    ctx->pc = 0x117af8u;

    // 0x117af8: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x117af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x117afc: 0x8c4383b4  lw          $v1, -0x7C4C($v0)
    ctx->pc = 0x117afcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2283B4u));
    // 0x117b00: 0x3e00008  jr          $ra
    ctx->pc = 0x117B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117B00u;
        // 0x117b04: 0xac640058  sw          $a0, 0x58($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117B08u;
}
