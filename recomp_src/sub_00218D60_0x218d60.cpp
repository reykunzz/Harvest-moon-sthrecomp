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

// Function: sub_00218D60
// Address: 0x218d60 - 0x218d90
void sub_00218D60_0x218d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218D60_0x218d60");
#endif

    switch (ctx->pc) {
        case 0x218d78u: goto label_218d78;
        default: break;
    }

    ctx->pc = 0x218d60u;

    // 0x218d60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x218d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x218d64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x218d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x218d68: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x218d68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x218d6c: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x218d6cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x218d70: 0xc04bc9c  jal         func_12F270
    ctx->pc = 0x218D70u;
    SET_GPR_U32(ctx, 31, 0x218D78u);
    ctx->pc = 0x12F270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F270u, 0x218D70u, 0x218D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218D78u;
label_218d78:
    // 0x218d78: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x218d78u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218d7c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x218d7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x218d80: 0x3e00008  jr          $ra
    ctx->pc = 0x218D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218D88u;
    // 0x218d88: 0x0  nop
    ctx->pc = 0x218d88u;
    // NOP
    // 0x218d8c: 0x0  nop
    ctx->pc = 0x218d8cu;
    // NOP
    ctx->pc = 0x218d90u;
}
