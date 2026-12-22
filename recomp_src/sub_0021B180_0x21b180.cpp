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

// Function: sub_0021B180
// Address: 0x21b180 - 0x21b210
void sub_0021B180_0x21b180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B180_0x21b180");
#endif

    switch (ctx->pc) {
        case 0x21b1e4u: goto label_21b1e4;
        case 0x21b1f4u: goto label_21b1f4;
        default: break;
    }

    ctx->pc = 0x21b180u;

    // 0x21b180: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21b180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21b184: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21b184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21b188: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x21b188u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x21b18c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x21b18cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21b190: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21b190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21b194: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21b194u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21b198: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b19c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21b19cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21b1a0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21b1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21b1a4: 0x24423030  addiu       $v0, $v0, 0x3030
    ctx->pc = 0x21b1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12336));
    // 0x21b1a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b1ac: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x21b1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x21b1b0: 0x30430100  andi        $v1, $v0, 0x100
    ctx->pc = 0x21b1b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x21b1b4: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x21b1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x21b1b8: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x21B1B8u;
    {
        const bool branch_taken_0x21b1b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b1b8) {
            ctx->pc = 0x21B1F4u;
            goto label_21b1f4;
        }
    }
    ctx->pc = 0x21B1C0u;
    // 0x21b1c0: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x21b1c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x21b1c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21b1c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21b1c8: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x21b1c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21b1cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b1d0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21B1D0u;
    {
        const bool branch_taken_0x21b1d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b1d0) {
            ctx->pc = 0x21B1E4u;
            goto label_21b1e4;
        }
    }
    ctx->pc = 0x21B1D8u;
    // 0x21b1d8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x21b1d8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b1dc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21B1DCu;
    {
        const bool branch_taken_0x21b1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b1dc) {
            ctx->pc = 0x21B1FCu;
            goto label_21b1fc;
        }
    }
    ctx->pc = 0x21B1E4u;
label_21b1e4:
    // 0x21b1e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b1e8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21b1e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21b1ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21B1ECu;
    {
        const bool branch_taken_0x21b1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b1ec) {
            ctx->pc = 0x21B1FCu;
            goto label_21b1fc;
        }
    }
    ctx->pc = 0x21B1F4u;
label_21b1f4:
    // 0x21b1f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b1f8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21b1f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21b1fc:
    // 0x21b1fc: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x21b1fcu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21b200: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21b200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b204: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21b204u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21b208: 0x3e00008  jr          $ra
    ctx->pc = 0x21B208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B210u;
}
