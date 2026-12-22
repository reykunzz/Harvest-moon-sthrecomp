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

// Function: sub_001266F0
// Address: 0x1266f0 - 0x126700
void sub_001266F0_0x1266f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001266F0_0x1266f0");
#endif

    ctx->pc = 0x1266f0u;

    // 0x1266f0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1266f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1266f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1266F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1266F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1266F4u;
        // 0x1266f8: 0xe42cee90  swc1        $f12, -0x1170($at) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 1), 4294962832), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1266F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1266FCu;
    // 0x1266fc: 0x0  nop
    ctx->pc = 0x1266fcu;
    // NOP
    ctx->pc = 0x126700u;
}
