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

// Function: sub_00128880
// Address: 0x128880 - 0x1288a0
void sub_00128880_0x128880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128880_0x128880");
#endif

    ctx->pc = 0x128880u;

    // 0x128880: 0xd8a20000  lqc2        $vf2, 0x0($a1)
    ctx->pc = 0x128880u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x128884: 0xd8c30000  lqc2        $vf3, 0x0($a2)
    ctx->pc = 0x128884u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x128888: 0x4bc31128  vadd.xyz    $vf4, $vf2, $vf3
    ctx->pc = 0x128888u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x12888c: 0x3e00008  jr          $ra
    ctx->pc = 0x12888Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12888Cu;
        // 0x128890: 0xf8840000  sqc2        $vf4, 0x0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[4]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12888Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128894u;
    // 0x128894: 0x0  nop
    ctx->pc = 0x128894u;
    // NOP
    // 0x128898: 0x0  nop
    ctx->pc = 0x128898u;
    // NOP
    // 0x12889c: 0x0  nop
    ctx->pc = 0x12889cu;
    // NOP
    ctx->pc = 0x1288a0u;
}
