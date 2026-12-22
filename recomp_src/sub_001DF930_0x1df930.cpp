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

// Function: sub_001DF930
// Address: 0x1df930 - 0x1df960
void sub_001DF930_0x1df930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF930_0x1df930");
#endif

    ctx->pc = 0x1df930u;

    // 0x1df930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1df930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1df934: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x1df934u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1df938: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x1df938u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1df93c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1df93cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1df940: 0x2782814c  addiu       $v0, $gp, -0x7EB4
    ctx->pc = 0x1df940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934860));
    // 0x1df944: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1df944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1df948: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1df948u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1df94c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1df94cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1df950: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF958u;
    // 0x1df958: 0x0  nop
    ctx->pc = 0x1df958u;
    // NOP
    // 0x1df95c: 0x0  nop
    ctx->pc = 0x1df95cu;
    // NOP
    ctx->pc = 0x1df960u;
}
