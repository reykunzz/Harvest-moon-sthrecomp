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

// Function: sub_00128B50
// Address: 0x128b50 - 0x128c00
void sub_00128B50_0x128b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128B50_0x128b50");
#endif

    switch (ctx->pc) {
        case 0x128b90u: goto label_128b90;
        default: break;
    }

    ctx->pc = 0x128b50u;

    // 0x128b50: 0xd8a20000  lqc2        $vf2, 0x0($a1)
    ctx->pc = 0x128b50u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x128b54: 0xd8c30000  lqc2        $vf3, 0x0($a2)
    ctx->pc = 0x128b54u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x128b58: 0x4be2192c  vsub.xyzw   $vf4, $vf3, $vf2
    ctx->pc = 0x128b58u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x128b5c: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x128b5cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x128b60: 0x4b052981  vaddy.x     $vf6, $vf5, $vf5y
    ctx->pc = 0x128b60u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x128b64: 0x4b0531c2  vaddz.x     $vf7, $vf6, $vf5z
    ctx->pc = 0x128b64u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x128b68: 0x4a0703bd  .word       0x4A0703BD                   # vsqrt       $Q, $vf7x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x128b68u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
    // 0x128b6c: 0x4b000203  vaddw.x     $vf8, $vf0, $vf0w
    ctx->pc = 0x128b6cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x128b70: 0x4a0003bf  vwaitq
    ctx->pc = 0x128b70u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x128b74: 0x4b00425c  vmulq.x     $vf9, $vf8, $Q
    ctx->pc = 0x128b74u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[8], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
    // 0x128b78: 0x4b0a49fd  vabs.x      $vf10, $vf9
    ctx->pc = 0x128b78u;
    { __m128 res = _mm_and_ps(ctx->vu0_vf[9], _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[10] = _mm_blendv_ps(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); }
    // 0x128b7c: 0x48285000  qmfc2.ni    $t0, $vf10
    ctx->pc = 0x128b7cu;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[10]));
    // 0x128b80: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x128b80u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128b84: 0x3e00008  jr          $ra
    ctx->pc = 0x128B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128B84u;
        // 0x128b88: 0xac880000  sw          $t0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128B8Cu;
    // 0x128b8c: 0x0  nop
    ctx->pc = 0x128b8cu;
    // NOP
label_128b90:
    // 0x128b90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x128b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x128b94: 0x27a30000  addiu       $v1, $sp, 0x0
    ctx->pc = 0x128b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x128b98: 0xd8a20030  lqc2        $vf2, 0x30($a1)
    ctx->pc = 0x128b98u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x128b9c: 0xd8c30000  lqc2        $vf3, 0x0($a2)
    ctx->pc = 0x128b9cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x128ba0: 0x4be2192c  vsub.xyzw   $vf4, $vf3, $vf2
    ctx->pc = 0x128ba0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x128ba4: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x128ba4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x128ba8: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x128ba8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x128bac: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x128bacu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x128bb0: 0x4a0503bd  .word       0x4A0503BD                   # vsqrt       $Q, $vf5x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x128bb0u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
    // 0x128bb4: 0x4a0003bf  vwaitq
    ctx->pc = 0x128bb4u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x128bb8: 0x4a20019c  vmulq.w     $vf6, $vf0, $Q
    ctx->pc = 0x128bb8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x128bbc: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x128bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x128bc0: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x128bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128bc4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x128bc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128bc8: 0x0  nop
    ctx->pc = 0x128bc8u;
    // NOP
    // 0x128bcc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x128bccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128bd0: 0x0  nop
    ctx->pc = 0x128bd0u;
    // NOP
    // 0x128bd4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x128BD4u;
    {
        const bool branch_taken_0x128bd4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x128bd4) {
            ctx->pc = 0x128BE4u;
            goto label_128be4;
        }
    }
    ctx->pc = 0x128BDCu;
    // 0x128bdc: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x128bdcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x128be0: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x128be0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_128be4:
    // 0x128be4: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x128be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128be8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x128be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x128bec: 0x3e00008  jr          $ra
    ctx->pc = 0x128BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128BECu;
        // 0x128bf0: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128BF4u;
    // 0x128bf4: 0x0  nop
    ctx->pc = 0x128bf4u;
    // NOP
    // 0x128bf8: 0x0  nop
    ctx->pc = 0x128bf8u;
    // NOP
    // 0x128bfc: 0x0  nop
    ctx->pc = 0x128bfcu;
    // NOP
    ctx->pc = 0x128c00u;
}
