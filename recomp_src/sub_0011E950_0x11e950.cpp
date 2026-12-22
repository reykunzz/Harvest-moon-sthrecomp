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

// Function: sub_0011E950
// Address: 0x11e950 - 0x11e970
void sub_0011E950_0x11e950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011E950_0x11e950");
#endif

    ctx->pc = 0x11e950u;

    // 0x11e950: 0x8f86874c  lw          $a2, -0x78B4($gp)
    ctx->pc = 0x11e950u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e954: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x11e954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11e958: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x11e958u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x11e95c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11e95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11e960: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x11e960u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11e964: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x11e964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x11e968: 0x3e00008  jr          $ra
    ctx->pc = 0x11E968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E968u;
        // 0x11e96c: 0xa0650046  sb          $a1, 0x46($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 70), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E970u;
}
