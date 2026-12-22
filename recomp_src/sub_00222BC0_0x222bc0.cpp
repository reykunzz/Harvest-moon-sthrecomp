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

// Function: sub_00222BC0
// Address: 0x222bc0 - 0x222bf0
void sub_00222BC0_0x222bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00222BC0_0x222bc0");
#endif

    switch (ctx->pc) {
        case 0x222bd0u: goto label_222bd0;
        default: break;
    }

    ctx->pc = 0x222bc0u;

    // 0x222bc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x222bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x222bc4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x222bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x222bc8: 0xc07f6a0  jal         func_1FDA80
    ctx->pc = 0x222BC8u;
    SET_GPR_U32(ctx, 31, 0x222BD0u);
    ctx->pc = 0x1FDA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDA80u, 0x222BC8u, 0x222BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222BD0u;
label_222bd0:
    // 0x222bd0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x222bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x222bd4: 0xa7838b98  sh          $v1, -0x7468($gp)
    ctx->pc = 0x222bd4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937496), (uint16_t)GPR_U32(ctx, 3));
    // 0x222bd8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x222bd8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x222bdc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x222bdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x222be0: 0x3e00008  jr          $ra
    ctx->pc = 0x222BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222BE8u;
    // 0x222be8: 0x0  nop
    ctx->pc = 0x222be8u;
    // NOP
    // 0x222bec: 0x0  nop
    ctx->pc = 0x222becu;
    // NOP
    ctx->pc = 0x222bf0u;
}
