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

// Function: sub_00102360
// Address: 0x102360 - 0x1023b0
void sub_00102360_0x102360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102360_0x102360");
#endif

    switch (ctx->pc) {
        case 0x102368u: goto label_102368;
        case 0x102370u: goto label_102370;
        case 0x102378u: goto label_102378;
        case 0x102380u: goto label_102380;
        case 0x102388u: goto label_102388;
        case 0x102390u: goto label_102390;
        case 0x102398u: goto label_102398;
        case 0x1023a0u: goto label_1023a0;
        case 0x1023a8u: goto label_1023a8;
        default: break;
    }

    ctx->pc = 0x102360u;

    // 0x102360: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x102360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x102364: 0xc  syscall     0
    ctx->pc = 0x102364u;
    ctx->pc = 0x102368u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102368:
    // 0x102368: 0x3e00008  jr          $ra
    ctx->pc = 0x102368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102370u;
label_102370:
    // 0x102370: 0x24030066  addiu       $v1, $zero, 0x66
    ctx->pc = 0x102370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x102374: 0xc  syscall     0
    ctx->pc = 0x102374u;
    ctx->pc = 0x102378u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102378:
    // 0x102378: 0x3e00008  jr          $ra
    ctx->pc = 0x102378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102380u;
label_102380:
    // 0x102380: 0x2403ff99  addiu       $v1, $zero, -0x67
    ctx->pc = 0x102380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967193));
    // 0x102384: 0xc  syscall     0
    ctx->pc = 0x102384u;
    ctx->pc = 0x102388u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102388:
    // 0x102388: 0x3e00008  jr          $ra
    ctx->pc = 0x102388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102390u;
label_102390:
    // 0x102390: 0x2403ff98  addiu       $v1, $zero, -0x68
    ctx->pc = 0x102390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967192));
    // 0x102394: 0xc  syscall     0
    ctx->pc = 0x102394u;
    ctx->pc = 0x102398u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102398:
    // 0x102398: 0x3e00008  jr          $ra
    ctx->pc = 0x102398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1023A0u;
label_1023a0:
    // 0x1023a0: 0x2403ff96  addiu       $v1, $zero, -0x6A
    ctx->pc = 0x1023a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967190));
    // 0x1023a4: 0xc  syscall     0
    ctx->pc = 0x1023a4u;
    ctx->pc = 0x1023A8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1023a8:
    // 0x1023a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1023A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1023A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1023B0u;
}
