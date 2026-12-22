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

// Function: sub_00102450
// Address: 0x102450 - 0x102480
void sub_00102450_0x102450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102450_0x102450");
#endif

    switch (ctx->pc) {
        case 0x102458u: goto label_102458;
        case 0x102460u: goto label_102460;
        case 0x102468u: goto label_102468;
        case 0x102470u: goto label_102470;
        case 0x102478u: goto label_102478;
        default: break;
    }

    ctx->pc = 0x102450u;

    // 0x102450: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x102450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x102454: 0xc  syscall     0
    ctx->pc = 0x102454u;
    ctx->pc = 0x102458u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102458:
    // 0x102458: 0x3e00008  jr          $ra
    ctx->pc = 0x102458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102460u;
label_102460:
    // 0x102460: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x102460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x102464: 0xc  syscall     0
    ctx->pc = 0x102464u;
    ctx->pc = 0x102468u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102468:
    // 0x102468: 0x3e00008  jr          $ra
    ctx->pc = 0x102468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102470u;
label_102470:
    // 0x102470: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x102470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x102474: 0xc  syscall     0
    ctx->pc = 0x102474u;
    ctx->pc = 0x102478u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102478:
    // 0x102478: 0x3e00008  jr          $ra
    ctx->pc = 0x102478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102480u;
}
