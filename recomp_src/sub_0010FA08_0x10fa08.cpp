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

// Function: sub_0010FA08
// Address: 0x10fa08 - 0x10faa0
void sub_0010FA08_0x10fa08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010FA08_0x10fa08");
#endif

    switch (ctx->pc) {
        case 0x10fa10u: goto label_10fa10;
        case 0x10fa18u: goto label_10fa18;
        case 0x10fa78u: goto label_10fa78;
        default: break;
    }

    ctx->pc = 0x10fa08u;

    // 0x10fa08: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x10FA08u;
    {
        const bool branch_taken_0x10fa08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x10fa08) {
            ctx->pc = 0x10FA0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FA08u;
            // 0x10fa0c: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FA18u;
            goto label_10fa18;
        }
    }
    ctx->pc = 0x10FA10u;
label_10fa10:
    // 0x10fa10: 0x3e00008  jr          $ra
    ctx->pc = 0x10FA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FA10u;
        // 0x10fa14: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FA18u;
label_10fa18:
    // 0x10fa18: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x10fa18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x10fa1c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x10fa1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x10fa20: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x10FA20u;
    {
        const bool branch_taken_0x10fa20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FA20u;
        // 0x10fa24: 0x24640008  addiu       $a0, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fa20) {
            ctx->pc = 0x10FA10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10fa10;
        }
    }
    ctx->pc = 0x10FA28u;
    // 0x10fa28: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x10fa28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x10fa2c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x10fa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x10fa30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10fa30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10fa34: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x10fa34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x10fa38: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x10fa38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x10fa3c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x10fa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10fa40: 0x874021  addu        $t0, $a0, $a3
    ctx->pc = 0x10fa40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x10fa44: 0x25030008  addiu       $v1, $t0, 0x8
    ctx->pc = 0x10fa44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x10fa48: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x10fa48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x10fa4c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x10FA4Cu;
    {
        const bool branch_taken_0x10fa4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FA4Cu;
        // 0x10fa50: 0x24830008  addiu       $v1, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fa4c) {
            ctx->pc = 0x10FA10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10fa10;
        }
    }
    ctx->pc = 0x10FA54u;
    // 0x10fa54: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x10fa54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x10fa58: 0xaca80004  sw          $t0, 0x4($a1)
    ctx->pc = 0x10fa58u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 8));
    // 0x10fa5c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x10fa5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x10fa60: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10fa60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x10fa64: 0x10e2000b  beq         $a3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x10FA64u;
    {
        const bool branch_taken_0x10fa64 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x10FA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FA64u;
        // 0x10fa68: 0xa31821  addu        $v1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fa64) {
            ctx->pc = 0x10FA94u;
            goto label_10fa94;
        }
    }
    ctx->pc = 0x10FA6Cu;
    // 0x10fa6c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x10fa6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x10fa70: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x10fa70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x10fa74: 0x0  nop
    ctx->pc = 0x10fa74u;
    // NOP
label_10fa78:
    // 0x10fa78: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x10fa78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10fa7c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x10fa7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x10fa80: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x10fa80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x10fa84: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x10fa84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x10fa88: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x10fa88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x10fa8c: 0x14e4fffa  bne         $a3, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10FA8Cu;
    {
        const bool branch_taken_0x10fa8c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 4));
        if (branch_taken_0x10fa8c) {
            ctx->pc = 0x10FA78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10fa78;
        }
    }
    ctx->pc = 0x10FA94u;
label_10fa94:
    // 0x10fa94: 0x3e00008  jr          $ra
    ctx->pc = 0x10FA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FA94u;
        // 0x10fa98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FA9Cu;
    // 0x10fa9c: 0x0  nop
    ctx->pc = 0x10fa9cu;
    // NOP
    ctx->pc = 0x10faa0u;
}
