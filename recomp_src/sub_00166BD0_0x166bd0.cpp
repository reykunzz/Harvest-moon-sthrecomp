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

// Function: sub_00166BD0
// Address: 0x166bd0 - 0x166c00
void sub_00166BD0_0x166bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166BD0_0x166bd0");
#endif

    switch (ctx->pc) {
        case 0x166be4u: goto label_166be4;
        case 0x166becu: goto label_166bec;
        default: break;
    }

    ctx->pc = 0x166bd0u;

    // 0x166bd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x166bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x166bd4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x166bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x166bd8: 0x978489e4  lhu         $a0, -0x761C($gp)
    ctx->pc = 0x166bd8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937060)));
    // 0x166bdc: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x166BDCu;
    SET_GPR_U32(ctx, 31, 0x166BE4u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x166BDCu, 0x166BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166BE4u;
label_166be4:
    // 0x166be4: 0xc0584b8  jal         func_1612E0
    ctx->pc = 0x166BE4u;
    SET_GPR_U32(ctx, 31, 0x166BECu);
    ctx->pc = 0x1612E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1612E0u, 0x166BE4u, 0x166BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166BECu;
label_166bec:
    // 0x166bec: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x166becu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166bf0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x166bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x166bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x166BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166BFCu;
    // 0x166bfc: 0x0  nop
    ctx->pc = 0x166bfcu;
    // NOP
    ctx->pc = 0x166c00u;
}
