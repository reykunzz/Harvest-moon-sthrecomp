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

// Function: sub_00130ED0
// Address: 0x130ed0 - 0x130f10
void sub_00130ED0_0x130ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130ED0_0x130ed0");
#endif

    ctx->pc = 0x130ed0u;

    // 0x130ed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x130ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x130ed4: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x130ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x130ed8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x130ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x130edc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x130edcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x130ee0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x130ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130ee4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x130ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x130ee8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130eec: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x130eecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x130ef0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x130ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x130ef4: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x130ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x130ef8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130efc: 0x8c421c8c  lw          $v0, 0x1C8C($v0)
    ctx->pc = 0x130efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7308)));
    // 0x130f00: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x130f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x130f04: 0x3e00008  jr          $ra
    ctx->pc = 0x130F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130F0Cu;
    // 0x130f0c: 0x0  nop
    ctx->pc = 0x130f0cu;
    // NOP
    ctx->pc = 0x130f10u;
}
