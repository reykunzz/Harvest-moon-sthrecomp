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

// Function: sub_00216CE0
// Address: 0x216ce0 - 0x216d40
void sub_00216CE0_0x216ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216CE0_0x216ce0");
#endif

    switch (ctx->pc) {
        case 0x216d04u: goto label_216d04;
        case 0x216d0cu: goto label_216d0c;
        case 0x216d14u: goto label_216d14;
        case 0x216d28u: goto label_216d28;
        default: break;
    }

    ctx->pc = 0x216ce0u;

    // 0x216ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x216ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x216ce4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x216ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x216ce8: 0xa3808b88  sb          $zero, -0x7478($gp)
    ctx->pc = 0x216ce8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937480), (uint8_t)GPR_U32(ctx, 0));
    // 0x216cec: 0xa3808b84  sb          $zero, -0x747C($gp)
    ctx->pc = 0x216cecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937476), (uint8_t)GPR_U32(ctx, 0));
    // 0x216cf0: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x216cf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x216cf4: 0x304200fb  andi        $v0, $v0, 0xFB
    ctx->pc = 0x216cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)251);
    // 0x216cf8: 0xa38289dc  sb          $v0, -0x7624($gp)
    ctx->pc = 0x216cf8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937052), (uint8_t)GPR_U32(ctx, 2));
    // 0x216cfc: 0xc085db4  jal         func_2176D0
    ctx->pc = 0x216CFCu;
    SET_GPR_U32(ctx, 31, 0x216D04u);
    ctx->pc = 0x2176D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2176D0u, 0x216CFCu, 0x216D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216D04u;
label_216d04:
    // 0x216d04: 0xc0584c4  jal         func_161310
    ctx->pc = 0x216D04u;
    SET_GPR_U32(ctx, 31, 0x216D0Cu);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x216D04u, 0x216D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216D0Cu;
label_216d0c:
    // 0x216d0c: 0xc077d1c  jal         func_1DF470
    ctx->pc = 0x216D0Cu;
    SET_GPR_U32(ctx, 31, 0x216D14u);
    ctx->pc = 0x1DF470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF470u, 0x216D0Cu, 0x216D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216D14u;
label_216d14:
    // 0x216d14: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x216d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x216d18: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x216d18u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x216d1c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x216d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x216d20: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x216D20u;
    SET_GPR_U32(ctx, 31, 0x216D28u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x216D20u, 0x216D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216D28u;
label_216d28:
    // 0x216d28: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x216d28u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216d2c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x216d2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x216d30: 0x3e00008  jr          $ra
    ctx->pc = 0x216D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216D38u;
    // 0x216d38: 0x0  nop
    ctx->pc = 0x216d38u;
    // NOP
    // 0x216d3c: 0x0  nop
    ctx->pc = 0x216d3cu;
    // NOP
    ctx->pc = 0x216d40u;
}
