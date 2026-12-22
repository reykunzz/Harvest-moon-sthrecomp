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

// Function: sub_001E6830
// Address: 0x1e6830 - 0x1e6880
void sub_001E6830_0x1e6830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6830_0x1e6830");
#endif

    switch (ctx->pc) {
        case 0x1e6840u: goto label_1e6840;
        case 0x1e6850u: goto label_1e6850;
        case 0x1e6860u: goto label_1e6860;
        default: break;
    }

    ctx->pc = 0x1e6830u;

    // 0x1e6830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e6830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e6834: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e6834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e6838: 0xc079eb8  jal         func_1E7AE0
    ctx->pc = 0x1E6838u;
    SET_GPR_U32(ctx, 31, 0x1E6840u);
    ctx->pc = 0x1E7AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7AE0u, 0x1E6838u, 0x1E6840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6840u;
label_1e6840:
    // 0x1e6840: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E6840u;
    {
        const bool branch_taken_0x1e6840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6840) {
            ctx->pc = 0x1E686Cu;
            goto label_1e686c;
        }
    }
    ctx->pc = 0x1E6848u;
    // 0x1e6848: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x1E6848u;
    SET_GPR_U32(ctx, 31, 0x1E6850u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x1E6848u, 0x1E6850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6850u;
label_1e6850:
    // 0x1e6850: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E6850u;
    {
        const bool branch_taken_0x1e6850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6850) {
            ctx->pc = 0x1E686Cu;
            goto label_1e686c;
        }
    }
    ctx->pc = 0x1E6858u;
    // 0x1e6858: 0xc079e10  jal         func_1E7840
    ctx->pc = 0x1E6858u;
    SET_GPR_U32(ctx, 31, 0x1E6860u);
    ctx->pc = 0x1E7840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7840u, 0x1E6858u, 0x1E6860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6860u;
label_1e6860:
    // 0x1e6860: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1e6860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1e6864: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e6864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6868: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e6868u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1e686c:
    // 0x1e686c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e686cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6870: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e6870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e6874: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E687Cu;
    // 0x1e687c: 0x0  nop
    ctx->pc = 0x1e687cu;
    // NOP
    ctx->pc = 0x1e6880u;
}
