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

// Function: sub_001020C0
// Address: 0x1020c0 - 0x1020e0
void sub_001020C0_0x1020c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001020C0_0x1020c0");
#endif

    switch (ctx->pc) {
        case 0x1020c8u: goto label_1020c8;
        case 0x1020d0u: goto label_1020d0;
        case 0x1020d8u: goto label_1020d8;
        default: break;
    }

    ctx->pc = 0x1020c0u;

    // 0x1020c0: 0x2403003e  addiu       $v1, $zero, 0x3E
    ctx->pc = 0x1020c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x1020c4: 0xc  syscall     0
    ctx->pc = 0x1020c4u;
    ctx->pc = 0x1020C8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1020c8:
    // 0x1020c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1020C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1020C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1020D0u;
label_1020d0:
    // 0x1020d0: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x1020d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1020d4: 0xc  syscall     0
    ctx->pc = 0x1020d4u;
    ctx->pc = 0x1020D8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1020d8:
    // 0x1020d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1020D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1020D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1020E0u;
}
