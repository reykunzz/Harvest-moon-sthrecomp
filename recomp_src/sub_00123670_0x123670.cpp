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

// Function: sub_00123670
// Address: 0x123670 - 0x1236b0
void sub_00123670_0x123670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123670_0x123670");
#endif

    ctx->pc = 0x123670u;

    // 0x123670: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x123670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123674: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x123674u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123678: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x123678u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12367c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12367cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x123680: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x123680u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x123684: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x123684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x123688: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x123688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x12368c: 0x948401b8  lhu         $a0, 0x1B8($a0)
    ctx->pc = 0x12368cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x123690: 0x30840008  andi        $a0, $a0, 0x8
    ctx->pc = 0x123690u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x123694: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x123694u;
    {
        const bool branch_taken_0x123694 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x123698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123694u;
        // 0x123698: 0x70001628  paddub      $v0, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123694) {
            ctx->pc = 0x1236A0u;
            goto label_1236a0;
        }
    }
    ctx->pc = 0x12369Cu;
    // 0x12369c: 0x64020001  daddiu      $v0, $zero, 0x1
    ctx->pc = 0x12369cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_1236a0:
    // 0x1236a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1236A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1236A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1236A8u;
    // 0x1236a8: 0x0  nop
    ctx->pc = 0x1236a8u;
    // NOP
    // 0x1236ac: 0x0  nop
    ctx->pc = 0x1236acu;
    // NOP
    ctx->pc = 0x1236b0u;
}
