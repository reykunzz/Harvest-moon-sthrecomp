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

// Function: sub_0021FA40
// Address: 0x21fa40 - 0x21fa70
void sub_0021FA40_0x21fa40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021FA40_0x21fa40");
#endif

    switch (ctx->pc) {
        case 0x21fa58u: goto label_21fa58;
        default: break;
    }

    ctx->pc = 0x21fa40u;

    // 0x21fa40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21fa40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21fa44: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21fa44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21fa48: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21fa48u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21fa4c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x21fa4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21fa50: 0xc077858  jal         func_1DE160
    ctx->pc = 0x21FA50u;
    SET_GPR_U32(ctx, 31, 0x21FA58u);
    ctx->pc = 0x1DE160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE160u, 0x21FA50u, 0x21FA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FA58u;
label_21fa58:
    // 0x21fa58: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21fa58u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21fa5c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21fa5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21fa60: 0x3e00008  jr          $ra
    ctx->pc = 0x21FA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FA60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FA68u;
    // 0x21fa68: 0x0  nop
    ctx->pc = 0x21fa68u;
    // NOP
    // 0x21fa6c: 0x0  nop
    ctx->pc = 0x21fa6cu;
    // NOP
    ctx->pc = 0x21fa70u;
}
