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

// Function: sub_001D7D20
// Address: 0x1d7d20 - 0x1d7db0
void sub_001D7D20_0x1d7d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D7D20_0x1d7d20");
#endif

    switch (ctx->pc) {
        case 0x1d7d64u: goto label_1d7d64;
        case 0x1d7d98u: goto label_1d7d98;
        default: break;
    }

    ctx->pc = 0x1d7d20u;

    // 0x1d7d20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d7d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d7d24: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1d7d24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1d7d28: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x1d7d28u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1d7d2c: 0xe7ad0018  swc1        $f13, 0x18($sp)
    ctx->pc = 0x1d7d2cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1d7d30: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1d7d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d7d34: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1d7d34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7d38: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1d7d38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7d3c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d7d3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d7d40: 0x0  nop
    ctx->pc = 0x1d7d40u;
    // NOP
    // 0x1d7d44: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x1D7D44u;
    {
        const bool branch_taken_0x1d7d44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d7d44) {
            ctx->pc = 0x1D7D64u;
            goto label_1d7d64;
        }
    }
    ctx->pc = 0x1D7D4Cu;
    // 0x1d7d4c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1d7d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7d50: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1d7d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d7d54: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1d7d54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d7d58: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1d7d58u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d7d5c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D7D5Cu;
    {
        const bool branch_taken_0x1d7d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7d5c) {
            ctx->pc = 0x1D7D9Cu;
            goto label_1d7d9c;
        }
    }
    ctx->pc = 0x1D7D64u;
label_1d7d64:
    // 0x1d7d64: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1d7d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d7d68: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1d7d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7d6c: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1d7d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7d70: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d7d70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d7d74: 0x0  nop
    ctx->pc = 0x1d7d74u;
    // NOP
    // 0x1d7d78: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x1D7D78u;
    {
        const bool branch_taken_0x1d7d78 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d7d78) {
            ctx->pc = 0x1D7D98u;
            goto label_1d7d98;
        }
    }
    ctx->pc = 0x1D7D80u;
    // 0x1d7d80: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1d7d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7d84: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1d7d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d7d88: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1d7d88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d7d8c: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1d7d8cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d7d90: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D7D90u;
    {
        const bool branch_taken_0x1d7d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7d90) {
            ctx->pc = 0x1D7D9Cu;
            goto label_1d7d9c;
        }
    }
    ctx->pc = 0x1D7D98u;
label_1d7d98:
    // 0x1d7d98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d7d9c:
    // 0x1d7d9c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d7d9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d7da0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7DA8u;
    // 0x1d7da8: 0x0  nop
    ctx->pc = 0x1d7da8u;
    // NOP
    // 0x1d7dac: 0x0  nop
    ctx->pc = 0x1d7dacu;
    // NOP
    ctx->pc = 0x1d7db0u;
}
