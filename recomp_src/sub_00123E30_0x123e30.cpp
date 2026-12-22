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

// Function: sub_00123E30
// Address: 0x123e30 - 0x123e60
void sub_00123E30_0x123e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123E30_0x123e30");
#endif

    ctx->pc = 0x123e30u;

    // 0x123e30: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x123e30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123e34: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x123e34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123e38: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x123e38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x123e3c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x123e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x123e40: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x123e40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x123e44: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x123e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x123e48: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x123e48u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x123e4c: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x123e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x123e50: 0x3e00008  jr          $ra
    ctx->pc = 0x123E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123E50u;
        // 0x123e54: 0xa48301b8  sh          $v1, 0x1B8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123E58u;
    // 0x123e58: 0x0  nop
    ctx->pc = 0x123e58u;
    // NOP
    // 0x123e5c: 0x0  nop
    ctx->pc = 0x123e5cu;
    // NOP
    ctx->pc = 0x123e60u;
}
