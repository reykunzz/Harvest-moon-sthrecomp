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

// Function: sub_0012ABE0
// Address: 0x12abe0 - 0x12ac40
void sub_0012ABE0_0x12abe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012ABE0_0x12abe0");
#endif

    switch (ctx->pc) {
        case 0x12ac1cu: goto label_12ac1c;
        case 0x12ac24u: goto label_12ac24;
        default: break;
    }

    ctx->pc = 0x12abe0u;

    // 0x12abe0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12abe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12abe4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x12abe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x12abe8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12abe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12abec: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x12abecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x12abf0: 0x14e3000c  bne         $a3, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x12ABF0u;
    {
        const bool branch_taken_0x12abf0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x12ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ABF0u;
        // 0x12abf4: 0x70c08628  paddub      $s0, $a2, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12abf0) {
            ctx->pc = 0x12AC24u;
            goto label_12ac24;
        }
    }
    ctx->pc = 0x12ABF8u;
    // 0x12abf8: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x12abf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12abfc: 0x71003e28  paddub      $a3, $t0, $zero
    ctx->pc = 0x12abfcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x12ac00: 0x71204628  paddub      $t0, $t1, $zero
    ctx->pc = 0x12ac00u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x12ac04: 0x71404e28  paddub      $t1, $t2, $zero
    ctx->pc = 0x12ac04u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x12ac08: 0x71605628  paddub      $t2, $t3, $zero
    ctx->pc = 0x12ac08u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x12ac0c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x12ac0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x12ac10: 0x8fab0030  lw          $t3, 0x30($sp)
    ctx->pc = 0x12ac10u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12ac14: 0xc04ace8  jal         func_12B3A0
    ctx->pc = 0x12AC14u;
    SET_GPR_U32(ctx, 31, 0x12AC1Cu);
    ctx->pc = 0x12AC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AC14u;
    // 0x12ac18: 0x70003628  paddub      $a2, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B3A0u, 0x12AC14u, 0x12AC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AC1Cu;
label_12ac1c:
    // 0x12ac1c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12AC1Cu;
    {
        const bool branch_taken_0x12ac1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC1Cu;
        // 0x12ac20: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ac1c) {
            ctx->pc = 0x12AC2Cu;
            goto label_12ac2c;
        }
    }
    ctx->pc = 0x12AC24u;
label_12ac24:
    // 0x12ac24: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12ac24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12ac28: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x12ac28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_12ac2c:
    // 0x12ac2c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x12ac2cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12ac30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12ac30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ac34: 0x3e00008  jr          $ra
    ctx->pc = 0x12AC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12AC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC34u;
        // 0x12ac38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AC34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12AC3Cu;
    // 0x12ac3c: 0x0  nop
    ctx->pc = 0x12ac3cu;
    // NOP
    ctx->pc = 0x12ac40u;
}
