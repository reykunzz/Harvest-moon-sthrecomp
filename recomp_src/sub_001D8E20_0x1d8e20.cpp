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

// Function: sub_001D8E20
// Address: 0x1d8e20 - 0x1d8ec0
void sub_001D8E20_0x1d8e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8E20_0x1d8e20");
#endif

    switch (ctx->pc) {
        case 0x1d8e98u: goto label_1d8e98;
        default: break;
    }

    ctx->pc = 0x1d8e20u;

    // 0x1d8e20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d8e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d8e24: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8e28: 0x84420180  lh          $v0, 0x180($v0)
    ctx->pc = 0x1d8e28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 384)));
    // 0x1d8e2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8e2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8e30: 0x0  nop
    ctx->pc = 0x1d8e30u;
    // NOP
    // 0x1d8e34: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d8e34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d8e38: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8e3c: 0x84420182  lh          $v0, 0x182($v0)
    ctx->pc = 0x1d8e3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 386)));
    // 0x1d8e40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8e40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8e44: 0x0  nop
    ctx->pc = 0x1d8e44u;
    // NOP
    // 0x1d8e48: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d8e48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d8e4c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1d8e4cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d8e50: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1d8e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1d8e54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8e54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8e58: 0x0  nop
    ctx->pc = 0x1d8e58u;
    // NOP
    // 0x1d8e5c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d8e5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d8e60: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1d8e60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1d8e64: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8e68: 0xc441018c  lwc1        $f1, 0x18C($v0)
    ctx->pc = 0x1d8e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 396)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8e6c: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x1d8e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8e70: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1d8e70u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d8e74: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d8e74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8e78: 0x0  nop
    ctx->pc = 0x1d8e78u;
    // NOP
    // 0x1d8e7c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d8e7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8e80: 0x0  nop
    ctx->pc = 0x1d8e80u;
    // NOP
    // 0x1d8e84: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1D8E84u;
    {
        const bool branch_taken_0x1d8e84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d8e84) {
            ctx->pc = 0x1D8E98u;
            goto label_1d8e98;
        }
    }
    ctx->pc = 0x1D8E8Cu;
    // 0x1d8e8c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d8e8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8e90: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D8E90u;
    {
        const bool branch_taken_0x1d8e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8e90) {
            ctx->pc = 0x1D8EA8u;
            goto label_1d8ea8;
        }
    }
    ctx->pc = 0x1D8E98u;
label_1d8e98:
    // 0x1d8e98: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8e9c: 0xc441018c  lwc1        $f1, 0x18C($v0)
    ctx->pc = 0x1d8e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 396)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8ea0: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x1d8ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8ea4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d8ea4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1d8ea8:
    // 0x1d8ea8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d8ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d8eac: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8EB4u;
    // 0x1d8eb4: 0x0  nop
    ctx->pc = 0x1d8eb4u;
    // NOP
    // 0x1d8eb8: 0x0  nop
    ctx->pc = 0x1d8eb8u;
    // NOP
    // 0x1d8ebc: 0x0  nop
    ctx->pc = 0x1d8ebcu;
    // NOP
    ctx->pc = 0x1d8ec0u;
}
