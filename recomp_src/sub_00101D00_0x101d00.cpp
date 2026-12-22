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

// Function: sub_00101D00
// Address: 0x101d00 - 0x101de0
void sub_00101D00_0x101d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101D00_0x101d00");
#endif

    switch (ctx->pc) {
        case 0x101d08u: goto label_101d08;
        case 0x101d10u: goto label_101d10;
        case 0x101d18u: goto label_101d18;
        case 0x101d20u: goto label_101d20;
        case 0x101d28u: goto label_101d28;
        case 0x101d30u: goto label_101d30;
        case 0x101d38u: goto label_101d38;
        case 0x101d40u: goto label_101d40;
        case 0x101d48u: goto label_101d48;
        case 0x101d50u: goto label_101d50;
        case 0x101d58u: goto label_101d58;
        case 0x101d60u: goto label_101d60;
        case 0x101d68u: goto label_101d68;
        case 0x101d70u: goto label_101d70;
        case 0x101d78u: goto label_101d78;
        case 0x101d80u: goto label_101d80;
        case 0x101d88u: goto label_101d88;
        case 0x101d90u: goto label_101d90;
        case 0x101d98u: goto label_101d98;
        case 0x101da0u: goto label_101da0;
        case 0x101da8u: goto label_101da8;
        case 0x101db0u: goto label_101db0;
        case 0x101db8u: goto label_101db8;
        case 0x101dc0u: goto label_101dc0;
        case 0x101dc8u: goto label_101dc8;
        case 0x101dd0u: goto label_101dd0;
        case 0x101dd8u: goto label_101dd8;
        default: break;
    }

    ctx->pc = 0x101d00u;

    // 0x101d00: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x101d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x101d04: 0xc  syscall     0
    ctx->pc = 0x101d04u;
    ctx->pc = 0x101D08u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101d08:
    // 0x101d08: 0x3e00008  jr          $ra
    ctx->pc = 0x101D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101D10u;
label_101d10:
    // 0x101d10: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x101d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x101d14: 0xc  syscall     0
    ctx->pc = 0x101d14u;
    ctx->pc = 0x101D18u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101d18:
    // 0x101d18: 0x3e00008  jr          $ra
    ctx->pc = 0x101D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101D20u;
label_101d20:
    // 0x101d20: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x101d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x101d24: 0xc  syscall     0
    ctx->pc = 0x101d24u;
    ctx->pc = 0x101D28u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101d28:
    // 0x101d28: 0x3e00008  jr          $ra
    ctx->pc = 0x101D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101D30u;
label_101d30:
    // 0x101d30: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x101d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x101d34: 0xc  syscall     0
    ctx->pc = 0x101d34u;
    ctx->pc = 0x101D38u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101d38:
    // 0x101d38: 0x3e00008  jr          $ra
    ctx->pc = 0x101D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101D40u;
label_101d40:
    // 0x101d40: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x101d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x101d44: 0xc  syscall     0
    ctx->pc = 0x101d44u;
    ctx->pc = 0x101D48u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101d48:
    // 0x101d48: 0x3e00008  jr          $ra
    ctx->pc = 0x101D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101D50u;
label_101d50:
    // 0x101d50: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x101d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x101d54: 0xc  syscall     0
    ctx->pc = 0x101d54u;
    ctx->pc = 0x101D58u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101d58:
    // 0x101d58: 0x3e00008  jr          $ra
    ctx->pc = 0x101D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101D60u;
label_101d60:
    // 0x101d60: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x101d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x101d64: 0xc  syscall     0
    ctx->pc = 0x101d64u;
    ctx->pc = 0x101D68u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101d68:
    // 0x101d68: 0x3e00008  jr          $ra
    ctx->pc = 0x101D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101D70u;
label_101d70:
    // 0x101d70: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x101d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x101d74: 0xc  syscall     0
    ctx->pc = 0x101d74u;
    ctx->pc = 0x101D78u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101d78:
    // 0x101d78: 0x3e00008  jr          $ra
    ctx->pc = 0x101D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101D80u;
label_101d80:
    // 0x101d80: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x101d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x101d84: 0xc  syscall     0
    ctx->pc = 0x101d84u;
    ctx->pc = 0x101D88u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101d88:
    // 0x101d88: 0x3e00008  jr          $ra
    ctx->pc = 0x101D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101D90u;
label_101d90:
    // 0x101d90: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x101d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x101d94: 0xc  syscall     0
    ctx->pc = 0x101d94u;
    ctx->pc = 0x101D98u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101d98:
    // 0x101d98: 0x3e00008  jr          $ra
    ctx->pc = 0x101D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101DA0u;
label_101da0:
    // 0x101da0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x101da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x101da4: 0xc  syscall     0
    ctx->pc = 0x101da4u;
    ctx->pc = 0x101DA8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101da8:
    // 0x101da8: 0x3e00008  jr          $ra
    ctx->pc = 0x101DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101DB0u;
label_101db0:
    // 0x101db0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x101db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x101db4: 0xc  syscall     0
    ctx->pc = 0x101db4u;
    ctx->pc = 0x101DB8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101db8:
    // 0x101db8: 0x3e00008  jr          $ra
    ctx->pc = 0x101DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101DC0u;
label_101dc0:
    // 0x101dc0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x101dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x101dc4: 0xc  syscall     0
    ctx->pc = 0x101dc4u;
    ctx->pc = 0x101DC8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101dc8:
    // 0x101dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x101DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101DD0u;
label_101dd0:
    // 0x101dd0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x101dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x101dd4: 0xc  syscall     0
    ctx->pc = 0x101dd4u;
    ctx->pc = 0x101DD8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101dd8:
    // 0x101dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x101DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101DE0u;
}
