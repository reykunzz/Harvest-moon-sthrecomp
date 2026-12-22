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

// Function: sub_001E08C0
// Address: 0x1e08c0 - 0x1e0900
void sub_001E08C0_0x1e08c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E08C0_0x1e08c0");
#endif

    switch (ctx->pc) {
        case 0x1e08d0u: goto label_1e08d0;
        default: break;
    }

    ctx->pc = 0x1e08c0u;

    // 0x1e08c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e08c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e08c4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e08c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e08c8: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x1E08C8u;
    SET_GPR_U32(ctx, 31, 0x1E08D0u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x1E08C8u, 0x1E08D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E08D0u;
label_1e08d0:
    // 0x1e08d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E08D0u;
    {
        const bool branch_taken_0x1e08d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e08d0) {
            ctx->pc = 0x1E08E4u;
            goto label_1e08e4;
        }
    }
    ctx->pc = 0x1E08D8u;
    // 0x1e08d8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e08d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e08dc: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e08dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e08e0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e08e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1e08e4:
    // 0x1e08e4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e08e4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e08e8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e08e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e08ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1E08ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E08ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E08F4u;
    // 0x1e08f4: 0x0  nop
    ctx->pc = 0x1e08f4u;
    // NOP
    // 0x1e08f8: 0x0  nop
    ctx->pc = 0x1e08f8u;
    // NOP
    // 0x1e08fc: 0x0  nop
    ctx->pc = 0x1e08fcu;
    // NOP
    ctx->pc = 0x1e0900u;
}
