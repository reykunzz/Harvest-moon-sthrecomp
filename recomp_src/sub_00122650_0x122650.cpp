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

// Function: sub_00122650
// Address: 0x122650 - 0x122680
void sub_00122650_0x122650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122650_0x122650");
#endif

    ctx->pc = 0x122650u;

    // 0x122650: 0x8f878760  lw          $a3, -0x78A0($gp)
    ctx->pc = 0x122650u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122654: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x122654u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x122658: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x122658u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12265c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12265cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x122660: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x122660u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x122664: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x122664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x122668: 0xac650178  sw          $a1, 0x178($v1)
    ctx->pc = 0x122668u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 376), GPR_U32(ctx, 5));
    // 0x12266c: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x12266cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122670: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x122670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x122674: 0x3e00008  jr          $ra
    ctx->pc = 0x122674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122674u;
        // 0x122678: 0xa466017c  sh          $a2, 0x17C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 380), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12267Cu;
    // 0x12267c: 0x0  nop
    ctx->pc = 0x12267cu;
    // NOP
    ctx->pc = 0x122680u;
}
