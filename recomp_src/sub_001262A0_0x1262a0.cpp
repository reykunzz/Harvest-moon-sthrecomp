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

// Function: sub_001262A0
// Address: 0x1262a0 - 0x1262f0
void sub_001262A0_0x1262a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001262A0_0x1262a0");
#endif

    ctx->pc = 0x1262a0u;

    // 0x1262a0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1262a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1262a4: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x1262a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1262a8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1262a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1262ac: 0x8f838778  lw          $v1, -0x7888($gp)
    ctx->pc = 0x1262acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x1262b0: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1262b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1262b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1262b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1262b8: 0x246301f0  addiu       $v1, $v1, 0x1F0
    ctx->pc = 0x1262b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 496));
    // 0x1262bc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1262bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1262c0: 0x8f838778  lw          $v1, -0x7888($gp)
    ctx->pc = 0x1262c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x1262c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1262c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1262c8: 0x24630200  addiu       $v1, $v1, 0x200
    ctx->pc = 0x1262c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 512));
    // 0x1262cc: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x1262ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x1262d0: 0x8f838778  lw          $v1, -0x7888($gp)
    ctx->pc = 0x1262d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x1262d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1262d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1262d8: 0x24630204  addiu       $v1, $v1, 0x204
    ctx->pc = 0x1262d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 516));
    // 0x1262dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1262DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1262E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1262DCu;
        // 0x1262e0: 0xaca30008  sw          $v1, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1262DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1262E4u;
    // 0x1262e4: 0x0  nop
    ctx->pc = 0x1262e4u;
    // NOP
    // 0x1262e8: 0x0  nop
    ctx->pc = 0x1262e8u;
    // NOP
    // 0x1262ec: 0x0  nop
    ctx->pc = 0x1262ecu;
    // NOP
    ctx->pc = 0x1262f0u;
}
