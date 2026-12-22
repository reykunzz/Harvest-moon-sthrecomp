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

// Function: sub_001D06F0
// Address: 0x1d06f0 - 0x1d0910
void sub_001D06F0_0x1d06f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D06F0_0x1d06f0");
#endif

    switch (ctx->pc) {
        case 0x1d0700u: goto label_1d0700;
        case 0x1d076cu: goto label_1d076c;
        case 0x1d0788u: goto label_1d0788;
        case 0x1d0798u: goto label_1d0798;
        case 0x1d0868u: goto label_1d0868;
        case 0x1d08d4u: goto label_1d08d4;
        case 0x1d08f4u: goto label_1d08f4;
        default: break;
    }

    ctx->pc = 0x1d06f0u;

    // 0x1d06f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d06f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d06f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d06f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d06f8: 0xc07533c  jal         func_1D4CF0
    ctx->pc = 0x1D06F8u;
    SET_GPR_U32(ctx, 31, 0x1D0700u);
    ctx->pc = 0x1D4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4CF0u, 0x1D06F8u, 0x1D0700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0700u;
label_1d0700:
    // 0x1d0700: 0x8f868af8  lw          $a2, -0x7508($gp)
    ctx->pc = 0x1d0700u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0704: 0x84c30002  lh          $v1, 0x2($a2)
    ctx->pc = 0x1d0704u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x1d0708: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1d0708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1d070c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1d070cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d0710: 0x8f868af8  lw          $a2, -0x7508($gp)
    ctx->pc = 0x1d0710u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0714: 0xc4c10144  lwc1        $f1, 0x144($a2)
    ctx->pc = 0x1d0714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d0718: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1d0718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1d071c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d071cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d0720: 0x0  nop
    ctx->pc = 0x1d0720u;
    // NOP
    // 0x1d0724: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d0724u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d0728: 0xe4c00144  swc1        $f0, 0x144($a2)
    ctx->pc = 0x1d0728u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 324), bits); }
    // 0x1d072c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d072cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0730: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x1d0730u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1d0734: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1d0734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1d0738: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d0738u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d073c: 0x4600016  bltz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D073Cu;
    {
        const bool branch_taken_0x1d073c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1d073c) {
            ctx->pc = 0x1D0798u;
            goto label_1d0798;
        }
    }
    ctx->pc = 0x1D0744u;
    // 0x1d0744: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0748: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d074c: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1d074cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1d0750: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d0750u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d0754: 0x0  nop
    ctx->pc = 0x1d0754u;
    // NOP
    // 0x1d0758: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d0758u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d075c: 0xc4600174  lwc1        $f0, 0x174($v1)
    ctx->pc = 0x1d075cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0760: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x1d0760u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d0764: 0xc047406  jal         func_11D018
    ctx->pc = 0x1D0764u;
    SET_GPR_U32(ctx, 31, 0x1D076Cu);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1D0764u, 0x1D076Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D076Cu;
label_1d076c:
    // 0x1d076c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d076cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d0770: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1d0770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1d0774: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1d0774u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d0778: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1d0778u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d077c: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d077cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d0780: 0xc048de0  jal         func_123780
    ctx->pc = 0x1D0780u;
    SET_GPR_U32(ctx, 31, 0x1D0788u);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x1D0780u, 0x1D0788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0788u;
label_1d0788:
    // 0x1d0788: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d0788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d078c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d078cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d0790: 0xc0489e0  jal         func_122780
    ctx->pc = 0x1D0790u;
    SET_GPR_U32(ctx, 31, 0x1D0798u);
    ctx->pc = 0x122780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122780u, 0x1D0790u, 0x1D0798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0798u;
label_1d0798:
    // 0x1d0798: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d079c: 0xc4610144  lwc1        $f1, 0x144($v1)
    ctx->pc = 0x1d079cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d07a0: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x1d07a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x1d07a4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d07a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d07a8: 0x0  nop
    ctx->pc = 0x1d07a8u;
    // NOP
    // 0x1d07ac: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d07acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d07b0: 0x0  nop
    ctx->pc = 0x1d07b0u;
    // NOP
    // 0x1d07b4: 0x45010047  bc1t        . + 4 + (0x47 << 2)
    ctx->pc = 0x1D07B4u;
    {
        const bool branch_taken_0x1d07b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d07b4) {
            ctx->pc = 0x1D08D4u;
            goto label_1d08d4;
        }
    }
    ctx->pc = 0x1D07BCu;
    // 0x1d07bc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d07bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d07c0: 0xc4410130  lwc1        $f1, 0x130($v0)
    ctx->pc = 0x1d07c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d07c4: 0x3c023fc8  lui         $v0, 0x3FC8
    ctx->pc = 0x1d07c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16328 << 16));
    // 0x1d07c8: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x1d07c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x1d07cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d07ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d07d0: 0x0  nop
    ctx->pc = 0x1d07d0u;
    // NOP
    // 0x1d07d4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d07d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d07d8: 0x0  nop
    ctx->pc = 0x1d07d8u;
    // NOP
    // 0x1d07dc: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x1D07DCu;
    {
        const bool branch_taken_0x1d07dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d07dc) {
            ctx->pc = 0x1D0840u;
            goto label_1d0840;
        }
    }
    ctx->pc = 0x1D07E4u;
    // 0x1d07e4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d07e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d07e8: 0xc4410130  lwc1        $f1, 0x130($v0)
    ctx->pc = 0x1d07e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d07ec: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d07ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d07f0: 0xc440013c  lwc1        $f0, 0x13C($v0)
    ctx->pc = 0x1d07f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d07f4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1d07f4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d07f8: 0x3c023fc8  lui         $v0, 0x3FC8
    ctx->pc = 0x1d07f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16328 << 16));
    // 0x1d07fc: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x1d07fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x1d0800: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d0800u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d0804: 0x0  nop
    ctx->pc = 0x1d0804u;
    // NOP
    // 0x1d0808: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d0808u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d080c: 0x0  nop
    ctx->pc = 0x1d080cu;
    // NOP
    // 0x1d0810: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x1D0810u;
    {
        const bool branch_taken_0x1d0810 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d0810) {
            ctx->pc = 0x1D0840u;
            goto label_1d0840;
        }
    }
    ctx->pc = 0x1D0818u;
    // 0x1d0818: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d081c: 0xc4400148  lwc1        $f0, 0x148($v0)
    ctx->pc = 0x1d081cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0820: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1d0820u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1d0824: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0828: 0xe4400148  swc1        $f0, 0x148($v0)
    ctx->pc = 0x1d0828u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 328), bits); }
    // 0x1d082c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d082cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0830: 0xc440014c  lwc1        $f0, 0x14C($v0)
    ctx->pc = 0x1d0830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 332)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0834: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1d0834u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1d0838: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d083c: 0xe440014c  swc1        $f0, 0x14C($v0)
    ctx->pc = 0x1d083cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 332), bits); }
label_1d0840:
    // 0x1d0840: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0844: 0xc441013c  lwc1        $f1, 0x13C($v0)
    ctx->pc = 0x1d0844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d0848: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d084c: 0xc4400130  lwc1        $f0, 0x130($v0)
    ctx->pc = 0x1d084cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0850: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d0850u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d0854: 0xe4400130  swc1        $f0, 0x130($v0)
    ctx->pc = 0x1d0854u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 304), bits); }
    // 0x1d0858: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d085c: 0xc44c0130  lwc1        $f12, 0x130($v0)
    ctx->pc = 0x1d085cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d0860: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1D0860u;
    SET_GPR_U32(ctx, 31, 0x1D0868u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D0860u, 0x1D0868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0868u;
label_1d0868:
    // 0x1d0868: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d086c: 0xc4410138  lwc1        $f1, 0x138($v0)
    ctx->pc = 0x1d086cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d0870: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d0870u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d0874: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1d0874u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1d0878: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d087c: 0xc4410148  lwc1        $f1, 0x148($v0)
    ctx->pc = 0x1d087cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d0880: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0884: 0xc4400090  lwc1        $f0, 0x90($v0)
    ctx->pc = 0x1d0884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0888: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d0888u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d088c: 0xe4400090  swc1        $f0, 0x90($v0)
    ctx->pc = 0x1d088cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 144), bits); }
    // 0x1d0890: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0894: 0xc441014c  lwc1        $f1, 0x14C($v0)
    ctx->pc = 0x1d0894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 332)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d0898: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d089c: 0xc4400098  lwc1        $f0, 0x98($v0)
    ctx->pc = 0x1d089cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d08a0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d08a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d08a4: 0xe4400098  swc1        $f0, 0x98($v0)
    ctx->pc = 0x1d08a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 152), bits); }
    // 0x1d08a8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d08a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d08ac: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d08acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d08b0: 0xc4410094  lwc1        $f1, 0x94($v0)
    ctx->pc = 0x1d08b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d08b4: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x1d08b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d08b8: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x1d08b8u;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d08bc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d08bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d08c0: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x1d08c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1d08c4: 0xc46c0090  lwc1        $f12, 0x90($v1)
    ctx->pc = 0x1d08c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d08c8: 0xc44e0098  lwc1        $f14, 0x98($v0)
    ctx->pc = 0x1d08c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d08cc: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x1D08CCu;
    SET_GPR_U32(ctx, 31, 0x1D08D4u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x1D08CCu, 0x1D08D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D08D4u;
label_1d08d4:
    // 0x1d08d4: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d08d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d08d8: 0x84630180  lh          $v1, 0x180($v1)
    ctx->pc = 0x1d08d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 384)));
    // 0x1d08dc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1d08dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1d08e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d08e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d08e4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D08E4u;
    {
        const bool branch_taken_0x1d08e4 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1d08e4) {
            ctx->pc = 0x1D08F4u;
            goto label_1d08f4;
        }
    }
    ctx->pc = 0x1D08ECu;
    // 0x1d08ec: 0xc075c1c  jal         func_1D7070
    ctx->pc = 0x1D08ECu;
    SET_GPR_U32(ctx, 31, 0x1D08F4u);
    ctx->pc = 0x1D7070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7070u, 0x1D08ECu, 0x1D08F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D08F4u;
label_1d08f4:
    // 0x1d08f4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d08f4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d08f8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d08f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d08fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D08FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D08FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0904u;
    // 0x1d0904: 0x0  nop
    ctx->pc = 0x1d0904u;
    // NOP
    // 0x1d0908: 0x0  nop
    ctx->pc = 0x1d0908u;
    // NOP
    // 0x1d090c: 0x0  nop
    ctx->pc = 0x1d090cu;
    // NOP
    ctx->pc = 0x1d0910u;
}
