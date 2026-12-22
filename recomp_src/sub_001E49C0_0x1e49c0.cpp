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

// Function: sub_001E49C0
// Address: 0x1e49c0 - 0x1e4a10
void sub_001E49C0_0x1e49c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E49C0_0x1e49c0");
#endif

    switch (ctx->pc) {
        case 0x1e49d0u: goto label_1e49d0;
        case 0x1e49e0u: goto label_1e49e0;
        case 0x1e49f0u: goto label_1e49f0;
        default: break;
    }

    ctx->pc = 0x1e49c0u;

    // 0x1e49c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e49c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e49c4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e49c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e49c8: 0xc079eb8  jal         func_1E7AE0
    ctx->pc = 0x1E49C8u;
    SET_GPR_U32(ctx, 31, 0x1E49D0u);
    ctx->pc = 0x1E7AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7AE0u, 0x1E49C8u, 0x1E49D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E49D0u;
label_1e49d0:
    // 0x1e49d0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E49D0u;
    {
        const bool branch_taken_0x1e49d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e49d0) {
            ctx->pc = 0x1E49FCu;
            goto label_1e49fc;
        }
    }
    ctx->pc = 0x1E49D8u;
    // 0x1e49d8: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x1E49D8u;
    SET_GPR_U32(ctx, 31, 0x1E49E0u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x1E49D8u, 0x1E49E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E49E0u;
label_1e49e0:
    // 0x1e49e0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E49E0u;
    {
        const bool branch_taken_0x1e49e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e49e0) {
            ctx->pc = 0x1E49FCu;
            goto label_1e49fc;
        }
    }
    ctx->pc = 0x1E49E8u;
    // 0x1e49e8: 0xc079e10  jal         func_1E7840
    ctx->pc = 0x1E49E8u;
    SET_GPR_U32(ctx, 31, 0x1E49F0u);
    ctx->pc = 0x1E7840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7840u, 0x1E49E8u, 0x1E49F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E49F0u;
label_1e49f0:
    // 0x1e49f0: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1e49f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1e49f4: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e49f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e49f8: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e49f8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1e49fc:
    // 0x1e49fc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e49fcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4a00: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e4a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e4a04: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4A0Cu;
    // 0x1e4a0c: 0x0  nop
    ctx->pc = 0x1e4a0cu;
    // NOP
    ctx->pc = 0x1e4a10u;
}
