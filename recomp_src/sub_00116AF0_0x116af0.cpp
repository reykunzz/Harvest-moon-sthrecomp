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

// Function: sub_00116AF0
// Address: 0x116af0 - 0x116b20
void sub_00116AF0_0x116af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116AF0_0x116af0");
#endif

    ctx->pc = 0x116af0u;

    // 0x116af0: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x116AF0u;
    {
        const bool branch_taken_0x116af0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x116af0) {
            ctx->pc = 0x116B14u;
            goto label_116b14;
        }
    }
    ctx->pc = 0x116AF8u;
    // 0x116af8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x116af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x116afc: 0x8c84004c  lw          $a0, 0x4C($a0)
    ctx->pc = 0x116afcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x116b00: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x116b00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x116b04: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x116b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x116b08: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x116b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x116b0c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x116b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x116b10: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x116b10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_116b14:
    // 0x116b14: 0x3e00008  jr          $ra
    ctx->pc = 0x116B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116B1Cu;
    // 0x116b1c: 0x0  nop
    ctx->pc = 0x116b1cu;
    // NOP
    ctx->pc = 0x116b20u;
}
