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

// Function: sub_001E7B80
// Address: 0x1e7b80 - 0x1e7c30
void sub_001E7B80_0x1e7b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7B80_0x1e7b80");
#endif

    switch (ctx->pc) {
        case 0x1e7bdcu: goto label_1e7bdc;
        default: break;
    }

    ctx->pc = 0x1e7b80u;

    // 0x1e7b80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e7b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1e7b84: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e7b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e7b88: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e7b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e7b8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e7b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e7b90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e7b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e7b94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e7b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e7b98: 0xa7a40058  sh          $a0, 0x58($sp)
    ctx->pc = 0x1e7b98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e7b9c: 0x87a20058  lh          $v0, 0x58($sp)
    ctx->pc = 0x1e7b9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1e7ba0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1e7ba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7ba4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e7ba4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e7ba8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e7ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e7bac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e7bacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7bb0: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e7bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e7bb4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e7bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7bb8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e7bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e7bbc: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e7bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e7bc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e7bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7bc4: 0x24510ee8  addiu       $s1, $v0, 0xEE8
    ctx->pc = 0x1e7bc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 3816));
    // 0x1e7bc8: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1e7bc8u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e7bcc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e7bccu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e7bd0: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x1e7bd0u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e7bd4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E7BD4u;
    {
        const bool branch_taken_0x1e7bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7bd4) {
            ctx->pc = 0x1E7BF8u;
            goto label_1e7bf8;
        }
    }
    ctx->pc = 0x1E7BDCu;
label_1e7bdc:
    // 0x1e7bdc: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x1e7bdcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e7be0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e7be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e7be4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e7be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e7be8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1e7be8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e7bec: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1e7becu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1e7bf0: 0x72209e28  paddub      $s3, $s1, $zero
    ctx->pc = 0x1e7bf0u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1e7bf4: 0x26710002  addiu       $s1, $s3, 0x2
    ctx->pc = 0x1e7bf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
label_1e7bf8:
    // 0x1e7bf8: 0x2e420072  sltiu       $v0, $s2, 0x72
    ctx->pc = 0x1e7bf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)114) ? 1 : 0);
    // 0x1e7bfc: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E7BFCu;
    {
        const bool branch_taken_0x1e7bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e7bfc) {
            ctx->pc = 0x1E7BDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7bdc;
        }
    }
    ctx->pc = 0x1E7C04u;
    // 0x1e7c04: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1e7c04u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1e7c08: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e7c08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e7c0c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e7c0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e7c10: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e7c10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e7c14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e7c14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7c18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7c18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7c1c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1e7c1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e7c20: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7C28u;
    // 0x1e7c28: 0x0  nop
    ctx->pc = 0x1e7c28u;
    // NOP
    // 0x1e7c2c: 0x0  nop
    ctx->pc = 0x1e7c2cu;
    // NOP
    ctx->pc = 0x1e7c30u;
}
