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

// Function: sub_001B67A0
// Address: 0x1b67a0 - 0x1b67f0
void sub_001B67A0_0x1b67a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B67A0_0x1b67a0");
#endif

    switch (ctx->pc) {
        case 0x1b67b8u: goto label_1b67b8;
        default: break;
    }

    ctx->pc = 0x1b67a0u;

    // 0x1b67a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b67a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b67a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1b67a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1b67a8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1b67a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b67ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b67acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b67b0: 0xc048e54  jal         func_123950
    ctx->pc = 0x1B67B0u;
    SET_GPR_U32(ctx, 31, 0x1B67B8u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1B67B0u, 0x1B67B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B67B8u;
label_1b67b8:
    // 0x1b67b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b67b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b67bc: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b67bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b67c0: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1b67c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1b67c4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b67c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b67c8: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1b67c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b67cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b67ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b67d0: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b67d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b67d4: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x1b67d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x1b67d8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b67d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b67dc: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1b67dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b67e0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1b67e0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b67e4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1b67e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b67e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B67E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B67E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B67F0u;
}
