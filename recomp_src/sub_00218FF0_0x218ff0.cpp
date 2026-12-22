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

// Function: sub_00218FF0
// Address: 0x218ff0 - 0x219390
void sub_00218FF0_0x218ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218FF0_0x218ff0");
#endif

    switch (ctx->pc) {
        case 0x219034u: goto label_219034;
        case 0x219040u: goto label_219040;
        case 0x21907cu: goto label_21907c;
        case 0x2190e4u: goto label_2190e4;
        case 0x2191a0u: goto label_2191a0;
        case 0x2191dcu: goto label_2191dc;
        case 0x2191f0u: goto label_2191f0;
        case 0x219250u: goto label_219250;
        case 0x21925cu: goto label_21925c;
        case 0x219290u: goto label_219290;
        case 0x21929cu: goto label_21929c;
        case 0x2192b4u: goto label_2192b4;
        case 0x2192d4u: goto label_2192d4;
        case 0x219328u: goto label_219328;
        default: break;
    }

    ctx->pc = 0x218ff0u;

    // 0x218ff0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x218ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x218ff4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x218ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x218ff8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x218ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218ffc: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x218ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x219000: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x219000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
    // 0x219004: 0xe7ac0098  swc1        $f12, 0x98($sp)
    ctx->pc = 0x219004u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x219008: 0xe7ad00a0  swc1        $f13, 0xA0($sp)
    ctx->pc = 0x219008u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x21900c: 0xe7ae00a8  swc1        $f14, 0xA8($sp)
    ctx->pc = 0x21900cu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x219010: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x219010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x219014: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x219014u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x219018: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x219018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21901c: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x21901cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x219020: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x219020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x219024: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x219024u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x219028: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x219028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21902c: 0xc049aa4  jal         func_126A90
    ctx->pc = 0x21902Cu;
    SET_GPR_U32(ctx, 31, 0x219034u);
    ctx->pc = 0x126A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126A90u, 0x21902Cu, 0x219034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219034u;
label_219034:
    // 0x219034: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x219034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x219038: 0xc049ab4  jal         func_126AD0
    ctx->pc = 0x219038u;
    SET_GPR_U32(ctx, 31, 0x219040u);
    ctx->pc = 0x126AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126AD0u, 0x219038u, 0x219040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219040u;
label_219040:
    // 0x219040: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x219040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x219044: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x219044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x219048: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x219048u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x21904c: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x21904cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x219050: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x219050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x219054: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x219054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x219058: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x219058u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x21905c: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x21905cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x219060: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x219060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x219064: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x219064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x219068: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x219068u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x21906c: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x21906cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x219070: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x219070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x219074: 0xc04a240  jal         func_128900
    ctx->pc = 0x219074u;
    SET_GPR_U32(ctx, 31, 0x21907Cu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x219074u, 0x21907Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21907Cu;
label_21907c:
    // 0x21907c: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x21907cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x219080: 0x3c024360  lui         $v0, 0x4360
    ctx->pc = 0x219080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17248 << 16));
    // 0x219084: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x219084u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x219088: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x219088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21908c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x21908cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x219090: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x219090u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x219094: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x219094u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x219098: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x219098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x21909c: 0x3c024360  lui         $v0, 0x4360
    ctx->pc = 0x21909cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17248 << 16));
    // 0x2190a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2190a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2190a4: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x2190a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2190a8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2190a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2190ac: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x2190acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x2190b0: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x2190b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x2190b4: 0xc7a20028  lwc1        $f2, 0x28($sp)
    ctx->pc = 0x2190b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2190b8: 0x3c024360  lui         $v0, 0x4360
    ctx->pc = 0x2190b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17248 << 16));
    // 0x2190bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2190bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2190c0: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x2190c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2190c4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2190c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2190c8: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x2190c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x2190cc: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x2190ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x2190d0: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x2190d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2190d4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x2190d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2190d8: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x2190d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2190dc: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x2190DCu;
    SET_GPR_U32(ctx, 31, 0x2190E4u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x2190DCu, 0x2190E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2190E4u;
label_2190e4:
    // 0x2190e4: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x2190e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x2190e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2190e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2190ec: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x2190ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2190f0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x2190f0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x2190f4: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x2190f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x2190f8: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x2190f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x2190fc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2190fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x219100: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x219100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x219104: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x219104u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x219108: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x219108u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x21910c: 0xc7a1007c  lwc1        $f1, 0x7C($sp)
    ctx->pc = 0x21910cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x219110: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x219110u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x219114: 0x0  nop
    ctx->pc = 0x219114u;
    // NOP
    // 0x219118: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x219118u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x21911c: 0x0  nop
    ctx->pc = 0x21911cu;
    // NOP
    // 0x219120: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x219120u;
    {
        const bool branch_taken_0x219120 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x219120) {
            ctx->pc = 0x219134u;
            goto label_219134;
        }
    }
    ctx->pc = 0x219128u;
    // 0x219128: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x219128u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21912c: 0x0  nop
    ctx->pc = 0x21912cu;
    // NOP
    // 0x219130: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x219130u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
label_219134:
    // 0x219134: 0xc7a1007c  lwc1        $f1, 0x7C($sp)
    ctx->pc = 0x219134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x219138: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x219138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x21913c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21913cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x219140: 0x0  nop
    ctx->pc = 0x219140u;
    // NOP
    // 0x219144: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x219144u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x219148: 0x0  nop
    ctx->pc = 0x219148u;
    // NOP
    // 0x21914c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x21914Cu;
    {
        const bool branch_taken_0x21914c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x21914c) {
            ctx->pc = 0x219164u;
            goto label_219164;
        }
    }
    ctx->pc = 0x219154u;
    // 0x219154: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x219154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x219158: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x219158u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21915c: 0x0  nop
    ctx->pc = 0x21915cu;
    // NOP
    // 0x219160: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x219160u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
label_219164:
    // 0x219164: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x219164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x219168: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x219168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21916c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x21916cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x219170: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x219170u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x219174: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x219174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x219178: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x219178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21917c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x21917cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x219180: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x219180u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x219184: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x219184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x219188: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x219188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21918c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x21918cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x219190: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x219190u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x219194: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x219194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x219198: 0xc04a240  jal         func_128900
    ctx->pc = 0x219198u;
    SET_GPR_U32(ctx, 31, 0x2191A0u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x219198u, 0x2191A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2191A0u;
label_2191a0:
    // 0x2191a0: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x2191a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2191a4: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x2191a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2191a8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2191a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2191ac: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x2191acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x2191b0: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x2191b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2191b4: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x2191b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2191b8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2191b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2191bc: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x2191bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x2191c0: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x2191c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2191c4: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x2191c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2191c8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2191c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2191cc: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x2191ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x2191d0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2191d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2191d4: 0xc04a240  jal         func_128900
    ctx->pc = 0x2191D4u;
    SET_GPR_U32(ctx, 31, 0x2191DCu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x2191D4u, 0x2191DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2191DCu;
label_2191dc:
    // 0x2191dc: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x2191dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2191e0: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2191e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2191e4: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x2191e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2191e8: 0xc04a260  jal         func_128980
    ctx->pc = 0x2191E8u;
    SET_GPR_U32(ctx, 31, 0x2191F0u);
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x2191E8u, 0x2191F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2191F0u;
label_2191f0:
    // 0x2191f0: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x2191f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2191f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2191f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2191f8: 0x0  nop
    ctx->pc = 0x2191f8u;
    // NOP
    // 0x2191fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2191fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x219200: 0x0  nop
    ctx->pc = 0x219200u;
    // NOP
    // 0x219204: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x219204u;
    {
        const bool branch_taken_0x219204 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x219204) {
            ctx->pc = 0x219218u;
            goto label_219218;
        }
    }
    ctx->pc = 0x21920Cu;
    // 0x21920c: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x21920cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x219210: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x219210u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x219214: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x219214u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
label_219218:
    // 0x219218: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x219218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x21921c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x21921cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x219220: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x219220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x219224: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x219224u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x219228: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x219228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21922c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x21922cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x219230: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x219230u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x219234: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x219234u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x219238: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x219238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21923c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x21923cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x219240: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x219240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x219244: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x219244u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x219248: 0xc04a2c8  jal         func_128B20
    ctx->pc = 0x219248u;
    SET_GPR_U32(ctx, 31, 0x219250u);
    ctx->pc = 0x128B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B20u, 0x219248u, 0x219250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219250u;
label_219250:
    // 0x219250: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x219250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x219254: 0xc04a240  jal         func_128900
    ctx->pc = 0x219254u;
    SET_GPR_U32(ctx, 31, 0x21925Cu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x219254u, 0x21925Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21925Cu;
label_21925c:
    // 0x21925c: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x21925cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x219260: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x219260u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x219264: 0x0  nop
    ctx->pc = 0x219264u;
    // NOP
    // 0x219268: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x219268u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x21926c: 0x0  nop
    ctx->pc = 0x21926cu;
    // NOP
    // 0x219270: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x219270u;
    {
        const bool branch_taken_0x219270 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x219270) {
            ctx->pc = 0x21929Cu;
            goto label_21929c;
        }
    }
    ctx->pc = 0x219278u;
    // 0x219278: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x219278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x21927c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x21927cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x219280: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x219280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x219284: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x219284u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x219288: 0xc047406  jal         func_11D018
    ctx->pc = 0x219288u;
    SET_GPR_U32(ctx, 31, 0x219290u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x219288u, 0x219290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219290u;
label_219290:
    // 0x219290: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x219290u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219294: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x219294u;
    {
        const bool branch_taken_0x219294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219294) {
            ctx->pc = 0x2192B8u;
            goto label_2192b8;
        }
    }
    ctx->pc = 0x21929Cu;
label_21929c:
    // 0x21929c: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x21929cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x2192a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2192a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2192a4: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x2192a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2192a8: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x2192a8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2192ac: 0xc047406  jal         func_11D018
    ctx->pc = 0x2192ACu;
    SET_GPR_U32(ctx, 31, 0x2192B4u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x2192ACu, 0x2192B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2192B4u;
label_2192b4:
    // 0x2192b4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2192b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2192b8:
    // 0x2192b8: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2192B8u;
    {
        const bool branch_taken_0x2192b8 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x2192b8) {
            ctx->pc = 0x2192D4u;
            goto label_2192d4;
        }
    }
    ctx->pc = 0x2192C0u;
    // 0x2192c0: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x2192c0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2192c4: 0x0  nop
    ctx->pc = 0x2192c4u;
    // NOP
    // 0x2192c8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2192c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2192cc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2192CCu;
    {
        const bool branch_taken_0x2192cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2192cc) {
            ctx->pc = 0x2192F0u;
            goto label_2192f0;
        }
    }
    ctx->pc = 0x2192D4u;
label_2192d4:
    // 0x2192d4: 0x102042  srl         $a0, $s0, 1
    ctx->pc = 0x2192d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x2192d8: 0x32030001  andi        $v1, $s0, 0x1
    ctx->pc = 0x2192d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2192dc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2192dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2192e0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2192e0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2192e4: 0x0  nop
    ctx->pc = 0x2192e4u;
    // NOP
    // 0x2192e8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2192e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2192ec: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x2192ecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_2192f0:
    // 0x2192f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2192f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2192f4: 0x0  nop
    ctx->pc = 0x2192f4u;
    // NOP
    // 0x2192f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2192f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2192fc: 0x0  nop
    ctx->pc = 0x2192fcu;
    // NOP
    // 0x219300: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x219300u;
    {
        const bool branch_taken_0x219300 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x219300) {
            ctx->pc = 0x21930Cu;
            goto label_21930c;
        }
    }
    ctx->pc = 0x219308u;
    // 0x219308: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x219308u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_21930c:
    // 0x21930c: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21930Cu;
    {
        const bool branch_taken_0x21930c = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x21930c) {
            ctx->pc = 0x219328u;
            goto label_219328;
        }
    }
    ctx->pc = 0x219314u;
    // 0x219314: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x219314u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x219318: 0x0  nop
    ctx->pc = 0x219318u;
    // NOP
    // 0x21931c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x21931cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x219320: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x219320u;
    {
        const bool branch_taken_0x219320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219320) {
            ctx->pc = 0x219344u;
            goto label_219344;
        }
    }
    ctx->pc = 0x219328u;
label_219328:
    // 0x219328: 0x102042  srl         $a0, $s0, 1
    ctx->pc = 0x219328u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x21932c: 0x32030001  andi        $v1, $s0, 0x1
    ctx->pc = 0x21932cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x219330: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x219330u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x219334: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x219334u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x219338: 0x0  nop
    ctx->pc = 0x219338u;
    // NOP
    // 0x21933c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x21933cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x219340: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x219340u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_219344:
    // 0x219344: 0x3c0342fe  lui         $v1, 0x42FE
    ctx->pc = 0x219344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17150 << 16));
    // 0x219348: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x219348u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21934c: 0x0  nop
    ctx->pc = 0x21934cu;
    // NOP
    // 0x219350: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x219350u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x219354: 0x0  nop
    ctx->pc = 0x219354u;
    // NOP
    // 0x219358: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x219358u;
    {
        const bool branch_taken_0x219358 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x219358) {
            ctx->pc = 0x219368u;
            goto label_219368;
        }
    }
    ctx->pc = 0x219360u;
    // 0x219360: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x219360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x219364: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x219364u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_219368:
    // 0x219368: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
    ctx->pc = 0x219368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21936c: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x21936cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x219370: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x219370u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x219374: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x219374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x219378: 0xa4700000  sh          $s0, 0x0($v1)
    ctx->pc = 0x219378u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x21937c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x21937cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219380: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x219380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219384: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x219384u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x219388: 0x3e00008  jr          $ra
    ctx->pc = 0x219388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219390u;
}
