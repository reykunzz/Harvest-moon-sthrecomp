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

// Function: sub_0021F0E0
// Address: 0x21f0e0 - 0x21f120
void sub_0021F0E0_0x21f0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F0E0_0x21f0e0");
#endif

    switch (ctx->pc) {
        case 0x21f100u: goto label_21f100;
        case 0x21f110u: goto label_21f110;
        default: break;
    }

    ctx->pc = 0x21f0e0u;

    // 0x21f0e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21f0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21f0e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21f0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21f0e8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21f0e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f0ec: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21f0ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f0f0: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x21f0f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x21f0f4: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x21f0f4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f0f8: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x21F0F8u;
    SET_GPR_U32(ctx, 31, 0x21F100u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x21F0F8u, 0x21F100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F100u;
label_21f100:
    // 0x21f100: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21f100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21f104: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x21f104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21f108: 0xc087fbc  jal         func_21FEF0
    ctx->pc = 0x21F108u;
    SET_GPR_U32(ctx, 31, 0x21F110u);
    ctx->pc = 0x21FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEF0u, 0x21F108u, 0x21F110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F110u;
label_21f110:
    // 0x21f110: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21f110u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f114: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21f114u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21f118: 0x3e00008  jr          $ra
    ctx->pc = 0x21F118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F120u;
}
