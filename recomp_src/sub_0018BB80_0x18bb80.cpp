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

// Function: sub_0018BB80
// Address: 0x18bb80 - 0x18bbb0
void sub_0018BB80_0x18bb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BB80_0x18bb80");
#endif

    switch (ctx->pc) {
        case 0x18bb94u: goto label_18bb94;
        case 0x18bba0u: goto label_18bba0;
        default: break;
    }

    ctx->pc = 0x18bb80u;

    // 0x18bb80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18bb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18bb84: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x18bb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x18bb88: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18bb88u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18bb8c: 0xc049994  jal         func_126650
    ctx->pc = 0x18BB8Cu;
    SET_GPR_U32(ctx, 31, 0x18BB94u);
    ctx->pc = 0x126650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126650u, 0x18BB8Cu, 0x18BB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BB94u;
label_18bb94:
    // 0x18bb94: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18bb94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18bb98: 0xc0499a8  jal         func_1266A0
    ctx->pc = 0x18BB98u;
    SET_GPR_U32(ctx, 31, 0x18BBA0u);
    ctx->pc = 0x1266A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266A0u, 0x18BB98u, 0x18BBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BBA0u;
label_18bba0:
    // 0x18bba0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x18bba0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18bba4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x18bba4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18bba8: 0x3e00008  jr          $ra
    ctx->pc = 0x18BBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BBB0u;
}
