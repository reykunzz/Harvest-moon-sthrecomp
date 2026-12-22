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

// Function: sub_00114CC8
// Address: 0x114cc8 - 0x114cd8
void sub_00114CC8_0x114cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114CC8_0x114cc8");
#endif

    ctx->pc = 0x114cc8u;

    // 0x114cc8: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x114cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x114ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x114CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114CCCu;
        // 0x114cd0: 0x8c6283b4  lw          $v0, -0x7C4C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294935476)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114CD4u;
    // 0x114cd4: 0x0  nop
    ctx->pc = 0x114cd4u;
    // NOP
    ctx->pc = 0x114cd8u;
}
