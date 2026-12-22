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

// Function: sub_00122390
// Address: 0x122390 - 0x1223b0
void sub_00122390_0x122390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122390_0x122390");
#endif

    ctx->pc = 0x122390u;

    // 0x122390: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x122390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x122394: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x122394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122398: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x122398u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12239c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12239cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1223a0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1223a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1223a4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1223a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1223a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1223A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1223ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1223A8u;
        // 0x1223ac: 0x944201a4  lhu         $v0, 0x1A4($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 420)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1223A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1223B0u;
}
