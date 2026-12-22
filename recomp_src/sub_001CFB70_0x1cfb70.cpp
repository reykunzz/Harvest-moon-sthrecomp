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

// Function: sub_001CFB70
// Address: 0x1cfb70 - 0x1cfbd0
void sub_001CFB70_0x1cfb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CFB70_0x1cfb70");
#endif

    switch (ctx->pc) {
        case 0x1cfb84u: goto label_1cfb84;
        case 0x1cfb90u: goto label_1cfb90;
        case 0x1cfbb4u: goto label_1cfbb4;
        default: break;
    }

    ctx->pc = 0x1cfb70u;

    // 0x1cfb70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cfb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cfb74: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1cfb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1cfb78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cfb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cfb7c: 0xc04da88  jal         func_136A20
    ctx->pc = 0x1CFB7Cu;
    SET_GPR_U32(ctx, 31, 0x1CFB84u);
    ctx->pc = 0x136A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136A20u, 0x1CFB7Cu, 0x1CFB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFB84u;
label_1cfb84:
    // 0x1cfb84: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1cfb84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cfb88: 0xc04db5c  jal         func_136D70
    ctx->pc = 0x1CFB88u;
    SET_GPR_U32(ctx, 31, 0x1CFB90u);
    ctx->pc = 0x136D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136D70u, 0x1CFB88u, 0x1CFB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFB90u;
label_1cfb90:
    // 0x1cfb90: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1cfb90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cfb94: 0x2031825  or          $v1, $s0, $v1
    ctx->pc = 0x1cfb94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x1cfb98: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CFB98u;
    {
        const bool branch_taken_0x1cfb98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cfb98) {
            ctx->pc = 0x1CFBB4u;
            goto label_1cfbb4;
        }
    }
    ctx->pc = 0x1CFBA0u;
    // 0x1cfba0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1cfba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cfba4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfba8: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1cfba8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cfbac: 0xc0584b8  jal         func_1612E0
    ctx->pc = 0x1CFBACu;
    SET_GPR_U32(ctx, 31, 0x1CFBB4u);
    ctx->pc = 0x1612E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1612E0u, 0x1CFBACu, 0x1CFBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFBB4u;
label_1cfbb4:
    // 0x1cfbb4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1cfbb4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cfbb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cfbb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cfbbc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cfbbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cfbc0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CFBC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFBC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CFBC8u;
    // 0x1cfbc8: 0x0  nop
    ctx->pc = 0x1cfbc8u;
    // NOP
    // 0x1cfbcc: 0x0  nop
    ctx->pc = 0x1cfbccu;
    // NOP
    ctx->pc = 0x1cfbd0u;
}
