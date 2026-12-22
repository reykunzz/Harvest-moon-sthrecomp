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

// Function: sub_001D8D50
// Address: 0x1d8d50 - 0x1d8e20
void sub_001D8D50_0x1d8d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8D50_0x1d8d50");
#endif

    switch (ctx->pc) {
        case 0x1d8d98u: goto label_1d8d98;
        case 0x1d8dd4u: goto label_1d8dd4;
        default: break;
    }

    ctx->pc = 0x1d8d50u;

    // 0x1d8d50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d8d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d8d54: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8d58: 0xc44101a0  lwc1        $f1, 0x1A0($v0)
    ctx->pc = 0x1d8d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8d5c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8d60: 0xc44001a4  lwc1        $f0, 0x1A4($v0)
    ctx->pc = 0x1d8d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8d64: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1d8d64u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d8d68: 0x3c024456  lui         $v0, 0x4456
    ctx->pc = 0x1d8d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17494 << 16));
    // 0x1d8d6c: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x1d8d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x1d8d70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8d70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8d74: 0x0  nop
    ctx->pc = 0x1d8d74u;
    // NOP
    // 0x1d8d78: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d8d78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8d7c: 0x0  nop
    ctx->pc = 0x1d8d7cu;
    // NOP
    // 0x1d8d80: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1D8D80u;
    {
        const bool branch_taken_0x1d8d80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d8d80) {
            ctx->pc = 0x1D8D98u;
            goto label_1d8d98;
        }
    }
    ctx->pc = 0x1D8D88u;
    // 0x1d8d88: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d8d88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d8d8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8d8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8d90: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1D8D90u;
    {
        const bool branch_taken_0x1d8d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8d90) {
            ctx->pc = 0x1D8E10u;
            goto label_1d8e10;
        }
    }
    ctx->pc = 0x1D8D98u;
label_1d8d98:
    // 0x1d8d98: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8d9c: 0xc44101a0  lwc1        $f1, 0x1A0($v0)
    ctx->pc = 0x1d8d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8da0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8da4: 0xc44001a4  lwc1        $f0, 0x1A4($v0)
    ctx->pc = 0x1d8da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8da8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1d8da8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d8dac: 0x3c0243a0  lui         $v0, 0x43A0
    ctx->pc = 0x1d8dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17312 << 16));
    // 0x1d8db0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8db0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8db4: 0x0  nop
    ctx->pc = 0x1d8db4u;
    // NOP
    // 0x1d8db8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d8db8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8dbc: 0x0  nop
    ctx->pc = 0x1d8dbcu;
    // NOP
    // 0x1d8dc0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1D8DC0u;
    {
        const bool branch_taken_0x1d8dc0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d8dc0) {
            ctx->pc = 0x1D8DD4u;
            goto label_1d8dd4;
        }
    }
    ctx->pc = 0x1D8DC8u;
    // 0x1d8dc8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d8dc8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8dcc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1D8DCCu;
    {
        const bool branch_taken_0x1d8dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8dcc) {
            ctx->pc = 0x1D8E10u;
            goto label_1d8e10;
        }
    }
    ctx->pc = 0x1D8DD4u;
label_1d8dd4:
    // 0x1d8dd4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8dd8: 0xc44101a0  lwc1        $f1, 0x1A0($v0)
    ctx->pc = 0x1d8dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8ddc: 0x3c0243a0  lui         $v0, 0x43A0
    ctx->pc = 0x1d8ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17312 << 16));
    // 0x1d8de0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8de0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8de4: 0x0  nop
    ctx->pc = 0x1d8de4u;
    // NOP
    // 0x1d8de8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d8de8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d8dec: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1d8decu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1d8df0: 0x3c024406  lui         $v0, 0x4406
    ctx->pc = 0x1d8df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17414 << 16));
    // 0x1d8df4: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x1d8df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x1d8df8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d8df8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d8dfc: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x1d8dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8e00: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d8e00u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d8e04: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x1d8e04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1d8e08: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x1d8e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8e0c: 0x0  nop
    ctx->pc = 0x1d8e0cu;
    // NOP
label_1d8e10:
    // 0x1d8e10: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d8e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d8e14: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8E1Cu;
    // 0x1d8e1c: 0x0  nop
    ctx->pc = 0x1d8e1cu;
    // NOP
    ctx->pc = 0x1d8e20u;
}
