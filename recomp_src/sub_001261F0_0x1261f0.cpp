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

// Function: sub_001261F0
// Address: 0x1261f0 - 0x126240
void sub_001261F0_0x1261f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001261F0_0x1261f0");
#endif

    ctx->pc = 0x1261f0u;

    // 0x1261f0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1261f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1261f4: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x1261f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1261f8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1261f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1261fc: 0x8f838778  lw          $v1, -0x7888($gp)
    ctx->pc = 0x1261fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x126200: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x126200u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x126204: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x126204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x126208: 0x246301c0  addiu       $v1, $v1, 0x1C0
    ctx->pc = 0x126208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 448));
    // 0x12620c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x12620cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x126210: 0x8f838778  lw          $v1, -0x7888($gp)
    ctx->pc = 0x126210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x126214: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x126214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x126218: 0x246301d0  addiu       $v1, $v1, 0x1D0
    ctx->pc = 0x126218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 464));
    // 0x12621c: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x12621cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x126220: 0x8f838778  lw          $v1, -0x7888($gp)
    ctx->pc = 0x126220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x126224: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x126224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x126228: 0x246301e0  addiu       $v1, $v1, 0x1E0
    ctx->pc = 0x126228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 480));
    // 0x12622c: 0x3e00008  jr          $ra
    ctx->pc = 0x12622Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12622Cu;
        // 0x126230: 0xaca30008  sw          $v1, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12622Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126234u;
    // 0x126234: 0x0  nop
    ctx->pc = 0x126234u;
    // NOP
    // 0x126238: 0x0  nop
    ctx->pc = 0x126238u;
    // NOP
    // 0x12623c: 0x0  nop
    ctx->pc = 0x12623cu;
    // NOP
    ctx->pc = 0x126240u;
}
