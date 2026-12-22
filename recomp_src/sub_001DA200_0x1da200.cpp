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

// Function: sub_001DA200
// Address: 0x1da200 - 0x1da240
void sub_001DA200_0x1da200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA200_0x1da200");
#endif

    switch (ctx->pc) {
        case 0x1da210u: goto label_1da210;
        default: break;
    }

    ctx->pc = 0x1da200u;

    // 0x1da200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1da200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1da204: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1da204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1da208: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x1DA208u;
    SET_GPR_U32(ctx, 31, 0x1DA210u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x1DA208u, 0x1DA210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA210u;
label_1da210:
    // 0x1da210: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DA210u;
    {
        const bool branch_taken_0x1da210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da210) {
            ctx->pc = 0x1DA224u;
            goto label_1da224;
        }
    }
    ctx->pc = 0x1DA218u;
    // 0x1da218: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1da218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1da21c: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1da21cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da220: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1da220u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1da224:
    // 0x1da224: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1da224u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1da228: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1da228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1da22c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA234u;
    // 0x1da234: 0x0  nop
    ctx->pc = 0x1da234u;
    // NOP
    // 0x1da238: 0x0  nop
    ctx->pc = 0x1da238u;
    // NOP
    // 0x1da23c: 0x0  nop
    ctx->pc = 0x1da23cu;
    // NOP
    ctx->pc = 0x1da240u;
}
