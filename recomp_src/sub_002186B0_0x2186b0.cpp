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

// Function: sub_002186B0
// Address: 0x2186b0 - 0x2186f0
void sub_002186B0_0x2186b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002186B0_0x2186b0");
#endif

    switch (ctx->pc) {
        case 0x2186c0u: goto label_2186c0;
        default: break;
    }

    ctx->pc = 0x2186b0u;

    // 0x2186b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2186b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2186b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2186b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x2186b8: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x2186B8u;
    SET_GPR_U32(ctx, 31, 0x2186C0u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x2186B8u, 0x2186C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2186C0u;
label_2186c0:
    // 0x2186c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2186C0u;
    {
        const bool branch_taken_0x2186c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2186c0) {
            ctx->pc = 0x2186D4u;
            goto label_2186d4;
        }
    }
    ctx->pc = 0x2186C8u;
    // 0x2186c8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2186c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2186cc: 0x8f838b8c  lw          $v1, -0x7474($gp)
    ctx->pc = 0x2186ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x2186d0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x2186d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_2186d4:
    // 0x2186d4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2186d4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2186d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2186d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2186dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2186DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2186DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2186E4u;
    // 0x2186e4: 0x0  nop
    ctx->pc = 0x2186e4u;
    // NOP
    // 0x2186e8: 0x0  nop
    ctx->pc = 0x2186e8u;
    // NOP
    // 0x2186ec: 0x0  nop
    ctx->pc = 0x2186ecu;
    // NOP
    ctx->pc = 0x2186f0u;
}
