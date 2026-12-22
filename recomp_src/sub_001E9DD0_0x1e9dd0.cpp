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

// Function: sub_001E9DD0
// Address: 0x1e9dd0 - 0x1e9e40
void sub_001E9DD0_0x1e9dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9DD0_0x1e9dd0");
#endif

    switch (ctx->pc) {
        case 0x1e9dfcu: goto label_1e9dfc;
        default: break;
    }

    ctx->pc = 0x1e9dd0u;

    // 0x1e9dd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e9dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e9dd4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e9dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e9dd8: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e9dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9ddc: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x1e9ddcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1e9de0: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1e9de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e9de4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e9de4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e9de8: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E9DE8u;
    {
        const bool branch_taken_0x1e9de8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9de8) {
            ctx->pc = 0x1E9E30u;
            goto label_1e9e30;
        }
    }
    ctx->pc = 0x1E9DF0u;
    // 0x1e9df0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e9df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e9df4: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E9DF4u;
    SET_GPR_U32(ctx, 31, 0x1E9DFCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E9DF4u, 0x1E9DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9DFCu;
label_1e9dfc:
    // 0x1e9dfc: 0x8f848b14  lw          $a0, -0x74EC($gp)
    ctx->pc = 0x1e9dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9e00: 0x80830001  lb          $v1, 0x1($a0)
    ctx->pc = 0x1e9e00u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1e9e04: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1e9e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1e9e08: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x1e9e08u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e9e0c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x1e9e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e9e10: 0x8f858b14  lw          $a1, -0x74EC($gp)
    ctx->pc = 0x1e9e10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9e14: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e9e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9e18: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x1e9e18u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1e9e1c: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1e9e1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e9e20: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e9e20u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e9e24: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x1e9e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1e9e28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e9e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e9e2c: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x1e9e2cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
label_1e9e30:
    // 0x1e9e30: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e9e30u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9e34: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e9e34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e9e38: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9E40u;
}
