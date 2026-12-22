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

// Function: sub_001EF6B0
// Address: 0x1ef6b0 - 0x1ef6f0
void sub_001EF6B0_0x1ef6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF6B0_0x1ef6b0");
#endif

    ctx->pc = 0x1ef6b0u;

    // 0x1ef6b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ef6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ef6b4: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x1ef6b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ef6b8: 0x97a20008  lhu         $v0, 0x8($sp)
    ctx->pc = 0x1ef6b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ef6bc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ef6bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ef6c0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1ef6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1ef6c4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1ef6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1ef6c8: 0x2442a730  addiu       $v0, $v0, -0x58D0
    ctx->pc = 0x1ef6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944560));
    // 0x1ef6cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ef6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ef6d0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1ef6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ef6d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ef6d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ef6d8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1ef6d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1ef6dc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1ef6dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1ef6e0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ef6e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ef6e4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ef6e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ef6e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF6E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF6F0u;
}
