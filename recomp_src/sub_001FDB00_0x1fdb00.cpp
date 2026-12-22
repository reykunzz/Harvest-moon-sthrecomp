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

// Function: sub_001FDB00
// Address: 0x1fdb00 - 0x1fdb50
void sub_001FDB00_0x1fdb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDB00_0x1fdb00");
#endif

    ctx->pc = 0x1fdb00u;

    // 0x1fdb00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fdb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fdb04: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1fdb04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1fdb08: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x1fdb08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x1fdb0c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x1fdb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x1fdb10: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x1fdb10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1fdb14: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fdb14u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fdb18: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x1fdb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1fdb1c: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fdb1cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fdb20: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1fdb20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fdb24: 0xaf838b58  sw          $v1, -0x74A8($gp)
    ctx->pc = 0x1fdb24u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937432), GPR_U32(ctx, 3));
    // 0x1fdb28: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1fdb28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fdb2c: 0xaf838b54  sw          $v1, -0x74AC($gp)
    ctx->pc = 0x1fdb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937428), GPR_U32(ctx, 3));
    // 0x1fdb30: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1fdb30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fdb34: 0xaf838b50  sw          $v1, -0x74B0($gp)
    ctx->pc = 0x1fdb34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937424), GPR_U32(ctx, 3));
    // 0x1fdb38: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1fdb38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fdb3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDB44u;
    // 0x1fdb44: 0x0  nop
    ctx->pc = 0x1fdb44u;
    // NOP
    // 0x1fdb48: 0x0  nop
    ctx->pc = 0x1fdb48u;
    // NOP
    // 0x1fdb4c: 0x0  nop
    ctx->pc = 0x1fdb4cu;
    // NOP
    ctx->pc = 0x1fdb50u;
}
