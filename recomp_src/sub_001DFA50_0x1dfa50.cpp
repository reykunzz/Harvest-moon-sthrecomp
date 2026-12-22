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

// Function: sub_001DFA50
// Address: 0x1dfa50 - 0x1dfb10
void sub_001DFA50_0x1dfa50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFA50_0x1dfa50");
#endif

    switch (ctx->pc) {
        case 0x1dfaa8u: goto label_1dfaa8;
        case 0x1dfac8u: goto label_1dfac8;
        default: break;
    }

    ctx->pc = 0x1dfa50u;

    // 0x1dfa50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1dfa50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1dfa54: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1dfa54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1dfa58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dfa58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dfa5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dfa5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dfa60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dfa60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dfa64: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x1dfa64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dfa68: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1dfa68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1dfa6c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dfa6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dfa70: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dfa70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dfa74: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1dfa74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1dfa78: 0x244249c0  addiu       $v0, $v0, 0x49C0
    ctx->pc = 0x1dfa78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18880));
    // 0x1dfa7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dfa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dfa80: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x1dfa80u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dfa84: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1dfa84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1dfa88: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dfa88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dfa8c: 0x2782814c  addiu       $v0, $gp, -0x7EB4
    ctx->pc = 0x1dfa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934860));
    // 0x1dfa90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dfa90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dfa94: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1dfa94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dfa98: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1dfa98u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dfa9c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1dfa9cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dfaa0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1DFAA0u;
    {
        const bool branch_taken_0x1dfaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfaa0) {
            ctx->pc = 0x1DFAD8u;
            goto label_1dfad8;
        }
    }
    ctx->pc = 0x1DFAA8u;
label_1dfaa8:
    // 0x1dfaa8: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1dfaa8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1dfaac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dfaacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dfab0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1dfab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dfab4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFAB4u;
    {
        const bool branch_taken_0x1dfab4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dfab4) {
            ctx->pc = 0x1DFAC8u;
            goto label_1dfac8;
        }
    }
    ctx->pc = 0x1DFABCu;
    // 0x1dfabc: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1dfabcu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1dfac0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1DFAC0u;
    {
        const bool branch_taken_0x1dfac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfac0) {
            ctx->pc = 0x1DFAF0u;
            goto label_1dfaf0;
        }
    }
    ctx->pc = 0x1DFAC8u;
label_1dfac8:
    // 0x1dfac8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1dfac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1dfacc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1dfaccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dfad0: 0x72209628  paddub      $s2, $s1, $zero
    ctx->pc = 0x1dfad0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1dfad4: 0x26510001  addiu       $s1, $s2, 0x1
    ctx->pc = 0x1dfad4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1dfad8:
    // 0x1dfad8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1dfad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dfadc: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x1dfadcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1dfae0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1dfae0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dfae4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1DFAE4u;
    {
        const bool branch_taken_0x1dfae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dfae4) {
            ctx->pc = 0x1DFAA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dfaa8;
        }
    }
    ctx->pc = 0x1DFAECu;
    // 0x1dfaec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1dfaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1dfaf0:
    // 0x1dfaf0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1dfaf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dfaf4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dfaf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dfaf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dfaf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dfafc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dfafcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dfb00: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1dfb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1dfb04: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFB04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFB0Cu;
    // 0x1dfb0c: 0x0  nop
    ctx->pc = 0x1dfb0cu;
    // NOP
    ctx->pc = 0x1dfb10u;
}
