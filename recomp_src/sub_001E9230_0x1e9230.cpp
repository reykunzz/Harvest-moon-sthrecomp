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

// Function: sub_001E9230
// Address: 0x1e9230 - 0x1e9270
void sub_001E9230_0x1e9230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9230_0x1e9230");
#endif

    switch (ctx->pc) {
        case 0x1e9240u: goto label_1e9240;
        case 0x1e9254u: goto label_1e9254;
        default: break;
    }

    ctx->pc = 0x1e9230u;

    // 0x1e9230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e9230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e9234: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e9234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e9238: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x1E9238u;
    SET_GPR_U32(ctx, 31, 0x1E9240u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x1E9238u, 0x1E9240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9240u;
label_1e9240:
    // 0x1e9240: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E9240u;
    {
        const bool branch_taken_0x1e9240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9240) {
            ctx->pc = 0x1E9254u;
            goto label_1e9254;
        }
    }
    ctx->pc = 0x1E9248u;
    // 0x1e9248: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e9248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e924c: 0xc07a7e4  jal         func_1E9F90
    ctx->pc = 0x1E924Cu;
    SET_GPR_U32(ctx, 31, 0x1E9254u);
    ctx->pc = 0x1E9F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9F90u, 0x1E924Cu, 0x1E9254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9254u;
label_1e9254:
    // 0x1e9254: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e9254u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9258: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e9258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e925c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E925Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E925Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9264u;
    // 0x1e9264: 0x0  nop
    ctx->pc = 0x1e9264u;
    // NOP
    // 0x1e9268: 0x0  nop
    ctx->pc = 0x1e9268u;
    // NOP
    // 0x1e926c: 0x0  nop
    ctx->pc = 0x1e926cu;
    // NOP
    ctx->pc = 0x1e9270u;
}
