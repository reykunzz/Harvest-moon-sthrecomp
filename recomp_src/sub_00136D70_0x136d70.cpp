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

// Function: sub_00136D70
// Address: 0x136d70 - 0x136db0
void sub_00136D70_0x136d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136D70_0x136d70");
#endif

    switch (ctx->pc) {
        case 0x136d80u: goto label_136d80;
        default: break;
    }

    ctx->pc = 0x136d70u;

    // 0x136d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x136d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x136d74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x136d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x136d78: 0xc049a50  jal         func_126940
    ctx->pc = 0x136D78u;
    SET_GPR_U32(ctx, 31, 0x136D80u);
    ctx->pc = 0x126940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126940u, 0x136D78u, 0x136D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136D80u;
label_136d80:
    // 0x136d80: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x136d80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x136d84: 0x9382881c  lbu         $v0, -0x77E4($gp)
    ctx->pc = 0x136d84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936604)));
    // 0x136d88: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x136d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x136d8c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x136d8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x136d90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x136d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x136d94: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x136d94u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136d98: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x136d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x136d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x136D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136DA4u;
    // 0x136da4: 0x0  nop
    ctx->pc = 0x136da4u;
    // NOP
    // 0x136da8: 0x0  nop
    ctx->pc = 0x136da8u;
    // NOP
    // 0x136dac: 0x0  nop
    ctx->pc = 0x136dacu;
    // NOP
    ctx->pc = 0x136db0u;
}
