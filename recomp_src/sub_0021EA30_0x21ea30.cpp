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

// Function: sub_0021EA30
// Address: 0x21ea30 - 0x21ea60
void sub_0021EA30_0x21ea30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021EA30_0x21ea30");
#endif

    switch (ctx->pc) {
        case 0x21ea40u: goto label_21ea40;
        case 0x21ea50u: goto label_21ea50;
        default: break;
    }

    ctx->pc = 0x21ea30u;

    // 0x21ea30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21ea30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21ea34: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21ea34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21ea38: 0xc077cdc  jal         func_1DF370
    ctx->pc = 0x21EA38u;
    SET_GPR_U32(ctx, 31, 0x21EA40u);
    ctx->pc = 0x1DF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF370u, 0x21EA38u, 0x21EA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EA40u;
label_21ea40:
    // 0x21ea40: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x21ea40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x21ea44: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x21ea44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21ea48: 0xc087fbc  jal         func_21FEF0
    ctx->pc = 0x21EA48u;
    SET_GPR_U32(ctx, 31, 0x21EA50u);
    ctx->pc = 0x21FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEF0u, 0x21EA48u, 0x21EA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EA50u;
label_21ea50:
    // 0x21ea50: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21ea50u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ea54: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21ea54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21ea58: 0x3e00008  jr          $ra
    ctx->pc = 0x21EA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EA58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21EA60u;
}
