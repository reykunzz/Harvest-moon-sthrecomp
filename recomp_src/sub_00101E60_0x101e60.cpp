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

// Function: sub_00101E60
// Address: 0x101e60 - 0x101e70
void sub_00101E60_0x101e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101E60_0x101e60");
#endif

    switch (ctx->pc) {
        case 0x101e68u: goto label_101e68;
        default: break;
    }

    ctx->pc = 0x101e60u;

    // 0x101e60: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x101e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x101e64: 0xc  syscall     0
    ctx->pc = 0x101e64u;
    ctx->pc = 0x101E68u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101e68:
    // 0x101e68: 0x3e00008  jr          $ra
    ctx->pc = 0x101E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101E70u;
}
