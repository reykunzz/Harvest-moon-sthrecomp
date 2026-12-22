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

// Function: sub_001234C0
// Address: 0x1234c0 - 0x1234f0
void sub_001234C0_0x1234c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001234C0_0x1234c0");
#endif

    switch (ctx->pc) {
        case 0x1234d0u: goto label_1234d0;
        case 0x1234d8u: goto label_1234d8;
        default: break;
    }

    ctx->pc = 0x1234c0u;

    // 0x1234c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1234c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1234c4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1234c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1234c8: 0xc048c90  jal         func_123240
    ctx->pc = 0x1234C8u;
    SET_GPR_U32(ctx, 31, 0x1234D0u);
    ctx->pc = 0x123240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123240u, 0x1234C8u, 0x1234D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1234D0u;
label_1234d0:
    // 0x1234d0: 0xc048a34  jal         func_1228D0
    ctx->pc = 0x1234D0u;
    SET_GPR_U32(ctx, 31, 0x1234D8u);
    ctx->pc = 0x1228D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1228D0u, 0x1234D0u, 0x1234D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1234D8u;
label_1234d8:
    // 0x1234d8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1234d8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1234dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1234DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1234E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1234DCu;
        // 0x1234e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1234DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1234E4u;
    // 0x1234e4: 0x0  nop
    ctx->pc = 0x1234e4u;
    // NOP
    // 0x1234e8: 0x0  nop
    ctx->pc = 0x1234e8u;
    // NOP
    // 0x1234ec: 0x0  nop
    ctx->pc = 0x1234ecu;
    // NOP
    ctx->pc = 0x1234f0u;
}
