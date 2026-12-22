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

// Function: sub_00128980
// Address: 0x128980 - 0x1289b0
void sub_00128980_0x128980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128980_0x128980");
#endif

    ctx->pc = 0x128980u;

    // 0x128980: 0xd8a20000  lqc2        $vf2, 0x0($a1)
    ctx->pc = 0x128980u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x128984: 0xd8c30000  lqc2        $vf3, 0x0($a2)
    ctx->pc = 0x128984u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x128988: 0x4bc3112a  vmul.xyz    $vf4, $vf2, $vf3
    ctx->pc = 0x128988u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x12898c: 0x4b042101  vaddy.x     $vf4, $vf4, $vf4y
    ctx->pc = 0x12898cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x128990: 0x4b042102  vaddz.x     $vf4, $vf4, $vf4z
    ctx->pc = 0x128990u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x128994: 0x48282000  qmfc2.ni    $t0, $vf4
    ctx->pc = 0x128994u;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x128998: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x128998u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12899c: 0x3e00008  jr          $ra
    ctx->pc = 0x12899Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1289A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12899Cu;
        // 0x1289a0: 0xac880000  sw          $t0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12899Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1289A4u;
    // 0x1289a4: 0x0  nop
    ctx->pc = 0x1289a4u;
    // NOP
    // 0x1289a8: 0x0  nop
    ctx->pc = 0x1289a8u;
    // NOP
    // 0x1289ac: 0x0  nop
    ctx->pc = 0x1289acu;
    // NOP
    ctx->pc = 0x1289b0u;
}
