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

// Function: sub_0012E2A0
// Address: 0x12e2a0 - 0x12e2e0
void sub_0012E2A0_0x12e2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E2A0_0x12e2a0");
#endif

    ctx->pc = 0x12e2a0u;

    // 0x12e2a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12e2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12e2a4: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x12e2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x12e2a8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x12e2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12e2ac: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x12e2acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12e2b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12e2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12e2b4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x12e2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x12e2b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12e2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12e2bc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x12e2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x12e2c0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e2c4: 0x2442f520  addiu       $v0, $v0, -0xAE0
    ctx->pc = 0x12e2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964512));
    // 0x12e2c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12e2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12e2cc: 0x8042003b  lb          $v0, 0x3B($v0)
    ctx->pc = 0x12e2ccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 59)));
    // 0x12e2d0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x12e2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x12e2d4: 0x3e00008  jr          $ra
    ctx->pc = 0x12E2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E2D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E2DCu;
    // 0x12e2dc: 0x0  nop
    ctx->pc = 0x12e2dcu;
    // NOP
    ctx->pc = 0x12e2e0u;
}
