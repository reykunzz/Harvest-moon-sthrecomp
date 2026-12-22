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

// Function: sub_0012B3A0
// Address: 0x12b3a0 - 0x12b620
void sub_0012B3A0_0x12b3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B3A0_0x12b3a0");
#endif

    switch (ctx->pc) {
        case 0x12b448u: goto label_12b448;
        case 0x12b450u: goto label_12b450;
        case 0x12b518u: goto label_12b518;
        case 0x12b558u: goto label_12b558;
        case 0x12b560u: goto label_12b560;
        case 0x12b5a8u: goto label_12b5a8;
        case 0x12b5b0u: goto label_12b5b0;
        case 0x12b5e4u: goto label_12b5e4;
        default: break;
    }

    ctx->pc = 0x12b3a0u;

label_12b3a0:
    // 0x12b3a0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x12b3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x12b3a4: 0x7fbf00a0  sq          $ra, 0xA0($sp)
    ctx->pc = 0x12b3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 31));
    // 0x12b3a8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x12b3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x12b3ac: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x12b3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x12b3b0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x12b3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x12b3b4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x12b3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x12b3b8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x12b3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x12b3bc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x12b3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x12b3c0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x12b3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x12b3c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12b3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x12b3c8: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x12b3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x12b3cc: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x12b3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x12b3d0: 0x8fb200c0  lw          $s2, 0xC0($sp)
    ctx->pc = 0x12b3d0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x12b3d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12b3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12b3d8: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x12b3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x12b3dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12b3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12b3e0: 0x7080be28  paddub      $s7, $a0, $zero
    ctx->pc = 0x12b3e0u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x12b3e4: 0x70a0f628  paddub      $fp, $a1, $zero
    ctx->pc = 0x12b3e4u;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x12b3e8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x12b3e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b3ec: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x12b3ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12b3f0: 0xc4460008  lwc1        $f6, 0x8($v0)
    ctx->pc = 0x12b3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x12b3f4: 0xc447000c  lwc1        $f7, 0xC($v0)
    ctx->pc = 0x12b3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x12b3f8: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x12b3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x12b3fc: 0x8c500014  lw          $s0, 0x14($v0)
    ctx->pc = 0x12b3fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x12b400: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x12b400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x12b404: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x12b404u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x12b408: 0x7100b628  paddub      $s6, $t0, $zero
    ctx->pc = 0x12b408u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x12b40c: 0x7120ae28  paddub      $s5, $t1, $zero
    ctx->pc = 0x12b40cu;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x12b410: 0x7140a628  paddub      $s4, $t2, $zero
    ctx->pc = 0x12b410u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x12b414: 0x71609e28  paddub      $s3, $t3, $zero
    ctx->pc = 0x12b414u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x12b418: 0xafa700bc  sw          $a3, 0xBC($sp)
    ctx->pc = 0x12b418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 7));
    // 0x12b41c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12b41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12b420: 0x14c2000b  bne         $a2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x12B420u;
    {
        const bool branch_taken_0x12b420 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x12B424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B420u;
        // 0x12b424: 0x70008e28  paddub      $s1, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b420) {
            ctx->pc = 0x12B450u;
            goto label_12b450;
        }
    }
    ctx->pc = 0x12B428u;
    // 0x12b428: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x12B428u;
    {
        const bool branch_taken_0x12b428 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x12b428) {
            ctx->pc = 0x12B450u;
            goto label_12b450;
        }
    }
    ctx->pc = 0x12B430u;
    // 0x12b430: 0x72c03628  paddub      $a2, $s6, $zero
    ctx->pc = 0x12b430u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x12b434: 0x72a03e28  paddub      $a3, $s5, $zero
    ctx->pc = 0x12b434u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x12b438: 0x72804628  paddub      $t0, $s4, $zero
    ctx->pc = 0x12b438u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x12b43c: 0x72604e28  paddub      $t1, $s3, $zero
    ctx->pc = 0x12b43cu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x12b440: 0xc04ac2c  jal         func_12B0B0
    ctx->pc = 0x12B440u;
    SET_GPR_U32(ctx, 31, 0x12B448u);
    ctx->pc = 0x12B444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B440u;
    // 0x12b444: 0x72405628  paddub      $t2, $s2, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B0B0u, 0x12B440u, 0x12B448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B448u;
label_12b448:
    // 0x12b448: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x12B448u;
    {
        const bool branch_taken_0x12b448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B448u;
        // 0x12b44c: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b448) {
            ctx->pc = 0x12B5E8u;
            goto label_12b5e8;
        }
    }
    ctx->pc = 0x12B450u;
label_12b450:
    // 0x12b450: 0xc6650000  lwc1        $f5, 0x0($s3)
    ctx->pc = 0x12b450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12b454: 0x46000a07  neg.s       $f8, $f1
    ctx->pc = 0x12b454u;
    ctx->f[8] = FPU_NEG_S(ctx->f[1]);
    // 0x12b458: 0xc6640004  lwc1        $f4, 0x4($s3)
    ctx->pc = 0x12b458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12b45c: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x12b45cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12b460: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x12b460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12b464: 0x46000247  neg.s       $f9, $f0
    ctx->pc = 0x12b464u;
    ctx->f[9] = FPU_NEG_S(ctx->f[0]);
    // 0x12b468: 0xc6630008  lwc1        $f3, 0x8($s3)
    ctx->pc = 0x12b468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12b46c: 0x46054942  mul.s       $f5, $f9, $f5
    ctx->pc = 0x12b46cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[9], ctx->f[5]);
    // 0x12b470: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x12b470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b474: 0x46044102  mul.s       $f4, $f8, $f4
    ctx->pc = 0x12b474u;
    ctx->f[4] = FPU_MUL_S(ctx->f[8], ctx->f[4]);
    // 0x12b478: 0x46042818  adda.s      $f5, $f4
    ctx->pc = 0x12b478u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[4]));
    // 0x12b47c: 0x46024882  mul.s       $f2, $f9, $f2
    ctx->pc = 0x12b47cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[9], ctx->f[2]);
    // 0x12b480: 0x46014042  mul.s       $f1, $f8, $f1
    ctx->pc = 0x12b480u;
    ctx->f[1] = FPU_MUL_S(ctx->f[8], ctx->f[1]);
    // 0x12b484: 0x460330dc  madd.s      $f3, $f6, $f3
    ctx->pc = 0x12b484u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[3]));
    // 0x12b488: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x12b488u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x12b48c: 0x4600301c  madd.s      $f0, $f6, $f0
    ctx->pc = 0x12b48cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[0]));
    // 0x12b490: 0x46070081  sub.s       $f2, $f0, $f7
    ctx->pc = 0x12b490u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[7]);
    // 0x12b494: 0x46071841  sub.s       $f1, $f3, $f7
    ctx->pc = 0x12b494u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[7]);
    // 0x12b498: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12b498u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12b49c: 0x0  nop
    ctx->pc = 0x12b49cu;
    // NOP
    // 0x12b4a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12b4a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b4a4: 0x0  nop
    ctx->pc = 0x12b4a4u;
    // NOP
    // 0x12b4a8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x12B4A8u;
    {
        const bool branch_taken_0x12b4a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12b4a8) {
            ctx->pc = 0x12B4C0u;
            goto label_12b4c0;
        }
    }
    ctx->pc = 0x12B4B0u;
    // 0x12b4b0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x12b4b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b4b4: 0x0  nop
    ctx->pc = 0x12b4b4u;
    // NOP
    // 0x12b4b8: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x12B4B8u;
    {
        const bool branch_taken_0x12b4b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12B4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B4B8u;
        // 0x12b4bc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b4b8) {
            ctx->pc = 0x12B4ECu;
            goto label_12b4ec;
        }
    }
    ctx->pc = 0x12B4C0u;
label_12b4c0:
    // 0x12b4c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12b4c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12b4c4: 0x0  nop
    ctx->pc = 0x12b4c4u;
    // NOP
    // 0x12b4c8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12b4c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b4cc: 0x0  nop
    ctx->pc = 0x12b4ccu;
    // NOP
    // 0x12b4d0: 0x45010023  bc1t        . + 4 + (0x23 << 2)
    ctx->pc = 0x12B4D0u;
    {
        const bool branch_taken_0x12b4d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12b4d0) {
            ctx->pc = 0x12B560u;
            goto label_12b560;
        }
    }
    ctx->pc = 0x12B4D8u;
    // 0x12b4d8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x12b4d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b4dc: 0x0  nop
    ctx->pc = 0x12b4dcu;
    // NOP
    // 0x12b4e0: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x12B4E0u;
    {
        const bool branch_taken_0x12b4e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12b4e0) {
            ctx->pc = 0x12B560u;
            goto label_12b560;
        }
    }
    ctx->pc = 0x12B4E8u;
    // 0x12b4e8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12b4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_12b4ec:
    // 0x12b4ec: 0x10c2000b  beq         $a2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x12B4ECu;
    {
        const bool branch_taken_0x12b4ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x12b4ec) {
            ctx->pc = 0x12B51Cu;
            goto label_12b51c;
        }
    }
    ctx->pc = 0x12B4F4u;
    // 0x12b4f4: 0x8fa700bc  lw          $a3, 0xBC($sp)
    ctx->pc = 0x12b4f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x12b4f8: 0x72e02628  paddub      $a0, $s7, $zero
    ctx->pc = 0x12b4f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 23), GPR_VEC(ctx, 0)));
    // 0x12b4fc: 0x73c02e28  paddub      $a1, $fp, $zero
    ctx->pc = 0x12b4fcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 30), GPR_VEC(ctx, 0)));
    // 0x12b500: 0x72c04628  paddub      $t0, $s6, $zero
    ctx->pc = 0x12b500u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x12b504: 0x72a04e28  paddub      $t1, $s5, $zero
    ctx->pc = 0x12b504u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x12b508: 0x72805628  paddub      $t2, $s4, $zero
    ctx->pc = 0x12b508u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x12b50c: 0x72605e28  paddub      $t3, $s3, $zero
    ctx->pc = 0x12b50cu;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x12b510: 0xc04ace8  jal         func_12B3A0
    ctx->pc = 0x12B510u;
    SET_GPR_U32(ctx, 31, 0x12B518u);
    ctx->pc = 0x12B514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B510u;
    // 0x12b514: 0xffb20000  sd          $s2, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B3A0u;
    goto label_12b3a0;
    ctx->pc = 0x12B518u;
label_12b518:
    // 0x12b518: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x12b518u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_12b51c:
    // 0x12b51c: 0x16200033  bnez        $s1, . + 4 + (0x33 << 2)
    ctx->pc = 0x12B51Cu;
    {
        const bool branch_taken_0x12b51c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x12B520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B51Cu;
        // 0x12b520: 0x72201628  paddub      $v0, $s1, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b51c) {
            ctx->pc = 0x12B5ECu;
            goto label_12b5ec;
        }
    }
    ctx->pc = 0x12B524u;
    // 0x12b524: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12b524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12b528: 0x1202002f  beq         $s0, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x12B528u;
    {
        const bool branch_taken_0x12b528 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x12b528) {
            ctx->pc = 0x12B5E8u;
            goto label_12b5e8;
        }
    }
    ctx->pc = 0x12B530u;
    // 0x12b530: 0x8fa700bc  lw          $a3, 0xBC($sp)
    ctx->pc = 0x12b530u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x12b534: 0x72e02628  paddub      $a0, $s7, $zero
    ctx->pc = 0x12b534u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 23), GPR_VEC(ctx, 0)));
    // 0x12b538: 0x73c02e28  paddub      $a1, $fp, $zero
    ctx->pc = 0x12b538u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 30), GPR_VEC(ctx, 0)));
    // 0x12b53c: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x12b53cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12b540: 0x72c04628  paddub      $t0, $s6, $zero
    ctx->pc = 0x12b540u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x12b544: 0x72a04e28  paddub      $t1, $s5, $zero
    ctx->pc = 0x12b544u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x12b548: 0x72805628  paddub      $t2, $s4, $zero
    ctx->pc = 0x12b548u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x12b54c: 0x72605e28  paddub      $t3, $s3, $zero
    ctx->pc = 0x12b54cu;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x12b550: 0xc04ace8  jal         func_12B3A0
    ctx->pc = 0x12B550u;
    SET_GPR_U32(ctx, 31, 0x12B558u);
    ctx->pc = 0x12B554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B550u;
    // 0x12b554: 0xffb20000  sd          $s2, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B3A0u;
    goto label_12b3a0;
    ctx->pc = 0x12B558u;
label_12b558:
    // 0x12b558: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x12B558u;
    {
        const bool branch_taken_0x12b558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B558u;
        // 0x12b55c: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b558) {
            ctx->pc = 0x12B5E8u;
            goto label_12b5e8;
        }
    }
    ctx->pc = 0x12B560u;
label_12b560:
    // 0x12b560: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12b560u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12b564: 0x0  nop
    ctx->pc = 0x12b564u;
    // NOP
    // 0x12b568: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12b568u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b56c: 0x0  nop
    ctx->pc = 0x12b56cu;
    // NOP
    // 0x12b570: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x12B570u;
    {
        const bool branch_taken_0x12b570 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12B574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B570u;
        // 0x12b574: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b570) {
            ctx->pc = 0x12B5B4u;
            goto label_12b5b4;
        }
    }
    ctx->pc = 0x12B578u;
    // 0x12b578: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12b578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12b57c: 0x10c2001a  beq         $a2, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x12B57Cu;
    {
        const bool branch_taken_0x12b57c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x12b57c) {
            ctx->pc = 0x12B5E8u;
            goto label_12b5e8;
        }
    }
    ctx->pc = 0x12B584u;
    // 0x12b584: 0x8fa700bc  lw          $a3, 0xBC($sp)
    ctx->pc = 0x12b584u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x12b588: 0x72e02628  paddub      $a0, $s7, $zero
    ctx->pc = 0x12b588u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 23), GPR_VEC(ctx, 0)));
    // 0x12b58c: 0x73c02e28  paddub      $a1, $fp, $zero
    ctx->pc = 0x12b58cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 30), GPR_VEC(ctx, 0)));
    // 0x12b590: 0x72c04628  paddub      $t0, $s6, $zero
    ctx->pc = 0x12b590u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x12b594: 0x72a04e28  paddub      $t1, $s5, $zero
    ctx->pc = 0x12b594u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x12b598: 0x72805628  paddub      $t2, $s4, $zero
    ctx->pc = 0x12b598u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x12b59c: 0x72605e28  paddub      $t3, $s3, $zero
    ctx->pc = 0x12b59cu;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x12b5a0: 0xc04ace8  jal         func_12B3A0
    ctx->pc = 0x12B5A0u;
    SET_GPR_U32(ctx, 31, 0x12B5A8u);
    ctx->pc = 0x12B5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B5A0u;
    // 0x12b5a4: 0xffb20000  sd          $s2, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B3A0u;
    goto label_12b3a0;
    ctx->pc = 0x12B5A8u;
label_12b5a8:
    // 0x12b5a8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x12B5A8u;
    {
        const bool branch_taken_0x12b5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B5A8u;
        // 0x12b5ac: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b5a8) {
            ctx->pc = 0x12B5E8u;
            goto label_12b5e8;
        }
    }
    ctx->pc = 0x12B5B0u;
label_12b5b0:
    // 0x12b5b0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12b5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_12b5b4:
    // 0x12b5b4: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x12B5B4u;
    {
        const bool branch_taken_0x12b5b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x12b5b4) {
            ctx->pc = 0x12B5E8u;
            goto label_12b5e8;
        }
    }
    ctx->pc = 0x12B5BCu;
    // 0x12b5bc: 0x8fa700bc  lw          $a3, 0xBC($sp)
    ctx->pc = 0x12b5bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x12b5c0: 0x72e02628  paddub      $a0, $s7, $zero
    ctx->pc = 0x12b5c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 23), GPR_VEC(ctx, 0)));
    // 0x12b5c4: 0x73c02e28  paddub      $a1, $fp, $zero
    ctx->pc = 0x12b5c4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 30), GPR_VEC(ctx, 0)));
    // 0x12b5c8: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x12b5c8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12b5cc: 0x72c04628  paddub      $t0, $s6, $zero
    ctx->pc = 0x12b5ccu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x12b5d0: 0x72a04e28  paddub      $t1, $s5, $zero
    ctx->pc = 0x12b5d0u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x12b5d4: 0x72805628  paddub      $t2, $s4, $zero
    ctx->pc = 0x12b5d4u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x12b5d8: 0x72605e28  paddub      $t3, $s3, $zero
    ctx->pc = 0x12b5d8u;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x12b5dc: 0xc04ace8  jal         func_12B3A0
    ctx->pc = 0x12B5DCu;
    SET_GPR_U32(ctx, 31, 0x12B5E4u);
    ctx->pc = 0x12B5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B5DCu;
    // 0x12b5e0: 0xffb20000  sd          $s2, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B3A0u;
    goto label_12b3a0;
    ctx->pc = 0x12B5E4u;
label_12b5e4:
    // 0x12b5e4: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x12b5e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_12b5e8:
    // 0x12b5e8: 0x72201628  paddub      $v0, $s1, $zero
    ctx->pc = 0x12b5e8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_12b5ec:
    // 0x12b5ec: 0x7bbf00a0  lq          $ra, 0xA0($sp)
    ctx->pc = 0x12b5ecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x12b5f0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x12b5f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x12b5f4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x12b5f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x12b5f8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x12b5f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x12b5fc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x12b5fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12b600: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x12b600u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12b604: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x12b604u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12b608: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x12b608u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12b60c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12b60cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12b610: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12b610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12b614: 0x3e00008  jr          $ra
    ctx->pc = 0x12B614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B614u;
        // 0x12b618: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B61Cu;
    // 0x12b61c: 0x0  nop
    ctx->pc = 0x12b61cu;
    // NOP
    ctx->pc = 0x12b620u;
}
