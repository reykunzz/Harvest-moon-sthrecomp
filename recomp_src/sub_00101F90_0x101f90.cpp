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

// Function: sub_00101F90
// Address: 0x101f90 - 0x101fd0
void sub_00101F90_0x101f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101F90_0x101f90");
#endif

    switch (ctx->pc) {
        case 0x101f98u: goto label_101f98;
        case 0x101fa0u: goto label_101fa0;
        case 0x101fa8u: goto label_101fa8;
        case 0x101fb0u: goto label_101fb0;
        case 0x101fb8u: goto label_101fb8;
        case 0x101fc0u: goto label_101fc0;
        case 0x101fc8u: goto label_101fc8;
        default: break;
    }

    ctx->pc = 0x101f90u;

    // 0x101f90: 0x2403002b  addiu       $v1, $zero, 0x2B
    ctx->pc = 0x101f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x101f94: 0xc  syscall     0
    ctx->pc = 0x101f94u;
    ctx->pc = 0x101F98u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101f98:
    // 0x101f98: 0x3e00008  jr          $ra
    ctx->pc = 0x101F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101FA0u;
label_101fa0:
    // 0x101fa0: 0x2403ffd4  addiu       $v1, $zero, -0x2C
    ctx->pc = 0x101fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967252));
    // 0x101fa4: 0xc  syscall     0
    ctx->pc = 0x101fa4u;
    ctx->pc = 0x101FA8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101fa8:
    // 0x101fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x101FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101FB0u;
label_101fb0:
    // 0x101fb0: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x101fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x101fb4: 0xc  syscall     0
    ctx->pc = 0x101fb4u;
    ctx->pc = 0x101FB8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101fb8:
    // 0x101fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x101FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101FC0u;
label_101fc0:
    // 0x101fc0: 0x2403ffd2  addiu       $v1, $zero, -0x2E
    ctx->pc = 0x101fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967250));
    // 0x101fc4: 0xc  syscall     0
    ctx->pc = 0x101fc4u;
    ctx->pc = 0x101FC8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101fc8:
    // 0x101fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x101FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101FD0u;
}
