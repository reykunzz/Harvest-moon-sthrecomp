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

// Function: sub_001E1D30
// Address: 0x1e1d30 - 0x1e1d70
void sub_001E1D30_0x1e1d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1D30_0x1e1d30");
#endif

    switch (ctx->pc) {
        case 0x1e1d40u: goto label_1e1d40;
        default: break;
    }

    ctx->pc = 0x1e1d30u;

    // 0x1e1d30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e1d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e1d34: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e1d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e1d38: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x1E1D38u;
    SET_GPR_U32(ctx, 31, 0x1E1D40u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x1E1D38u, 0x1E1D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1D40u;
label_1e1d40:
    // 0x1e1d40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E1D40u;
    {
        const bool branch_taken_0x1e1d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1d40) {
            ctx->pc = 0x1E1D54u;
            goto label_1e1d54;
        }
    }
    ctx->pc = 0x1E1D48u;
    // 0x1e1d48: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1e1d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e1d4c: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e1d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1d50: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e1d50u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1e1d54:
    // 0x1e1d54: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e1d54u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e1d58: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e1d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e1d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1D64u;
    // 0x1e1d64: 0x0  nop
    ctx->pc = 0x1e1d64u;
    // NOP
    // 0x1e1d68: 0x0  nop
    ctx->pc = 0x1e1d68u;
    // NOP
    // 0x1e1d6c: 0x0  nop
    ctx->pc = 0x1e1d6cu;
    // NOP
    ctx->pc = 0x1e1d70u;
}
