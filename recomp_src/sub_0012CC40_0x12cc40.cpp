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

// Function: sub_0012CC40
// Address: 0x12cc40 - 0x12ccd0
void sub_0012CC40_0x12cc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CC40_0x12cc40");
#endif

    switch (ctx->pc) {
        case 0x12cc7cu: goto label_12cc7c;
        default: break;
    }

    ctx->pc = 0x12cc40u;

    // 0x12cc40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12cc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x12cc44: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x12cc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x12cc48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12cc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12cc4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12cc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12cc50: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x12cc50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x12cc54: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x12cc54u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12cc58: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x12cc58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12cc5c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x12cc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x12cc60: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12cc60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12cc64: 0x2442f300  addiu       $v0, $v0, -0xD00
    ctx->pc = 0x12cc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963968));
    // 0x12cc68: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x12cc68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12cc6c: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x12cc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12cc70: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x12cc70u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12cc74: 0xc042828  jal         func_10A0A0
    ctx->pc = 0x12CC74u;
    SET_GPR_U32(ctx, 31, 0x12CC7Cu);
    ctx->pc = 0x10A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0A0u, 0x12CC74u, 0x12CC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CC7Cu;
label_12cc7c:
    // 0x12cc7c: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x12cc7cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x12cc80: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x12cc80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12cc84: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x12cc84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12cc88: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12cc88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12cc8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cc90: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12cc90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12cc94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cc94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cc98: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12cc98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12cc9c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12cc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12cca0: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12cca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
    // 0x12cca4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12cca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12cca8: 0xa0650056  sb          $a1, 0x56($v1)
    ctx->pc = 0x12cca8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 86), (uint8_t)GPR_U32(ctx, 5));
    // 0x12ccac: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x12ccacu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12ccb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12ccb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ccb4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12ccb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ccb8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x12ccb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x12ccbc: 0x3e00008  jr          $ra
    ctx->pc = 0x12CCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CCBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CCC4u;
    // 0x12ccc4: 0x0  nop
    ctx->pc = 0x12ccc4u;
    // NOP
    // 0x12ccc8: 0x0  nop
    ctx->pc = 0x12ccc8u;
    // NOP
    // 0x12cccc: 0x0  nop
    ctx->pc = 0x12ccccu;
    // NOP
    ctx->pc = 0x12ccd0u;
}
