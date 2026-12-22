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

// Function: sub_00216DF0
// Address: 0x216df0 - 0x216e60
void sub_00216DF0_0x216df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216DF0_0x216df0");
#endif

    switch (ctx->pc) {
        case 0x216e00u: goto label_216e00;
        case 0x216e08u: goto label_216e08;
        case 0x216e10u: goto label_216e10;
        case 0x216e30u: goto label_216e30;
        case 0x216e48u: goto label_216e48;
        default: break;
    }

    ctx->pc = 0x216df0u;

    // 0x216df0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x216df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x216df4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x216df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x216df8: 0xc085db4  jal         func_2176D0
    ctx->pc = 0x216DF8u;
    SET_GPR_U32(ctx, 31, 0x216E00u);
    ctx->pc = 0x2176D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2176D0u, 0x216DF8u, 0x216E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216E00u;
label_216e00:
    // 0x216e00: 0xc077d1c  jal         func_1DF470
    ctx->pc = 0x216E00u;
    SET_GPR_U32(ctx, 31, 0x216E08u);
    ctx->pc = 0x1DF470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF470u, 0x216E00u, 0x216E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216E08u;
label_216e08:
    // 0x216e08: 0xc077cf4  jal         func_1DF3D0
    ctx->pc = 0x216E08u;
    SET_GPR_U32(ctx, 31, 0x216E10u);
    ctx->pc = 0x1DF3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF3D0u, 0x216E08u, 0x216E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216E10u;
label_216e10:
    // 0x216e10: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x216e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x216e14: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x216e14u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x216e18: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x216e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x216e1c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x216e1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x216e20: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x216e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x216e24: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x216e24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x216e28: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x216E28u;
    SET_GPR_U32(ctx, 31, 0x216E30u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x216E28u, 0x216E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216E30u;
label_216e30:
    // 0x216e30: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x216e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x216e34: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x216e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x216e38: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x216e38u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x216e3c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x216e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x216e40: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x216E40u;
    SET_GPR_U32(ctx, 31, 0x216E48u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x216E40u, 0x216E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216E48u;
label_216e48:
    // 0x216e48: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x216e48u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216e4c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x216e4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x216e50: 0x3e00008  jr          $ra
    ctx->pc = 0x216E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216E58u;
    // 0x216e58: 0x0  nop
    ctx->pc = 0x216e58u;
    // NOP
    // 0x216e5c: 0x0  nop
    ctx->pc = 0x216e5cu;
    // NOP
    ctx->pc = 0x216e60u;
}
