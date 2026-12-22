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

// Function: sub_00101EE0
// Address: 0x101ee0 - 0x101f00
void sub_00101EE0_0x101ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101EE0_0x101ee0");
#endif

    switch (ctx->pc) {
        case 0x101ee8u: goto label_101ee8;
        case 0x101ef0u: goto label_101ef0;
        case 0x101ef8u: goto label_101ef8;
        default: break;
    }

    ctx->pc = 0x101ee0u;

    // 0x101ee0: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x101ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x101ee4: 0xc  syscall     0
    ctx->pc = 0x101ee4u;
    ctx->pc = 0x101EE8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101ee8:
    // 0x101ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x101EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101EF0u;
label_101ef0:
    // 0x101ef0: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x101ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x101ef4: 0xc  syscall     0
    ctx->pc = 0x101ef4u;
    ctx->pc = 0x101EF8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101ef8:
    // 0x101ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x101EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101F00u;
}
