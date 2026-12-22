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

// Function: sub_001CB870
// Address: 0x1cb870 - 0x1cb8e0
void sub_001CB870_0x1cb870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CB870_0x1cb870");
#endif

    switch (ctx->pc) {
        case 0x1cb888u: goto label_1cb888;
        case 0x1cb8a0u: goto label_1cb8a0;
        case 0x1cb8b4u: goto label_1cb8b4;
        case 0x1cb8c8u: goto label_1cb8c8;
        default: break;
    }

    ctx->pc = 0x1cb870u;

    // 0x1cb870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cb870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cb874: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cb874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cb878: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cb878u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cb87c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1cb87cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1cb880: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1CB880u;
    SET_GPR_U32(ctx, 31, 0x1CB888u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1CB880u, 0x1CB888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB888u;
label_1cb888:
    // 0x1cb888: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CB888u;
    {
        const bool branch_taken_0x1cb888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb888) {
            ctx->pc = 0x1CB8A8u;
            goto label_1cb8a8;
        }
    }
    ctx->pc = 0x1CB890u;
    // 0x1cb890: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cb890u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cb894: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1cb894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1cb898: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1CB898u;
    SET_GPR_U32(ctx, 31, 0x1CB8A0u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1CB898u, 0x1CB8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB8A0u;
label_1cb8a0:
    // 0x1cb8a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CB8A0u;
    {
        const bool branch_taken_0x1cb8a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb8a0) {
            ctx->pc = 0x1CB8C8u;
            goto label_1cb8c8;
        }
    }
    ctx->pc = 0x1CB8A8u;
label_1cb8a8:
    // 0x1cb8a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cb8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cb8ac: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1CB8ACu;
    SET_GPR_U32(ctx, 31, 0x1CB8B4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1CB8ACu, 0x1CB8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB8B4u;
label_1cb8b4:
    // 0x1cb8b4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1cb8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1cb8b8: 0x3c02001d  lui         $v0, 0x1D
    ctx->pc = 0x1cb8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29 << 16));
    // 0x1cb8bc: 0x2445abd0  addiu       $a1, $v0, -0x5430
    ctx->pc = 0x1cb8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945744));
    // 0x1cb8c0: 0xc072a6c  jal         func_1CA9B0
    ctx->pc = 0x1CB8C0u;
    SET_GPR_U32(ctx, 31, 0x1CB8C8u);
    ctx->pc = 0x1CA9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA9B0u, 0x1CB8C0u, 0x1CB8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB8C8u;
label_1cb8c8:
    // 0x1cb8c8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cb8c8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cb8cc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cb8ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cb8d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB8D8u;
    // 0x1cb8d8: 0x0  nop
    ctx->pc = 0x1cb8d8u;
    // NOP
    // 0x1cb8dc: 0x0  nop
    ctx->pc = 0x1cb8dcu;
    // NOP
    ctx->pc = 0x1cb8e0u;
}
