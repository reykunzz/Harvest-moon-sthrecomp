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

// Function: sub_0012C480
// Address: 0x12c480 - 0x12c4c0
void sub_0012C480_0x12c480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C480_0x12c480");
#endif

    switch (ctx->pc) {
        case 0x12c48cu: goto label_12c48c;
        case 0x12c4a0u: goto label_12c4a0;
        default: break;
    }

    ctx->pc = 0x12c480u;

    // 0x12c480: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12c480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12c484: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12c484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12c488: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x12c488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
label_12c48c:
    // 0x12c48c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x12c48cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12c490: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12c490u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c494: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12c494u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c498: 0xc0425a8  jal         func_1096A0
    ctx->pc = 0x12C498u;
    SET_GPR_U32(ctx, 31, 0x12C4A0u);
    ctx->pc = 0x1096A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1096A0u, 0x12C498u, 0x12C4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C4A0u;
label_12c4a0:
    // 0x12c4a0: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12C4A0u;
    {
        const bool branch_taken_0x12c4a0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x12c4a0) {
            ctx->pc = 0x12C48Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c48c;
        }
    }
    ctx->pc = 0x12C4A8u;
    // 0x12c4a8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12c4a8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c4ac: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12c4acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12c4b0: 0x3e00008  jr          $ra
    ctx->pc = 0x12C4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C4B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C4B8u;
    // 0x12c4b8: 0x0  nop
    ctx->pc = 0x12c4b8u;
    // NOP
    // 0x12c4bc: 0x0  nop
    ctx->pc = 0x12c4bcu;
    // NOP
    ctx->pc = 0x12c4c0u;
}
