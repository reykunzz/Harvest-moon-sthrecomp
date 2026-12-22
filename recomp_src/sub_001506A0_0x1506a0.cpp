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

// Function: sub_001506A0
// Address: 0x1506a0 - 0x1506e0
void sub_001506A0_0x1506a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001506A0_0x1506a0");
#endif

    ctx->pc = 0x1506a0u;

    // 0x1506a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1506a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1506a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1506a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1506a8: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x1506a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x1506ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1506acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1506b0: 0x2442ffee  addiu       $v0, $v0, -0x12
    ctx->pc = 0x1506b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967278));
    // 0x1506b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1506b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1506b8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1506b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1506bc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1506bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1506c0: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1506c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1506c4: 0x24422b00  addiu       $v0, $v0, 0x2B00
    ctx->pc = 0x1506c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11008));
    // 0x1506c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1506c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1506cc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1506ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1506d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1506d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1506d4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1506d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1506d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1506D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1506D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1506E0u;
}
