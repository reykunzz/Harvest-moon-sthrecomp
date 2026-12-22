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

// Function: sub_0012F050
// Address: 0x12f050 - 0x12f080
void sub_0012F050_0x12f050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F050_0x12f050");
#endif

    switch (ctx->pc) {
        case 0x12f070u: goto label_12f070;
        default: break;
    }

    ctx->pc = 0x12f050u;

    // 0x12f050: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12f050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12f054: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12f054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12f058: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x12f058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x12f05c: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x12f05cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f060: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x12f060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x12f064: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12f064u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f068: 0xc04bee4  jal         func_12FB90
    ctx->pc = 0x12F068u;
    SET_GPR_U32(ctx, 31, 0x12F070u);
    ctx->pc = 0x12FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FB90u, 0x12F068u, 0x12F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F070u;
label_12f070:
    // 0x12f070: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12f070u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f074: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12f074u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12f078: 0x3e00008  jr          $ra
    ctx->pc = 0x12F078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F080u;
}
