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

// Function: sub_00128F90
// Address: 0x128f90 - 0x128fe0
void sub_00128F90_0x128f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128F90_0x128f90");
#endif

    ctx->pc = 0x128f90u;

    // 0x128f90: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x128f90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x128f94: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x128f94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x128f98: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x128f98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x128f9c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x128f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x128fa0: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x128fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x128fa4: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x128fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x128fa8: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x128fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
    // 0x128fac: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x128facu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x128fb0: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x128fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x128fb4: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x128fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x128fb8: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x128fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x128fbc: 0xac830028  sw          $v1, 0x28($a0)
    ctx->pc = 0x128fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
    // 0x128fc0: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x128fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x128fc4: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x128fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x128fc8: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x128fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x128fcc: 0xac800038  sw          $zero, 0x38($a0)
    ctx->pc = 0x128fccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
    // 0x128fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x128FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128FD0u;
        // 0x128fd4: 0xac83003c  sw          $v1, 0x3C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128FD8u;
    // 0x128fd8: 0x0  nop
    ctx->pc = 0x128fd8u;
    // NOP
    // 0x128fdc: 0x0  nop
    ctx->pc = 0x128fdcu;
    // NOP
    ctx->pc = 0x128fe0u;
}
