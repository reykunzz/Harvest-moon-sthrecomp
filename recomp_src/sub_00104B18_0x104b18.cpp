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

// Function: sub_00104B18
// Address: 0x104b18 - 0x104b40
void sub_00104B18_0x104b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104B18_0x104b18");
#endif

    switch (ctx->pc) {
        case 0x104b28u: goto label_104b28;
        default: break;
    }

    ctx->pc = 0x104b18u;

    // 0x104b18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x104b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x104b1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x104b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x104b20: 0xc04114a  jal         func_104528
    ctx->pc = 0x104B20u;
    SET_GPR_U32(ctx, 31, 0x104B28u);
    ctx->pc = 0x104528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104528u, 0x104B20u, 0x104B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104B28u;
label_104b28:
    // 0x104b28: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x104b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x104b2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x104b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104b30: 0xac407f20  sw          $zero, 0x7F20($v0)
    ctx->pc = 0x104b30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x227F20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x227F20u, _value); } while (0);
    // 0x104b34: 0x3e00008  jr          $ra
    ctx->pc = 0x104B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104B34u;
        // 0x104b38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104B3Cu;
    // 0x104b3c: 0x0  nop
    ctx->pc = 0x104b3cu;
    // NOP
    ctx->pc = 0x104b40u;
}
