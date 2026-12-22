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

// Function: sub_001EC680
// Address: 0x1ec680 - 0x1ec6b0
void sub_001EC680_0x1ec680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC680_0x1ec680");
#endif

    switch (ctx->pc) {
        case 0x1ec694u: goto label_1ec694;
        default: break;
    }

    ctx->pc = 0x1ec680u;

    // 0x1ec680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ec680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ec684: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ec684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ec688: 0x24040037  addiu       $a0, $zero, 0x37
    ctx->pc = 0x1ec688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x1ec68c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EC68Cu;
    SET_GPR_U32(ctx, 31, 0x1EC694u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EC68Cu, 0x1EC694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC694u;
label_1ec694:
    // 0x1ec694: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1ec694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ec698: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec69c: 0xa0640007  sb          $a0, 0x7($v1)
    ctx->pc = 0x1ec69cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec6a0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ec6a0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ec6a4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ec6a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ec6a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC6A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC6B0u;
}
