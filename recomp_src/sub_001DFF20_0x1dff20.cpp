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

// Function: sub_001DFF20
// Address: 0x1dff20 - 0x1dff50
void sub_001DFF20_0x1dff20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFF20_0x1dff20");
#endif

    switch (ctx->pc) {
        case 0x1dff30u: goto label_1dff30;
        default: break;
    }

    ctx->pc = 0x1dff20u;

    // 0x1dff20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dff20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dff24: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1dff24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1dff28: 0xc077f50  jal         func_1DFD40
    ctx->pc = 0x1DFF28u;
    SET_GPR_U32(ctx, 31, 0x1DFF30u);
    ctx->pc = 0x1DFD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFD40u, 0x1DFF28u, 0x1DFF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFF30u;
label_1dff30:
    // 0x1dff30: 0x3c0301af  lui         $v1, 0x1AF
    ctx->pc = 0x1dff30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)431 << 16));
    // 0x1dff34: 0x3464f100  ori         $a0, $v1, 0xF100
    ctx->pc = 0x1dff34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61696);
    // 0x1dff38: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1dff38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dff3c: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x1dff3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
    // 0x1dff40: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1dff40u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dff44: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1dff44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1dff48: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFF50u;
}
