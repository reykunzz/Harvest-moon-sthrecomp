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

// Function: sub_00123BF0
// Address: 0x123bf0 - 0x123c50
void sub_00123BF0_0x123bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123BF0_0x123bf0");
#endif

    switch (ctx->pc) {
        case 0x123c1cu: goto label_123c1c;
        case 0x123c24u: goto label_123c24;
        case 0x123c2cu: goto label_123c2c;
        default: break;
    }

    ctx->pc = 0x123bf0u;

    // 0x123bf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x123bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x123bf4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x123bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x123bf8: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x123bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123bfc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x123bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x123c00: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x123c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123c04: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x123c04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x123c08: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x123c08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x123c0c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x123c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x123c10: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x123c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x123c14: 0x945001a4  lhu         $s0, 0x1A4($v0)
    ctx->pc = 0x123c14u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 420)));
    // 0x123c18: 0x0  nop
    ctx->pc = 0x123c18u;
    // NOP
label_123c1c:
    // 0x123c1c: 0xc047e74  jal         func_11F9D0
    ctx->pc = 0x123C1Cu;
    SET_GPR_U32(ctx, 31, 0x123C24u);
    ctx->pc = 0x123C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123C1Cu;
    // 0x123c20: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F9D0u, 0x123C1Cu, 0x123C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123C24u;
label_123c24:
    // 0x123c24: 0xc047f54  jal         func_11FD50
    ctx->pc = 0x123C24u;
    SET_GPR_U32(ctx, 31, 0x123C2Cu);
    ctx->pc = 0x123C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123C24u;
    // 0x123c28: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD50u, 0x123C24u, 0x123C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123C2Cu;
label_123c2c:
    // 0x123c2c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x123c2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x123c30: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x123c30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x123c34: 0x1603fff9  bne         $s0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x123C34u;
    {
        const bool branch_taken_0x123c34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x123c34) {
            ctx->pc = 0x123C1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123c1c;
        }
    }
    ctx->pc = 0x123C3Cu;
    // 0x123c3c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x123c3cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123c40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x123c40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123c44: 0x3e00008  jr          $ra
    ctx->pc = 0x123C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123C44u;
        // 0x123c48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123C4Cu;
    // 0x123c4c: 0x0  nop
    ctx->pc = 0x123c4cu;
    // NOP
    ctx->pc = 0x123c50u;
}
