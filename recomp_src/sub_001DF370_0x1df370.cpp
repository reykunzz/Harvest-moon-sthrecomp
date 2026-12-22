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

// Function: sub_001DF370
// Address: 0x1df370 - 0x1df3a0
void sub_001DF370_0x1df370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF370_0x1df370");
#endif

    switch (ctx->pc) {
        case 0x1df384u: goto label_1df384;
        default: break;
    }

    ctx->pc = 0x1df370u;

    // 0x1df370: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1df370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1df374: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1df374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1df378: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1df378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1df37c: 0xc059ccc  jal         func_167330
    ctx->pc = 0x1DF37Cu;
    SET_GPR_U32(ctx, 31, 0x1DF384u);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x1DF37Cu, 0x1DF384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF384u;
label_1df384:
    // 0x1df384: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1df384u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df388: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1df388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1df38c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF394u;
    // 0x1df394: 0x0  nop
    ctx->pc = 0x1df394u;
    // NOP
    // 0x1df398: 0x0  nop
    ctx->pc = 0x1df398u;
    // NOP
    // 0x1df39c: 0x0  nop
    ctx->pc = 0x1df39cu;
    // NOP
    ctx->pc = 0x1df3a0u;
}
