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

// Function: sub_0021FEC0
// Address: 0x21fec0 - 0x21fef0
void sub_0021FEC0_0x21fec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021FEC0_0x21fec0");
#endif

    ctx->pc = 0x21fec0u;

    // 0x21fec0: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21fec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21fec4: 0x80640001  lb          $a0, 0x1($v1)
    ctx->pc = 0x21fec4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x21fec8: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21fec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21fecc: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x21feccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x21fed0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x21fed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21fed4: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21fed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21fed8: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x21fed8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x21fedc: 0x3e00008  jr          $ra
    ctx->pc = 0x21FEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FEDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FEE4u;
    // 0x21fee4: 0x0  nop
    ctx->pc = 0x21fee4u;
    // NOP
    // 0x21fee8: 0x0  nop
    ctx->pc = 0x21fee8u;
    // NOP
    // 0x21feec: 0x0  nop
    ctx->pc = 0x21feecu;
    // NOP
    ctx->pc = 0x21fef0u;
}
