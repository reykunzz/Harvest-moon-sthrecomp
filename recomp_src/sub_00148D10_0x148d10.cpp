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

// Function: sub_00148D10
// Address: 0x148d10 - 0x148d80
void sub_00148D10_0x148d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148D10_0x148d10");
#endif

    ctx->pc = 0x148d10u;

    // 0x148d10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x148d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x148d14: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x148d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x148d18: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x148d18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x148d1c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x148d1cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x148d20: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x148d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x148d24: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x148d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x148d28: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x148d28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x148d2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x148d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x148d30: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x148d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x148d34: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x148d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x148d38: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x148d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x148d3c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x148d3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x148d40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x148d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x148d44: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x148d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x148d48: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x148d48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x148d4c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x148d4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x148d50: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x148d50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x148d54: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x148d54u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x148d58: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x148d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x148d5c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x148d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x148d60: 0x24430002  addiu       $v1, $v0, 0x2
    ctx->pc = 0x148d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x148d64: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x148d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x148d68: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x148d68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x148d6c: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x148d6cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x148d70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x148d70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x148d74: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x148d74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x148d78: 0x3e00008  jr          $ra
    ctx->pc = 0x148D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148D80u;
}
