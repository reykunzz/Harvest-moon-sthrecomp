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

// Function: sub_001DF5E0
// Address: 0x1df5e0 - 0x1df610
void sub_001DF5E0_0x1df5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF5E0_0x1df5e0");
#endif

    switch (ctx->pc) {
        case 0x1df604u: goto label_1df604;
        default: break;
    }

    ctx->pc = 0x1df5e0u;

    // 0x1df5e0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1df5e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1df5e4: 0x94223fa0  lhu         $v0, 0x3FA0($at)
    ctx->pc = 0x1df5e4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x833FA0u));
    // 0x1df5e8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1df5e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1df5ec: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x1df5ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1df5f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF5F0u;
    {
        const bool branch_taken_0x1df5f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df5f0) {
            ctx->pc = 0x1DF604u;
            goto label_1df604;
        }
    }
    ctx->pc = 0x1DF5F8u;
    // 0x1df5f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1df5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df5fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DF5FCu;
    {
        const bool branch_taken_0x1df5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df5fc) {
            ctx->pc = 0x1DF608u;
            goto label_1df608;
        }
    }
    ctx->pc = 0x1DF604u;
label_1df604:
    // 0x1df604: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1df604u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1df608:
    // 0x1df608: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF610u;
}
