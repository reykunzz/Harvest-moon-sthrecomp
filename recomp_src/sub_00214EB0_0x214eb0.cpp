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

// Function: sub_00214EB0
// Address: 0x214eb0 - 0x214ef0
void sub_00214EB0_0x214eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214EB0_0x214eb0");
#endif

    switch (ctx->pc) {
        case 0x214ec0u: goto label_214ec0;
        default: break;
    }

    ctx->pc = 0x214eb0u;

    // 0x214eb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x214eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x214eb4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x214eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x214eb8: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x214EB8u;
    SET_GPR_U32(ctx, 31, 0x214EC0u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x214EB8u, 0x214EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214EC0u;
label_214ec0:
    // 0x214ec0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x214EC0u;
    {
        const bool branch_taken_0x214ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214ec0) {
            ctx->pc = 0x214ED4u;
            goto label_214ed4;
        }
    }
    ctx->pc = 0x214EC8u;
    // 0x214ec8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x214ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x214ecc: 0x8f838b7c  lw          $v1, -0x7484($gp)
    ctx->pc = 0x214eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214ed0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x214ed0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_214ed4:
    // 0x214ed4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x214ed4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214ed8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x214ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x214edc: 0x3e00008  jr          $ra
    ctx->pc = 0x214EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214EE4u;
    // 0x214ee4: 0x0  nop
    ctx->pc = 0x214ee4u;
    // NOP
    // 0x214ee8: 0x0  nop
    ctx->pc = 0x214ee8u;
    // NOP
    // 0x214eec: 0x0  nop
    ctx->pc = 0x214eecu;
    // NOP
    ctx->pc = 0x214ef0u;
}
