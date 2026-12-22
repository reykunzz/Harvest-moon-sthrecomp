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

// Function: sub_00180FE0
// Address: 0x180fe0 - 0x181020
void sub_00180FE0_0x180fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180FE0_0x180fe0");
#endif

    switch (ctx->pc) {
        case 0x181004u: goto label_181004;
        default: break;
    }

    ctx->pc = 0x180fe0u;

    // 0x180fe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180fe4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x180fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x180fe8: 0x278488c8  addiu       $a0, $gp, -0x7738
    ctx->pc = 0x180fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936776));
    // 0x180fec: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x180fecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x180ff0: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x180ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x180ff4: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x180ff4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x180ff8: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x180ff8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x180ffc: 0xc0612d0  jal         func_184B40
    ctx->pc = 0x180FFCu;
    SET_GPR_U32(ctx, 31, 0x181004u);
    ctx->pc = 0x184B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184B40u, 0x180FFCu, 0x181004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181004u;
label_181004:
    // 0x181004: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x181004u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181008: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x181008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18100c: 0x3e00008  jr          $ra
    ctx->pc = 0x18100Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18100Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181014u;
    // 0x181014: 0x0  nop
    ctx->pc = 0x181014u;
    // NOP
    // 0x181018: 0x0  nop
    ctx->pc = 0x181018u;
    // NOP
    // 0x18101c: 0x0  nop
    ctx->pc = 0x18101cu;
    // NOP
    ctx->pc = 0x181020u;
}
