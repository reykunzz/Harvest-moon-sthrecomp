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

// Function: sub_001FDBE0
// Address: 0x1fdbe0 - 0x1fdbf0
void sub_001FDBE0_0x1fdbe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDBE0_0x1fdbe0");
#endif

    ctx->pc = 0x1fdbe0u;

    // 0x1fdbe0: 0x93828b38  lbu         $v0, -0x74C8($gp)
    ctx->pc = 0x1fdbe0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937400)));
    // 0x1fdbe4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDBE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDBE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDBECu;
    // 0x1fdbec: 0x0  nop
    ctx->pc = 0x1fdbecu;
    // NOP
    ctx->pc = 0x1fdbf0u;
}
