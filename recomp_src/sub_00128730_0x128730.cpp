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

// Function: sub_00128730
// Address: 0x128730 - 0x128830
void sub_00128730_0x128730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128730_0x128730");
#endif

    switch (ctx->pc) {
        case 0x1287d0u: goto label_1287d0;
        case 0x1287e4u: goto label_1287e4;
        case 0x1287f0u: goto label_1287f0;
        default: break;
    }

    ctx->pc = 0x128730u;

    // 0x128730: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x128730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x128734: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x128734u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128738: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x128738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x12873c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12873cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x128740: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x128740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x128744: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x128744u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x128748: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x128748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12874c: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x12874cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x128750: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x128750u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x128754: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x128754u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x128758: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x128758u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12875c: 0x0  nop
    ctx->pc = 0x12875cu;
    // NOP
    // 0x128760: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x128760u;
    {
        const bool branch_taken_0x128760 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x128764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128760u;
        // 0x128764: 0x70a08628  paddub      $s0, $a1, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128760) {
            ctx->pc = 0x128798u;
            goto label_128798;
        }
    }
    ctx->pc = 0x128768u;
    // 0x128768: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x128768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12876c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12876cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x128770: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x128770u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x128774: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x128774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128778: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x128778u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12877c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x12877cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x128780: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x128780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128784: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x128784u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x128788: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x128788u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x12878c: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x12878cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128790: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x128790u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x128794: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x128794u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_128798:
    // 0x128798: 0xc60c000c  lwc1        $f12, 0xC($s0)
    ctx->pc = 0x128798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x12879c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x12879cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1287a0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1287a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1287a4: 0x3c033a83  lui         $v1, 0x3A83
    ctx->pc = 0x1287a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14979 << 16));
    // 0x1287a8: 0x3463126f  ori         $v1, $v1, 0x126F
    ctx->pc = 0x1287a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4719);
    // 0x1287ac: 0x460c0841  sub.s       $f1, $f1, $f12
    ctx->pc = 0x1287acu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x1287b0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1287b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1287b4: 0x0  nop
    ctx->pc = 0x1287b4u;
    // NOP
    // 0x1287b8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1287b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1287bc: 0x0  nop
    ctx->pc = 0x1287bcu;
    // NOP
    // 0x1287c0: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x1287C0u;
    {
        const bool branch_taken_0x1287c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1287c0) {
            ctx->pc = 0x1287FCu;
            goto label_1287fc;
        }
    }
    ctx->pc = 0x1287C8u;
    // 0x1287c8: 0xc044d68  jal         func_1135A0
    ctx->pc = 0x1287C8u;
    SET_GPR_U32(ctx, 31, 0x1287D0u);
    ctx->pc = 0x1135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1135A0u, 0x1287C8u, 0x1287D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1287D0u;
label_1287d0:
    // 0x1287d0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1287d0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1287d4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1287d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1287d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1287d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1287dc: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1287DCu;
    SET_GPR_U32(ctx, 31, 0x1287E4u);
    ctx->pc = 0x1287E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1287DCu;
    // 0x1287e0: 0x46140302  mul.s       $f12, $f0, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1287DCu, 0x1287E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1287E4u;
label_1287e4:
    // 0x1287e4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1287e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1287e8: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1287E8u;
    SET_GPR_U32(ctx, 31, 0x1287F0u);
    ctx->pc = 0x1287ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1287E8u;
    // 0x1287ec: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1287E8u, 0x1287F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1287F0u;
label_1287f0:
    // 0x1287f0: 0x0  nop
    ctx->pc = 0x1287f0u;
    // NOP
    // 0x1287f4: 0x0  nop
    ctx->pc = 0x1287f4u;
    // NOP
    // 0x1287f8: 0x4600a083  div.s       $f2, $f20, $f0
    ctx->pc = 0x1287f8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[20], ctx->f[0]); ctx->f[2] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
label_1287fc:
    // 0x1287fc: 0xda020000  lqc2        $vf2, 0x0($s0)
    ctx->pc = 0x1287fcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x128800: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x128800u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x128804: 0x0  nop
    ctx->pc = 0x128804u;
    // NOP
    // 0x128808: 0x48a82000  qmtc2.ni    $t0, $vf4
    ctx->pc = 0x128808u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x12880c: 0x4be41158  vmulx.xyzw  $vf5, $vf2, $vf4x
    ctx->pc = 0x12880cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x128810: 0x4a242940  vaddx.w     $vf5, $vf5, $vf4x
    ctx->pc = 0x128810u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x128814: 0xfa250000  sqc2        $vf5, 0x0($s1)
    ctx->pc = 0x128814u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x128818: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x128818u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12881c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12881cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x128820: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x128820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x128824: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x128824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x128828: 0x3e00008  jr          $ra
    ctx->pc = 0x128828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128828u;
        // 0x12882c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128830u;
}
