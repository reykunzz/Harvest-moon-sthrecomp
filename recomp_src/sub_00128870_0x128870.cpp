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

// Function: sub_00128870
// Address: 0x128870 - 0x128880
void sub_00128870_0x128870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128870_0x128870");
#endif

    ctx->pc = 0x128870u;

    // 0x128870: 0x3e00008  jr          $ra
    ctx->pc = 0x128870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128870u;
        // 0x128874: 0xf8800000  sqc2        $vf0, 0x0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[0]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128878u;
    // 0x128878: 0x0  nop
    ctx->pc = 0x128878u;
    // NOP
    // 0x12887c: 0x0  nop
    ctx->pc = 0x12887cu;
    // NOP
    ctx->pc = 0x128880u;
}
