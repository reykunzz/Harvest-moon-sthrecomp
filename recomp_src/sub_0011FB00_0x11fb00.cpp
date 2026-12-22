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

// Function: sub_0011FB00
// Address: 0x11fb00 - 0x11fb70
void sub_0011FB00_0x11fb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FB00_0x11fb00");
#endif

    switch (ctx->pc) {
        case 0x11fb18u: goto label_11fb18;
        case 0x11fb44u: goto label_11fb44;
        default: break;
    }

    ctx->pc = 0x11fb00u;

    // 0x11fb00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11fb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11fb04: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x11fb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x11fb08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11fb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11fb0c: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x11fb0cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x11fb10: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x11fb10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11fb14: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11fb14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_11fb18:
    // 0x11fb18: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11fb18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11fb1c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11fb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11fb20: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x11fb20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x11fb24: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11fb24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11fb28: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x11fb28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11fb2c: 0x946201be  lhu         $v0, 0x1BE($v1)
    ctx->pc = 0x11fb2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 446)));
    // 0x11fb30: 0x3042fff7  andi        $v0, $v0, 0xFFF7
    ctx->pc = 0x11fb30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65527);
    // 0x11fb34: 0xa46201be  sh          $v0, 0x1BE($v1)
    ctx->pc = 0x11fb34u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 446), (uint16_t)GPR_U32(ctx, 2));
    // 0x11fb38: 0x8f858758  lw          $a1, -0x78A8($gp)
    ctx->pc = 0x11fb38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936408)));
    // 0x11fb3c: 0xc047d10  jal         func_11F440
    ctx->pc = 0x11FB3Cu;
    SET_GPR_U32(ctx, 31, 0x11FB44u);
    ctx->pc = 0x11FB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FB3Cu;
    // 0x11fb40: 0x72003628  paddub      $a2, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F440u, 0x11FB3Cu, 0x11FB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FB44u;
label_11fb44:
    // 0x11fb44: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x11fb44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x11fb48: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x11fb48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11fb4c: 0x1483fff2  bne         $a0, $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x11FB4Cu;
    {
        const bool branch_taken_0x11fb4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x11FB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FB4Cu;
        // 0x11fb50: 0x3083ffff  andi        $v1, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fb4c) {
            ctx->pc = 0x11FB18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11fb18;
        }
    }
    ctx->pc = 0x11FB54u;
    // 0x11fb54: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x11fb54u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11fb58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11fb58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fb5c: 0x3e00008  jr          $ra
    ctx->pc = 0x11FB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FB5Cu;
        // 0x11fb60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FB64u;
    // 0x11fb64: 0x0  nop
    ctx->pc = 0x11fb64u;
    // NOP
    // 0x11fb68: 0x0  nop
    ctx->pc = 0x11fb68u;
    // NOP
    // 0x11fb6c: 0x0  nop
    ctx->pc = 0x11fb6cu;
    // NOP
    ctx->pc = 0x11fb70u;
}
