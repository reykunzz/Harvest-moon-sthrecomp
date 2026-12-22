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

// Function: sub_0021FEF0
// Address: 0x21fef0 - 0x21ff20
void sub_0021FEF0_0x21fef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021FEF0_0x21fef0");
#endif

    ctx->pc = 0x21fef0u;

    // 0x21fef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21fef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21fef4: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x21fef4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x21fef8: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x21fef8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x21fefc: 0x83a40000  lb          $a0, 0x0($sp)
    ctx->pc = 0x21fefcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ff00: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21ff00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21ff04: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x21ff04u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x21ff08: 0x83a40008  lb          $a0, 0x8($sp)
    ctx->pc = 0x21ff08u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21ff0c: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21ff0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21ff10: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x21ff10u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x21ff14: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21ff14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21ff18: 0x3e00008  jr          $ra
    ctx->pc = 0x21FF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FF20u;
}
