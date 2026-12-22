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

// Function: sub_002171A0
// Address: 0x2171a0 - 0x2171e0
void sub_002171A0_0x2171a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002171A0_0x2171a0");
#endif

    switch (ctx->pc) {
        case 0x2171b0u: goto label_2171b0;
        case 0x2171ccu: goto label_2171cc;
        default: break;
    }

    ctx->pc = 0x2171a0u;

    // 0x2171a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2171a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2171a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2171a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x2171a8: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x2171A8u;
    SET_GPR_U32(ctx, 31, 0x2171B0u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x2171A8u, 0x2171B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2171B0u;
label_2171b0:
    // 0x2171b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2171B0u;
    {
        const bool branch_taken_0x2171b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2171b0) {
            ctx->pc = 0x2171CCu;
            goto label_2171cc;
        }
    }
    ctx->pc = 0x2171B8u;
    // 0x2171b8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2171b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2171bc: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x2171bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x2171c0: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x2171c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x2171c4: 0xc085ea8  jal         func_217AA0
    ctx->pc = 0x2171C4u;
    SET_GPR_U32(ctx, 31, 0x2171CCu);
    ctx->pc = 0x217AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217AA0u, 0x2171C4u, 0x2171CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2171CCu;
label_2171cc:
    // 0x2171cc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2171ccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2171d0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2171d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2171d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2171D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2171D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2171DCu;
    // 0x2171dc: 0x0  nop
    ctx->pc = 0x2171dcu;
    // NOP
    ctx->pc = 0x2171e0u;
}
