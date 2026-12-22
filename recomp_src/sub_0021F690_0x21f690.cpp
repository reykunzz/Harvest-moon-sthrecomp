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

// Function: sub_0021F690
// Address: 0x21f690 - 0x21f6c0
void sub_0021F690_0x21f690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F690_0x21f690");
#endif

    switch (ctx->pc) {
        case 0x21f6a0u: goto label_21f6a0;
        case 0x21f6b0u: goto label_21f6b0;
        default: break;
    }

    ctx->pc = 0x21f690u;

    // 0x21f690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21f690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21f694: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21f694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21f698: 0xc077d78  jal         func_1DF5E0
    ctx->pc = 0x21F698u;
    SET_GPR_U32(ctx, 31, 0x21F6A0u);
    ctx->pc = 0x1DF5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF5E0u, 0x21F698u, 0x21F6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F6A0u;
label_21f6a0:
    // 0x21f6a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F6A0u;
    {
        const bool branch_taken_0x21f6a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f6a0) {
            ctx->pc = 0x21F6B0u;
            goto label_21f6b0;
        }
    }
    ctx->pc = 0x21F6A8u;
    // 0x21f6a8: 0xc087fb0  jal         func_21FEC0
    ctx->pc = 0x21F6A8u;
    SET_GPR_U32(ctx, 31, 0x21F6B0u);
    ctx->pc = 0x21FEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEC0u, 0x21F6A8u, 0x21F6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F6B0u;
label_21f6b0:
    // 0x21f6b0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21f6b0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f6b4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21f6b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21f6b8: 0x3e00008  jr          $ra
    ctx->pc = 0x21F6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F6B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F6C0u;
}
