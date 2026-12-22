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

// Function: sub_0011D160
// Address: 0x11d160 - 0x11d170
void sub_0011D160_0x11d160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D160_0x11d160");
#endif

    ctx->pc = 0x11d160u;

    // 0x11d160: 0xaf848710  sw          $a0, -0x78F0($gp)
    ctx->pc = 0x11d160u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936336), GPR_U32(ctx, 4));
    // 0x11d164: 0x3e00008  jr          $ra
    ctx->pc = 0x11D164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D164u;
        // 0x11d168: 0xaf858714  sw          $a1, -0x78EC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294936340), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D16Cu;
    // 0x11d16c: 0x0  nop
    ctx->pc = 0x11d16cu;
    // NOP
    ctx->pc = 0x11d170u;
}
