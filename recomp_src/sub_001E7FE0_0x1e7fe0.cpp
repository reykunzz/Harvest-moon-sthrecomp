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

// Function: sub_001E7FE0
// Address: 0x1e7fe0 - 0x1e8010
void sub_001E7FE0_0x1e7fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7FE0_0x1e7fe0");
#endif

    switch (ctx->pc) {
        case 0x1e8000u: goto label_1e8000;
        default: break;
    }

    ctx->pc = 0x1e7fe0u;

    // 0x1e7fe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e7fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e7fe4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e7fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e7fe8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e7fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e7fec: 0x244400c8  addiu       $a0, $v0, 0xC8
    ctx->pc = 0x1e7fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
    // 0x1e7ff0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1e7ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e7ff4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1e7ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e7ff8: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1E7FF8u;
    SET_GPR_U32(ctx, 31, 0x1E8000u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1E7FF8u, 0x1E8000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8000u;
label_1e8000:
    // 0x1e8000: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e8000u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8004: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e8004u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e8008: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8010u;
}
