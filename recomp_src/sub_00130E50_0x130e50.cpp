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

// Function: sub_00130E50
// Address: 0x130e50 - 0x130e90
void sub_00130E50_0x130e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130E50_0x130e50");
#endif

    ctx->pc = 0x130e50u;

    // 0x130e50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x130e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x130e54: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x130e54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x130e58: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x130e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x130e5c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x130e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x130e60: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x130e60u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130e64: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x130e64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x130e68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130e6c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x130e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x130e70: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x130e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x130e74: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x130e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x130e78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130e7c: 0x90421ce0  lbu         $v0, 0x1CE0($v0)
    ctx->pc = 0x130e7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7392)));
    // 0x130e80: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x130e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x130e84: 0x3e00008  jr          $ra
    ctx->pc = 0x130E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130E8Cu;
    // 0x130e8c: 0x0  nop
    ctx->pc = 0x130e8cu;
    // NOP
    ctx->pc = 0x130e90u;
}
