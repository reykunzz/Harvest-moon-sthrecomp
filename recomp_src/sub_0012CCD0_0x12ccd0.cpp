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

// Function: sub_0012CCD0
// Address: 0x12ccd0 - 0x12cd10
void sub_0012CCD0_0x12ccd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CCD0_0x12ccd0");
#endif

    switch (ctx->pc) {
        case 0x12ccdcu: goto label_12ccdc;
        case 0x12ccf0u: goto label_12ccf0;
        default: break;
    }

    ctx->pc = 0x12ccd0u;

    // 0x12ccd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12ccd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12ccd4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12ccd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12ccd8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x12ccd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
label_12ccdc:
    // 0x12ccdc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x12ccdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12cce0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12cce0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12cce4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12cce4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12cce8: 0xc0425a8  jal         func_1096A0
    ctx->pc = 0x12CCE8u;
    SET_GPR_U32(ctx, 31, 0x12CCF0u);
    ctx->pc = 0x1096A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1096A0u, 0x12CCE8u, 0x12CCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CCF0u;
label_12ccf0:
    // 0x12ccf0: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12CCF0u;
    {
        const bool branch_taken_0x12ccf0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x12ccf0) {
            ctx->pc = 0x12CCDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ccdc;
        }
    }
    ctx->pc = 0x12CCF8u;
    // 0x12ccf8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12ccf8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ccfc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12ccfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12cd00: 0x3e00008  jr          $ra
    ctx->pc = 0x12CD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CD08u;
    // 0x12cd08: 0x0  nop
    ctx->pc = 0x12cd08u;
    // NOP
    // 0x12cd0c: 0x0  nop
    ctx->pc = 0x12cd0cu;
    // NOP
    ctx->pc = 0x12cd10u;
}
