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

// Function: sub_001DF900
// Address: 0x1df900 - 0x1df930
void sub_001DF900_0x1df900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF900_0x1df900");
#endif

    ctx->pc = 0x1df900u;

    // 0x1df900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1df900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1df904: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x1df904u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1df908: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x1df908u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1df90c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1df90cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1df910: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1df910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1df914: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1df914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1df918: 0x244249c0  addiu       $v0, $v0, 0x49C0
    ctx->pc = 0x1df918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18880));
    // 0x1df91c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1df91cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1df920: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1df920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1df924: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1df924u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1df928: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF930u;
}
