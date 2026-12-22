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

// Function: sub_0012E170
// Address: 0x12e170 - 0x12e1c0
void sub_0012E170_0x12e170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E170_0x12e170");
#endif

    ctx->pc = 0x12e170u;

    // 0x12e170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12e170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12e174: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x12e174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x12e178: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x12e178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x12e17c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x12e17cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e180: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x12e180u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12e184: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12e184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12e188: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x12e188u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x12e18c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12e18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12e190: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x12e190u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x12e194: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e198: 0x2442f520  addiu       $v0, $v0, -0xAE0
    ctx->pc = 0x12e198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964512));
    // 0x12e19c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12e19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12e1a0: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x12e1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12e1a4: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x12e1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x12e1a8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x12e1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x12e1ac: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x12e1acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x12e1b0: 0x3e00008  jr          $ra
    ctx->pc = 0x12E1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E1B8u;
    // 0x12e1b8: 0x0  nop
    ctx->pc = 0x12e1b8u;
    // NOP
    // 0x12e1bc: 0x0  nop
    ctx->pc = 0x12e1bcu;
    // NOP
    ctx->pc = 0x12e1c0u;
}
