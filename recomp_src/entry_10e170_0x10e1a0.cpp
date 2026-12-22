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

// Function: entry_10e170
// Address: 0x10e170 - 0x10e1a0
void entry_10e170_0x10e1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_10e170_0x10e1a0");
#endif

    ctx->pc = 0x10e170u;

    // 0x10e170: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x10e170u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x10e174: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x10e174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x10e178: 0x24c6eb80  addiu       $a2, $a2, -0x1480
    ctx->pc = 0x10e178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962048));
    // 0x10e17c: 0x24428080  addiu       $v0, $v0, -0x7F80
    ctx->pc = 0x10e17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934656));
    // 0x10e180: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x10e180u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x10e184: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x10e184u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x10e188: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x10e188u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x10e18c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x10e18cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x10e190: 0x8c838084  lw          $v1, -0x7F7C($a0)
    ctx->pc = 0x10e190u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x228084u));
    // 0x10e194: 0x2442d5c0  addiu       $v0, $v0, -0x2A40
    ctx->pc = 0x10e194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956480));
    // 0x10e198: 0x3e00008  jr          $ra
    ctx->pc = 0x10E198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E198u;
        // 0x10e19c: 0xacc3003c  sw          $v1, 0x3C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E1A0u;
}
