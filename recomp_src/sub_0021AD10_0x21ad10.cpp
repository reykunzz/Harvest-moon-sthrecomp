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

// Function: sub_0021AD10
// Address: 0x21ad10 - 0x21ae00
void sub_0021AD10_0x21ad10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021AD10_0x21ad10");
#endif

    switch (ctx->pc) {
        case 0x21ad60u: goto label_21ad60;
        case 0x21ad70u: goto label_21ad70;
        case 0x21ad80u: goto label_21ad80;
        case 0x21ad90u: goto label_21ad90;
        case 0x21ade0u: goto label_21ade0;
        default: break;
    }

    ctx->pc = 0x21ad10u;

    // 0x21ad10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21ad10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21ad14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21ad14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21ad18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21ad18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21ad1c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x21ad1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x21ad20: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21ad20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21ad24: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x21ad24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x21ad28: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21ad28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21ad2c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x21ad2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21ad30: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x21AD30u;
    {
        const bool branch_taken_0x21ad30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21ad30) {
            ctx->pc = 0x21AD90u;
            goto label_21ad90;
        }
    }
    ctx->pc = 0x21AD38u;
    // 0x21ad38: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21ad38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21ad3c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x21AD3Cu;
    {
        const bool branch_taken_0x21ad3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21ad3c) {
            ctx->pc = 0x21AD80u;
            goto label_21ad80;
        }
    }
    ctx->pc = 0x21AD44u;
    // 0x21ad44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21ad44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ad48: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21AD48u;
    {
        const bool branch_taken_0x21ad48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21ad48) {
            ctx->pc = 0x21AD70u;
            goto label_21ad70;
        }
    }
    ctx->pc = 0x21AD50u;
    // 0x21ad50: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21AD50u;
    {
        const bool branch_taken_0x21ad50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ad50) {
            ctx->pc = 0x21AD60u;
            goto label_21ad60;
        }
    }
    ctx->pc = 0x21AD58u;
    // 0x21ad58: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x21AD58u;
    {
        const bool branch_taken_0x21ad58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ad58) {
            ctx->pc = 0x21AD98u;
            goto label_21ad98;
        }
    }
    ctx->pc = 0x21AD60u;
label_21ad60:
    // 0x21ad60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21ad60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ad64: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21ad64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21ad68: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x21AD68u;
    {
        const bool branch_taken_0x21ad68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ad68) {
            ctx->pc = 0x21AD98u;
            goto label_21ad98;
        }
    }
    ctx->pc = 0x21AD70u;
label_21ad70:
    // 0x21ad70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21ad70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21ad74: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21ad74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21ad78: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21AD78u;
    {
        const bool branch_taken_0x21ad78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ad78) {
            ctx->pc = 0x21AD98u;
            goto label_21ad98;
        }
    }
    ctx->pc = 0x21AD80u;
label_21ad80:
    // 0x21ad80: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x21ad80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21ad84: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21ad84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21ad88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21AD88u;
    {
        const bool branch_taken_0x21ad88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ad88) {
            ctx->pc = 0x21AD98u;
            goto label_21ad98;
        }
    }
    ctx->pc = 0x21AD90u;
label_21ad90:
    // 0x21ad90: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x21ad90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21ad94: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21ad94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21ad98:
    // 0x21ad98: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x21ad98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21ad9c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x21ad9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21ada0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21ada0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21ada4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21ada4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21ada8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21ada8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21adac: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21adacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21adb0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21adb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21adb4: 0x24423030  addiu       $v0, $v0, 0x3030
    ctx->pc = 0x21adb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12336));
    // 0x21adb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21adb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21adbc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21adbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21adc0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x21adc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x21adc4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x21adc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x21adc8: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21ADC8u;
    {
        const bool branch_taken_0x21adc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x21adc8) {
            ctx->pc = 0x21ADE0u;
            goto label_21ade0;
        }
    }
    ctx->pc = 0x21ADD0u;
    // 0x21add0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21add0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21add4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x21add4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21add8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21ADD8u;
    {
        const bool branch_taken_0x21add8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21add8) {
            ctx->pc = 0x21ADE4u;
            goto label_21ade4;
        }
    }
    ctx->pc = 0x21ADE0u;
label_21ade0:
    // 0x21ade0: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x21ade0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_21ade4:
    // 0x21ade4: 0x72201628  paddub      $v0, $s1, $zero
    ctx->pc = 0x21ade4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x21ade8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21ade8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21adec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21adecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21adf0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21adf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21adf4: 0x3e00008  jr          $ra
    ctx->pc = 0x21ADF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21ADF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21ADFCu;
    // 0x21adfc: 0x0  nop
    ctx->pc = 0x21adfcu;
    // NOP
    ctx->pc = 0x21ae00u;
}
