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

// Function: sub_00102480
// Address: 0x102480 - 0x1024a0
void sub_00102480_0x102480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102480_0x102480");
#endif

    switch (ctx->pc) {
        case 0x102488u: goto label_102488;
        case 0x102490u: goto label_102490;
        case 0x102498u: goto label_102498;
        default: break;
    }

    ctx->pc = 0x102480u;

    // 0x102480: 0x24030076  addiu       $v1, $zero, 0x76
    ctx->pc = 0x102480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x102484: 0xc  syscall     0
    ctx->pc = 0x102484u;
    ctx->pc = 0x102488u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102488:
    // 0x102488: 0x3e00008  jr          $ra
    ctx->pc = 0x102488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102490u;
label_102490:
    // 0x102490: 0x2403ff8a  addiu       $v1, $zero, -0x76
    ctx->pc = 0x102490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967178));
    // 0x102494: 0xc  syscall     0
    ctx->pc = 0x102494u;
    ctx->pc = 0x102498u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102498:
    // 0x102498: 0x3e00008  jr          $ra
    ctx->pc = 0x102498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1024A0u;
}
