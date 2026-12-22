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

// Function: sub_00102420
// Address: 0x102420 - 0x102450
void sub_00102420_0x102420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102420_0x102420");
#endif

    switch (ctx->pc) {
        case 0x102428u: goto label_102428;
        case 0x102430u: goto label_102430;
        case 0x102438u: goto label_102438;
        case 0x102440u: goto label_102440;
        case 0x102448u: goto label_102448;
        default: break;
    }

    ctx->pc = 0x102420u;

    // 0x102420: 0x24030071  addiu       $v1, $zero, 0x71
    ctx->pc = 0x102420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x102424: 0xc  syscall     0
    ctx->pc = 0x102424u;
    ctx->pc = 0x102428u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102428:
    // 0x102428: 0x3e00008  jr          $ra
    ctx->pc = 0x102428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102430u;
label_102430:
    // 0x102430: 0x2403ff8f  addiu       $v1, $zero, -0x71
    ctx->pc = 0x102430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967183));
    // 0x102434: 0xc  syscall     0
    ctx->pc = 0x102434u;
    ctx->pc = 0x102438u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102438:
    // 0x102438: 0x3e00008  jr          $ra
    ctx->pc = 0x102438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102440u;
label_102440:
    // 0x102440: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x102440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x102444: 0xc  syscall     0
    ctx->pc = 0x102444u;
    ctx->pc = 0x102448u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102448:
    // 0x102448: 0x3e00008  jr          $ra
    ctx->pc = 0x102448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102450u;
}
