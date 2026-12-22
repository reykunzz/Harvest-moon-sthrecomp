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

// Function: sub_0012E9A0
// Address: 0x12e9a0 - 0x12e9d0
void sub_0012E9A0_0x12e9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E9A0_0x12e9a0");
#endif

    switch (ctx->pc) {
        case 0x12e9b8u: goto label_12e9b8;
        default: break;
    }

    ctx->pc = 0x12e9a0u;

    // 0x12e9a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12e9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12e9a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12e9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12e9a8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x12e9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x12e9ac: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x12e9acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12e9b0: 0xc04bc00  jal         func_12F000
    ctx->pc = 0x12E9B0u;
    SET_GPR_U32(ctx, 31, 0x12E9B8u);
    ctx->pc = 0x12F000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F000u, 0x12E9B0u, 0x12E9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E9B8u;
label_12e9b8:
    // 0x12e9b8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12e9b8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e9bc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12e9bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12e9c0: 0x3e00008  jr          $ra
    ctx->pc = 0x12E9C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E9C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E9C8u;
    // 0x12e9c8: 0x0  nop
    ctx->pc = 0x12e9c8u;
    // NOP
    // 0x12e9cc: 0x0  nop
    ctx->pc = 0x12e9ccu;
    // NOP
    ctx->pc = 0x12e9d0u;
}
