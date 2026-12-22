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

// Function: sub_001CFF60
// Address: 0x1cff60 - 0x1cffb0
void sub_001CFF60_0x1cff60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CFF60_0x1cff60");
#endif

    switch (ctx->pc) {
        case 0x1cff78u: goto label_1cff78;
        case 0x1cffa0u: goto label_1cffa0;
        default: break;
    }

    ctx->pc = 0x1cff60u;

    // 0x1cff60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cff60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cff64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cff64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cff68: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1cff68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1cff6c: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1cff6cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1cff70: 0xc048f44  jal         func_123D10
    ctx->pc = 0x1CFF70u;
    SET_GPR_U32(ctx, 31, 0x1CFF78u);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x1CFF70u, 0x1CFF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFF78u;
label_1cff78:
    // 0x1cff78: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CFF78u;
    {
        const bool branch_taken_0x1cff78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cff78) {
            ctx->pc = 0x1CFFA0u;
            goto label_1cffa0;
        }
    }
    ctx->pc = 0x1CFF80u;
    // 0x1cff80: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cff80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cff84: 0xa4400002  sh          $zero, 0x2($v0)
    ctx->pc = 0x1cff84u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x1cff88: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1cff88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1cff8c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cff8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cff90: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1cff90u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cff94: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x1cff94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1cff98: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x1CFF98u;
    SET_GPR_U32(ctx, 31, 0x1CFFA0u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x1CFF98u, 0x1CFFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFFA0u;
label_1cffa0:
    // 0x1cffa0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cffa0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cffa4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cffa4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cffa8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CFFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFFA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CFFB0u;
}
