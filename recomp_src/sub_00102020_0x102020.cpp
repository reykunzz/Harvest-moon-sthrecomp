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

// Function: sub_00102020
// Address: 0x102020 - 0x102050
void sub_00102020_0x102020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102020_0x102020");
#endif

    switch (ctx->pc) {
        case 0x102028u: goto label_102028;
        case 0x102030u: goto label_102030;
        case 0x102038u: goto label_102038;
        case 0x102040u: goto label_102040;
        case 0x102048u: goto label_102048;
        default: break;
    }

    ctx->pc = 0x102020u;

    // 0x102020: 0x2403ffcc  addiu       $v1, $zero, -0x34
    ctx->pc = 0x102020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967244));
    // 0x102024: 0xc  syscall     0
    ctx->pc = 0x102024u;
    ctx->pc = 0x102028u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102028:
    // 0x102028: 0x3e00008  jr          $ra
    ctx->pc = 0x102028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102030u;
label_102030:
    // 0x102030: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x102030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x102034: 0xc  syscall     0
    ctx->pc = 0x102034u;
    ctx->pc = 0x102038u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102038:
    // 0x102038: 0x3e00008  jr          $ra
    ctx->pc = 0x102038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102040u;
label_102040:
    // 0x102040: 0x2403ffca  addiu       $v1, $zero, -0x36
    ctx->pc = 0x102040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967242));
    // 0x102044: 0xc  syscall     0
    ctx->pc = 0x102044u;
    ctx->pc = 0x102048u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102048:
    // 0x102048: 0x3e00008  jr          $ra
    ctx->pc = 0x102048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102050u;
}
