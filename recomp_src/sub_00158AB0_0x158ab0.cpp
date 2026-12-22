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

// Function: sub_00158AB0
// Address: 0x158ab0 - 0x158b50
void sub_00158AB0_0x158ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158AB0_0x158ab0");
#endif

    ctx->pc = 0x158ab0u;

    // 0x158ab0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x158ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x158ab4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x158ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x158ab8: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x158ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x158abc: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x158abcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x158ac0: 0x8fb00028  lw          $s0, 0x28($sp)
    ctx->pc = 0x158ac0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x158ac4: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x158ac4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x158ac8: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x158ac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x158acc: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x158accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x158ad0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x158ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158ad4: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x158ad4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x158ad8: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x158ad8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x158adc: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x158adcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x158ae0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x158ae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x158ae4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x158ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158ae8: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x158ae8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x158aec: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x158aecu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x158af0: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x158af0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x158af4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x158af4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x158af8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x158af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158afc: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x158afcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x158b00: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x158b00u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x158b04: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x158b04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x158b08: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x158b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x158b0c: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x158b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x158b10: 0x93a4001c  lbu         $a0, 0x1C($sp)
    ctx->pc = 0x158b10u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x158b14: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x158b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158b18: 0xa0640012  sb          $a0, 0x12($v1)
    ctx->pc = 0x158b18u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 4));
    // 0x158b1c: 0x93a4001d  lbu         $a0, 0x1D($sp)
    ctx->pc = 0x158b1cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 29)));
    // 0x158b20: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x158b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158b24: 0xa0640011  sb          $a0, 0x11($v1)
    ctx->pc = 0x158b24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 4));
    // 0x158b28: 0x93a4001e  lbu         $a0, 0x1E($sp)
    ctx->pc = 0x158b28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x158b2c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x158b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158b30: 0xa0640010  sb          $a0, 0x10($v1)
    ctx->pc = 0x158b30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x158b34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x158b34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158b38: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x158b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x158b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x158B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158B44u;
    // 0x158b44: 0x0  nop
    ctx->pc = 0x158b44u;
    // NOP
    // 0x158b48: 0x0  nop
    ctx->pc = 0x158b48u;
    // NOP
    // 0x158b4c: 0x0  nop
    ctx->pc = 0x158b4cu;
    // NOP
    ctx->pc = 0x158b50u;
}
