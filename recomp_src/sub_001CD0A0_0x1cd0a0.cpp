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

// Function: sub_001CD0A0
// Address: 0x1cd0a0 - 0x1cd0d0
void sub_001CD0A0_0x1cd0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD0A0_0x1cd0a0");
#endif

    switch (ctx->pc) {
        case 0x1cd0bcu: goto label_1cd0bc;
        default: break;
    }

    ctx->pc = 0x1cd0a0u;

    // 0x1cd0a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cd0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cd0a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cd0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cd0a8: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x1cd0a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cd0ac: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x1cd0acu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cd0b0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1cd0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1cd0b4: 0xc07323c  jal         func_1CC8F0
    ctx->pc = 0x1CD0B4u;
    SET_GPR_U32(ctx, 31, 0x1CD0BCu);
    ctx->pc = 0x1CC8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC8F0u, 0x1CD0B4u, 0x1CD0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD0BCu;
label_1cd0bc:
    // 0x1cd0bc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cd0bcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cd0c0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cd0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cd0c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD0CCu;
    // 0x1cd0cc: 0x0  nop
    ctx->pc = 0x1cd0ccu;
    // NOP
    ctx->pc = 0x1cd0d0u;
}
