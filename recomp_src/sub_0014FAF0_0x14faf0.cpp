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

// Function: sub_0014FAF0
// Address: 0x14faf0 - 0x14fb70
void sub_0014FAF0_0x14faf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014FAF0_0x14faf0");
#endif

    ctx->pc = 0x14faf0u;

    // 0x14faf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14faf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14faf4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14faf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14faf8: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x14faf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x14fafc: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x14fafcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x14fb00: 0x8fb00028  lw          $s0, 0x28($sp)
    ctx->pc = 0x14fb00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14fb04: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x14fb04u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x14fb08: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x14fb08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x14fb0c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x14fb0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14fb10: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x14fb10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14fb14: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x14fb14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x14fb18: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x14fb18u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x14fb1c: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x14fb1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x14fb20: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x14fb20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14fb24: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x14fb24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14fb28: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x14fb28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x14fb2c: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x14fb2cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x14fb30: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x14fb30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x14fb34: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x14fb34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14fb38: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x14fb38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14fb3c: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x14fb3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x14fb40: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x14fb40u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x14fb44: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x14fb44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x14fb48: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14fb48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14fb4c: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x14fb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x14fb50: 0x93a4001c  lbu         $a0, 0x1C($sp)
    ctx->pc = 0x14fb50u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x14fb54: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x14fb54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14fb58: 0xa064000c  sb          $a0, 0xC($v1)
    ctx->pc = 0x14fb58u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 4));
    // 0x14fb5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14fb5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14fb60: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x14fb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x14fb64: 0x3e00008  jr          $ra
    ctx->pc = 0x14FB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14FB64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14FB6Cu;
    // 0x14fb6c: 0x0  nop
    ctx->pc = 0x14fb6cu;
    // NOP
    ctx->pc = 0x14fb70u;
}
