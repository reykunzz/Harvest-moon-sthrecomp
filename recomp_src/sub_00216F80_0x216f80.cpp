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

// Function: sub_00216F80
// Address: 0x216f80 - 0x216fc0
void sub_00216F80_0x216f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216F80_0x216f80");
#endif

    switch (ctx->pc) {
        case 0x216f90u: goto label_216f90;
        case 0x216f98u: goto label_216f98;
        default: break;
    }

    ctx->pc = 0x216f80u;

    // 0x216f80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x216f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x216f84: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x216f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x216f88: 0xc085aa8  jal         func_216AA0
    ctx->pc = 0x216F88u;
    SET_GPR_U32(ctx, 31, 0x216F90u);
    ctx->pc = 0x216AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216AA0u, 0x216F88u, 0x216F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216F90u;
label_216f90:
    // 0x216f90: 0xc085dd8  jal         func_217760
    ctx->pc = 0x216F90u;
    SET_GPR_U32(ctx, 31, 0x216F98u);
    ctx->pc = 0x217760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217760u, 0x216F90u, 0x216F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216F98u;
label_216f98:
    // 0x216f98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x216f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216f9c: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x216f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x216fa0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x216fa0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x216fa4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x216fa4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216fa8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x216fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x216fac: 0x3e00008  jr          $ra
    ctx->pc = 0x216FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216FB4u;
    // 0x216fb4: 0x0  nop
    ctx->pc = 0x216fb4u;
    // NOP
    // 0x216fb8: 0x0  nop
    ctx->pc = 0x216fb8u;
    // NOP
    // 0x216fbc: 0x0  nop
    ctx->pc = 0x216fbcu;
    // NOP
    ctx->pc = 0x216fc0u;
}
