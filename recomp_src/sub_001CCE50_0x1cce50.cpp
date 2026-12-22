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

// Function: sub_001CCE50
// Address: 0x1cce50 - 0x1cce80
void sub_001CCE50_0x1cce50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCE50_0x1cce50");
#endif

    switch (ctx->pc) {
        case 0x1cce6cu: goto label_1cce6c;
        default: break;
    }

    ctx->pc = 0x1cce50u;

    // 0x1cce50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cce50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cce54: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cce54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cce58: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x1cce58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cce5c: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x1cce5cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cce60: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1cce60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cce64: 0xc07321c  jal         func_1CC870
    ctx->pc = 0x1CCE64u;
    SET_GPR_U32(ctx, 31, 0x1CCE6Cu);
    ctx->pc = 0x1CC870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC870u, 0x1CCE64u, 0x1CCE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCE6Cu;
label_1cce6c:
    // 0x1cce6c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cce6cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cce70: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cce70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cce74: 0x3e00008  jr          $ra
    ctx->pc = 0x1CCE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CCE7Cu;
    // 0x1cce7c: 0x0  nop
    ctx->pc = 0x1cce7cu;
    // NOP
    ctx->pc = 0x1cce80u;
}
