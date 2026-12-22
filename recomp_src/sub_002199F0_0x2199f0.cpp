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

// Function: sub_002199F0
// Address: 0x2199f0 - 0x219a10
void sub_002199F0_0x2199f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002199F0_0x2199f0");
#endif

    ctx->pc = 0x2199f0u;

    // 0x2199f0: 0x93838b90  lbu         $v1, -0x7470($gp)
    ctx->pc = 0x2199f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937488)));
    // 0x2199f4: 0x306300fe  andi        $v1, $v1, 0xFE
    ctx->pc = 0x2199f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
    // 0x2199f8: 0xa3838b90  sb          $v1, -0x7470($gp)
    ctx->pc = 0x2199f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937488), (uint8_t)GPR_U32(ctx, 3));
    // 0x2199fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2199FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2199FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219A04u;
    // 0x219a04: 0x0  nop
    ctx->pc = 0x219a04u;
    // NOP
    // 0x219a08: 0x0  nop
    ctx->pc = 0x219a08u;
    // NOP
    // 0x219a0c: 0x0  nop
    ctx->pc = 0x219a0cu;
    // NOP
    ctx->pc = 0x219a10u;
}
