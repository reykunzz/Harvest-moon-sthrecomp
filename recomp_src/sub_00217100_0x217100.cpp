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

// Function: sub_00217100
// Address: 0x217100 - 0x217140
void sub_00217100_0x217100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217100_0x217100");
#endif

    switch (ctx->pc) {
        case 0x217110u: goto label_217110;
        default: break;
    }

    ctx->pc = 0x217100u;

    // 0x217100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x217100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x217104: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x217104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x217108: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x217108u;
    SET_GPR_U32(ctx, 31, 0x217110u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x217108u, 0x217110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217110u;
label_217110:
    // 0x217110: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x217110u;
    {
        const bool branch_taken_0x217110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x217110) {
            ctx->pc = 0x217124u;
            goto label_217124;
        }
    }
    ctx->pc = 0x217118u;
    // 0x217118: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x217118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x21711c: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x21711cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217120: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x217120u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_217124:
    // 0x217124: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x217124u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217128: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x217128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21712c: 0x3e00008  jr          $ra
    ctx->pc = 0x21712Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21712Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217134u;
    // 0x217134: 0x0  nop
    ctx->pc = 0x217134u;
    // NOP
    // 0x217138: 0x0  nop
    ctx->pc = 0x217138u;
    // NOP
    // 0x21713c: 0x0  nop
    ctx->pc = 0x21713cu;
    // NOP
    ctx->pc = 0x217140u;
}
