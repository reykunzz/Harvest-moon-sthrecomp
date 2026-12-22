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

// Function: sub_001D13F0
// Address: 0x1d13f0 - 0x1d1430
void sub_001D13F0_0x1d13f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D13F0_0x1d13f0");
#endif

    switch (ctx->pc) {
        case 0x1d1408u: goto label_1d1408;
        case 0x1d1418u: goto label_1d1418;
        default: break;
    }

    ctx->pc = 0x1d13f0u;

    // 0x1d13f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d13f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d13f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d13f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d13f8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d13f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d13fc: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1d13fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d1400: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1D1400u;
    SET_GPR_U32(ctx, 31, 0x1D1408u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1D1400u, 0x1D1408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1408u;
label_1d1408:
    // 0x1d1408: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1408u;
    {
        const bool branch_taken_0x1d1408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1408) {
            ctx->pc = 0x1D1418u;
            goto label_1d1418;
        }
    }
    ctx->pc = 0x1D1410u;
    // 0x1d1410: 0xc075c1c  jal         func_1D7070
    ctx->pc = 0x1D1410u;
    SET_GPR_U32(ctx, 31, 0x1D1418u);
    ctx->pc = 0x1D7070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7070u, 0x1D1410u, 0x1D1418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1418u;
label_1d1418:
    // 0x1d1418: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d1418u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d141c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d141cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d1420: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1428u;
    // 0x1d1428: 0x0  nop
    ctx->pc = 0x1d1428u;
    // NOP
    // 0x1d142c: 0x0  nop
    ctx->pc = 0x1d142cu;
    // NOP
    ctx->pc = 0x1d1430u;
}
