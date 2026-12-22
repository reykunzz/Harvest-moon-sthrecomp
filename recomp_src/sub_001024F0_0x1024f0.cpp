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

// Function: sub_001024F0
// Address: 0x1024f0 - 0x102510
void sub_001024F0_0x1024f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001024F0_0x1024f0");
#endif

    switch (ctx->pc) {
        case 0x1024f8u: goto label_1024f8;
        case 0x102500u: goto label_102500;
        case 0x102508u: goto label_102508;
        default: break;
    }

    ctx->pc = 0x1024f0u;

    // 0x1024f0: 0x2403007a  addiu       $v1, $zero, 0x7A
    ctx->pc = 0x1024f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x1024f4: 0xc  syscall     0
    ctx->pc = 0x1024f4u;
    ctx->pc = 0x1024F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1024f8:
    // 0x1024f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1024F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1024F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102500u;
label_102500:
    // 0x102500: 0x2403007b  addiu       $v1, $zero, 0x7B
    ctx->pc = 0x102500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    // 0x102504: 0xc  syscall     0
    ctx->pc = 0x102504u;
    ctx->pc = 0x102508u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102508:
    // 0x102508: 0x3e00008  jr          $ra
    ctx->pc = 0x102508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102510u;
}
