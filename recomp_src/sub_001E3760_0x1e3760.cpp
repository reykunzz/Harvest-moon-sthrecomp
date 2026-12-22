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

// Function: sub_001E3760
// Address: 0x1e3760 - 0x1e3790
void sub_001E3760_0x1e3760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3760_0x1e3760");
#endif

    ctx->pc = 0x1e3760u;

    // 0x1e3760: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e3760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e3764: 0x8064000d  lb          $a0, 0xD($v1)
    ctx->pc = 0x1e3764u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x1e3768: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e3768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e376c: 0xa064000a  sb          $a0, 0xA($v1)
    ctx->pc = 0x1e376cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3770: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e3770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e3774: 0x8064000e  lb          $a0, 0xE($v1)
    ctx->pc = 0x1e3774u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x1e3778: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e3778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e377c: 0xa064000b  sb          $a0, 0xB($v1)
    ctx->pc = 0x1e377cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3780: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3788u;
    // 0x1e3788: 0x0  nop
    ctx->pc = 0x1e3788u;
    // NOP
    // 0x1e378c: 0x0  nop
    ctx->pc = 0x1e378cu;
    // NOP
    ctx->pc = 0x1e3790u;
}
