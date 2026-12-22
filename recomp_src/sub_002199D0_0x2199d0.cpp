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

// Function: sub_002199D0
// Address: 0x2199d0 - 0x2199f0
void sub_002199D0_0x2199d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002199D0_0x2199d0");
#endif

    ctx->pc = 0x2199d0u;

    // 0x2199d0: 0x93838b90  lbu         $v1, -0x7470($gp)
    ctx->pc = 0x2199d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937488)));
    // 0x2199d4: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x2199d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x2199d8: 0xa3838b90  sb          $v1, -0x7470($gp)
    ctx->pc = 0x2199d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937488), (uint8_t)GPR_U32(ctx, 3));
    // 0x2199dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2199DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2199DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2199E4u;
    // 0x2199e4: 0x0  nop
    ctx->pc = 0x2199e4u;
    // NOP
    // 0x2199e8: 0x0  nop
    ctx->pc = 0x2199e8u;
    // NOP
    // 0x2199ec: 0x0  nop
    ctx->pc = 0x2199ecu;
    // NOP
    ctx->pc = 0x2199f0u;
}
