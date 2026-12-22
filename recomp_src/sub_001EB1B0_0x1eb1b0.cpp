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

// Function: sub_001EB1B0
// Address: 0x1eb1b0 - 0x1eb1f0
void sub_001EB1B0_0x1eb1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB1B0_0x1eb1b0");
#endif

    switch (ctx->pc) {
        case 0x1eb1c0u: goto label_1eb1c0;
        default: break;
    }

    ctx->pc = 0x1eb1b0u;

    // 0x1eb1b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eb1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eb1b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1eb1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1eb1b8: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x1EB1B8u;
    SET_GPR_U32(ctx, 31, 0x1EB1C0u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x1EB1B8u, 0x1EB1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB1C0u;
label_1eb1c0:
    // 0x1eb1c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB1C0u;
    {
        const bool branch_taken_0x1eb1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb1c0) {
            ctx->pc = 0x1EB1D4u;
            goto label_1eb1d4;
        }
    }
    ctx->pc = 0x1EB1C8u;
    // 0x1eb1c8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1eb1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1eb1cc: 0x8f838b18  lw          $v1, -0x74E8($gp)
    ctx->pc = 0x1eb1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb1d0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1eb1d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1eb1d4:
    // 0x1eb1d4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1eb1d4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb1d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1eb1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1eb1dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB1E4u;
    // 0x1eb1e4: 0x0  nop
    ctx->pc = 0x1eb1e4u;
    // NOP
    // 0x1eb1e8: 0x0  nop
    ctx->pc = 0x1eb1e8u;
    // NOP
    // 0x1eb1ec: 0x0  nop
    ctx->pc = 0x1eb1ecu;
    // NOP
    ctx->pc = 0x1eb1f0u;
}
