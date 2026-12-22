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

// Function: sub_00128AB0
// Address: 0x128ab0 - 0x128ae0
void sub_00128AB0_0x128ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128AB0_0x128ab0");
#endif

    ctx->pc = 0x128ab0u;

    // 0x128ab0: 0xd8a20000  lqc2        $vf2, 0x0($a1)
    ctx->pc = 0x128ab0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x128ab4: 0xd8a30010  lqc2        $vf3, 0x10($a1)
    ctx->pc = 0x128ab4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x128ab8: 0xd8a40020  lqc2        $vf4, 0x20($a1)
    ctx->pc = 0x128ab8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x128abc: 0xd8a50030  lqc2        $vf5, 0x30($a1)
    ctx->pc = 0x128abcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x128ac0: 0xd8c60000  lqc2        $vf6, 0x0($a2)
    ctx->pc = 0x128ac0u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x128ac4: 0x4be611bc  vmulax.xyzw $ACC, $vf2, $vf6x
    ctx->pc = 0x128ac4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x128ac8: 0x4be618bd  vmadday.xyzw $ACC, $vf3, $vf6y
    ctx->pc = 0x128ac8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x128acc: 0x4be621ca  vmaddz.xyzw $vf7, $vf4, $vf6z
    ctx->pc = 0x128accu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x128ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x128AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128AD0u;
        // 0x128ad4: 0xf8870000  sqc2        $vf7, 0x0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[7]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128AD8u;
    // 0x128ad8: 0x0  nop
    ctx->pc = 0x128ad8u;
    // NOP
    // 0x128adc: 0x0  nop
    ctx->pc = 0x128adcu;
    // NOP
    ctx->pc = 0x128ae0u;
}
