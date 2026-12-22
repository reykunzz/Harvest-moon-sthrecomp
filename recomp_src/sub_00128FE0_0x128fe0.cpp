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

// Function: sub_00128FE0
// Address: 0x128fe0 - 0x129010
void sub_00128FE0_0x128fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128FE0_0x128fe0");
#endif

    ctx->pc = 0x128fe0u;

    // 0x128fe0: 0xd8a20000  lqc2        $vf2, 0x0($a1)
    ctx->pc = 0x128fe0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x128fe4: 0xd8a30010  lqc2        $vf3, 0x10($a1)
    ctx->pc = 0x128fe4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x128fe8: 0xd8a40020  lqc2        $vf4, 0x20($a1)
    ctx->pc = 0x128fe8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x128fec: 0xd8a50030  lqc2        $vf5, 0x30($a1)
    ctx->pc = 0x128fecu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x128ff0: 0xf8820000  sqc2        $vf2, 0x0($a0)
    ctx->pc = 0x128ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x128ff4: 0xf8830010  sqc2        $vf3, 0x10($a0)
    ctx->pc = 0x128ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x128ff8: 0xf8840020  sqc2        $vf4, 0x20($a0)
    ctx->pc = 0x128ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x128ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x128FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128FFCu;
        // 0x129000: 0xf8850030  sqc2        $vf5, 0x30($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[5]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129004u;
    // 0x129004: 0x0  nop
    ctx->pc = 0x129004u;
    // NOP
    // 0x129008: 0x0  nop
    ctx->pc = 0x129008u;
    // NOP
    // 0x12900c: 0x0  nop
    ctx->pc = 0x12900cu;
    // NOP
    ctx->pc = 0x129010u;
}
