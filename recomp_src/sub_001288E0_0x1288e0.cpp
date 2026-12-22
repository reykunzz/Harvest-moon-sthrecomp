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

// Function: sub_001288E0
// Address: 0x1288e0 - 0x128900
void sub_001288E0_0x1288e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001288E0_0x1288e0");
#endif

    ctx->pc = 0x1288e0u;

    // 0x1288e0: 0xd8a20030  lqc2        $vf2, 0x30($a1)
    ctx->pc = 0x1288e0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1288e4: 0xd8c30000  lqc2        $vf3, 0x0($a2)
    ctx->pc = 0x1288e4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1288e8: 0x4bc310ac  vsub.xyz    $vf2, $vf2, $vf3
    ctx->pc = 0x1288e8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1288ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1288ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1288F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1288ECu;
        // 0x1288f0: 0xf8820030  sqc2        $vf2, 0x30($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1288ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1288F4u;
    // 0x1288f4: 0x0  nop
    ctx->pc = 0x1288f4u;
    // NOP
    // 0x1288f8: 0x0  nop
    ctx->pc = 0x1288f8u;
    // NOP
    // 0x1288fc: 0x0  nop
    ctx->pc = 0x1288fcu;
    // NOP
    ctx->pc = 0x128900u;
}
