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

// Function: sub_00114DE0
// Address: 0x114de0 - 0x114e38
void sub_00114DE0_0x114de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114DE0_0x114de0");
#endif

    ctx->pc = 0x114de0u;

    // 0x114de0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x114de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x114de4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x114de4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x114de8: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x114de8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
    // 0x114dec: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x114decu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
    // 0x114df0: 0x24427bf8  addiu       $v0, $v0, 0x7BF8
    ctx->pc = 0x114df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31736));
    // 0x114df4: 0x24637c60  addiu       $v1, $v1, 0x7C60
    ctx->pc = 0x114df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31840));
    // 0x114df8: 0x25087ce0  addiu       $t0, $t0, 0x7CE0
    ctx->pc = 0x114df8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 31968));
    // 0x114dfc: 0x25297d48  addiu       $t1, $t1, 0x7D48
    ctx->pc = 0x114dfcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32072));
    // 0x114e00: 0xac870054  sw          $a3, 0x54($a0)
    ctx->pc = 0x114e00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 7));
    // 0x114e04: 0xa485000c  sh          $a1, 0xC($a0)
    ctx->pc = 0x114e04u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 5));
    // 0x114e08: 0xa486000e  sh          $a2, 0xE($a0)
    ctx->pc = 0x114e08u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 6));
    // 0x114e0c: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x114e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
    // 0x114e10: 0xac830024  sw          $v1, 0x24($a0)
    ctx->pc = 0x114e10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 3));
    // 0x114e14: 0xac880028  sw          $t0, 0x28($a0)
    ctx->pc = 0x114e14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 8));
    // 0x114e18: 0xac89002c  sw          $t1, 0x2C($a0)
    ctx->pc = 0x114e18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 9));
    // 0x114e1c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x114e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x114e20: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x114e20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x114e24: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x114e24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x114e28: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x114e28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x114e2c: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x114e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x114e30: 0x3e00008  jr          $ra
    ctx->pc = 0x114E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114E30u;
        // 0x114e34: 0xac84001c  sw          $a0, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114E38u;
}
