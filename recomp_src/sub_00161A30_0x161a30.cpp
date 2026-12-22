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

// Function: sub_00161A30
// Address: 0x161a30 - 0x161a80
void sub_00161A30_0x161a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161A30_0x161a30");
#endif

    ctx->pc = 0x161a30u;

    // 0x161a30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161a34: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x161a34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x161a38: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161a38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161a3c: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x161a3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x161a40: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x161a40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161a44: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x161a44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x161a48: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x161a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x161a4c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x161a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x161a50: 0x24422b70  addiu       $v0, $v0, 0x2B70
    ctx->pc = 0x161a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11120));
    // 0x161a54: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x161a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x161a58: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x161a58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161a5c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161a60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x161a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x161a64: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x161a64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x161a68: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x161a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x161a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x161A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161A74u;
    // 0x161a74: 0x0  nop
    ctx->pc = 0x161a74u;
    // NOP
    // 0x161a78: 0x0  nop
    ctx->pc = 0x161a78u;
    // NOP
    // 0x161a7c: 0x0  nop
    ctx->pc = 0x161a7cu;
    // NOP
    ctx->pc = 0x161a80u;
}
