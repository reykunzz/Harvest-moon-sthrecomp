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

// Function: sub_001DF430
// Address: 0x1df430 - 0x1df470
void sub_001DF430_0x1df430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF430_0x1df430");
#endif

    switch (ctx->pc) {
        case 0x1df440u: goto label_1df440;
        case 0x1df454u: goto label_1df454;
        default: break;
    }

    ctx->pc = 0x1df430u;

    // 0x1df430: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1df430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1df434: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1df434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1df438: 0xc059d88  jal         func_167620
    ctx->pc = 0x1DF438u;
    SET_GPR_U32(ctx, 31, 0x1DF440u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x1DF438u, 0x1DF440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF440u;
label_1df440:
    // 0x1df440: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF440u;
    {
        const bool branch_taken_0x1df440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df440) {
            ctx->pc = 0x1DF454u;
            goto label_1df454;
        }
    }
    ctx->pc = 0x1DF448u;
    // 0x1df448: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1df448u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df44c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DF44Cu;
    {
        const bool branch_taken_0x1df44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df44c) {
            ctx->pc = 0x1DF458u;
            goto label_1df458;
        }
    }
    ctx->pc = 0x1DF454u;
label_1df454:
    // 0x1df454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1df454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1df458:
    // 0x1df458: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1df458u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df45c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1df45cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1df460: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF468u;
    // 0x1df468: 0x0  nop
    ctx->pc = 0x1df468u;
    // NOP
    // 0x1df46c: 0x0  nop
    ctx->pc = 0x1df46cu;
    // NOP
    ctx->pc = 0x1df470u;
}
