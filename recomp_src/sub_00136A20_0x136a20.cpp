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

// Function: sub_00136A20
// Address: 0x136a20 - 0x136a60
void sub_00136A20_0x136a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136A20_0x136a20");
#endif

    switch (ctx->pc) {
        case 0x136a30u: goto label_136a30;
        default: break;
    }

    ctx->pc = 0x136a20u;

    // 0x136a20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x136a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x136a24: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x136a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x136a28: 0xc049a3c  jal         func_1268F0
    ctx->pc = 0x136A28u;
    SET_GPR_U32(ctx, 31, 0x136A30u);
    ctx->pc = 0x1268F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1268F0u, 0x136A28u, 0x136A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136A30u;
label_136a30:
    // 0x136a30: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x136a30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x136a34: 0x93828818  lbu         $v0, -0x77E8($gp)
    ctx->pc = 0x136a34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936600)));
    // 0x136a38: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x136a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x136a3c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x136a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x136a40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x136a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x136a44: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x136a44u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136a48: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x136a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x136a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x136A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136A54u;
    // 0x136a54: 0x0  nop
    ctx->pc = 0x136a54u;
    // NOP
    // 0x136a58: 0x0  nop
    ctx->pc = 0x136a58u;
    // NOP
    // 0x136a5c: 0x0  nop
    ctx->pc = 0x136a5cu;
    // NOP
    ctx->pc = 0x136a60u;
}
