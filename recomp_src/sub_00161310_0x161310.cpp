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

// Function: sub_00161310
// Address: 0x161310 - 0x161330
void sub_00161310_0x161310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161310_0x161310");
#endif

    ctx->pc = 0x161310u;

    // 0x161310: 0x938389dc  lbu         $v1, -0x7624($gp)
    ctx->pc = 0x161310u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x161314: 0x306300fe  andi        $v1, $v1, 0xFE
    ctx->pc = 0x161314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
    // 0x161318: 0xa38389dc  sb          $v1, -0x7624($gp)
    ctx->pc = 0x161318u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937052), (uint8_t)GPR_U32(ctx, 3));
    // 0x16131c: 0x3e00008  jr          $ra
    ctx->pc = 0x16131Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16131Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161324u;
    // 0x161324: 0x0  nop
    ctx->pc = 0x161324u;
    // NOP
    // 0x161328: 0x0  nop
    ctx->pc = 0x161328u;
    // NOP
    // 0x16132c: 0x0  nop
    ctx->pc = 0x16132cu;
    // NOP
    ctx->pc = 0x161330u;
}
