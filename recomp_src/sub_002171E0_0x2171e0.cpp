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

// Function: sub_002171E0
// Address: 0x2171e0 - 0x217220
void sub_002171E0_0x2171e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002171E0_0x2171e0");
#endif

    switch (ctx->pc) {
        case 0x2171f0u: goto label_2171f0;
        default: break;
    }

    ctx->pc = 0x2171e0u;

    // 0x2171e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2171e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2171e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2171e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x2171e8: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x2171E8u;
    SET_GPR_U32(ctx, 31, 0x2171F0u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x2171E8u, 0x2171F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2171F0u;
label_2171f0:
    // 0x2171f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2171F0u;
    {
        const bool branch_taken_0x2171f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2171f0) {
            ctx->pc = 0x217204u;
            goto label_217204;
        }
    }
    ctx->pc = 0x2171F8u;
    // 0x2171f8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x2171f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2171fc: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x2171fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217200: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x217200u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_217204:
    // 0x217204: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x217204u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217208: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x217208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21720c: 0x3e00008  jr          $ra
    ctx->pc = 0x21720Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21720Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217214u;
    // 0x217214: 0x0  nop
    ctx->pc = 0x217214u;
    // NOP
    // 0x217218: 0x0  nop
    ctx->pc = 0x217218u;
    // NOP
    // 0x21721c: 0x0  nop
    ctx->pc = 0x21721cu;
    // NOP
    ctx->pc = 0x217220u;
}
