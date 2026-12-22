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

// Function: sub_0011FB70
// Address: 0x11fb70 - 0x11fba0
void sub_0011FB70_0x11fb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FB70_0x11fb70");
#endif

    ctx->pc = 0x11fb70u;

    // 0x11fb70: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11fb70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11fb74: 0x8f848754  lw          $a0, -0x78AC($gp)
    ctx->pc = 0x11fb74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11fb78: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11fb78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11fb7c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11fb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11fb80: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x11fb80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x11fb84: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11fb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11fb88: 0x944201be  lhu         $v0, 0x1BE($v0)
    ctx->pc = 0x11fb88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 446)));
    // 0x11fb8c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x11fb8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x11fb90: 0x38420080  xori        $v0, $v0, 0x80
    ctx->pc = 0x11fb90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)128);
    // 0x11fb94: 0x3e00008  jr          $ra
    ctx->pc = 0x11FB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FB94u;
        // 0x11fb98: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FB9Cu;
    // 0x11fb9c: 0x0  nop
    ctx->pc = 0x11fb9cu;
    // NOP
    ctx->pc = 0x11fba0u;
}
