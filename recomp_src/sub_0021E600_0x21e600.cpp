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

// Function: sub_0021E600
// Address: 0x21e600 - 0x21e640
void sub_0021E600_0x21e600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E600_0x21e600");
#endif

    switch (ctx->pc) {
        case 0x21e61cu: goto label_21e61c;
        case 0x21e62cu: goto label_21e62c;
        default: break;
    }

    ctx->pc = 0x21e600u;

    // 0x21e600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21e600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21e604: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21e604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21e608: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21e608u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e60c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x21e60cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x21e610: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21e610u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e614: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x21E614u;
    SET_GPR_U32(ctx, 31, 0x21E61Cu);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x21E614u, 0x21E61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E61Cu;
label_21e61c:
    // 0x21e61c: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x21e61cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x21e620: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x21e620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21e624: 0xc087fbc  jal         func_21FEF0
    ctx->pc = 0x21E624u;
    SET_GPR_U32(ctx, 31, 0x21E62Cu);
    ctx->pc = 0x21FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEF0u, 0x21E624u, 0x21E62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E62Cu;
label_21e62c:
    // 0x21e62c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21e62cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e630: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21e630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21e634: 0x3e00008  jr          $ra
    ctx->pc = 0x21E634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E63Cu;
    // 0x21e63c: 0x0  nop
    ctx->pc = 0x21e63cu;
    // NOP
    ctx->pc = 0x21e640u;
}
