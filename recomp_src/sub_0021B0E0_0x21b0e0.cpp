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

// Function: sub_0021B0E0
// Address: 0x21b0e0 - 0x21b180
void sub_0021B0E0_0x21b0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B0E0_0x21b0e0");
#endif

    switch (ctx->pc) {
        case 0x21b158u: goto label_21b158;
        case 0x21b164u: goto label_21b164;
        default: break;
    }

    ctx->pc = 0x21b0e0u;

    // 0x21b0e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21b0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21b0e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21b0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21b0e8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x21b0e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x21b0ec: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x21b0ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21b0f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21b0f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21b0f4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21b0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21b0f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b0fc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21b0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21b100: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21b100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21b104: 0x24423030  addiu       $v0, $v0, 0x3030
    ctx->pc = 0x21b104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12336));
    // 0x21b108: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b10c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x21b10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x21b110: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x21b110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x21b114: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x21b114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x21b118: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x21B118u;
    {
        const bool branch_taken_0x21b118 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b118) {
            ctx->pc = 0x21B164u;
            goto label_21b164;
        }
    }
    ctx->pc = 0x21B120u;
    // 0x21b120: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x21b120u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21b124: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21b124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21b128: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x21b128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x21b12c: 0x2442f360  addiu       $v0, $v0, -0xCA0
    ctx->pc = 0x21b12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964064));
    // 0x21b130: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b134: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x21b134u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21b138: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21b138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21b13c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b140: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21B140u;
    {
        const bool branch_taken_0x21b140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b140) {
            ctx->pc = 0x21B158u;
            goto label_21b158;
        }
    }
    ctx->pc = 0x21B148u;
    // 0x21b148: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b14c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21b14cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21b150: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21B150u;
    {
        const bool branch_taken_0x21b150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b150) {
            ctx->pc = 0x21B16Cu;
            goto label_21b16c;
        }
    }
    ctx->pc = 0x21B158u;
label_21b158:
    // 0x21b158: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x21b158u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b15c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21B15Cu;
    {
        const bool branch_taken_0x21b15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b15c) {
            ctx->pc = 0x21B16Cu;
            goto label_21b16c;
        }
    }
    ctx->pc = 0x21B164u;
label_21b164:
    // 0x21b164: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b168: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21b168u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21b16c:
    // 0x21b16c: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x21b16cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21b170: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21b170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b174: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21b174u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21b178: 0x3e00008  jr          $ra
    ctx->pc = 0x21B178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B180u;
}
