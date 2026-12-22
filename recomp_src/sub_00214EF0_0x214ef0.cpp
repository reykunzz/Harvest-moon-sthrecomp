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

// Function: sub_00214EF0
// Address: 0x214ef0 - 0x214f60
void sub_00214EF0_0x214ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214EF0_0x214ef0");
#endif

    switch (ctx->pc) {
        case 0x214f04u: goto label_214f04;
        case 0x214f14u: goto label_214f14;
        case 0x214f20u: goto label_214f20;
        case 0x214f30u: goto label_214f30;
        case 0x214f38u: goto label_214f38;
        case 0x214f44u: goto label_214f44;
        default: break;
    }

    ctx->pc = 0x214ef0u;

    // 0x214ef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x214ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x214ef4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x214ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x214ef8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x214ef8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x214efc: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x214EFCu;
    SET_GPR_U32(ctx, 31, 0x214F04u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x214EFCu, 0x214F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214F04u;
label_214f04:
    // 0x214f04: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x214f04u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x214f08: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x214f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x214f0c: 0xc0778a8  jal         func_1DE2A0
    ctx->pc = 0x214F0Cu;
    SET_GPR_U32(ctx, 31, 0x214F14u);
    ctx->pc = 0x1DE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE2A0u, 0x214F0Cu, 0x214F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214F14u;
label_214f14:
    // 0x214f14: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x214f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x214f18: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x214F18u;
    SET_GPR_U32(ctx, 31, 0x214F20u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x214F18u, 0x214F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214F20u;
label_214f20:
    // 0x214f20: 0x240401e6  addiu       $a0, $zero, 0x1E6
    ctx->pc = 0x214f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 486));
    // 0x214f24: 0x240500cf  addiu       $a1, $zero, 0xCF
    ctx->pc = 0x214f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x214f28: 0xc048e0c  jal         func_123830
    ctx->pc = 0x214F28u;
    SET_GPR_U32(ctx, 31, 0x214F30u);
    ctx->pc = 0x123830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123830u, 0x214F28u, 0x214F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214F30u;
label_214f30:
    // 0x214f30: 0xc0584b8  jal         func_1612E0
    ctx->pc = 0x214F30u;
    SET_GPR_U32(ctx, 31, 0x214F38u);
    ctx->pc = 0x1612E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1612E0u, 0x214F30u, 0x214F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214F38u;
label_214f38:
    // 0x214f38: 0x978489e0  lhu         $a0, -0x7620($gp)
    ctx->pc = 0x214f38u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937056)));
    // 0x214f3c: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x214F3Cu;
    SET_GPR_U32(ctx, 31, 0x214F44u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x214F3Cu, 0x214F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214F44u;
label_214f44:
    // 0x214f44: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x214f44u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214f48: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x214f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x214f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x214F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214F54u;
    // 0x214f54: 0x0  nop
    ctx->pc = 0x214f54u;
    // NOP
    // 0x214f58: 0x0  nop
    ctx->pc = 0x214f58u;
    // NOP
    // 0x214f5c: 0x0  nop
    ctx->pc = 0x214f5cu;
    // NOP
    ctx->pc = 0x214f60u;
}
