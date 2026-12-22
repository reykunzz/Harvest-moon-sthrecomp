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

// Function: sub_001E92B0
// Address: 0x1e92b0 - 0x1e92f0
void sub_001E92B0_0x1e92b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E92B0_0x1e92b0");
#endif

    switch (ctx->pc) {
        case 0x1e92c0u: goto label_1e92c0;
        case 0x1e92d4u: goto label_1e92d4;
        default: break;
    }

    ctx->pc = 0x1e92b0u;

    // 0x1e92b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e92b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e92b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e92b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e92b8: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x1E92B8u;
    SET_GPR_U32(ctx, 31, 0x1E92C0u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x1E92B8u, 0x1E92C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E92C0u;
label_1e92c0:
    // 0x1e92c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E92C0u;
    {
        const bool branch_taken_0x1e92c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e92c0) {
            ctx->pc = 0x1E92D4u;
            goto label_1e92d4;
        }
    }
    ctx->pc = 0x1E92C8u;
    // 0x1e92c8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1e92c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e92cc: 0xc07a7e4  jal         func_1E9F90
    ctx->pc = 0x1E92CCu;
    SET_GPR_U32(ctx, 31, 0x1E92D4u);
    ctx->pc = 0x1E9F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9F90u, 0x1E92CCu, 0x1E92D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E92D4u;
label_1e92d4:
    // 0x1e92d4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e92d4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e92d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e92d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e92dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E92DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E92DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E92E4u;
    // 0x1e92e4: 0x0  nop
    ctx->pc = 0x1e92e4u;
    // NOP
    // 0x1e92e8: 0x0  nop
    ctx->pc = 0x1e92e8u;
    // NOP
    // 0x1e92ec: 0x0  nop
    ctx->pc = 0x1e92ecu;
    // NOP
    ctx->pc = 0x1e92f0u;
}
