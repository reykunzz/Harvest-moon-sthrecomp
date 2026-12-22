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

// Function: sub_001285B0
// Address: 0x1285b0 - 0x128730
void sub_001285B0_0x1285b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001285B0_0x1285b0");
#endif

    switch (ctx->pc) {
        case 0x1286a0u: goto label_1286a0;
        case 0x1286acu: goto label_1286ac;
        case 0x1286b8u: goto label_1286b8;
        case 0x1286d4u: goto label_1286d4;
        default: break;
    }

    ctx->pc = 0x1285b0u;

    // 0x1285b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1285b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1285b4: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1285b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1285b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1285b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1285bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1285bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1285c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1285c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1285c4: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1285c4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1285c8: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1285c8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1285cc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1285ccu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1285d0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1285d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1285d4: 0xc4a50004  lwc1        $f5, 0x4($a1)
    ctx->pc = 0x1285d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1285d8: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x1285d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1285dc: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1285dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1285e0: 0xc4c60000  lwc1        $f6, 0x0($a2)
    ctx->pc = 0x1285e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1285e4: 0xc4a40008  lwc1        $f4, 0x8($a1)
    ctx->pc = 0x1285e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1285e8: 0xc4c30008  lwc1        $f3, 0x8($a2)
    ctx->pc = 0x1285e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1285ec: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1285ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1285f0: 0x4601281a  mula.s      $f5, $f1
    ctx->pc = 0x1285f0u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x1285f4: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x1285f4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x1285f8: 0x4606015c  madd.s      $f5, $f0, $f6
    ctx->pc = 0x1285f8u;
    ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[6]));
    // 0x1285fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1285fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128600: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x128600u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x128604: 0xc4a2000c  lwc1        $f2, 0xC($a1)
    ctx->pc = 0x128604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x128608: 0xc4c1000c  lwc1        $f1, 0xC($a2)
    ctx->pc = 0x128608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12860c: 0x70809628  paddub      $s2, $a0, $zero
    ctx->pc = 0x12860cu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x128610: 0x70a08e28  paddub      $s1, $a1, $zero
    ctx->pc = 0x128610u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x128614: 0x46150501  sub.s       $f20, $f0, $f21
    ctx->pc = 0x128614u;
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x128618: 0x46051818  adda.s      $f3, $f5
    ctx->pc = 0x128618u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[5]));
    // 0x12861c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12861cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128620: 0x0  nop
    ctx->pc = 0x128620u;
    // NOP
    // 0x128624: 0x4601131c  madd.s      $f12, $f2, $f1
    ctx->pc = 0x128624u;
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x128628: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x128628u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12862c: 0x0  nop
    ctx->pc = 0x12862cu;
    // NOP
    // 0x128630: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x128630u;
    {
        const bool branch_taken_0x128630 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x128634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128630u;
        // 0x128634: 0x70c08628  paddub      $s0, $a2, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128630) {
            ctx->pc = 0x128668u;
            goto label_128668;
        }
    }
    ctx->pc = 0x128638u;
    // 0x128638: 0x46003007  neg.s       $f0, $f6
    ctx->pc = 0x128638u;
    ctx->f[0] = FPU_NEG_S(ctx->f[6]);
    // 0x12863c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x12863cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x128640: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x128640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128644: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x128644u;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x128648: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x128648u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12864c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x12864cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x128650: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x128650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128654: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x128654u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x128658: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x128658u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x12865c: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x12865cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128660: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x128660u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x128664: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x128664u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_128668:
    // 0x128668: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x128668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x12866c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12866cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128670: 0x0  nop
    ctx->pc = 0x128670u;
    // NOP
    // 0x128674: 0x460c0041  sub.s       $f1, $f0, $f12
    ctx->pc = 0x128674u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x128678: 0x3c033a83  lui         $v1, 0x3A83
    ctx->pc = 0x128678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14979 << 16));
    // 0x12867c: 0x3463126f  ori         $v1, $v1, 0x126F
    ctx->pc = 0x12867cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4719);
    // 0x128680: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x128680u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128684: 0x0  nop
    ctx->pc = 0x128684u;
    // NOP
    // 0x128688: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x128688u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12868c: 0x0  nop
    ctx->pc = 0x12868cu;
    // NOP
    // 0x128690: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x128690u;
    {
        const bool branch_taken_0x128690 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x128690) {
            ctx->pc = 0x1286E0u;
            goto label_1286e0;
        }
    }
    ctx->pc = 0x128698u;
    // 0x128698: 0xc044d68  jal         func_1135A0
    ctx->pc = 0x128698u;
    SET_GPR_U32(ctx, 31, 0x1286A0u);
    ctx->pc = 0x1135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1135A0u, 0x128698u, 0x1286A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1286A0u;
label_1286a0:
    // 0x1286a0: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x1286a0u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x1286a4: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1286A4u;
    SET_GPR_U32(ctx, 31, 0x1286ACu);
    ctx->pc = 0x1286A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1286A4u;
    // 0x1286a8: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1286A4u, 0x1286ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1286ACu;
label_1286ac:
    // 0x1286ac: 0x4614b302  mul.s       $f12, $f22, $f20
    ctx->pc = 0x1286acu;
    ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[20]);
    // 0x1286b0: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1286B0u;
    SET_GPR_U32(ctx, 31, 0x1286B8u);
    ctx->pc = 0x1286B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1286B0u;
    // 0x1286b4: 0x460005c6  mov.s       $f23, $f0 (Delay Slot)
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1286B0u, 0x1286B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1286B8u;
label_1286b8:
    // 0x1286b8: 0x4615b302  mul.s       $f12, $f22, $f21
    ctx->pc = 0x1286b8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[21]);
    // 0x1286bc: 0x0  nop
    ctx->pc = 0x1286bcu;
    // NOP
    // 0x1286c0: 0x46170503  div.s       $f20, $f0, $f23
    ctx->pc = 0x1286c0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[23]); ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[23]); }
    // 0x1286c4: 0x0  nop
    ctx->pc = 0x1286c4u;
    // NOP
    // 0x1286c8: 0x0  nop
    ctx->pc = 0x1286c8u;
    // NOP
    // 0x1286cc: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1286CCu;
    SET_GPR_U32(ctx, 31, 0x1286D4u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1286CCu, 0x1286D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1286D4u;
label_1286d4:
    // 0x1286d4: 0x0  nop
    ctx->pc = 0x1286d4u;
    // NOP
    // 0x1286d8: 0x0  nop
    ctx->pc = 0x1286d8u;
    // NOP
    // 0x1286dc: 0x46170543  div.s       $f21, $f0, $f23
    ctx->pc = 0x1286dcu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[23]); ctx->f[21] = FPU_DIV_S(ctx->f[0], ctx->f[23]); }
label_1286e0:
    // 0x1286e0: 0xda220000  lqc2        $vf2, 0x0($s1)
    ctx->pc = 0x1286e0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1286e4: 0xda030000  lqc2        $vf3, 0x0($s0)
    ctx->pc = 0x1286e4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1286e8: 0x4408a800  mfc1        $t0, $f21
    ctx->pc = 0x1286e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1286ec: 0x4409a000  mfc1        $t1, $f20
    ctx->pc = 0x1286ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x1286f0: 0x48a82000  qmtc2.ni    $t0, $vf4
    ctx->pc = 0x1286f0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1286f4: 0x48a92800  qmtc2.ni    $t1, $vf5
    ctx->pc = 0x1286f4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
    // 0x1286f8: 0x4be419bc  vmulax.xyzw $ACC, $vf3, $vf4x
    ctx->pc = 0x1286f8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1286fc: 0x4be51188  vmaddx.xyzw $vf6, $vf2, $vf5x
    ctx->pc = 0x1286fcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x128700: 0xfa460000  sqc2        $vf6, 0x0($s2)
    ctx->pc = 0x128700u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x128704: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x128704u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x128708: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x128708u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12870c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12870cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x128710: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x128710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x128714: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x128714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x128718: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x128718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x12871c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x12871cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x128720: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x128720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x128724: 0x3e00008  jr          $ra
    ctx->pc = 0x128724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128724u;
        // 0x128728: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12872Cu;
    // 0x12872c: 0x0  nop
    ctx->pc = 0x12872cu;
    // NOP
    ctx->pc = 0x128730u;
}
