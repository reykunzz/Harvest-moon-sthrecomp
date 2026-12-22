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

// Function: sub_001CCE80
// Address: 0x1cce80 - 0x1cceb0
void sub_001CCE80_0x1cce80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCE80_0x1cce80");
#endif

    switch (ctx->pc) {
        case 0x1cce9cu: goto label_1cce9c;
        default: break;
    }

    ctx->pc = 0x1cce80u;

    // 0x1cce80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cce80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cce84: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cce84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cce88: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x1cce88u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cce8c: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x1cce8cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cce90: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1cce90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cce94: 0xc07323c  jal         func_1CC8F0
    ctx->pc = 0x1CCE94u;
    SET_GPR_U32(ctx, 31, 0x1CCE9Cu);
    ctx->pc = 0x1CC8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC8F0u, 0x1CCE94u, 0x1CCE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCE9Cu;
label_1cce9c:
    // 0x1cce9c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cce9cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ccea0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ccea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ccea4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CCEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CCEACu;
    // 0x1cceac: 0x0  nop
    ctx->pc = 0x1cceacu;
    // NOP
    ctx->pc = 0x1cceb0u;
}
