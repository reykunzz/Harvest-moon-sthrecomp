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

// Function: sub_00186F10
// Address: 0x186f10 - 0x186f50
void sub_00186F10_0x186f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186F10_0x186f10");
#endif

    ctx->pc = 0x186f10u;

    // 0x186f10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x186f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x186f14: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x186f14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x186f18: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x186f18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x186f1c: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x186f1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x186f20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x186f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186f24: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x186f24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x186f28: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x186f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x186f2c: 0x24423ea0  addiu       $v0, $v0, 0x3EA0
    ctx->pc = 0x186f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16032));
    // 0x186f30: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x186f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x186f34: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x186f34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x186f38: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x186f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186f3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x186f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x186f40: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x186f40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x186f44: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x186f44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x186f48: 0x3e00008  jr          $ra
    ctx->pc = 0x186F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186F50u;
}
