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

// Function: sub_00218E70
// Address: 0x218e70 - 0x218ea0
void sub_00218E70_0x218e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218E70_0x218e70");
#endif

    switch (ctx->pc) {
        case 0x218e8cu: goto label_218e8c;
        default: break;
    }

    ctx->pc = 0x218e70u;

    // 0x218e70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x218e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x218e74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x218e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x218e78: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x218e78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x218e7c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x218e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x218e80: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x218e80u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x218e84: 0xc04bcec  jal         func_12F3B0
    ctx->pc = 0x218E84u;
    SET_GPR_U32(ctx, 31, 0x218E8Cu);
    ctx->pc = 0x12F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F3B0u, 0x218E84u, 0x218E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E8Cu;
label_218e8c:
    // 0x218e8c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x218e8cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218e90: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x218e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x218e94: 0x3e00008  jr          $ra
    ctx->pc = 0x218E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218E9Cu;
    // 0x218e9c: 0x0  nop
    ctx->pc = 0x218e9cu;
    // NOP
    ctx->pc = 0x218ea0u;
}
