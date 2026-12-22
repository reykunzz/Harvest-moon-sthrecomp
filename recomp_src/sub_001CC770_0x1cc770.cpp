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

// Function: sub_001CC770
// Address: 0x1cc770 - 0x1cc7a0
void sub_001CC770_0x1cc770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC770_0x1cc770");
#endif

    ctx->pc = 0x1cc770u;

    // 0x1cc770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cc770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cc774: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x1cc774u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cc778: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x1cc778u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1cc77c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cc77cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cc780: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1cc780u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1cc784: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1cc784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1cc788: 0x24424590  addiu       $v0, $v0, 0x4590
    ctx->pc = 0x1cc788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17808));
    // 0x1cc78c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cc78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cc790: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cc790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cc794: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC79Cu;
    // 0x1cc79c: 0x0  nop
    ctx->pc = 0x1cc79cu;
    // NOP
    ctx->pc = 0x1cc7a0u;
}
