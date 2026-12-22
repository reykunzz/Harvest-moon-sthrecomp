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

// Function: sub_0011FBA0
// Address: 0x11fba0 - 0x11fbe0
void sub_0011FBA0_0x11fba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FBA0_0x11fba0");
#endif

    ctx->pc = 0x11fba0u;

    // 0x11fba0: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11fba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11fba4: 0x8f848754  lw          $a0, -0x78AC($gp)
    ctx->pc = 0x11fba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11fba8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11fba8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11fbac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11fbacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11fbb0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x11fbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x11fbb4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x11fbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11fbb8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11fbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11fbbc: 0x944401be  lhu         $a0, 0x1BE($v0)
    ctx->pc = 0x11fbbcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 446)));
    // 0x11fbc0: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x11fbc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x11fbc4: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x11fbc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x11fbc8: 0x30840008  andi        $a0, $a0, 0x8
    ctx->pc = 0x11fbc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x11fbcc: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x11FBCCu;
    {
        const bool branch_taken_0x11fbcc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x11FBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FBCCu;
        // 0x11fbd0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fbcc) {
            ctx->pc = 0x11FBD8u;
            goto label_11fbd8;
        }
    }
    ctx->pc = 0x11FBD4u;
    // 0x11fbd4: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x11fbd4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_11fbd8:
    // 0x11fbd8: 0x3e00008  jr          $ra
    ctx->pc = 0x11FBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FBD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FBE0u;
}
