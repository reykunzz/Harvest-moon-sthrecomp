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

// Function: sub_001D1000
// Address: 0x1d1000 - 0x1d1040
void sub_001D1000_0x1d1000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1000_0x1d1000");
#endif

    switch (ctx->pc) {
        case 0x1d1018u: goto label_1d1018;
        case 0x1d1028u: goto label_1d1028;
        default: break;
    }

    ctx->pc = 0x1d1000u;

    // 0x1d1000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d1000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d1004: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d1004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d1008: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d1008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d100c: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1d100cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1d1010: 0xc048f58  jal         func_123D60
    ctx->pc = 0x1D1010u;
    SET_GPR_U32(ctx, 31, 0x1D1018u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x1D1010u, 0x1D1018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1018u;
label_1d1018:
    // 0x1d1018: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1018u;
    {
        const bool branch_taken_0x1d1018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1018) {
            ctx->pc = 0x1D1028u;
            goto label_1d1028;
        }
    }
    ctx->pc = 0x1D1020u;
    // 0x1d1020: 0xc075c1c  jal         func_1D7070
    ctx->pc = 0x1D1020u;
    SET_GPR_U32(ctx, 31, 0x1D1028u);
    ctx->pc = 0x1D7070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7070u, 0x1D1020u, 0x1D1028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1028u;
label_1d1028:
    // 0x1d1028: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d1028u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d102c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d102cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d1030: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1038u;
    // 0x1d1038: 0x0  nop
    ctx->pc = 0x1d1038u;
    // NOP
    // 0x1d103c: 0x0  nop
    ctx->pc = 0x1d103cu;
    // NOP
    ctx->pc = 0x1d1040u;
}
