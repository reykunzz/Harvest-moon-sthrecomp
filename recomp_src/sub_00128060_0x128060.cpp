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

// Function: sub_00128060
// Address: 0x128060 - 0x128070
void sub_00128060_0x128060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128060_0x128060");
#endif

    ctx->pc = 0x128060u;

    // 0x128060: 0x3e00008  jr          $ra
    ctx->pc = 0x128060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128060u;
        // 0x128064: 0xf8800000  sqc2        $vf0, 0x0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[0]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128068u;
    // 0x128068: 0x0  nop
    ctx->pc = 0x128068u;
    // NOP
    // 0x12806c: 0x0  nop
    ctx->pc = 0x12806cu;
    // NOP
    ctx->pc = 0x128070u;
}
