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

// Function: sub_001E7C30
// Address: 0x1e7c30 - 0x1e7ce0
void sub_001E7C30_0x1e7c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7C30_0x1e7c30");
#endif

    switch (ctx->pc) {
        case 0x1e7c8cu: goto label_1e7c8c;
        default: break;
    }

    ctx->pc = 0x1e7c30u;

    // 0x1e7c30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e7c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1e7c34: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e7c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e7c38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e7c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e7c3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e7c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e7c40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e7c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e7c44: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e7c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e7c48: 0xa7a40058  sh          $a0, 0x58($sp)
    ctx->pc = 0x1e7c48u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e7c4c: 0x87a20058  lh          $v0, 0x58($sp)
    ctx->pc = 0x1e7c4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1e7c50: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1e7c50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7c54: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e7c54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e7c58: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e7c58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e7c5c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e7c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7c60: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e7c60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e7c64: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e7c64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7c68: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e7c68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e7c6c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e7c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e7c70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e7c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7c74: 0x245100d8  addiu       $s1, $v0, 0xD8
    ctx->pc = 0x1e7c74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 216));
    // 0x1e7c78: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1e7c78u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e7c7c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e7c7cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e7c80: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x1e7c80u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e7c84: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E7C84u;
    {
        const bool branch_taken_0x1e7c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7c84) {
            ctx->pc = 0x1E7CA8u;
            goto label_1e7ca8;
        }
    }
    ctx->pc = 0x1E7C8Cu;
label_1e7c8c:
    // 0x1e7c8c: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x1e7c8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e7c90: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e7c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e7c94: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e7c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e7c98: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1e7c98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e7c9c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1e7c9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1e7ca0: 0x72209e28  paddub      $s3, $s1, $zero
    ctx->pc = 0x1e7ca0u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1e7ca4: 0x26710002  addiu       $s1, $s3, 0x2
    ctx->pc = 0x1e7ca4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
label_1e7ca8:
    // 0x1e7ca8: 0x2e420705  sltiu       $v0, $s2, 0x705
    ctx->pc = 0x1e7ca8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1797) ? 1 : 0);
    // 0x1e7cac: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E7CACu;
    {
        const bool branch_taken_0x1e7cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e7cac) {
            ctx->pc = 0x1E7C8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7c8c;
        }
    }
    ctx->pc = 0x1E7CB4u;
    // 0x1e7cb4: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1e7cb4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1e7cb8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e7cb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e7cbc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e7cbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e7cc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e7cc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e7cc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e7cc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7cc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7cc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7ccc: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1e7cccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e7cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7CD8u;
    // 0x1e7cd8: 0x0  nop
    ctx->pc = 0x1e7cd8u;
    // NOP
    // 0x1e7cdc: 0x0  nop
    ctx->pc = 0x1e7cdcu;
    // NOP
    ctx->pc = 0x1e7ce0u;
}
