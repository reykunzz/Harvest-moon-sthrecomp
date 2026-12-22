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

// Function: sub_001EE690
// Address: 0x1ee690 - 0x1ee6d0
void sub_001EE690_0x1ee690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE690_0x1ee690");
#endif

    switch (ctx->pc) {
        case 0x1ee6a0u: goto label_1ee6a0;
        default: break;
    }

    ctx->pc = 0x1ee690u;

    // 0x1ee690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ee690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ee694: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ee694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ee698: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x1EE698u;
    SET_GPR_U32(ctx, 31, 0x1EE6A0u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x1EE698u, 0x1EE6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE6A0u;
label_1ee6a0:
    // 0x1ee6a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE6A0u;
    {
        const bool branch_taken_0x1ee6a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee6a0) {
            ctx->pc = 0x1EE6B4u;
            goto label_1ee6b4;
        }
    }
    ctx->pc = 0x1EE6A8u;
    // 0x1ee6a8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1ee6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ee6ac: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee6b0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1ee6b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1ee6b4:
    // 0x1ee6b4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ee6b4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee6b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ee6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ee6bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE6BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE6C4u;
    // 0x1ee6c4: 0x0  nop
    ctx->pc = 0x1ee6c4u;
    // NOP
    // 0x1ee6c8: 0x0  nop
    ctx->pc = 0x1ee6c8u;
    // NOP
    // 0x1ee6cc: 0x0  nop
    ctx->pc = 0x1ee6ccu;
    // NOP
    ctx->pc = 0x1ee6d0u;
}
