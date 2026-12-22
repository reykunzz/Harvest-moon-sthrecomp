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

// Function: sub_001DE2A0
// Address: 0x1de2a0 - 0x1de310
void sub_001DE2A0_0x1de2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE2A0_0x1de2a0");
#endif

    switch (ctx->pc) {
        case 0x1de2c0u: goto label_1de2c0;
        case 0x1de2ccu: goto label_1de2cc;
        case 0x1de2d8u: goto label_1de2d8;
        case 0x1de2e4u: goto label_1de2e4;
        case 0x1de2f0u: goto label_1de2f0;
        case 0x1de2f8u: goto label_1de2f8;
        default: break;
    }

    ctx->pc = 0x1de2a0u;

    // 0x1de2a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1de2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1de2a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1de2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1de2a8: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x1de2a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x1de2ac: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x1de2acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x1de2b0: 0x87a40010  lh          $a0, 0x10($sp)
    ctx->pc = 0x1de2b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de2b4: 0x87a50018  lh          $a1, 0x18($sp)
    ctx->pc = 0x1de2b4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1de2b8: 0xc077880  jal         func_1DE200
    ctx->pc = 0x1DE2B8u;
    SET_GPR_U32(ctx, 31, 0x1DE2C0u);
    ctx->pc = 0x1DE200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE200u, 0x1DE2B8u, 0x1DE2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE2C0u;
label_1de2c0:
    // 0x1de2c0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1de2c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1de2c4: 0xc057b28  jal         func_15ECA0
    ctx->pc = 0x1DE2C4u;
    SET_GPR_U32(ctx, 31, 0x1DE2CCu);
    ctx->pc = 0x15ECA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ECA0u, 0x1DE2C4u, 0x1DE2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE2CCu;
label_1de2cc:
    // 0x1de2cc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1de2ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1de2d0: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1DE2D0u;
    SET_GPR_U32(ctx, 31, 0x1DE2D8u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1DE2D0u, 0x1DE2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE2D8u;
label_1de2d8:
    // 0x1de2d8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1de2d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1de2dc: 0xc054d60  jal         func_153580
    ctx->pc = 0x1DE2DCu;
    SET_GPR_U32(ctx, 31, 0x1DE2E4u);
    ctx->pc = 0x153580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153580u, 0x1DE2DCu, 0x1DE2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE2E4u;
label_1de2e4:
    // 0x1de2e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1de2e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1de2e8: 0xc054800  jal         func_152000
    ctx->pc = 0x1DE2E8u;
    SET_GPR_U32(ctx, 31, 0x1DE2F0u);
    ctx->pc = 0x152000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152000u, 0x1DE2E8u, 0x1DE2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE2F0u;
label_1de2f0:
    // 0x1de2f0: 0xc077da0  jal         func_1DF680
    ctx->pc = 0x1DE2F0u;
    SET_GPR_U32(ctx, 31, 0x1DE2F8u);
    ctx->pc = 0x1DF680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF680u, 0x1DE2F0u, 0x1DE2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE2F8u;
label_1de2f8:
    // 0x1de2f8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1de2f8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de2fc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1de2fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1de300: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE308u;
    // 0x1de308: 0x0  nop
    ctx->pc = 0x1de308u;
    // NOP
    // 0x1de30c: 0x0  nop
    ctx->pc = 0x1de30cu;
    // NOP
    ctx->pc = 0x1de310u;
}
