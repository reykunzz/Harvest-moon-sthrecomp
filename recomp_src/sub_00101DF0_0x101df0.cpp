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

// Function: sub_00101DF0
// Address: 0x101df0 - 0x101e10
void sub_00101DF0_0x101df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101DF0_0x101df0");
#endif

    switch (ctx->pc) {
        case 0x101df8u: goto label_101df8;
        case 0x101e00u: goto label_101e00;
        case 0x101e08u: goto label_101e08;
        default: break;
    }

    ctx->pc = 0x101df0u;

    // 0x101df0: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x101df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x101df4: 0xc  syscall     0
    ctx->pc = 0x101df4u;
    ctx->pc = 0x101DF8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101df8:
    // 0x101df8: 0x3e00008  jr          $ra
    ctx->pc = 0x101DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101E00u;
label_101e00:
    // 0x101e00: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x101e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x101e04: 0xc  syscall     0
    ctx->pc = 0x101e04u;
    ctx->pc = 0x101E08u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101e08:
    // 0x101e08: 0x3e00008  jr          $ra
    ctx->pc = 0x101E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101E10u;
}
