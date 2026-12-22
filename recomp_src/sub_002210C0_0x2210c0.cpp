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

// Function: sub_002210C0
// Address: 0x2210c0 - 0x221100
void sub_002210C0_0x2210c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002210C0_0x2210c0");
#endif

    ctx->pc = 0x2210c0u;

    // 0x2210c0: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x2210c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2210c4: 0xa060000e  sb          $zero, 0xE($v1)
    ctx->pc = 0x2210c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x2210c8: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x2210c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2210cc: 0xa060000c  sb          $zero, 0xC($v1)
    ctx->pc = 0x2210ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x2210d0: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x2210d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2210d4: 0xa060000b  sb          $zero, 0xB($v1)
    ctx->pc = 0x2210d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x2210d8: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x2210d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2210dc: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x2210dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x2210e0: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x2210e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2210e4: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x2210e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x2210e8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2210e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2210ec: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2210ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2210f0: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x2210f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2210f4: 0xa064000d  sb          $a0, 0xD($v1)
    ctx->pc = 0x2210f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 4));
    // 0x2210f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2210F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2210F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221100u;
}
