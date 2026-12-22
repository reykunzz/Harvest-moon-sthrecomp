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

// Function: sub_0012F000
// Address: 0x12f000 - 0x12f050
void sub_0012F000_0x12f000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F000_0x12f000");
#endif

    switch (ctx->pc) {
        case 0x12f020u: goto label_12f020;
        case 0x12f034u: goto label_12f034;
        default: break;
    }

    ctx->pc = 0x12f000u;

    // 0x12f000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12f000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12f004: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12f004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12f008: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x12f008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x12f00c: 0x240400b0  addiu       $a0, $zero, 0xB0
    ctx->pc = 0x12f00cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x12f010: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12f010u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f014: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12f014u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f018: 0xc04bee4  jal         func_12FB90
    ctx->pc = 0x12F018u;
    SET_GPR_U32(ctx, 31, 0x12F020u);
    ctx->pc = 0x12FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FB90u, 0x12F018u, 0x12F020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F020u;
label_12f020:
    // 0x12f020: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x12f020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f024: 0x24040090  addiu       $a0, $zero, 0x90
    ctx->pc = 0x12f024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x12f028: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12f028u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f02c: 0xc04bee4  jal         func_12FB90
    ctx->pc = 0x12F02Cu;
    SET_GPR_U32(ctx, 31, 0x12F034u);
    ctx->pc = 0x12FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FB90u, 0x12F02Cu, 0x12F034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F034u;
label_12f034:
    // 0x12f034: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12f034u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f038: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12f038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12f03c: 0x3e00008  jr          $ra
    ctx->pc = 0x12F03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F044u;
    // 0x12f044: 0x0  nop
    ctx->pc = 0x12f044u;
    // NOP
    // 0x12f048: 0x0  nop
    ctx->pc = 0x12f048u;
    // NOP
    // 0x12f04c: 0x0  nop
    ctx->pc = 0x12f04cu;
    // NOP
    ctx->pc = 0x12f050u;
}
