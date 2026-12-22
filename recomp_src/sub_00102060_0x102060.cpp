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

// Function: sub_00102060
// Address: 0x102060 - 0x1020c0
void sub_00102060_0x102060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102060_0x102060");
#endif

    switch (ctx->pc) {
        case 0x102068u: goto label_102068;
        case 0x102070u: goto label_102070;
        case 0x102078u: goto label_102078;
        case 0x102080u: goto label_102080;
        case 0x102088u: goto label_102088;
        case 0x102090u: goto label_102090;
        case 0x102098u: goto label_102098;
        case 0x1020a0u: goto label_1020a0;
        case 0x1020a8u: goto label_1020a8;
        case 0x1020b0u: goto label_1020b0;
        case 0x1020b8u: goto label_1020b8;
        default: break;
    }

    ctx->pc = 0x102060u;

    // 0x102060: 0x2403ffc8  addiu       $v1, $zero, -0x38
    ctx->pc = 0x102060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967240));
    // 0x102064: 0xc  syscall     0
    ctx->pc = 0x102064u;
    ctx->pc = 0x102068u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102068:
    // 0x102068: 0x3e00008  jr          $ra
    ctx->pc = 0x102068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102070u;
label_102070:
    // 0x102070: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x102070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x102074: 0xc  syscall     0
    ctx->pc = 0x102074u;
    ctx->pc = 0x102078u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102078:
    // 0x102078: 0x3e00008  jr          $ra
    ctx->pc = 0x102078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102080u;
label_102080:
    // 0x102080: 0x2403ffc6  addiu       $v1, $zero, -0x3A
    ctx->pc = 0x102080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967238));
    // 0x102084: 0xc  syscall     0
    ctx->pc = 0x102084u;
    ctx->pc = 0x102088u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102088:
    // 0x102088: 0x3e00008  jr          $ra
    ctx->pc = 0x102088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102090u;
label_102090:
    // 0x102090: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x102090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x102094: 0xc  syscall     0
    ctx->pc = 0x102094u;
    ctx->pc = 0x102098u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102098:
    // 0x102098: 0x3e00008  jr          $ra
    ctx->pc = 0x102098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1020A0u;
label_1020a0:
    // 0x1020a0: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x1020a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1020a4: 0xc  syscall     0
    ctx->pc = 0x1020a4u;
    ctx->pc = 0x1020A8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1020a8:
    // 0x1020a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1020A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1020A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1020B0u;
label_1020b0:
    // 0x1020b0: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x1020b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x1020b4: 0xc  syscall     0
    ctx->pc = 0x1020b4u;
    ctx->pc = 0x1020B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1020b8:
    // 0x1020b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1020B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1020B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1020C0u;
}
