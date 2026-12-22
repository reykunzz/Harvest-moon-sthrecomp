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

// Function: sub_00101F20
// Address: 0x101f20 - 0x101f70
void sub_00101F20_0x101f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101F20_0x101f20");
#endif

    switch (ctx->pc) {
        case 0x101f28u: goto label_101f28;
        case 0x101f30u: goto label_101f30;
        case 0x101f38u: goto label_101f38;
        case 0x101f40u: goto label_101f40;
        case 0x101f48u: goto label_101f48;
        case 0x101f50u: goto label_101f50;
        case 0x101f58u: goto label_101f58;
        case 0x101f60u: goto label_101f60;
        case 0x101f68u: goto label_101f68;
        default: break;
    }

    ctx->pc = 0x101f20u;

    // 0x101f20: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x101f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x101f24: 0xc  syscall     0
    ctx->pc = 0x101f24u;
    ctx->pc = 0x101F28u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101f28:
    // 0x101f28: 0x3e00008  jr          $ra
    ctx->pc = 0x101F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101F30u;
label_101f30:
    // 0x101f30: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x101f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x101f34: 0xc  syscall     0
    ctx->pc = 0x101f34u;
    ctx->pc = 0x101F38u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101f38:
    // 0x101f38: 0x3e00008  jr          $ra
    ctx->pc = 0x101F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101F40u;
label_101f40:
    // 0x101f40: 0x2403ffda  addiu       $v1, $zero, -0x26
    ctx->pc = 0x101f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967258));
    // 0x101f44: 0xc  syscall     0
    ctx->pc = 0x101f44u;
    ctx->pc = 0x101F48u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101f48:
    // 0x101f48: 0x3e00008  jr          $ra
    ctx->pc = 0x101F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101F50u;
label_101f50:
    // 0x101f50: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x101f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x101f54: 0xc  syscall     0
    ctx->pc = 0x101f54u;
    ctx->pc = 0x101F58u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101f58:
    // 0x101f58: 0x3e00008  jr          $ra
    ctx->pc = 0x101F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101F60u;
label_101f60:
    // 0x101f60: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x101f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x101f64: 0xc  syscall     0
    ctx->pc = 0x101f64u;
    ctx->pc = 0x101F68u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101f68:
    // 0x101f68: 0x3e00008  jr          $ra
    ctx->pc = 0x101F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101F70u;
}
