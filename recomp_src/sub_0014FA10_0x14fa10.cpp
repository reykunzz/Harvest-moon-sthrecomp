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

// Function: sub_0014FA10
// Address: 0x14fa10 - 0x14fab0
void sub_0014FA10_0x14fa10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014FA10_0x14fa10");
#endif

    ctx->pc = 0x14fa10u;

    // 0x14fa10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14fa10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14fa14: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14fa14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14fa18: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x14fa18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x14fa1c: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x14fa1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x14fa20: 0x8fb00028  lw          $s0, 0x28($sp)
    ctx->pc = 0x14fa20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14fa24: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x14fa24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x14fa28: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x14fa28u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x14fa2c: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x14fa2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x14fa30: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14fa30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14fa34: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x14fa34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x14fa38: 0x97a4001e  lhu         $a0, 0x1E($sp)
    ctx->pc = 0x14fa38u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x14fa3c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x14fa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14fa40: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x14fa40u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x14fa44: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x14fa44u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x14fa48: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x14fa48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x14fa4c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x14fa4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14fa50: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14fa50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14fa54: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x14fa54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14fa58: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x14fa58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14fa5c: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x14fa5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x14fa60: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x14fa60u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x14fa64: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x14fa64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x14fa68: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x14fa68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14fa6c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14fa6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14fa70: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x14fa70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14fa74: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x14fa74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14fa78: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x14fa78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x14fa7c: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x14fa7cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x14fa80: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x14fa80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x14fa84: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x14fa84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14fa88: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14fa88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14fa8c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x14fa8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14fa90: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x14fa90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14fa94: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x14fa94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
    // 0x14fa98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14fa98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14fa9c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x14fa9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x14faa0: 0x3e00008  jr          $ra
    ctx->pc = 0x14FAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14FAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14FAA8u;
    // 0x14faa8: 0x0  nop
    ctx->pc = 0x14faa8u;
    // NOP
    // 0x14faac: 0x0  nop
    ctx->pc = 0x14faacu;
    // NOP
    ctx->pc = 0x14fab0u;
}
