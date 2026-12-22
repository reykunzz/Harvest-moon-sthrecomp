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

// Function: sub_00101F70
// Address: 0x101f70 - 0x101f90
void sub_00101F70_0x101f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101F70_0x101f70");
#endif

    switch (ctx->pc) {
        case 0x101f78u: goto label_101f78;
        case 0x101f80u: goto label_101f80;
        case 0x101f88u: goto label_101f88;
        default: break;
    }

    ctx->pc = 0x101f70u;

    // 0x101f70: 0x24030029  addiu       $v1, $zero, 0x29
    ctx->pc = 0x101f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x101f74: 0xc  syscall     0
    ctx->pc = 0x101f74u;
    ctx->pc = 0x101F78u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101f78:
    // 0x101f78: 0x3e00008  jr          $ra
    ctx->pc = 0x101F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101F80u;
label_101f80:
    // 0x101f80: 0x2403ffd6  addiu       $v1, $zero, -0x2A
    ctx->pc = 0x101f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967254));
    // 0x101f84: 0xc  syscall     0
    ctx->pc = 0x101f84u;
    ctx->pc = 0x101F88u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101f88:
    // 0x101f88: 0x3e00008  jr          $ra
    ctx->pc = 0x101F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101F90u;
}
