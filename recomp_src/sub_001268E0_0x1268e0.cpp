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

// Function: sub_001268E0
// Address: 0x1268e0 - 0x1268f0
void sub_001268E0_0x1268e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001268E0_0x1268e0");
#endif

    ctx->pc = 0x1268e0u;

    // 0x1268e0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1268e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1268e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1268E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1268E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1268E4u;
        // 0x1268e8: 0x9022eec6  lbu         $v0, -0x113A($at) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294962886)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1268E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1268ECu;
    // 0x1268ec: 0x0  nop
    ctx->pc = 0x1268ecu;
    // NOP
    ctx->pc = 0x1268f0u;
}
