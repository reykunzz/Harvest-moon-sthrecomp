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

// Function: sub_00181020
// Address: 0x181020 - 0x181050
void sub_00181020_0x181020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181020_0x181020");
#endif

    switch (ctx->pc) {
        case 0x181040u: goto label_181040;
        default: break;
    }

    ctx->pc = 0x181020u;

    // 0x181020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181024: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x181024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x181028: 0x278488c8  addiu       $a0, $gp, -0x7738
    ctx->pc = 0x181028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936776));
    // 0x18102c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18102cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x181030: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x181030u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x181034: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x181034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x181038: 0xc06130c  jal         func_184C30
    ctx->pc = 0x181038u;
    SET_GPR_U32(ctx, 31, 0x181040u);
    ctx->pc = 0x184C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184C30u, 0x181038u, 0x181040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181040u;
label_181040:
    // 0x181040: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x181040u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181044: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x181044u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x181048: 0x3e00008  jr          $ra
    ctx->pc = 0x181048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181050u;
}
