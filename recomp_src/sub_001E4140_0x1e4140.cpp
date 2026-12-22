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

// Function: sub_001E4140
// Address: 0x1e4140 - 0x1e4180
void sub_001E4140_0x1e4140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4140_0x1e4140");
#endif

    switch (ctx->pc) {
        case 0x1e4150u: goto label_1e4150;
        default: break;
    }

    ctx->pc = 0x1e4140u;

    // 0x1e4140: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e4140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e4144: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e4144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e4148: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x1E4148u;
    SET_GPR_U32(ctx, 31, 0x1E4150u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x1E4148u, 0x1E4150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4150u;
label_1e4150:
    // 0x1e4150: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E4150u;
    {
        const bool branch_taken_0x1e4150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4150) {
            ctx->pc = 0x1E4164u;
            goto label_1e4164;
        }
    }
    ctx->pc = 0x1E4158u;
    // 0x1e4158: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e4158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e415c: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e415cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4160: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e4160u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1e4164:
    // 0x1e4164: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e4164u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4168: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e4168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e416c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E416Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E416Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4174u;
    // 0x1e4174: 0x0  nop
    ctx->pc = 0x1e4174u;
    // NOP
    // 0x1e4178: 0x0  nop
    ctx->pc = 0x1e4178u;
    // NOP
    // 0x1e417c: 0x0  nop
    ctx->pc = 0x1e417cu;
    // NOP
    ctx->pc = 0x1e4180u;
}
