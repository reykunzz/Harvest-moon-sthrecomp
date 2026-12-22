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

// Function: sub_00123750
// Address: 0x123750 - 0x123780
void sub_00123750_0x123750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123750_0x123750");
#endif

    ctx->pc = 0x123750u;

    // 0x123750: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x123750u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123754: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x123754u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123758: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x123758u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12375c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12375cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x123760: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x123760u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x123764: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x123764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x123768: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x123768u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x12376c: 0x3063fff7  andi        $v1, $v1, 0xFFF7
    ctx->pc = 0x12376cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65527);
    // 0x123770: 0x3e00008  jr          $ra
    ctx->pc = 0x123770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123770u;
        // 0x123774: 0xa48301b8  sh          $v1, 0x1B8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123778u;
    // 0x123778: 0x0  nop
    ctx->pc = 0x123778u;
    // NOP
    // 0x12377c: 0x0  nop
    ctx->pc = 0x12377cu;
    // NOP
    ctx->pc = 0x123780u;
}
