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

// Function: sub_001EBB90
// Address: 0x1ebb90 - 0x1ebbd0
void sub_001EBB90_0x1ebb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBB90_0x1ebb90");
#endif

    switch (ctx->pc) {
        case 0x1ebbb8u: goto label_1ebbb8;
        default: break;
    }

    ctx->pc = 0x1ebb90u;

    // 0x1ebb90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebb94: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ebb94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ebb98: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ebb98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ebb9c: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1ebb9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1ebba0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ebba0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ebba4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1ebba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ebba8: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EBBA8u;
    {
        const bool branch_taken_0x1ebba8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ebba8) {
            ctx->pc = 0x1EBBB8u;
            goto label_1ebbb8;
        }
    }
    ctx->pc = 0x1EBBB0u;
    // 0x1ebbb0: 0xc07b450  jal         func_1ED140
    ctx->pc = 0x1EBBB0u;
    SET_GPR_U32(ctx, 31, 0x1EBBB8u);
    ctx->pc = 0x1ED140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED140u, 0x1EBBB0u, 0x1EBBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBBB8u;
label_1ebbb8:
    // 0x1ebbb8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ebbb8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebbbc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ebbbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ebbc0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBBC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBBC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBBC8u;
    // 0x1ebbc8: 0x0  nop
    ctx->pc = 0x1ebbc8u;
    // NOP
    // 0x1ebbcc: 0x0  nop
    ctx->pc = 0x1ebbccu;
    // NOP
    ctx->pc = 0x1ebbd0u;
}
