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

// Function: sub_001E6880
// Address: 0x1e6880 - 0x1e68b0
void sub_001E6880_0x1e6880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6880_0x1e6880");
#endif

    switch (ctx->pc) {
        case 0x1e6890u: goto label_1e6890;
        case 0x1e68a0u: goto label_1e68a0;
        default: break;
    }

    ctx->pc = 0x1e6880u;

    // 0x1e6880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e6880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e6884: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e6884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e6888: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x1E6888u;
    SET_GPR_U32(ctx, 31, 0x1E6890u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x1E6888u, 0x1E6890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6890u;
label_1e6890:
    // 0x1e6890: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E6890u;
    {
        const bool branch_taken_0x1e6890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6890) {
            ctx->pc = 0x1E68A0u;
            goto label_1e68a0;
        }
    }
    ctx->pc = 0x1E6898u;
    // 0x1e6898: 0xc07a0c4  jal         func_1E8310
    ctx->pc = 0x1E6898u;
    SET_GPR_U32(ctx, 31, 0x1E68A0u);
    ctx->pc = 0x1E8310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8310u, 0x1E6898u, 0x1E68A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E68A0u;
label_1e68a0:
    // 0x1e68a0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e68a0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e68a4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e68a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e68a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E68A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E68A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E68B0u;
}
