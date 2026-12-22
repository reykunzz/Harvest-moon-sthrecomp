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

// Function: sub_0014FAB0
// Address: 0x14fab0 - 0x14faf0
void sub_0014FAB0_0x14fab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014FAB0_0x14fab0");
#endif

    ctx->pc = 0x14fab0u;

    // 0x14fab0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14fab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14fab4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14fab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14fab8: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x14fab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x14fabc: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x14fabcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x14fac0: 0x8fb00028  lw          $s0, 0x28($sp)
    ctx->pc = 0x14fac0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14fac4: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x14fac4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x14fac8: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x14fac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x14facc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14faccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14fad0: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x14fad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x14fad4: 0x97a4001c  lhu         $a0, 0x1C($sp)
    ctx->pc = 0x14fad4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x14fad8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x14fad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14fadc: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x14fadcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x14fae0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14fae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14fae4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x14fae4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x14fae8: 0x3e00008  jr          $ra
    ctx->pc = 0x14FAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14FAE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14FAF0u;
}
