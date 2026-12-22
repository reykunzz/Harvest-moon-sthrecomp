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

// Function: sub_001D11D0
// Address: 0x1d11d0 - 0x1d1220
void sub_001D11D0_0x1d11d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D11D0_0x1d11d0");
#endif

    switch (ctx->pc) {
        case 0x1d11e8u: goto label_1d11e8;
        case 0x1d1204u: goto label_1d1204;
        default: break;
    }

    ctx->pc = 0x1d11d0u;

    // 0x1d11d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d11d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d11d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d11d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d11d8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d11d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d11dc: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1d11dcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1d11e0: 0xc048f44  jal         func_123D10
    ctx->pc = 0x1D11E0u;
    SET_GPR_U32(ctx, 31, 0x1D11E8u);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x1D11E0u, 0x1D11E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D11E8u;
label_1d11e8:
    // 0x1d11e8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D11E8u;
    {
        const bool branch_taken_0x1d11e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d11e8) {
            ctx->pc = 0x1D1204u;
            goto label_1d1204;
        }
    }
    ctx->pc = 0x1D11F0u;
    // 0x1d11f0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1d11f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d11f4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d11f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d11f8: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1d11f8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d11fc: 0xc074840  jal         func_1D2100
    ctx->pc = 0x1D11FCu;
    SET_GPR_U32(ctx, 31, 0x1D1204u);
    ctx->pc = 0x1D2100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2100u, 0x1D11FCu, 0x1D1204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1204u;
label_1d1204:
    // 0x1d1204: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d1204u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d1208: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d1208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d120c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D120Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D120Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1214u;
    // 0x1d1214: 0x0  nop
    ctx->pc = 0x1d1214u;
    // NOP
    // 0x1d1218: 0x0  nop
    ctx->pc = 0x1d1218u;
    // NOP
    // 0x1d121c: 0x0  nop
    ctx->pc = 0x1d121cu;
    // NOP
    ctx->pc = 0x1d1220u;
}
