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

// Function: sub_001EB130
// Address: 0x1eb130 - 0x1eb170
void sub_001EB130_0x1eb130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB130_0x1eb130");
#endif

    switch (ctx->pc) {
        case 0x1eb140u: goto label_1eb140;
        default: break;
    }

    ctx->pc = 0x1eb130u;

    // 0x1eb130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eb130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eb134: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1eb134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1eb138: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x1EB138u;
    SET_GPR_U32(ctx, 31, 0x1EB140u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x1EB138u, 0x1EB140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB140u;
label_1eb140:
    // 0x1eb140: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB140u;
    {
        const bool branch_taken_0x1eb140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb140) {
            ctx->pc = 0x1EB154u;
            goto label_1eb154;
        }
    }
    ctx->pc = 0x1EB148u;
    // 0x1eb148: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1eb148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1eb14c: 0x8f838b18  lw          $v1, -0x74E8($gp)
    ctx->pc = 0x1eb14cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb150: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1eb150u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1eb154:
    // 0x1eb154: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1eb154u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb158: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1eb158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1eb15c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB164u;
    // 0x1eb164: 0x0  nop
    ctx->pc = 0x1eb164u;
    // NOP
    // 0x1eb168: 0x0  nop
    ctx->pc = 0x1eb168u;
    // NOP
    // 0x1eb16c: 0x0  nop
    ctx->pc = 0x1eb16cu;
    // NOP
    ctx->pc = 0x1eb170u;
}
