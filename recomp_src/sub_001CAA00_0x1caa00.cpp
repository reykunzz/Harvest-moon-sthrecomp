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

// Function: sub_001CAA00
// Address: 0x1caa00 - 0x1caa40
void sub_001CAA00_0x1caa00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CAA00_0x1caa00");
#endif

    switch (ctx->pc) {
        case 0x1caa24u: goto label_1caa24;
        case 0x1caa30u: goto label_1caa30;
        default: break;
    }

    ctx->pc = 0x1caa00u;

    // 0x1caa00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1caa00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1caa04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1caa04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1caa08: 0x8f838ae0  lw          $v1, -0x7520($gp)
    ctx->pc = 0x1caa08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937312)));
    // 0x1caa0c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CAA0Cu;
    {
        const bool branch_taken_0x1caa0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1caa0c) {
            ctx->pc = 0x1CAA30u;
            goto label_1caa30;
        }
    }
    ctx->pc = 0x1CAA14u;
    // 0x1caa14: 0x97848ae4  lhu         $a0, -0x751C($gp)
    ctx->pc = 0x1caa14u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937316)));
    // 0x1caa18: 0x8f858ae0  lw          $a1, -0x7520($gp)
    ctx->pc = 0x1caa18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937312)));
    // 0x1caa1c: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x1CAA1Cu;
    SET_GPR_U32(ctx, 31, 0x1CAA24u);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x1CAA1Cu, 0x1CAA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAA24u;
label_1caa24:
    // 0x1caa24: 0x97848ae4  lhu         $a0, -0x751C($gp)
    ctx->pc = 0x1caa24u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937316)));
    // 0x1caa28: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1CAA28u;
    SET_GPR_U32(ctx, 31, 0x1CAA30u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1CAA28u, 0x1CAA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAA30u;
label_1caa30:
    // 0x1caa30: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1caa30u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1caa34: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1caa34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1caa38: 0x3e00008  jr          $ra
    ctx->pc = 0x1CAA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CAA38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAA40u;
}
