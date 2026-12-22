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

// Function: sub_001DFF50
// Address: 0x1dff50 - 0x1e0010
void sub_001DFF50_0x1dff50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFF50_0x1dff50");
#endif

    ctx->pc = 0x1dff50u;

    // 0x1dff50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dff50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dff54: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1dff54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1dff58: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1dff58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dff5c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1dff5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dff60: 0x3c02c048  lui         $v0, 0xC048
    ctx->pc = 0x1dff60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49224 << 16));
    // 0x1dff64: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x1dff64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x1dff68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dff68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dff6c: 0x0  nop
    ctx->pc = 0x1dff6cu;
    // NOP
    // 0x1dff70: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1dff70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dff74: 0x0  nop
    ctx->pc = 0x1dff74u;
    // NOP
    // 0x1dff78: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x1DFF78u;
    {
        const bool branch_taken_0x1dff78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dff78) {
            ctx->pc = 0x1DFFA4u;
            goto label_1dffa4;
        }
    }
    ctx->pc = 0x1DFF80u;
    // 0x1dff80: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1dff80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dff84: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1dff84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dff88: 0x3c0240c8  lui         $v0, 0x40C8
    ctx->pc = 0x1dff88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16584 << 16));
    // 0x1dff8c: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x1dff8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x1dff90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dff90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dff94: 0x0  nop
    ctx->pc = 0x1dff94u;
    // NOP
    // 0x1dff98: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1dff98u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1dff9c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1dff9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dffa0: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1dffa0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1dffa4:
    // 0x1dffa4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1dffa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dffa8: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1dffa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dffac: 0x3c024048  lui         $v0, 0x4048
    ctx->pc = 0x1dffacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16456 << 16));
    // 0x1dffb0: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x1dffb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x1dffb4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dffb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dffb8: 0x0  nop
    ctx->pc = 0x1dffb8u;
    // NOP
    // 0x1dffbc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1dffbcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dffc0: 0x0  nop
    ctx->pc = 0x1dffc0u;
    // NOP
    // 0x1dffc4: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x1DFFC4u;
    {
        const bool branch_taken_0x1dffc4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dffc4) {
            ctx->pc = 0x1DFFF0u;
            goto label_1dfff0;
        }
    }
    ctx->pc = 0x1DFFCCu;
    // 0x1dffcc: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1dffccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dffd0: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1dffd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dffd4: 0x3c0240c8  lui         $v0, 0x40C8
    ctx->pc = 0x1dffd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16584 << 16));
    // 0x1dffd8: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x1dffd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x1dffdc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dffdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dffe0: 0x0  nop
    ctx->pc = 0x1dffe0u;
    // NOP
    // 0x1dffe4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1dffe4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1dffe8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1dffe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dffec: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1dffecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1dfff0:
    // 0x1dfff0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1dfff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dfff4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1dfff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dfff8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1dfff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1dfffc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFFFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFFFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0004u;
    // 0x1e0004: 0x0  nop
    ctx->pc = 0x1e0004u;
    // NOP
    // 0x1e0008: 0x0  nop
    ctx->pc = 0x1e0008u;
    // NOP
    // 0x1e000c: 0x0  nop
    ctx->pc = 0x1e000cu;
    // NOP
    ctx->pc = 0x1e0010u;
}
