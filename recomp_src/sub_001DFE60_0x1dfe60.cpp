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

// Function: sub_001DFE60
// Address: 0x1dfe60 - 0x1dfeb0
void sub_001DFE60_0x1dfe60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFE60_0x1dfe60");
#endif

    switch (ctx->pc) {
        case 0x1dfe88u: goto label_1dfe88;
        default: break;
    }

    ctx->pc = 0x1dfe60u;

    // 0x1dfe60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dfe60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dfe64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1dfe64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1dfe68: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1dfe68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1dfe6c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1dfe6cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dfe70: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1dfe70u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dfe74: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1dfe74u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dfe78: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1dfe78u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dfe7c: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x1dfe7cu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dfe80: 0xc077f68  jal         func_1DFDA0
    ctx->pc = 0x1DFE80u;
    SET_GPR_U32(ctx, 31, 0x1DFE88u);
    ctx->pc = 0x1DFDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFDA0u, 0x1DFE80u, 0x1DFE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFE88u;
label_1dfe88:
    // 0x1dfe88: 0x3c03000c  lui         $v1, 0xC
    ctx->pc = 0x1dfe88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12 << 16));
    // 0x1dfe8c: 0x3464fc00  ori         $a0, $v1, 0xFC00
    ctx->pc = 0x1dfe8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64512);
    // 0x1dfe90: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1dfe90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dfe94: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x1dfe94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
    // 0x1dfe98: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1dfe98u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dfe9c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1dfe9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1dfea0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFEA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFEA8u;
    // 0x1dfea8: 0x0  nop
    ctx->pc = 0x1dfea8u;
    // NOP
    // 0x1dfeac: 0x0  nop
    ctx->pc = 0x1dfeacu;
    // NOP
    ctx->pc = 0x1dfeb0u;
}
