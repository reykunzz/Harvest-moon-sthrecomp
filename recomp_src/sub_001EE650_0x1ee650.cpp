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

// Function: sub_001EE650
// Address: 0x1ee650 - 0x1ee690
void sub_001EE650_0x1ee650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE650_0x1ee650");
#endif

    switch (ctx->pc) {
        case 0x1ee660u: goto label_1ee660;
        default: break;
    }

    ctx->pc = 0x1ee650u;

    // 0x1ee650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ee650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ee654: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ee654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ee658: 0xc077d78  jal         func_1DF5E0
    ctx->pc = 0x1EE658u;
    SET_GPR_U32(ctx, 31, 0x1EE660u);
    ctx->pc = 0x1DF5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF5E0u, 0x1EE658u, 0x1EE660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE660u;
label_1ee660:
    // 0x1ee660: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE660u;
    {
        const bool branch_taken_0x1ee660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee660) {
            ctx->pc = 0x1EE674u;
            goto label_1ee674;
        }
    }
    ctx->pc = 0x1EE668u;
    // 0x1ee668: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1ee668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ee66c: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee66cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee670: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1ee670u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1ee674:
    // 0x1ee674: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ee674u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee678: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ee678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ee67c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE684u;
    // 0x1ee684: 0x0  nop
    ctx->pc = 0x1ee684u;
    // NOP
    // 0x1ee688: 0x0  nop
    ctx->pc = 0x1ee688u;
    // NOP
    // 0x1ee68c: 0x0  nop
    ctx->pc = 0x1ee68cu;
    // NOP
    ctx->pc = 0x1ee690u;
}
