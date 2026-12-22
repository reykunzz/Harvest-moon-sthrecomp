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

// Function: sub_001EC660
// Address: 0x1ec660 - 0x1ec680
void sub_001EC660_0x1ec660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC660_0x1ec660");
#endif

    ctx->pc = 0x1ec660u;

    // 0x1ec660: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1ec660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ec664: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec668: 0xa0640007  sb          $a0, 0x7($v1)
    ctx->pc = 0x1ec668u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec66c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC66Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC66Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC674u;
    // 0x1ec674: 0x0  nop
    ctx->pc = 0x1ec674u;
    // NOP
    // 0x1ec678: 0x0  nop
    ctx->pc = 0x1ec678u;
    // NOP
    // 0x1ec67c: 0x0  nop
    ctx->pc = 0x1ec67cu;
    // NOP
    ctx->pc = 0x1ec680u;
}
