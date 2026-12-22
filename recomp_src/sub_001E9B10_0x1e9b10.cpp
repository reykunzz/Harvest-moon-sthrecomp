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

// Function: sub_001E9B10
// Address: 0x1e9b10 - 0x1e9b50
void sub_001E9B10_0x1e9b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9B10_0x1e9b10");
#endif

    switch (ctx->pc) {
        case 0x1e9b20u: goto label_1e9b20;
        case 0x1e9b34u: goto label_1e9b34;
        default: break;
    }

    ctx->pc = 0x1e9b10u;

    // 0x1e9b10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e9b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e9b14: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e9b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e9b18: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x1E9B18u;
    SET_GPR_U32(ctx, 31, 0x1E9B20u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x1E9B18u, 0x1E9B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9B20u;
label_1e9b20:
    // 0x1e9b20: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E9B20u;
    {
        const bool branch_taken_0x1e9b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9b20) {
            ctx->pc = 0x1E9B34u;
            goto label_1e9b34;
        }
    }
    ctx->pc = 0x1E9B28u;
    // 0x1e9b28: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1e9b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e9b2c: 0xc07a7e4  jal         func_1E9F90
    ctx->pc = 0x1E9B2Cu;
    SET_GPR_U32(ctx, 31, 0x1E9B34u);
    ctx->pc = 0x1E9F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9F90u, 0x1E9B2Cu, 0x1E9B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9B34u;
label_1e9b34:
    // 0x1e9b34: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e9b34u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9b38: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e9b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e9b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9B44u;
    // 0x1e9b44: 0x0  nop
    ctx->pc = 0x1e9b44u;
    // NOP
    // 0x1e9b48: 0x0  nop
    ctx->pc = 0x1e9b48u;
    // NOP
    // 0x1e9b4c: 0x0  nop
    ctx->pc = 0x1e9b4cu;
    // NOP
    ctx->pc = 0x1e9b50u;
}
