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

// Function: sub_001CE940
// Address: 0x1ce940 - 0x1ce960
void sub_001CE940_0x1ce940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE940_0x1ce940");
#endif

    ctx->pc = 0x1ce940u;

    // 0x1ce940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ce940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ce944: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x1ce944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x1ce948: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ce948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ce94c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE94Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE954u;
    // 0x1ce954: 0x0  nop
    ctx->pc = 0x1ce954u;
    // NOP
    // 0x1ce958: 0x0  nop
    ctx->pc = 0x1ce958u;
    // NOP
    // 0x1ce95c: 0x0  nop
    ctx->pc = 0x1ce95cu;
    // NOP
    ctx->pc = 0x1ce960u;
}
