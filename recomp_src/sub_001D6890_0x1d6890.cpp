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

// Function: sub_001D6890
// Address: 0x1d6890 - 0x1d6970
void sub_001D6890_0x1d6890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6890_0x1d6890");
#endif

    ctx->pc = 0x1d6890u;

    // 0x1d6890: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d6890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d6894: 0xe7ac0018  swc1        $f12, 0x18($sp)
    ctx->pc = 0x1d6894u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1d6898: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d6898u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d689c: 0x0  nop
    ctx->pc = 0x1d689cu;
    // NOP
    // 0x1d68a0: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1d68a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1d68a4: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x1d68a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d68a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d68a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d68ac: 0x0  nop
    ctx->pc = 0x1d68acu;
    // NOP
    // 0x1d68b0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d68b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d68b4: 0x0  nop
    ctx->pc = 0x1d68b4u;
    // NOP
    // 0x1d68b8: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x1D68B8u;
    {
        const bool branch_taken_0x1d68b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d68b8) {
            ctx->pc = 0x1D6958u;
            goto label_1d6958;
        }
    }
    ctx->pc = 0x1D68C0u;
    // 0x1d68c0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d68c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d68c4: 0xc44101a0  lwc1        $f1, 0x1A0($v0)
    ctx->pc = 0x1d68c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d68c8: 0x3c0243be  lui         $v0, 0x43BE
    ctx->pc = 0x1d68c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17342 << 16));
    // 0x1d68cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d68ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d68d0: 0x0  nop
    ctx->pc = 0x1d68d0u;
    // NOP
    // 0x1d68d4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d68d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d68d8: 0x0  nop
    ctx->pc = 0x1d68d8u;
    // NOP
    // 0x1d68dc: 0x4501001e  bc1t        . + 4 + (0x1E << 2)
    ctx->pc = 0x1D68DCu;
    {
        const bool branch_taken_0x1d68dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d68dc) {
            ctx->pc = 0x1D6958u;
            goto label_1d6958;
        }
    }
    ctx->pc = 0x1D68E4u;
    // 0x1d68e4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d68e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d68e8: 0xc44201a0  lwc1        $f2, 0x1A0($v0)
    ctx->pc = 0x1d68e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d68ec: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d68ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d68f0: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1d68f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1d68f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d68f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d68f8: 0xc46001a4  lwc1        $f0, 0x1A4($v1)
    ctx->pc = 0x1d68f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d68fc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d68fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d6900: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1d6900u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d6904: 0x0  nop
    ctx->pc = 0x1d6904u;
    // NOP
    // 0x1d6908: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x1D6908u;
    {
        const bool branch_taken_0x1d6908 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d6908) {
            ctx->pc = 0x1D6958u;
            goto label_1d6958;
        }
    }
    ctx->pc = 0x1D6910u;
    // 0x1d6910: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6914: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d6914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d6918: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d6918u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d691c: 0xc46001a0  lwc1        $f0, 0x1A0($v1)
    ctx->pc = 0x1d691cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6920: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x1d6920u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d6924: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1d6924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6928: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d6928u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d692c: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1d692cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1d6930: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6934: 0xc44101a0  lwc1        $f1, 0x1A0($v0)
    ctx->pc = 0x1d6934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d6938: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x1d6938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d693c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d693cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d6940: 0xe44001a0  swc1        $f0, 0x1A0($v0)
    ctx->pc = 0x1d6940u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 416), bits); }
    // 0x1d6944: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6948: 0xc44101a4  lwc1        $f1, 0x1A4($v0)
    ctx->pc = 0x1d6948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d694c: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x1d694cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6950: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d6950u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d6954: 0xe44001a4  swc1        $f0, 0x1A4($v0)
    ctx->pc = 0x1d6954u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 420), bits); }
label_1d6958:
    // 0x1d6958: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x1d6958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d695c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d695cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d6960: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6968u;
    // 0x1d6968: 0x0  nop
    ctx->pc = 0x1d6968u;
    // NOP
    // 0x1d696c: 0x0  nop
    ctx->pc = 0x1d696cu;
    // NOP
    ctx->pc = 0x1d6970u;
}
