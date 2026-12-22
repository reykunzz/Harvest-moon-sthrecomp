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

// Function: sub_0011FBE0
// Address: 0x11fbe0 - 0x11fc40
void sub_0011FBE0_0x11fbe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FBE0_0x11fbe0");
#endif

    switch (ctx->pc) {
        case 0x11fc20u: goto label_11fc20;
        default: break;
    }

    ctx->pc = 0x11fbe0u;

    // 0x11fbe0: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11fbe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11fbe4: 0x8f848754  lw          $a0, -0x78AC($gp)
    ctx->pc = 0x11fbe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11fbe8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11fbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11fbec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11fbecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11fbf0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x11fbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x11fbf4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x11fbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11fbf8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11fbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11fbfc: 0x944401be  lhu         $a0, 0x1BE($v0)
    ctx->pc = 0x11fbfcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 446)));
    // 0x11fc00: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x11fc00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x11fc04: 0x38428000  xori        $v0, $v0, 0x8000
    ctx->pc = 0x11fc04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)32768);
    // 0x11fc08: 0x30840008  andi        $a0, $a0, 0x8
    ctx->pc = 0x11fc08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x11fc0c: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x11FC0Cu;
    {
        const bool branch_taken_0x11fc0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x11FC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FC0Cu;
        // 0x11fc10: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fc0c) {
            ctx->pc = 0x11FC18u;
            goto label_11fc18;
        }
    }
    ctx->pc = 0x11FC14u;
    // 0x11fc14: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x11fc14u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_11fc18:
    // 0x11fc18: 0x3e00008  jr          $ra
    ctx->pc = 0x11FC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FC18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FC20u;
label_11fc20:
    // 0x11fc20: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11fc20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11fc24: 0x8f848754  lw          $a0, -0x78AC($gp)
    ctx->pc = 0x11fc24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11fc28: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11fc28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11fc2c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11fc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11fc30: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x11fc30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x11fc34: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11fc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11fc38: 0x3e00008  jr          $ra
    ctx->pc = 0x11FC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FC38u;
        // 0x11fc3c: 0x8c420150  lw          $v0, 0x150($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FC40u;
}
