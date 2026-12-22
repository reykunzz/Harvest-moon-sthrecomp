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

// Function: sub_00216D80
// Address: 0x216d80 - 0x216df0
void sub_00216D80_0x216d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216D80_0x216d80");
#endif

    switch (ctx->pc) {
        case 0x216d94u: goto label_216d94;
        case 0x216da0u: goto label_216da0;
        case 0x216dacu: goto label_216dac;
        case 0x216db4u: goto label_216db4;
        case 0x216dbcu: goto label_216dbc;
        case 0x216dc4u: goto label_216dc4;
        case 0x216dccu: goto label_216dcc;
        case 0x216dd8u: goto label_216dd8;
        default: break;
    }

    ctx->pc = 0x216d80u;

    // 0x216d80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x216d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x216d84: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x216d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x216d88: 0x24040026  addiu       $a0, $zero, 0x26
    ctx->pc = 0x216d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x216d8c: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x216D8Cu;
    SET_GPR_U32(ctx, 31, 0x216D94u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x216D8Cu, 0x216D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216D94u;
label_216d94:
    // 0x216d94: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x216d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x216d98: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x216D98u;
    SET_GPR_U32(ctx, 31, 0x216DA0u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x216D98u, 0x216DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216DA0u;
label_216da0:
    // 0x216da0: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x216da0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x216da4: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x216DA4u;
    SET_GPR_U32(ctx, 31, 0x216DACu);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x216DA4u, 0x216DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216DACu;
label_216dac:
    // 0x216dac: 0xc085db4  jal         func_2176D0
    ctx->pc = 0x216DACu;
    SET_GPR_U32(ctx, 31, 0x216DB4u);
    ctx->pc = 0x2176D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2176D0u, 0x216DACu, 0x216DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216DB4u;
label_216db4:
    // 0x216db4: 0xc085aa8  jal         func_216AA0
    ctx->pc = 0x216DB4u;
    SET_GPR_U32(ctx, 31, 0x216DBCu);
    ctx->pc = 0x216AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216AA0u, 0x216DB4u, 0x216DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216DBCu;
label_216dbc:
    // 0x216dbc: 0xc085df4  jal         func_2177D0
    ctx->pc = 0x216DBCu;
    SET_GPR_U32(ctx, 31, 0x216DC4u);
    ctx->pc = 0x2177D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2177D0u, 0x216DBCu, 0x216DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216DC4u;
label_216dc4:
    // 0x216dc4: 0xc085ef8  jal         func_217BE0
    ctx->pc = 0x216DC4u;
    SET_GPR_U32(ctx, 31, 0x216DCCu);
    ctx->pc = 0x217BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217BE0u, 0x216DC4u, 0x216DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216DCCu;
label_216dcc:
    // 0x216dcc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x216dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x216dd0: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x216DD0u;
    SET_GPR_U32(ctx, 31, 0x216DD8u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x216DD0u, 0x216DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216DD8u;
label_216dd8:
    // 0x216dd8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x216dd8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216ddc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x216ddcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x216de0: 0x3e00008  jr          $ra
    ctx->pc = 0x216DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216DE8u;
    // 0x216de8: 0x0  nop
    ctx->pc = 0x216de8u;
    // NOP
    // 0x216dec: 0x0  nop
    ctx->pc = 0x216decu;
    // NOP
    ctx->pc = 0x216df0u;
}
