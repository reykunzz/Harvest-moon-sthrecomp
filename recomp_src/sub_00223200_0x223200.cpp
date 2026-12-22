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

// Function: sub_00223200
// Address: 0x223200 - 0x223260
void sub_00223200_0x223200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00223200_0x223200");
#endif

    switch (ctx->pc) {
        case 0x223210u: goto label_223210;
        case 0x223230u: goto label_223230;
        case 0x223244u: goto label_223244;
        default: break;
    }

    ctx->pc = 0x223200u;

    // 0x223200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x223200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x223204: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x223204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x223208: 0xc077fc8  jal         func_1DFF20
    ctx->pc = 0x223208u;
    SET_GPR_U32(ctx, 31, 0x223210u);
    ctx->pc = 0x1DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFF20u, 0x223208u, 0x223210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223210u;
label_223210:
    // 0x223210: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x223210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223214: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x223214u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x223218: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x223218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22321c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x22321cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x223220: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x223220u;
    {
        const bool branch_taken_0x223220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223220) {
            ctx->pc = 0x223230u;
            goto label_223230;
        }
    }
    ctx->pc = 0x223228u;
    // 0x223228: 0xc089054  jal         func_224150
    ctx->pc = 0x223228u;
    SET_GPR_U32(ctx, 31, 0x223230u);
    ctx->pc = 0x224150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224150u, 0x223228u, 0x223230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223230u;
label_223230:
    // 0x223230: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x223230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223234: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x223234u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x223238: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x223238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x22323c: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x22323Cu;
    SET_GPR_U32(ctx, 31, 0x223244u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x22323Cu, 0x223244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223244u;
label_223244:
    // 0x223244: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x223244u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223248: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x223248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22324c: 0x3e00008  jr          $ra
    ctx->pc = 0x22324Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22324Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223254u;
    // 0x223254: 0x0  nop
    ctx->pc = 0x223254u;
    // NOP
    // 0x223258: 0x0  nop
    ctx->pc = 0x223258u;
    // NOP
    // 0x22325c: 0x0  nop
    ctx->pc = 0x22325cu;
    // NOP
    ctx->pc = 0x223260u;
}
