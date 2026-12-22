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

// Function: sub_0021B8D0
// Address: 0x21b8d0 - 0x21b910
void sub_0021B8D0_0x21b8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B8D0_0x21b8d0");
#endif

    switch (ctx->pc) {
        case 0x21b8e0u: goto label_21b8e0;
        default: break;
    }

    ctx->pc = 0x21b8d0u;

    // 0x21b8d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21b8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21b8d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21b8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21b8d8: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x21B8D8u;
    SET_GPR_U32(ctx, 31, 0x21B8E0u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x21B8D8u, 0x21B8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B8E0u;
label_21b8e0:
    // 0x21b8e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21B8E0u;
    {
        const bool branch_taken_0x21b8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b8e0) {
            ctx->pc = 0x21B8F8u;
            goto label_21b8f8;
        }
    }
    ctx->pc = 0x21B8E8u;
    // 0x21b8e8: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21b8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21b8ec: 0x90640018  lbu         $a0, 0x18($v1)
    ctx->pc = 0x21b8ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x21b8f0: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21b8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21b8f4: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x21b8f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_21b8f8:
    // 0x21b8f8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21b8f8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b8fc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21b8fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21b900: 0x3e00008  jr          $ra
    ctx->pc = 0x21B900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B908u;
    // 0x21b908: 0x0  nop
    ctx->pc = 0x21b908u;
    // NOP
    // 0x21b90c: 0x0  nop
    ctx->pc = 0x21b90cu;
    // NOP
    ctx->pc = 0x21b910u;
}
