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

// Function: sub_0011E9E0
// Address: 0x11e9e0 - 0x11ea10
void sub_0011E9E0_0x11e9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011E9E0_0x11e9e0");
#endif

    ctx->pc = 0x11e9e0u;

    // 0x11e9e0: 0x8f85874c  lw          $a1, -0x78B4($gp)
    ctx->pc = 0x11e9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e9e4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x11e9e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11e9e8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x11e9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x11e9ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11e9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11e9f0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x11e9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11e9f4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x11e9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11e9f8: 0x94830044  lhu         $v1, 0x44($a0)
    ctx->pc = 0x11e9f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x11e9fc: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x11e9fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x11ea00: 0x3e00008  jr          $ra
    ctx->pc = 0x11EA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11EA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EA00u;
        // 0x11ea04: 0xa4830044  sh          $v1, 0x44($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 68), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11EA00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11EA08u;
    // 0x11ea08: 0x0  nop
    ctx->pc = 0x11ea08u;
    // NOP
    // 0x11ea0c: 0x0  nop
    ctx->pc = 0x11ea0cu;
    // NOP
    ctx->pc = 0x11ea10u;
}
