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

// Function: sub_00125DE0
// Address: 0x125de0 - 0x125e20
void sub_00125DE0_0x125de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125DE0_0x125de0");
#endif

    ctx->pc = 0x125de0u;

    // 0x125de0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x125de0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x125de4: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x125de4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x125de8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x125de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x125dec: 0x8f838778  lw          $v1, -0x7888($gp)
    ctx->pc = 0x125decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125df0: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x125df0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x125df4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x125df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x125df8: 0x78660000  lq          $a2, 0x0($v1)
    ctx->pc = 0x125df8u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x125dfc: 0x78640010  lq          $a0, 0x10($v1)
    ctx->pc = 0x125dfcu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x125e00: 0x78630020  lq          $v1, 0x20($v1)
    ctx->pc = 0x125e00u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x125e04: 0x7ca60000  sq          $a2, 0x0($a1)
    ctx->pc = 0x125e04u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 6));
    // 0x125e08: 0x7ca40010  sq          $a0, 0x10($a1)
    ctx->pc = 0x125e08u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 4));
    // 0x125e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x125E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125E0Cu;
        // 0x125e10: 0x7ca30020  sq          $v1, 0x20($a1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125E14u;
    // 0x125e14: 0x0  nop
    ctx->pc = 0x125e14u;
    // NOP
    // 0x125e18: 0x0  nop
    ctx->pc = 0x125e18u;
    // NOP
    // 0x125e1c: 0x0  nop
    ctx->pc = 0x125e1cu;
    // NOP
    ctx->pc = 0x125e20u;
}
