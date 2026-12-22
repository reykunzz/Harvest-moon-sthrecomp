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

// Function: sub_002170C0
// Address: 0x2170c0 - 0x217100
void sub_002170C0_0x2170c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002170C0_0x2170c0");
#endif

    switch (ctx->pc) {
        case 0x2170d0u: goto label_2170d0;
        case 0x2170e0u: goto label_2170e0;
        case 0x2170e8u: goto label_2170e8;
        default: break;
    }

    ctx->pc = 0x2170c0u;

    // 0x2170c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2170c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2170c4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2170c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x2170c8: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x2170C8u;
    SET_GPR_U32(ctx, 31, 0x2170D0u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x2170C8u, 0x2170D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2170D0u;
label_2170d0:
    // 0x2170d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2170D0u;
    {
        const bool branch_taken_0x2170d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2170d0) {
            ctx->pc = 0x2170E8u;
            goto label_2170e8;
        }
    }
    ctx->pc = 0x2170D8u;
    // 0x2170d8: 0xc085edc  jal         func_217B70
    ctx->pc = 0x2170D8u;
    SET_GPR_U32(ctx, 31, 0x2170E0u);
    ctx->pc = 0x217B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B70u, 0x2170D8u, 0x2170E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2170E0u;
label_2170e0:
    // 0x2170e0: 0xc077cf4  jal         func_1DF3D0
    ctx->pc = 0x2170E0u;
    SET_GPR_U32(ctx, 31, 0x2170E8u);
    ctx->pc = 0x1DF3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF3D0u, 0x2170E0u, 0x2170E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2170E8u;
label_2170e8:
    // 0x2170e8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2170e8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2170ec: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2170ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2170f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2170F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2170F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2170F8u;
    // 0x2170f8: 0x0  nop
    ctx->pc = 0x2170f8u;
    // NOP
    // 0x2170fc: 0x0  nop
    ctx->pc = 0x2170fcu;
    // NOP
    ctx->pc = 0x217100u;
}
