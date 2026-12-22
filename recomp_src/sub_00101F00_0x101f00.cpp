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

// Function: sub_00101F00
// Address: 0x101f00 - 0x101f20
void sub_00101F00_0x101f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101F00_0x101f00");
#endif

    switch (ctx->pc) {
        case 0x101f08u: goto label_101f08;
        case 0x101f10u: goto label_101f10;
        case 0x101f18u: goto label_101f18;
        default: break;
    }

    ctx->pc = 0x101f00u;

    // 0x101f00: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x101f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x101f04: 0xc  syscall     0
    ctx->pc = 0x101f04u;
    ctx->pc = 0x101F08u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101f08:
    // 0x101f08: 0x3e00008  jr          $ra
    ctx->pc = 0x101F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101F10u;
label_101f10:
    // 0x101f10: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x101f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x101f14: 0xc  syscall     0
    ctx->pc = 0x101f14u;
    ctx->pc = 0x101F18u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101f18:
    // 0x101f18: 0x3e00008  jr          $ra
    ctx->pc = 0x101F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101F20u;
}
