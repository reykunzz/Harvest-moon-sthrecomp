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

// Function: sub_0011FA80
// Address: 0x11fa80 - 0x11fb00
void sub_0011FA80_0x11fa80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FA80_0x11fa80");
#endif

    switch (ctx->pc) {
        case 0x11fa98u: goto label_11fa98;
        case 0x11fadcu: goto label_11fadc;
        default: break;
    }

    ctx->pc = 0x11fa80u;

    // 0x11fa80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11fa80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11fa84: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x11fa84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x11fa88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11fa88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11fa8c: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x11fa8cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x11fa90: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x11fa90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11fa94: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11fa94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_11fa98:
    // 0x11fa98: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11fa98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11fa9c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11fa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11faa0: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x11faa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11faa4: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x11faa4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x11faa8: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x11faa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11faac: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x11faacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11fab0: 0x246501be  addiu       $a1, $v1, 0x1BE
    ctx->pc = 0x11fab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 446));
    // 0x11fab4: 0x946301be  lhu         $v1, 0x1BE($v1)
    ctx->pc = 0x11fab4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 446)));
    // 0x11fab8: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x11fab8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x11fabc: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11FABCu;
    {
        const bool branch_taken_0x11fabc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x11fabc) {
            ctx->pc = 0x11FAD0u;
            goto label_11fad0;
        }
    }
    ctx->pc = 0x11FAC4u;
    // 0x11fac4: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x11fac4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x11fac8: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x11fac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x11facc: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x11faccu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_11fad0:
    // 0x11fad0: 0x8f858758  lw          $a1, -0x78A8($gp)
    ctx->pc = 0x11fad0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936408)));
    // 0x11fad4: 0xc047d10  jal         func_11F440
    ctx->pc = 0x11FAD4u;
    SET_GPR_U32(ctx, 31, 0x11FADCu);
    ctx->pc = 0x11FAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FAD4u;
    // 0x11fad8: 0x72003628  paddub      $a2, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F440u, 0x11FAD4u, 0x11FADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FADCu;
label_11fadc:
    // 0x11fadc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x11fadcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x11fae0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x11fae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11fae4: 0x1483ffec  bne         $a0, $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x11FAE4u;
    {
        const bool branch_taken_0x11fae4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x11FAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FAE4u;
        // 0x11fae8: 0x3083ffff  andi        $v1, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fae4) {
            ctx->pc = 0x11FA98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11fa98;
        }
    }
    ctx->pc = 0x11FAECu;
    // 0x11faec: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x11faecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11faf0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11faf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11faf4: 0x3e00008  jr          $ra
    ctx->pc = 0x11FAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FAF4u;
        // 0x11faf8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FAFCu;
    // 0x11fafc: 0x0  nop
    ctx->pc = 0x11fafcu;
    // NOP
    ctx->pc = 0x11fb00u;
}
