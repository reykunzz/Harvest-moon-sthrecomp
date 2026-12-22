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

// Function: sub_0021F3E0
// Address: 0x21f3e0 - 0x21f430
void sub_0021F3E0_0x21f3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F3E0_0x21f3e0");
#endif

    switch (ctx->pc) {
        case 0x21f3f0u: goto label_21f3f0;
        case 0x21f3f8u: goto label_21f3f8;
        case 0x21f400u: goto label_21f400;
        default: break;
    }

    ctx->pc = 0x21f3e0u;

    // 0x21f3e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21f3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21f3e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21f3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21f3e8: 0xc0889fc  jal         func_2227F0
    ctx->pc = 0x21F3E8u;
    SET_GPR_U32(ctx, 31, 0x21F3F0u);
    ctx->pc = 0x2227F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2227F0u, 0x21F3E8u, 0x21F3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F3F0u;
label_21f3f0:
    // 0x21f3f0: 0xc0884ec  jal         func_2213B0
    ctx->pc = 0x21F3F0u;
    SET_GPR_U32(ctx, 31, 0x21F3F8u);
    ctx->pc = 0x2213B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2213B0u, 0x21F3F0u, 0x21F3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F3F8u;
label_21f3f8:
    // 0x21f3f8: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x21F3F8u;
    SET_GPR_U32(ctx, 31, 0x21F400u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x21F3F8u, 0x21F400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F400u;
label_21f400:
    // 0x21f400: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21F400u;
    {
        const bool branch_taken_0x21f400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f400) {
            ctx->pc = 0x21F414u;
            goto label_21f414;
        }
    }
    ctx->pc = 0x21F408u;
    // 0x21f408: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x21f408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21f40c: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21f40cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f410: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x21f410u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_21f414:
    // 0x21f414: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21f414u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f418: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21f418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21f41c: 0x3e00008  jr          $ra
    ctx->pc = 0x21F41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F424u;
    // 0x21f424: 0x0  nop
    ctx->pc = 0x21f424u;
    // NOP
    // 0x21f428: 0x0  nop
    ctx->pc = 0x21f428u;
    // NOP
    // 0x21f42c: 0x0  nop
    ctx->pc = 0x21f42cu;
    // NOP
    ctx->pc = 0x21f430u;
}
