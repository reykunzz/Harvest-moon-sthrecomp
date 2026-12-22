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

// Function: sub_001FDB50
// Address: 0x1fdb50 - 0x1fdba0
void sub_001FDB50_0x1fdb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDB50_0x1fdb50");
#endif

    ctx->pc = 0x1fdb50u;

    // 0x1fdb50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fdb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fdb54: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1fdb54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1fdb58: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x1fdb58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x1fdb5c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x1fdb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x1fdb60: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x1fdb60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1fdb64: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fdb64u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fdb68: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x1fdb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1fdb6c: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fdb6cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fdb70: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1fdb70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fdb74: 0xaf838b64  sw          $v1, -0x749C($gp)
    ctx->pc = 0x1fdb74u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937444), GPR_U32(ctx, 3));
    // 0x1fdb78: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1fdb78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fdb7c: 0xaf838b60  sw          $v1, -0x74A0($gp)
    ctx->pc = 0x1fdb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937440), GPR_U32(ctx, 3));
    // 0x1fdb80: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1fdb80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fdb84: 0xaf838b5c  sw          $v1, -0x74A4($gp)
    ctx->pc = 0x1fdb84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937436), GPR_U32(ctx, 3));
    // 0x1fdb88: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1fdb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fdb8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDB8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDB94u;
    // 0x1fdb94: 0x0  nop
    ctx->pc = 0x1fdb94u;
    // NOP
    // 0x1fdb98: 0x0  nop
    ctx->pc = 0x1fdb98u;
    // NOP
    // 0x1fdb9c: 0x0  nop
    ctx->pc = 0x1fdb9cu;
    // NOP
    ctx->pc = 0x1fdba0u;
}
