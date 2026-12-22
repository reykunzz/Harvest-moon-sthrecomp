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

// Function: sub_00148DF0
// Address: 0x148df0 - 0x148e20
void sub_00148DF0_0x148df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148DF0_0x148df0");
#endif

    switch (ctx->pc) {
        case 0x148e10u: goto label_148e10;
        default: break;
    }

    ctx->pc = 0x148df0u;

    // 0x148df0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x148df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x148df4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x148df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x148df8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x148df8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x148dfc: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x148dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x148e00: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x148e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x148e04: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x148e04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x148e08: 0xc04b148  jal         func_12C520
    ctx->pc = 0x148E08u;
    SET_GPR_U32(ctx, 31, 0x148E10u);
    ctx->pc = 0x12C520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C520u, 0x148E08u, 0x148E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148E10u;
label_148e10:
    // 0x148e10: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x148e10u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x148e14: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x148e14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x148e18: 0x3e00008  jr          $ra
    ctx->pc = 0x148E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148E20u;
}
