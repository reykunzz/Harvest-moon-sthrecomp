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

// Function: sub_00214A30
// Address: 0x214a30 - 0x214a70
void sub_00214A30_0x214a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214A30_0x214a30");
#endif

    switch (ctx->pc) {
        case 0x214a40u: goto label_214a40;
        default: break;
    }

    ctx->pc = 0x214a30u;

    // 0x214a30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x214a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x214a34: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x214a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x214a38: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x214A38u;
    SET_GPR_U32(ctx, 31, 0x214A40u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x214A38u, 0x214A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214A40u;
label_214a40:
    // 0x214a40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x214A40u;
    {
        const bool branch_taken_0x214a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214a40) {
            ctx->pc = 0x214A54u;
            goto label_214a54;
        }
    }
    ctx->pc = 0x214A48u;
    // 0x214a48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x214a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214a4c: 0x8f838b7c  lw          $v1, -0x7484($gp)
    ctx->pc = 0x214a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214a50: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x214a50u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_214a54:
    // 0x214a54: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x214a54u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214a58: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x214a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x214a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x214A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214A64u;
    // 0x214a64: 0x0  nop
    ctx->pc = 0x214a64u;
    // NOP
    // 0x214a68: 0x0  nop
    ctx->pc = 0x214a68u;
    // NOP
    // 0x214a6c: 0x0  nop
    ctx->pc = 0x214a6cu;
    // NOP
    ctx->pc = 0x214a70u;
}
