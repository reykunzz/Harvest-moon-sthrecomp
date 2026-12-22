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

// Function: sub_0012E210
// Address: 0x12e210 - 0x12e260
void sub_0012E210_0x12e210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E210_0x12e210");
#endif

    ctx->pc = 0x12e210u;

    // 0x12e210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12e210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12e214: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x12e214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x12e218: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x12e218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x12e21c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x12e21cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e220: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x12e220u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12e224: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12e224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12e228: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x12e228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x12e22c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12e22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12e230: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x12e230u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x12e234: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e238: 0x2442f520  addiu       $v0, $v0, -0xAE0
    ctx->pc = 0x12e238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964512));
    // 0x12e23c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12e23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12e240: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x12e240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12e244: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x12e244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x12e248: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x12e248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x12e24c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x12e24cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x12e250: 0x3e00008  jr          $ra
    ctx->pc = 0x12E250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E258u;
    // 0x12e258: 0x0  nop
    ctx->pc = 0x12e258u;
    // NOP
    // 0x12e25c: 0x0  nop
    ctx->pc = 0x12e25cu;
    // NOP
    ctx->pc = 0x12e260u;
}
