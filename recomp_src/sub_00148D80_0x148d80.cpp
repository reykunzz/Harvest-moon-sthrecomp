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

// Function: sub_00148D80
// Address: 0x148d80 - 0x148df0
void sub_00148D80_0x148d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148D80_0x148d80");
#endif

    ctx->pc = 0x148d80u;

    // 0x148d80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x148d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x148d84: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x148d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x148d88: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x148d88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x148d8c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x148d8cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x148d90: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x148d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x148d94: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x148d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x148d98: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x148d98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x148d9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x148d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x148da0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x148da0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x148da4: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x148da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x148da8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x148da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x148dac: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x148dacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x148db0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x148db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x148db4: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x148db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x148db8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x148db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x148dbc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x148dbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x148dc0: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x148dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x148dc4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x148dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x148dc8: 0x24430002  addiu       $v1, $v0, 0x2
    ctx->pc = 0x148dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x148dcc: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x148dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x148dd0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x148dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x148dd4: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x148dd4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x148dd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x148dd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x148ddc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x148ddcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x148de0: 0x3e00008  jr          $ra
    ctx->pc = 0x148DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148DE8u;
    // 0x148de8: 0x0  nop
    ctx->pc = 0x148de8u;
    // NOP
    // 0x148dec: 0x0  nop
    ctx->pc = 0x148decu;
    // NOP
    ctx->pc = 0x148df0u;
}
