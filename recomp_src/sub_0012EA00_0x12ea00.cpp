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

// Function: sub_0012EA00
// Address: 0x12ea00 - 0x12ea30
void sub_0012EA00_0x12ea00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EA00_0x12ea00");
#endif

    switch (ctx->pc) {
        case 0x12ea20u: goto label_12ea20;
        default: break;
    }

    ctx->pc = 0x12ea00u;

    // 0x12ea00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12ea00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12ea04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12ea04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12ea08: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x12ea08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x12ea0c: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x12ea0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x12ea10: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x12ea10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ea14: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x12ea14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12ea18: 0xc04bc20  jal         func_12F080
    ctx->pc = 0x12EA18u;
    SET_GPR_U32(ctx, 31, 0x12EA20u);
    ctx->pc = 0x12F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F080u, 0x12EA18u, 0x12EA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EA20u;
label_12ea20:
    // 0x12ea20: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12ea20u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ea24: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12ea24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12ea28: 0x3e00008  jr          $ra
    ctx->pc = 0x12EA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EA30u;
}
