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

// Function: sub_00207880
// Address: 0x207880 - 0x2078c0
void sub_00207880_0x207880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207880_0x207880");
#endif

    switch (ctx->pc) {
        case 0x207890u: goto label_207890;
        case 0x207898u: goto label_207898;
        case 0x2078a0u: goto label_2078a0;
        case 0x2078a8u: goto label_2078a8;
        default: break;
    }

    ctx->pc = 0x207880u;

    // 0x207880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x207880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x207884: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x207884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x207888: 0xc052e20  jal         func_14B880
    ctx->pc = 0x207888u;
    SET_GPR_U32(ctx, 31, 0x207890u);
    ctx->pc = 0x14B880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B880u, 0x207888u, 0x207890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207890u;
label_207890:
    // 0x207890: 0xc059384  jal         func_164E10
    ctx->pc = 0x207890u;
    SET_GPR_U32(ctx, 31, 0x207898u);
    ctx->pc = 0x164E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164E10u, 0x207890u, 0x207898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207898u;
label_207898:
    // 0x207898: 0xc085b38  jal         func_216CE0
    ctx->pc = 0x207898u;
    SET_GPR_U32(ctx, 31, 0x2078A0u);
    ctx->pc = 0x216CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216CE0u, 0x207898u, 0x2078A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2078A0u;
label_2078a0:
    // 0x2078a0: 0xc057984  jal         func_15E610
    ctx->pc = 0x2078A0u;
    SET_GPR_U32(ctx, 31, 0x2078A8u);
    ctx->pc = 0x15E610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E610u, 0x2078A0u, 0x2078A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2078A8u;
label_2078a8:
    // 0x2078a8: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x2078a8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2078ac: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2078acu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2078b0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2078b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2078b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2078B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2078B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2078BCu;
    // 0x2078bc: 0x0  nop
    ctx->pc = 0x2078bcu;
    // NOP
    ctx->pc = 0x2078c0u;
}
