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

// Function: sub_0015E770
// Address: 0x15e770 - 0x15e790
void sub_0015E770_0x15e770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E770_0x15e770");
#endif

    ctx->pc = 0x15e770u;

    // 0x15e770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e774: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x15e774u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x15e778: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x15e778u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e77c: 0xa783887c  sh          $v1, -0x7784($gp)
    ctx->pc = 0x15e77cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936700), (uint16_t)GPR_U32(ctx, 3));
    // 0x15e780: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x15e780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15e784: 0x3e00008  jr          $ra
    ctx->pc = 0x15E784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E78Cu;
    // 0x15e78c: 0x0  nop
    ctx->pc = 0x15e78cu;
    // NOP
    ctx->pc = 0x15e790u;
}
