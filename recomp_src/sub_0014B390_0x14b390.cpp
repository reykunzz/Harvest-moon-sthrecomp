#include <cstdio>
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

// Function: sub_0014B390
// Address: 0x14b390 - 0x14b5e0
void sub_0014B390_0x14b390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B390_0x14b390");
#endif

    switch (ctx->pc) {
        case 0x14b420u: goto label_14b420;
        case 0x14b4c8u: goto label_14b4c8;
        case 0x14b570u: goto label_14b570;
        default: break;
    }

    ctx->pc = 0x14b390u;

    // 0x14b390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14b390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14b394: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14b394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14b398: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x14b398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x14b39c: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x14b39cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x14b3a0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x14b3a0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14b3a4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x14b3a4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14b3a8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b3ac: 0xc4610020  lwc1        $f1, 0x20($v1)
    ctx->pc = 0x14b3acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b3b0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b3b4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x14b3b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b3b8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x14b3b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x14b3bc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b3c0: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x14b3c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x14b3c4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b3c8: 0xc4610020  lwc1        $f1, 0x20($v1)
    ctx->pc = 0x14b3c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b3cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14b3ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14b3d0: 0x0  nop
    ctx->pc = 0x14b3d0u;
    // NOP
    // 0x14b3d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14b3d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b3d8: 0x0  nop
    ctx->pc = 0x14b3d8u;
    // NOP
    // 0x14b3dc: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x14B3DCu;
    {
        const bool branch_taken_0x14b3dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14b3dc) {
            ctx->pc = 0x14B420u;
            goto label_14b420;
        }
    }
    ctx->pc = 0x14B3E4u;
    // 0x14b3e4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b3e8: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x14b3e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b3ec: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b3f0: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x14b3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b3f4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14b3f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b3f8: 0x0  nop
    ctx->pc = 0x14b3f8u;
    // NOP
    // 0x14b3fc: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x14B3FCu;
    {
        const bool branch_taken_0x14b3fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14b3fc) {
            ctx->pc = 0x14B454u;
            goto label_14b454;
        }
    }
    ctx->pc = 0x14B404u;
    // 0x14b404: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b408: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x14b408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b40c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b40cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b410: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x14b410u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x14b414: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14b414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14b418: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x14B418u;
    {
        const bool branch_taken_0x14b418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b418) {
            ctx->pc = 0x14B454u;
            goto label_14b454;
        }
    }
    ctx->pc = 0x14B420u;
label_14b420:
    // 0x14b420: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b424: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x14b424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b428: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b42c: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x14b42cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b430: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x14b430u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b434: 0x0  nop
    ctx->pc = 0x14b434u;
    // NOP
    // 0x14b438: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x14B438u;
    {
        const bool branch_taken_0x14b438 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14b438) {
            ctx->pc = 0x14B454u;
            goto label_14b454;
        }
    }
    ctx->pc = 0x14B440u;
    // 0x14b440: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b444: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x14b444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b448: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b44c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x14b44cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x14b450: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14b450u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_14b454:
    // 0x14b454: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b458: 0xc4610024  lwc1        $f1, 0x24($v1)
    ctx->pc = 0x14b458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b45c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b45cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b460: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x14b460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b464: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x14b464u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x14b468: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x14b468u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x14b46c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b46cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b470: 0xc4610024  lwc1        $f1, 0x24($v1)
    ctx->pc = 0x14b470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b474: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14b474u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14b478: 0x0  nop
    ctx->pc = 0x14b478u;
    // NOP
    // 0x14b47c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14b47cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b480: 0x0  nop
    ctx->pc = 0x14b480u;
    // NOP
    // 0x14b484: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x14B484u;
    {
        const bool branch_taken_0x14b484 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14b484) {
            ctx->pc = 0x14B4C8u;
            goto label_14b4c8;
        }
    }
    ctx->pc = 0x14B48Cu;
    // 0x14b48c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b48cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b490: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x14b490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b494: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b498: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x14b498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b49c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14b49cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b4a0: 0x0  nop
    ctx->pc = 0x14b4a0u;
    // NOP
    // 0x14b4a4: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x14B4A4u;
    {
        const bool branch_taken_0x14b4a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14b4a4) {
            ctx->pc = 0x14B4FCu;
            goto label_14b4fc;
        }
    }
    ctx->pc = 0x14B4ACu;
    // 0x14b4ac: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b4acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b4b0: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x14b4b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b4b4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b4b8: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x14b4b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x14b4bc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14b4bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14b4c0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x14B4C0u;
    {
        const bool branch_taken_0x14b4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b4c0) {
            ctx->pc = 0x14B4FCu;
            goto label_14b4fc;
        }
    }
    ctx->pc = 0x14B4C8u;
label_14b4c8:
    // 0x14b4c8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b4cc: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x14b4ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b4d0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b4d4: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x14b4d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b4d8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x14b4d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b4dc: 0x0  nop
    ctx->pc = 0x14b4dcu;
    // NOP
    // 0x14b4e0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x14B4E0u;
    {
        const bool branch_taken_0x14b4e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14b4e0) {
            ctx->pc = 0x14B4FCu;
            goto label_14b4fc;
        }
    }
    ctx->pc = 0x14B4E8u;
    // 0x14b4e8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b4ec: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x14b4ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b4f0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b4f4: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x14b4f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x14b4f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14b4f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_14b4fc:
    // 0x14b4fc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b500: 0xc4610028  lwc1        $f1, 0x28($v1)
    ctx->pc = 0x14b500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b504: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b508: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x14b508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b50c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x14b50cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x14b510: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x14b510u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x14b514: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b518: 0xc4610028  lwc1        $f1, 0x28($v1)
    ctx->pc = 0x14b518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b51c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14b51cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14b520: 0x0  nop
    ctx->pc = 0x14b520u;
    // NOP
    // 0x14b524: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14b524u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b528: 0x0  nop
    ctx->pc = 0x14b528u;
    // NOP
    // 0x14b52c: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x14B52Cu;
    {
        const bool branch_taken_0x14b52c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14b52c) {
            ctx->pc = 0x14B570u;
            goto label_14b570;
        }
    }
    ctx->pc = 0x14B534u;
    // 0x14b534: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b538: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x14b538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b53c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b53cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b540: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x14b540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b544: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14b544u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b548: 0x0  nop
    ctx->pc = 0x14b548u;
    // NOP
    // 0x14b54c: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x14B54Cu;
    {
        const bool branch_taken_0x14b54c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14b54c) {
            ctx->pc = 0x14B5A4u;
            goto label_14b5a4;
        }
    }
    ctx->pc = 0x14B554u;
    // 0x14b554: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b558: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x14b558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b55c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b55cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b560: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x14b560u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x14b564: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14b564u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14b568: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x14B568u;
    {
        const bool branch_taken_0x14b568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b568) {
            ctx->pc = 0x14B5A4u;
            goto label_14b5a4;
        }
    }
    ctx->pc = 0x14B570u;
label_14b570:
    // 0x14b570: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b574: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x14b574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b578: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b57c: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x14b57cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b580: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x14b580u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b584: 0x0  nop
    ctx->pc = 0x14b584u;
    // NOP
    // 0x14b588: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x14B588u;
    {
        const bool branch_taken_0x14b588 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14b588) {
            ctx->pc = 0x14B5A4u;
            goto label_14b5a4;
        }
    }
    ctx->pc = 0x14B590u;
    // 0x14b590: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b594: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x14b594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b598: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x14b598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b59c: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x14b59cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x14b5a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14b5a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_14b5a4:
    // 0x14b5a4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x14b5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    {
        static uint32_t s_f_cnt = 0;
        if ((s_f_cnt++ % 500u) == 0u) {
            uint32_t slot = READ32(ADD32(GPR_U32(ctx, 29), 16));
            uint32_t bits_c = READ32(ADD32(slot, 0));
            uint32_t bits_t = READ32(ADD32(slot, 16));
            uint32_t bits_d = READ32(ADD32(slot, 32));
            float fc, ft, fd;
            std::memcpy(&fc, &bits_c, 4);
            std::memcpy(&ft, &bits_t, 4);
            std::memcpy(&fd, &bits_d, 4);
            fprintf(stderr, "[HM_FADE] slot=0x%x R=%.4f->%.4f d=%.4f s0=%u mask=0x%x\n",
                    slot, fc, ft, fd, GPR_U32(ctx, 16),
                    READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
            fflush(stderr);
        }
    }
    // 0x14b5a8: 0x16030006  bne         $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14B5A8u;
    {
        const bool branch_taken_0x14b5a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x14b5a8) {
            ctx->pc = 0x14B5C4u;
            goto label_14b5c4;
        }
    }
    ctx->pc = 0x14B5B0u;
    // 0x14b5b0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x14b5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14b5b4: 0x602027  not         $a0, $v1
    ctx->pc = 0x14b5b4u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 3) | GPR_U64(ctx, 0)));
    // 0x14b5b8: 0x8f838848  lw          $v1, -0x77B8($gp)
    ctx->pc = 0x14b5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936648)));
    // 0x14b5bc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x14b5bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x14b5c0: 0xaf838848  sw          $v1, -0x77B8($gp)
    ctx->pc = 0x14b5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936648), GPR_U32(ctx, 3));
label_14b5c4:
    // 0x14b5c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14b5c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b5c8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x14b5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14b5cc: 0x3e00008  jr          $ra
    ctx->pc = 0x14B5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B5CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B5D4u;
    // 0x14b5d4: 0x0  nop
    ctx->pc = 0x14b5d4u;
    // NOP
    // 0x14b5d8: 0x0  nop
    ctx->pc = 0x14b5d8u;
    // NOP
    // 0x14b5dc: 0x0  nop
    ctx->pc = 0x14b5dcu;
    // NOP
    ctx->pc = 0x14b5e0u;
}
