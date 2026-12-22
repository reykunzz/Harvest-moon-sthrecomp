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

// Function: sub_001288A0
// Address: 0x1288a0 - 0x1288c0
void sub_001288A0_0x1288a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001288A0_0x1288a0");
#endif

    ctx->pc = 0x1288a0u;

    // 0x1288a0: 0xd8a20030  lqc2        $vf2, 0x30($a1)
    ctx->pc = 0x1288a0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1288a4: 0xd8c30000  lqc2        $vf3, 0x0($a2)
    ctx->pc = 0x1288a4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1288a8: 0x4bc310a8  vadd.xyz    $vf2, $vf2, $vf3
    ctx->pc = 0x1288a8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1288ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1288ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1288B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1288ACu;
        // 0x1288b0: 0xf8820030  sqc2        $vf2, 0x30($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1288ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1288B4u;
    // 0x1288b4: 0x0  nop
    ctx->pc = 0x1288b4u;
    // NOP
    // 0x1288b8: 0x0  nop
    ctx->pc = 0x1288b8u;
    // NOP
    // 0x1288bc: 0x0  nop
    ctx->pc = 0x1288bcu;
    // NOP
    ctx->pc = 0x1288c0u;
}
