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

// Function: sub_0019C910
// Address: 0x19c910 - 0x19c970
void sub_0019C910_0x19c910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C910_0x19c910");
#endif

    switch (ctx->pc) {
        case 0x19c924u: goto label_19c924;
        case 0x19c930u: goto label_19c930;
        case 0x19c93cu: goto label_19c93c;
        case 0x19c948u: goto label_19c948;
        case 0x19c954u: goto label_19c954;
        case 0x19c95cu: goto label_19c95c;
        default: break;
    }

    ctx->pc = 0x19c910u;

    // 0x19c910: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19c910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19c914: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x19c914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x19c918: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c918u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c91c: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x19C91Cu;
    SET_GPR_U32(ctx, 31, 0x19C924u);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x19C91Cu, 0x19C924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C924u;
label_19c924:
    // 0x19c924: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c924u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c928: 0xc0567f8  jal         func_159FE0
    ctx->pc = 0x19C928u;
    SET_GPR_U32(ctx, 31, 0x19C930u);
    ctx->pc = 0x159FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159FE0u, 0x19C928u, 0x19C930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C930u;
label_19c930:
    // 0x19c930: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x19c930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x19c934: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x19C934u;
    SET_GPR_U32(ctx, 31, 0x19C93Cu);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x19C934u, 0x19C93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C93Cu;
label_19c93c:
    // 0x19c93c: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x19c93cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x19c940: 0xc056f98  jal         func_15BE60
    ctx->pc = 0x19C940u;
    SET_GPR_U32(ctx, 31, 0x19C948u);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x19C940u, 0x19C948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C948u;
label_19c948:
    // 0x19c948: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x19c948u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
    // 0x19c94c: 0xc0584b8  jal         func_1612E0
    ctx->pc = 0x19C94Cu;
    SET_GPR_U32(ctx, 31, 0x19C954u);
    ctx->pc = 0x1612E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1612E0u, 0x19C94Cu, 0x19C954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C954u;
label_19c954:
    // 0x19c954: 0xc059b00  jal         func_166C00
    ctx->pc = 0x19C954u;
    SET_GPR_U32(ctx, 31, 0x19C95Cu);
    ctx->pc = 0x166C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166C00u, 0x19C954u, 0x19C95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C95Cu;
label_19c95c:
    // 0x19c95c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x19c95cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c960: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x19c960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19c964: 0x3e00008  jr          $ra
    ctx->pc = 0x19C964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C96Cu;
    // 0x19c96c: 0x0  nop
    ctx->pc = 0x19c96cu;
    // NOP
    ctx->pc = 0x19c970u;
}
