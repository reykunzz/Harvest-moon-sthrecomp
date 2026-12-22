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

// Function: sub_001023B0
// Address: 0x1023b0 - 0x102420
void sub_001023B0_0x1023b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001023B0_0x1023b0");
#endif

    switch (ctx->pc) {
        case 0x1023b8u: goto label_1023b8;
        case 0x1023c0u: goto label_1023c0;
        case 0x1023c8u: goto label_1023c8;
        case 0x1023d0u: goto label_1023d0;
        case 0x1023d8u: goto label_1023d8;
        case 0x1023e0u: goto label_1023e0;
        case 0x1023e8u: goto label_1023e8;
        case 0x1023f0u: goto label_1023f0;
        case 0x1023f8u: goto label_1023f8;
        case 0x102400u: goto label_102400;
        case 0x102408u: goto label_102408;
        case 0x102410u: goto label_102410;
        case 0x102418u: goto label_102418;
        default: break;
    }

    ctx->pc = 0x1023b0u;

    // 0x1023b0: 0x2403006b  addiu       $v1, $zero, 0x6B
    ctx->pc = 0x1023b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x1023b4: 0xc  syscall     0
    ctx->pc = 0x1023b4u;
    ctx->pc = 0x1023B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1023b8:
    // 0x1023b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1023B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1023B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1023C0u;
label_1023c0:
    // 0x1023c0: 0x2403006c  addiu       $v1, $zero, 0x6C
    ctx->pc = 0x1023c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x1023c4: 0xc  syscall     0
    ctx->pc = 0x1023c4u;
    ctx->pc = 0x1023C8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1023c8:
    // 0x1023c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1023C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1023C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1023D0u;
label_1023d0:
    // 0x1023d0: 0x2403006d  addiu       $v1, $zero, 0x6D
    ctx->pc = 0x1023d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x1023d4: 0xc  syscall     0
    ctx->pc = 0x1023d4u;
    ctx->pc = 0x1023D8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1023d8:
    // 0x1023d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1023D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1023D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1023E0u;
label_1023e0:
    // 0x1023e0: 0x2403006e  addiu       $v1, $zero, 0x6E
    ctx->pc = 0x1023e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1023e4: 0xc  syscall     0
    ctx->pc = 0x1023e4u;
    ctx->pc = 0x1023E8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1023e8:
    // 0x1023e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1023E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1023E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1023F0u;
label_1023f0:
    // 0x1023f0: 0x2403006f  addiu       $v1, $zero, 0x6F
    ctx->pc = 0x1023f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x1023f4: 0xc  syscall     0
    ctx->pc = 0x1023f4u;
    ctx->pc = 0x1023F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1023f8:
    // 0x1023f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1023F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1023F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102400u;
label_102400:
    // 0x102400: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x102400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x102404: 0xc  syscall     0
    ctx->pc = 0x102404u;
    ctx->pc = 0x102408u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102408:
    // 0x102408: 0x3e00008  jr          $ra
    ctx->pc = 0x102408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102410u;
label_102410:
    // 0x102410: 0x2403ff90  addiu       $v1, $zero, -0x70
    ctx->pc = 0x102410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967184));
    // 0x102414: 0xc  syscall     0
    ctx->pc = 0x102414u;
    ctx->pc = 0x102418u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102418:
    // 0x102418: 0x3e00008  jr          $ra
    ctx->pc = 0x102418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102420u;
}
