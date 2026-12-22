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

// Function: sub_001DF340
// Address: 0x1df340 - 0x1df370
void sub_001DF340_0x1df340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF340_0x1df340");
#endif

    switch (ctx->pc) {
        case 0x1df358u: goto label_1df358;
        default: break;
    }

    ctx->pc = 0x1df340u;

    // 0x1df340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1df340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1df344: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1df344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1df348: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1df348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1df34c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1df34cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df350: 0xc059b64  jal         func_166D90
    ctx->pc = 0x1DF350u;
    SET_GPR_U32(ctx, 31, 0x1DF358u);
    ctx->pc = 0x166D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D90u, 0x1DF350u, 0x1DF358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF358u;
label_1df358:
    // 0x1df358: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1df358u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df35c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1df35cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1df360: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF368u;
    // 0x1df368: 0x0  nop
    ctx->pc = 0x1df368u;
    // NOP
    // 0x1df36c: 0x0  nop
    ctx->pc = 0x1df36cu;
    // NOP
    ctx->pc = 0x1df370u;
}
