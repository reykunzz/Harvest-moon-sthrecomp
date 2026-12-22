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

// Function: sub_001EAE70
// Address: 0x1eae70 - 0x1eaec0
void sub_001EAE70_0x1eae70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAE70_0x1eae70");
#endif

    switch (ctx->pc) {
        case 0x1eae88u: goto label_1eae88;
        case 0x1eaea4u: goto label_1eaea4;
        default: break;
    }

    ctx->pc = 0x1eae70u;

    // 0x1eae70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eae70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eae74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1eae74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1eae78: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eae78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eae7c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1eae7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1eae80: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1EAE80u;
    SET_GPR_U32(ctx, 31, 0x1EAE88u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1EAE80u, 0x1EAE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE88u;
label_1eae88:
    // 0x1eae88: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EAE88u;
    {
        const bool branch_taken_0x1eae88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eae88) {
            ctx->pc = 0x1EAEA4u;
            goto label_1eaea4;
        }
    }
    ctx->pc = 0x1EAE90u;
    // 0x1eae90: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1eae90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1eae94: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eae94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eae98: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1eae98u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1eae9c: 0xc077cdc  jal         func_1DF370
    ctx->pc = 0x1EAE9Cu;
    SET_GPR_U32(ctx, 31, 0x1EAEA4u);
    ctx->pc = 0x1DF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF370u, 0x1EAE9Cu, 0x1EAEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAEA4u;
label_1eaea4:
    // 0x1eaea4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1eaea4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eaea8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1eaea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1eaeac: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAEB4u;
    // 0x1eaeb4: 0x0  nop
    ctx->pc = 0x1eaeb4u;
    // NOP
    // 0x1eaeb8: 0x0  nop
    ctx->pc = 0x1eaeb8u;
    // NOP
    // 0x1eaebc: 0x0  nop
    ctx->pc = 0x1eaebcu;
    // NOP
    ctx->pc = 0x1eaec0u;
}
