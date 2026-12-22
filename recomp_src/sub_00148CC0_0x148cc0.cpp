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

// Function: sub_00148CC0
// Address: 0x148cc0 - 0x148d10
void sub_00148CC0_0x148cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148CC0_0x148cc0");
#endif

    ctx->pc = 0x148cc0u;

    // 0x148cc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x148cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x148cc4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x148cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x148cc8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x148cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x148ccc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x148cccu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x148cd0: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x148cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x148cd4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x148cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x148cd8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x148cd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x148cdc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x148cdcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x148ce0: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x148ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x148ce4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x148ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x148ce8: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x148ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x148cec: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x148cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x148cf0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x148cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x148cf4: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x148cf4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x148cf8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x148cf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x148cfc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x148cfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x148d00: 0x3e00008  jr          $ra
    ctx->pc = 0x148D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148D08u;
    // 0x148d08: 0x0  nop
    ctx->pc = 0x148d08u;
    // NOP
    // 0x148d0c: 0x0  nop
    ctx->pc = 0x148d0cu;
    // NOP
    ctx->pc = 0x148d10u;
}
