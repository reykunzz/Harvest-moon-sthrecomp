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

// Function: sub_00219A10
// Address: 0x219a10 - 0x219a60
void sub_00219A10_0x219a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219A10_0x219a10");
#endif

    switch (ctx->pc) {
        case 0x219a20u: goto label_219a20;
        case 0x219a2cu: goto label_219a2c;
        case 0x219a38u: goto label_219a38;
        case 0x219a44u: goto label_219a44;
        default: break;
    }

    ctx->pc = 0x219a10u;

    // 0x219a10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x219a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x219a14: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x219a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x219a18: 0xc086ca0  jal         func_21B280
    ctx->pc = 0x219A18u;
    SET_GPR_U32(ctx, 31, 0x219A20u);
    ctx->pc = 0x21B280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B280u, 0x219A18u, 0x219A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A20u;
label_219a20:
    // 0x219a20: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x219a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219a24: 0xc08660c  jal         func_219830
    ctx->pc = 0x219A24u;
    SET_GPR_U32(ctx, 31, 0x219A2Cu);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x219A24u, 0x219A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A2Cu;
label_219a2c:
    // 0x219a2c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x219a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219a30: 0xc08660c  jal         func_219830
    ctx->pc = 0x219A30u;
    SET_GPR_U32(ctx, 31, 0x219A38u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x219A30u, 0x219A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A38u;
label_219a38:
    // 0x219a38: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x219a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x219a3c: 0xc08660c  jal         func_219830
    ctx->pc = 0x219A3Cu;
    SET_GPR_U32(ctx, 31, 0x219A44u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x219A3Cu, 0x219A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A44u;
label_219a44:
    // 0x219a44: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x219a44u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219a48: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x219a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x219a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x219A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219A54u;
    // 0x219a54: 0x0  nop
    ctx->pc = 0x219a54u;
    // NOP
    // 0x219a58: 0x0  nop
    ctx->pc = 0x219a58u;
    // NOP
    // 0x219a5c: 0x0  nop
    ctx->pc = 0x219a5cu;
    // NOP
    ctx->pc = 0x219a60u;
}
