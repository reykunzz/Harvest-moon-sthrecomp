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

// Function: sub_001EA650
// Address: 0x1ea650 - 0x1ea6b0
void sub_001EA650_0x1ea650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA650_0x1ea650");
#endif

    switch (ctx->pc) {
        case 0x1ea674u: goto label_1ea674;
        case 0x1ea694u: goto label_1ea694;
        default: break;
    }

    ctx->pc = 0x1ea650u;

    // 0x1ea650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ea650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ea654: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ea654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ea658: 0x3c02011f  lui         $v0, 0x11F
    ctx->pc = 0x1ea658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)287 << 16));
    // 0x1ea65c: 0x3445f800  ori         $a1, $v0, 0xF800
    ctx->pc = 0x1ea65cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63488);
    // 0x1ea660: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea664: 0x8c460044  lw          $a2, 0x44($v0)
    ctx->pc = 0x1ea664u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x1ea668: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x1ea668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1ea66c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1EA66Cu;
    SET_GPR_U32(ctx, 31, 0x1EA674u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1EA66Cu, 0x1EA674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA674u;
label_1ea674:
    // 0x1ea674: 0x8f838b18  lw          $v1, -0x74E8($gp)
    ctx->pc = 0x1ea674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea678: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x1ea678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1ea67c: 0x3c02011f  lui         $v0, 0x11F
    ctx->pc = 0x1ea67cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)287 << 16));
    // 0x1ea680: 0x3445f800  ori         $a1, $v0, 0xF800
    ctx->pc = 0x1ea680u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63488);
    // 0x1ea684: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1ea684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ea688: 0x8c670044  lw          $a3, 0x44($v1)
    ctx->pc = 0x1ea688u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x1ea68c: 0xc077708  jal         func_1DDC20
    ctx->pc = 0x1EA68Cu;
    SET_GPR_U32(ctx, 31, 0x1EA694u);
    ctx->pc = 0x1DDC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDC20u, 0x1EA68Cu, 0x1EA694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA694u;
label_1ea694:
    // 0x1ea694: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ea694u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea698: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ea698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ea69c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA69Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA6A4u;
    // 0x1ea6a4: 0x0  nop
    ctx->pc = 0x1ea6a4u;
    // NOP
    // 0x1ea6a8: 0x0  nop
    ctx->pc = 0x1ea6a8u;
    // NOP
    // 0x1ea6ac: 0x0  nop
    ctx->pc = 0x1ea6acu;
    // NOP
    ctx->pc = 0x1ea6b0u;
}
