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

// Function: sub_001EB6C0
// Address: 0x1eb6c0 - 0x1eb740
void sub_001EB6C0_0x1eb6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB6C0_0x1eb6c0");
#endif

    switch (ctx->pc) {
        case 0x1eb6d8u: goto label_1eb6d8;
        case 0x1eb6f0u: goto label_1eb6f0;
        case 0x1eb708u: goto label_1eb708;
        case 0x1eb720u: goto label_1eb720;
        default: break;
    }

    ctx->pc = 0x1eb6c0u;

    // 0x1eb6c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eb6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eb6c4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1eb6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1eb6c8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eb6c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eb6cc: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x1eb6ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1eb6d0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1EB6D0u;
    SET_GPR_U32(ctx, 31, 0x1EB6D8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1EB6D0u, 0x1EB6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB6D8u;
label_1eb6d8:
    // 0x1eb6d8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1eb6d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eb6dc: 0xa7828b20  sh          $v0, -0x74E0($gp)
    ctx->pc = 0x1eb6dcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937376), (uint16_t)GPR_U32(ctx, 2));
    // 0x1eb6e0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eb6e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eb6e4: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x1eb6e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1eb6e8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1EB6E8u;
    SET_GPR_U32(ctx, 31, 0x1EB6F0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1EB6E8u, 0x1EB6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB6F0u;
label_1eb6f0:
    // 0x1eb6f0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1eb6f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eb6f4: 0xa7828b24  sh          $v0, -0x74DC($gp)
    ctx->pc = 0x1eb6f4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937380), (uint16_t)GPR_U32(ctx, 2));
    // 0x1eb6f8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eb6f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eb6fc: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x1eb6fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1eb700: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1EB700u;
    SET_GPR_U32(ctx, 31, 0x1EB708u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1EB700u, 0x1EB708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB708u;
label_1eb708:
    // 0x1eb708: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1eb708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eb70c: 0xa7828b28  sh          $v0, -0x74D8($gp)
    ctx->pc = 0x1eb70cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937384), (uint16_t)GPR_U32(ctx, 2));
    // 0x1eb710: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eb710u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eb714: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x1eb714u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1eb718: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1EB718u;
    SET_GPR_U32(ctx, 31, 0x1EB720u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1EB718u, 0x1EB720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB720u;
label_1eb720:
    // 0x1eb720: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1eb720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eb724: 0xa7838b2c  sh          $v1, -0x74D4($gp)
    ctx->pc = 0x1eb724u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937388), (uint16_t)GPR_U32(ctx, 3));
    // 0x1eb728: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1eb728u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb72c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1eb72cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1eb730: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB738u;
    // 0x1eb738: 0x0  nop
    ctx->pc = 0x1eb738u;
    // NOP
    // 0x1eb73c: 0x0  nop
    ctx->pc = 0x1eb73cu;
    // NOP
    ctx->pc = 0x1eb740u;
}
