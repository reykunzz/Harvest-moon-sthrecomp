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

// Function: sub_0012AC40
// Address: 0x12ac40 - 0x12ad20
void sub_0012AC40_0x12ac40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012AC40_0x12ac40");
#endif

    switch (ctx->pc) {
        case 0x12aca8u: goto label_12aca8;
        case 0x12acdcu: goto label_12acdc;
        case 0x12ace4u: goto label_12ace4;
        default: break;
    }

    ctx->pc = 0x12ac40u;

    // 0x12ac40: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x12ac40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x12ac44: 0x7fbf00b0  sq          $ra, 0xB0($sp)
    ctx->pc = 0x12ac44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 31));
    // 0x12ac48: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x12ac48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x12ac4c: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x12ac4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x12ac50: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x12ac50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x12ac54: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x12ac54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x12ac58: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x12ac58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x12ac5c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x12ac5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x12ac60: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x12ac60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x12ac64: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x12ac64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x12ac68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x12ac68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x12ac6c: 0x8fb700d8  lw          $s7, 0xD8($sp)
    ctx->pc = 0x12ac6cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x12ac70: 0x8fbe00e0  lw          $fp, 0xE0($sp)
    ctx->pc = 0x12ac70u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x12ac74: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x12ac74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x12ac78: 0x7080b628  paddub      $s6, $a0, $zero
    ctx->pc = 0x12ac78u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x12ac7c: 0x70a0ae28  paddub      $s5, $a1, $zero
    ctx->pc = 0x12ac7cu;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x12ac80: 0x70c0a628  paddub      $s4, $a2, $zero
    ctx->pc = 0x12ac80u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x12ac84: 0x70e09e28  paddub      $s3, $a3, $zero
    ctx->pc = 0x12ac84u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x12ac88: 0x71209628  paddub      $s2, $t1, $zero
    ctx->pc = 0x12ac88u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x12ac8c: 0x71408e28  paddub      $s1, $t2, $zero
    ctx->pc = 0x12ac8cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x12ac90: 0x15030014  bne         $t0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x12AC90u;
    {
        const bool branch_taken_0x12ac90 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 3));
        ctx->pc = 0x12AC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC90u;
        // 0x12ac94: 0x71608628  paddub      $s0, $t3, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ac90) {
            ctx->pc = 0x12ACE4u;
            goto label_12ace4;
        }
    }
    ctx->pc = 0x12AC98u;
    // 0x12ac98: 0x27a400cc  addiu       $a0, $sp, 0xCC
    ctx->pc = 0x12ac98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x12ac9c: 0x72e02e28  paddub      $a1, $s7, $zero
    ctx->pc = 0x12ac9cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 23), GPR_VEC(ctx, 0)));
    // 0x12aca0: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x12ACA0u;
    SET_GPR_U32(ctx, 31, 0x12ACA8u);
    ctx->pc = 0x12ACA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12ACA0u;
    // 0x12aca4: 0x73c03628  paddub      $a2, $fp, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 30), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x12ACA0u, 0x12ACA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12ACA8u;
label_12aca8:
    // 0x12aca8: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x12aca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x12acac: 0x27a500cc  addiu       $a1, $sp, 0xCC
    ctx->pc = 0x12acacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x12acb0: 0x72c02628  paddub      $a0, $s6, $zero
    ctx->pc = 0x12acb0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x12acb4: 0x72a03628  paddub      $a2, $s5, $zero
    ctx->pc = 0x12acb4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x12acb8: 0x72803e28  paddub      $a3, $s4, $zero
    ctx->pc = 0x12acb8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x12acbc: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x12acbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x12acc0: 0xffb70008  sd          $s7, 0x8($sp)
    ctx->pc = 0x12acc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 23));
    // 0x12acc4: 0x72404e28  paddub      $t1, $s2, $zero
    ctx->pc = 0x12acc4u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x12acc8: 0x72205628  paddub      $t2, $s1, $zero
    ctx->pc = 0x12acc8u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x12accc: 0x72005e28  paddub      $t3, $s0, $zero
    ctx->pc = 0x12acccu;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12acd0: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x12acd0u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12acd4: 0xc04ae64  jal         func_12B990
    ctx->pc = 0x12ACD4u;
    SET_GPR_U32(ctx, 31, 0x12ACDCu);
    ctx->pc = 0x12ACD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12ACD4u;
    // 0x12acd8: 0xffbe0010  sd          $fp, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B990u, 0x12ACD4u, 0x12ACDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12ACDCu;
label_12acdc:
    // 0x12acdc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12ACDCu;
    {
        const bool branch_taken_0x12acdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12ACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ACDCu;
        // 0x12ace0: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12acdc) {
            ctx->pc = 0x12ACECu;
            goto label_12acec;
        }
    }
    ctx->pc = 0x12ACE4u;
label_12ace4:
    // 0x12ace4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12ace4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12ace8: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x12ace8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_12acec:
    // 0x12acec: 0x7bbf00b0  lq          $ra, 0xB0($sp)
    ctx->pc = 0x12acecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x12acf0: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x12acf0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x12acf4: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x12acf4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x12acf8: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x12acf8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x12acfc: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x12acfcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x12ad00: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x12ad00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12ad04: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x12ad04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12ad08: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x12ad08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12ad0c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x12ad0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12ad10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x12ad10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12ad14: 0x3e00008  jr          $ra
    ctx->pc = 0x12AD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12AD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AD14u;
        // 0x12ad18: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12AD1Cu;
    // 0x12ad1c: 0x0  nop
    ctx->pc = 0x12ad1cu;
    // NOP
    ctx->pc = 0x12ad20u;
}
