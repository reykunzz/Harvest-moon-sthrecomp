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

// Function: sub_00121950
// Address: 0x121950 - 0x121970
void sub_00121950_0x121950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121950_0x121950");
#endif

    ctx->pc = 0x121950u;

    // 0x121950: 0x70c01628  paddub      $v0, $a2, $zero
    ctx->pc = 0x121950u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x121954: 0x70a03628  paddub      $a2, $a1, $zero
    ctx->pc = 0x121954u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x121958: 0x8f858758  lw          $a1, -0x78A8($gp)
    ctx->pc = 0x121958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936408)));
    // 0x12195c: 0x70e04628  paddub      $t0, $a3, $zero
    ctx->pc = 0x12195cu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x121960: 0x8047d04  j           func_11F410
    ctx->pc = 0x121960u;
    ctx->pc = 0x121964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121960u;
    // 0x121964: 0x70403e28  paddub      $a3, $v0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F410u, 0x121960u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x121968u;
    // 0x121968: 0x0  nop
    ctx->pc = 0x121968u;
    // NOP
    // 0x12196c: 0x0  nop
    ctx->pc = 0x12196cu;
    // NOP
    ctx->pc = 0x121970u;
}
