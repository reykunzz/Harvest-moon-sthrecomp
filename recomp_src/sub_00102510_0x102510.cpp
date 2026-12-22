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

// Function: sub_00102510
// Address: 0x102510 - 0x102550
void sub_00102510_0x102510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102510_0x102510");
#endif

    switch (ctx->pc) {
        case 0x102518u: goto label_102518;
        case 0x102520u: goto label_102520;
        case 0x102528u: goto label_102528;
        case 0x102530u: goto label_102530;
        case 0x102538u: goto label_102538;
        case 0x102540u: goto label_102540;
        case 0x102548u: goto label_102548;
        default: break;
    }

    ctx->pc = 0x102510u;

    // 0x102510: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x102510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x102514: 0xc  syscall     0
    ctx->pc = 0x102514u;
    ctx->pc = 0x102518u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102518:
    // 0x102518: 0x3e00008  jr          $ra
    ctx->pc = 0x102518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102520u;
label_102520:
    // 0x102520: 0x2403007d  addiu       $v1, $zero, 0x7D
    ctx->pc = 0x102520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x102524: 0xc  syscall     0
    ctx->pc = 0x102524u;
    ctx->pc = 0x102528u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102528:
    // 0x102528: 0x3e00008  jr          $ra
    ctx->pc = 0x102528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102530u;
label_102530:
    // 0x102530: 0x2403007e  addiu       $v1, $zero, 0x7E
    ctx->pc = 0x102530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x102534: 0xc  syscall     0
    ctx->pc = 0x102534u;
    ctx->pc = 0x102538u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102538:
    // 0x102538: 0x3e00008  jr          $ra
    ctx->pc = 0x102538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102540u;
label_102540:
    // 0x102540: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x102540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x102544: 0xc  syscall     0
    ctx->pc = 0x102544u;
    ctx->pc = 0x102548u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102548:
    // 0x102548: 0x3e00008  jr          $ra
    ctx->pc = 0x102548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102550u;
}
