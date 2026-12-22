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

// Function: sub_00128F40
// Address: 0x128f40 - 0x128f60
void sub_00128F40_0x128f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128F40_0x128f40");
#endif

    ctx->pc = 0x128f40u;

    // 0x128f40: 0xd8a20000  lqc2        $vf2, 0x0($a1)
    ctx->pc = 0x128f40u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x128f44: 0xd8c30000  lqc2        $vf3, 0x0($a2)
    ctx->pc = 0x128f44u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x128f48: 0xd8840030  lqc2        $vf4, 0x30($a0)
    ctx->pc = 0x128f48u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x128f4c: 0x4bc31128  vadd.xyz    $vf4, $vf2, $vf3
    ctx->pc = 0x128f4cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x128f50: 0x3e00008  jr          $ra
    ctx->pc = 0x128F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128F50u;
        // 0x128f54: 0xf8840030  sqc2        $vf4, 0x30($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[4]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128F58u;
    // 0x128f58: 0x0  nop
    ctx->pc = 0x128f58u;
    // NOP
    // 0x128f5c: 0x0  nop
    ctx->pc = 0x128f5cu;
    // NOP
    ctx->pc = 0x128f60u;
}
