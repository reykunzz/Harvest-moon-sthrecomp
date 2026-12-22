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

// Function: sub_0021BA00
// Address: 0x21ba00 - 0x21ba50
void sub_0021BA00_0x21ba00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021BA00_0x21ba00");
#endif

    switch (ctx->pc) {
        case 0x21ba10u: goto label_21ba10;
        case 0x21ba38u: goto label_21ba38;
        default: break;
    }

    ctx->pc = 0x21ba00u;

    // 0x21ba00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21ba00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21ba04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21ba04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21ba08: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x21BA08u;
    SET_GPR_U32(ctx, 31, 0x21BA10u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x21BA08u, 0x21BA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BA10u;
label_21ba10:
    // 0x21ba10: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21BA10u;
    {
        const bool branch_taken_0x21ba10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ba10) {
            ctx->pc = 0x21BA38u;
            goto label_21ba38;
        }
    }
    ctx->pc = 0x21BA18u;
    // 0x21ba18: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x21ba18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21ba1c: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21ba1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21ba20: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x21ba20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x21ba24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21ba24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ba28: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x21ba28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x21ba2c: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x21ba2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x21ba30: 0xc0877c0  jal         func_21DF00
    ctx->pc = 0x21BA30u;
    SET_GPR_U32(ctx, 31, 0x21BA38u);
    ctx->pc = 0x21DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DF00u, 0x21BA30u, 0x21BA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BA38u;
label_21ba38:
    // 0x21ba38: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21ba38u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ba3c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21ba3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21ba40: 0x3e00008  jr          $ra
    ctx->pc = 0x21BA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BA40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BA48u;
    // 0x21ba48: 0x0  nop
    ctx->pc = 0x21ba48u;
    // NOP
    // 0x21ba4c: 0x0  nop
    ctx->pc = 0x21ba4cu;
    // NOP
    ctx->pc = 0x21ba50u;
}
