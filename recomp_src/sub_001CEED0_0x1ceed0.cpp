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

// Function: sub_001CEED0
// Address: 0x1ceed0 - 0x1cef30
void sub_001CEED0_0x1ceed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CEED0_0x1ceed0");
#endif

    switch (ctx->pc) {
        case 0x1ceeecu: goto label_1ceeec;
        case 0x1ceefcu: goto label_1ceefc;
        case 0x1cef08u: goto label_1cef08;
        case 0x1cef18u: goto label_1cef18;
        default: break;
    }

    ctx->pc = 0x1ceed0u;

    // 0x1ceed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ceed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ceed4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ceed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ceed8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ceed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ceedc: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ceedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ceee0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1ceee0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ceee4: 0xc073644  jal         func_1CD910
    ctx->pc = 0x1CEEE4u;
    SET_GPR_U32(ctx, 31, 0x1CEEECu);
    ctx->pc = 0x1CD910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD910u, 0x1CEEE4u, 0x1CEEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEEECu;
label_1ceeec:
    // 0x1ceeec: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ceeecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ceef0: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x1ceef0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1ceef4: 0xc07366c  jal         func_1CD9B0
    ctx->pc = 0x1CEEF4u;
    SET_GPR_U32(ctx, 31, 0x1CEEFCu);
    ctx->pc = 0x1CD9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD9B0u, 0x1CEEF4u, 0x1CEEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEEFCu;
label_1ceefc:
    // 0x1ceefc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ceefcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cef00: 0xc048efc  jal         func_123BF0
    ctx->pc = 0x1CEF00u;
    SET_GPR_U32(ctx, 31, 0x1CEF08u);
    ctx->pc = 0x123BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123BF0u, 0x1CEF00u, 0x1CEF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEF08u;
label_1cef08:
    // 0x1cef08: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cef08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cef0c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1cef0cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cef10: 0xc048e54  jal         func_123950
    ctx->pc = 0x1CEF10u;
    SET_GPR_U32(ctx, 31, 0x1CEF18u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1CEF10u, 0x1CEF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEF18u;
label_1cef18:
    // 0x1cef18: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cef18u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cef1c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cef1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cef20: 0x3e00008  jr          $ra
    ctx->pc = 0x1CEF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEF20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CEF28u;
    // 0x1cef28: 0x0  nop
    ctx->pc = 0x1cef28u;
    // NOP
    // 0x1cef2c: 0x0  nop
    ctx->pc = 0x1cef2cu;
    // NOP
    ctx->pc = 0x1cef30u;
}
