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

// Function: sub_0011F9D0
// Address: 0x11f9d0 - 0x11fa80
void sub_0011F9D0_0x11f9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F9D0_0x11f9d0");
#endif

    switch (ctx->pc) {
        case 0x11f9e8u: goto label_11f9e8;
        case 0x11fa14u: goto label_11fa14;
        case 0x11fa40u: goto label_11fa40;
        default: break;
    }

    ctx->pc = 0x11f9d0u;

    // 0x11f9d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11f9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11f9d4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x11f9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x11f9d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11f9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11f9dc: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x11f9dcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x11f9e0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x11f9e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11f9e4: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11f9e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_11f9e8:
    // 0x11f9e8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11f9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11f9ec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11f9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11f9f0: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x11f9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x11f9f4: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f9f8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x11f9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11f9fc: 0x946201be  lhu         $v0, 0x1BE($v1)
    ctx->pc = 0x11f9fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 446)));
    // 0x11fa00: 0x3042fffb  andi        $v0, $v0, 0xFFFB
    ctx->pc = 0x11fa00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65531);
    // 0x11fa04: 0xa46201be  sh          $v0, 0x1BE($v1)
    ctx->pc = 0x11fa04u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 446), (uint16_t)GPR_U32(ctx, 2));
    // 0x11fa08: 0x8f858758  lw          $a1, -0x78A8($gp)
    ctx->pc = 0x11fa08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936408)));
    // 0x11fa0c: 0xc047d10  jal         func_11F440
    ctx->pc = 0x11FA0Cu;
    SET_GPR_U32(ctx, 31, 0x11FA14u);
    ctx->pc = 0x11FA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FA0Cu;
    // 0x11fa10: 0x72003628  paddub      $a2, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F440u, 0x11FA0Cu, 0x11FA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FA14u;
label_11fa14:
    // 0x11fa14: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x11fa14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x11fa18: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x11fa18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11fa1c: 0x1483fff2  bne         $a0, $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x11FA1Cu;
    {
        const bool branch_taken_0x11fa1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x11FA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FA1Cu;
        // 0x11fa20: 0x3083ffff  andi        $v1, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fa1c) {
            ctx->pc = 0x11F9E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f9e8;
        }
    }
    ctx->pc = 0x11FA24u;
    // 0x11fa24: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x11fa24u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11fa28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11fa28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fa2c: 0x3e00008  jr          $ra
    ctx->pc = 0x11FA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FA2Cu;
        // 0x11fa30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FA34u;
    // 0x11fa34: 0x0  nop
    ctx->pc = 0x11fa34u;
    // NOP
    // 0x11fa38: 0x0  nop
    ctx->pc = 0x11fa38u;
    // NOP
    // 0x11fa3c: 0x0  nop
    ctx->pc = 0x11fa3cu;
    // NOP
label_11fa40:
    // 0x11fa40: 0x8f858754  lw          $a1, -0x78AC($gp)
    ctx->pc = 0x11fa40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11fa44: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x11fa44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11fa48: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x11fa48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x11fa4c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x11fa4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11fa50: 0x33180  sll         $a2, $v1, 6
    ctx->pc = 0x11fa50u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x11fa54: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x11fa54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x11fa58: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x11fa58u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x11fa5c: 0x3063fffb  andi        $v1, $v1, 0xFFFB
    ctx->pc = 0x11fa5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65531);
    // 0x11fa60: 0xa48301be  sh          $v1, 0x1BE($a0)
    ctx->pc = 0x11fa60u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
    // 0x11fa64: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x11fa64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11fa68: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x11fa68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x11fa6c: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x11fa6cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x11fa70: 0x30637fff  andi        $v1, $v1, 0x7FFF
    ctx->pc = 0x11fa70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
    // 0x11fa74: 0x3e00008  jr          $ra
    ctx->pc = 0x11FA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FA74u;
        // 0x11fa78: 0xa48301be  sh          $v1, 0x1BE($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FA7Cu;
    // 0x11fa7c: 0x0  nop
    ctx->pc = 0x11fa7cu;
    // NOP
    ctx->pc = 0x11fa80u;
}
