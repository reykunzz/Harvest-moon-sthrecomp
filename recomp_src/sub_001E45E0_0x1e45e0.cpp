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

// Function: sub_001E45E0
// Address: 0x1e45e0 - 0x1e4610
void sub_001E45E0_0x1e45e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E45E0_0x1e45e0");
#endif

    switch (ctx->pc) {
        case 0x1e45f0u: goto label_1e45f0;
        case 0x1e4600u: goto label_1e4600;
        default: break;
    }

    ctx->pc = 0x1e45e0u;

    // 0x1e45e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e45e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e45e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e45e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e45e8: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x1E45E8u;
    SET_GPR_U32(ctx, 31, 0x1E45F0u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x1E45E8u, 0x1E45F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E45F0u;
label_1e45f0:
    // 0x1e45f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E45F0u;
    {
        const bool branch_taken_0x1e45f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e45f0) {
            ctx->pc = 0x1E4600u;
            goto label_1e4600;
        }
    }
    ctx->pc = 0x1E45F8u;
    // 0x1e45f8: 0xc07a0ec  jal         func_1E83B0
    ctx->pc = 0x1E45F8u;
    SET_GPR_U32(ctx, 31, 0x1E4600u);
    ctx->pc = 0x1E83B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83B0u, 0x1E45F8u, 0x1E4600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4600u;
label_1e4600:
    // 0x1e4600: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e4600u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4604: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e4604u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e4608: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4610u;
}
