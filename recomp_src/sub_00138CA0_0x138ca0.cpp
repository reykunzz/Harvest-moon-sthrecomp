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

// Function: sub_00138CA0
// Address: 0x138ca0 - 0x138ce0
void sub_00138CA0_0x138ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138CA0_0x138ca0");
#endif

    ctx->pc = 0x138ca0u;

    // 0x138ca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x138ca4: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x138ca4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x138ca8: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x138ca8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x138cac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138cb0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x138cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x138cb4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x138cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x138cb8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x138cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x138cbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x138cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x138cc0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x138cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x138cc4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x138cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x138cc8: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x138cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x138ccc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x138cccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x138cd0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138cd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138cd4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x138cd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x138cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x138CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138CE0u;
}
