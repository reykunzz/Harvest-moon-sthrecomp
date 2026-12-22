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

// Function: sub_001D13B0
// Address: 0x1d13b0 - 0x1d13f0
void sub_001D13B0_0x1d13b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D13B0_0x1d13b0");
#endif

    switch (ctx->pc) {
        case 0x1d13c4u: goto label_1d13c4;
        case 0x1d13d4u: goto label_1d13d4;
        default: break;
    }

    ctx->pc = 0x1d13b0u;

    // 0x1d13b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d13b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d13b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d13b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d13b8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d13b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d13bc: 0xc04df7c  jal         func_137DF0
    ctx->pc = 0x1D13BCu;
    SET_GPR_U32(ctx, 31, 0x1D13C4u);
    ctx->pc = 0x137DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DF0u, 0x1D13BCu, 0x1D13C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D13C4u;
label_1d13c4:
    // 0x1d13c4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D13C4u;
    {
        const bool branch_taken_0x1d13c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d13c4) {
            ctx->pc = 0x1D13D4u;
            goto label_1d13d4;
        }
    }
    ctx->pc = 0x1D13CCu;
    // 0x1d13cc: 0xc075c1c  jal         func_1D7070
    ctx->pc = 0x1D13CCu;
    SET_GPR_U32(ctx, 31, 0x1D13D4u);
    ctx->pc = 0x1D7070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7070u, 0x1D13CCu, 0x1D13D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D13D4u;
label_1d13d4:
    // 0x1d13d4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d13d4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d13d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d13d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d13dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D13DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D13DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D13E4u;
    // 0x1d13e4: 0x0  nop
    ctx->pc = 0x1d13e4u;
    // NOP
    // 0x1d13e8: 0x0  nop
    ctx->pc = 0x1d13e8u;
    // NOP
    // 0x1d13ec: 0x0  nop
    ctx->pc = 0x1d13ecu;
    // NOP
    ctx->pc = 0x1d13f0u;
}
