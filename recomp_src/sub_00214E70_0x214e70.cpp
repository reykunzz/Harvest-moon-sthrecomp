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

// Function: sub_00214E70
// Address: 0x214e70 - 0x214eb0
void sub_00214E70_0x214e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214E70_0x214e70");
#endif

    switch (ctx->pc) {
        case 0x214e80u: goto label_214e80;
        default: break;
    }

    ctx->pc = 0x214e70u;

    // 0x214e70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x214e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x214e74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x214e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x214e78: 0xc077d78  jal         func_1DF5E0
    ctx->pc = 0x214E78u;
    SET_GPR_U32(ctx, 31, 0x214E80u);
    ctx->pc = 0x1DF5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF5E0u, 0x214E78u, 0x214E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214E80u;
label_214e80:
    // 0x214e80: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x214E80u;
    {
        const bool branch_taken_0x214e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214e80) {
            ctx->pc = 0x214E94u;
            goto label_214e94;
        }
    }
    ctx->pc = 0x214E88u;
    // 0x214e88: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x214e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214e8c: 0x8f838b7c  lw          $v1, -0x7484($gp)
    ctx->pc = 0x214e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214e90: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x214e90u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_214e94:
    // 0x214e94: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x214e94u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214e98: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x214e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x214e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x214E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214EA4u;
    // 0x214ea4: 0x0  nop
    ctx->pc = 0x214ea4u;
    // NOP
    // 0x214ea8: 0x0  nop
    ctx->pc = 0x214ea8u;
    // NOP
    // 0x214eac: 0x0  nop
    ctx->pc = 0x214eacu;
    // NOP
    ctx->pc = 0x214eb0u;
}
