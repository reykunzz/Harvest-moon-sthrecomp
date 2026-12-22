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

// Function: sub_00217020
// Address: 0x217020 - 0x217060
void sub_00217020_0x217020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217020_0x217020");
#endif

    switch (ctx->pc) {
        case 0x217030u: goto label_217030;
        default: break;
    }

    ctx->pc = 0x217020u;

    // 0x217020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x217020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x217024: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x217024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x217028: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x217028u;
    SET_GPR_U32(ctx, 31, 0x217030u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x217028u, 0x217030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217030u;
label_217030:
    // 0x217030: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x217030u;
    {
        const bool branch_taken_0x217030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x217030) {
            ctx->pc = 0x217044u;
            goto label_217044;
        }
    }
    ctx->pc = 0x217038u;
    // 0x217038: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x217038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21703c: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x21703cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217040: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x217040u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_217044:
    // 0x217044: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x217044u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217048: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x217048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21704c: 0x3e00008  jr          $ra
    ctx->pc = 0x21704Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21704Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217054u;
    // 0x217054: 0x0  nop
    ctx->pc = 0x217054u;
    // NOP
    // 0x217058: 0x0  nop
    ctx->pc = 0x217058u;
    // NOP
    // 0x21705c: 0x0  nop
    ctx->pc = 0x21705cu;
    // NOP
    ctx->pc = 0x217060u;
}
