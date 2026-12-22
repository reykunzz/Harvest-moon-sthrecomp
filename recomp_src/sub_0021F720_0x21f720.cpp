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

// Function: sub_0021F720
// Address: 0x21f720 - 0x21f770
void sub_0021F720_0x21f720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F720_0x21f720");
#endif

    switch (ctx->pc) {
        case 0x21f758u: goto label_21f758;
        default: break;
    }

    ctx->pc = 0x21f720u;

    // 0x21f720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21f720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21f724: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21f724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21f728: 0x8f8486e0  lw          $a0, -0x7920($gp)
    ctx->pc = 0x21f728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f72c: 0x84830006  lh          $v1, 0x6($a0)
    ctx->pc = 0x21f72cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x21f730: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x21f730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x21f734: 0xa4830006  sh          $v1, 0x6($a0)
    ctx->pc = 0x21f734u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x21f738: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21f738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f73c: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x21f73cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x21f740: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21f740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21f744: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21f744u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21f748: 0x1c600003  bgtz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F748u;
    {
        const bool branch_taken_0x21f748 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x21f748) {
            ctx->pc = 0x21F758u;
            goto label_21f758;
        }
    }
    ctx->pc = 0x21F750u;
    // 0x21f750: 0xc087fb0  jal         func_21FEC0
    ctx->pc = 0x21F750u;
    SET_GPR_U32(ctx, 31, 0x21F758u);
    ctx->pc = 0x21FEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEC0u, 0x21F750u, 0x21F758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F758u;
label_21f758:
    // 0x21f758: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21f758u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f75c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21f75cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21f760: 0x3e00008  jr          $ra
    ctx->pc = 0x21F760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F768u;
    // 0x21f768: 0x0  nop
    ctx->pc = 0x21f768u;
    // NOP
    // 0x21f76c: 0x0  nop
    ctx->pc = 0x21f76cu;
    // NOP
    ctx->pc = 0x21f770u;
}
