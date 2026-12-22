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

// Function: sub_001EBE70
// Address: 0x1ebe70 - 0x1ebf70
void sub_001EBE70_0x1ebe70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBE70_0x1ebe70");
#endif

    switch (ctx->pc) {
        case 0x1ebe80u: goto label_1ebe80;
        case 0x1ebebcu: goto label_1ebebc;
        case 0x1ebec4u: goto label_1ebec4;
        case 0x1ebef0u: goto label_1ebef0;
        case 0x1ebef8u: goto label_1ebef8;
        case 0x1ebf30u: goto label_1ebf30;
        case 0x1ebf38u: goto label_1ebf38;
        case 0x1ebf40u: goto label_1ebf40;
        case 0x1ebf48u: goto label_1ebf48;
        case 0x1ebf50u: goto label_1ebf50;
        case 0x1ebf58u: goto label_1ebf58;
        default: break;
    }

    ctx->pc = 0x1ebe70u;

    // 0x1ebe70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebe70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebe74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ebe74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ebe78: 0xc07b1ac  jal         func_1EC6B0
    ctx->pc = 0x1EBE78u;
    SET_GPR_U32(ctx, 31, 0x1EBE80u);
    ctx->pc = 0x1EC6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC6B0u, 0x1EBE78u, 0x1EBE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBE80u;
label_1ebe80:
    // 0x1ebe80: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1ebe80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1ebe84: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ebe84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ebe88: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ebe88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ebe8c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EBE8Cu;
    {
        const bool branch_taken_0x1ebe8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ebe8c) {
            ctx->pc = 0x1EBEA8u;
            goto label_1ebea8;
        }
    }
    ctx->pc = 0x1EBE94u;
    // 0x1ebe94: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1ebe94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1ebe98: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ebe98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ebe9c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1ebe9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ebea0: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EBEA0u;
    {
        const bool branch_taken_0x1ebea0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ebea0) {
            ctx->pc = 0x1EBEC4u;
            goto label_1ebec4;
        }
    }
    ctx->pc = 0x1EBEA8u;
label_1ebea8:
    // 0x1ebea8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1ebea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ebeac: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ebeacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ebeb0: 0xa043001c  sb          $v1, 0x1C($v0)
    ctx->pc = 0x1ebeb0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 28), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ebeb4: 0xc07b1a0  jal         func_1EC680
    ctx->pc = 0x1EBEB4u;
    SET_GPR_U32(ctx, 31, 0x1EBEBCu);
    ctx->pc = 0x1EC680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC680u, 0x1EBEB4u, 0x1EBEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBEBCu;
label_1ebebc:
    // 0x1ebebc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1EBEBCu;
    {
        const bool branch_taken_0x1ebebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebebc) {
            ctx->pc = 0x1EBF58u;
            goto label_1ebf58;
        }
    }
    ctx->pc = 0x1EBEC4u;
label_1ebec4:
    // 0x1ebec4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x1ebec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1ebec8: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ebec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ebecc: 0xa064001c  sb          $a0, 0x1C($v1)
    ctx->pc = 0x1ebeccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ebed0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ebed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ebed4: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1ebed4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1ebed8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ebed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ebedc: 0x28610006  slti        $at, $v1, 0x6
    ctx->pc = 0x1ebedcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1ebee0: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EBEE0u;
    {
        const bool branch_taken_0x1ebee0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebee0) {
            ctx->pc = 0x1EBEF8u;
            goto label_1ebef8;
        }
    }
    ctx->pc = 0x1EBEE8u;
    // 0x1ebee8: 0xc07b198  jal         func_1EC660
    ctx->pc = 0x1EBEE8u;
    SET_GPR_U32(ctx, 31, 0x1EBEF0u);
    ctx->pc = 0x1EC660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC660u, 0x1EBEE8u, 0x1EBEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBEF0u;
label_1ebef0:
    // 0x1ebef0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1EBEF0u;
    {
        const bool branch_taken_0x1ebef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebef0) {
            ctx->pc = 0x1EBF58u;
            goto label_1ebf58;
        }
    }
    ctx->pc = 0x1EBEF8u;
label_1ebef8:
    // 0x1ebef8: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ebef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ebefc: 0x80630002  lb          $v1, 0x2($v1)
    ctx->pc = 0x1ebefcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1ebf00: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1ebf00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1ebf04: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1ebf04u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1ebf08: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ebf08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ebf0c: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EBF0Cu;
    {
        const bool branch_taken_0x1ebf0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ebf0c) {
            ctx->pc = 0x1EBF50u;
            goto label_1ebf50;
        }
    }
    ctx->pc = 0x1EBF14u;
    // 0x1ebf14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ebf14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ebf18: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EBF18u;
    {
        const bool branch_taken_0x1ebf18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ebf18) {
            ctx->pc = 0x1EBF40u;
            goto label_1ebf40;
        }
    }
    ctx->pc = 0x1EBF20u;
    // 0x1ebf20: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EBF20u;
    {
        const bool branch_taken_0x1ebf20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebf20) {
            ctx->pc = 0x1EBF30u;
            goto label_1ebf30;
        }
    }
    ctx->pc = 0x1EBF28u;
    // 0x1ebf28: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1EBF28u;
    {
        const bool branch_taken_0x1ebf28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebf28) {
            ctx->pc = 0x1EBF58u;
            goto label_1ebf58;
        }
    }
    ctx->pc = 0x1EBF30u;
label_1ebf30:
    // 0x1ebf30: 0xc07afdc  jal         func_1EBF70
    ctx->pc = 0x1EBF30u;
    SET_GPR_U32(ctx, 31, 0x1EBF38u);
    ctx->pc = 0x1EBF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBF70u, 0x1EBF30u, 0x1EBF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBF38u;
label_1ebf38:
    // 0x1ebf38: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EBF38u;
    {
        const bool branch_taken_0x1ebf38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebf38) {
            ctx->pc = 0x1EBF58u;
            goto label_1ebf58;
        }
    }
    ctx->pc = 0x1EBF40u;
label_1ebf40:
    // 0x1ebf40: 0xc07b110  jal         func_1EC440
    ctx->pc = 0x1EBF40u;
    SET_GPR_U32(ctx, 31, 0x1EBF48u);
    ctx->pc = 0x1EC440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC440u, 0x1EBF40u, 0x1EBF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBF48u;
label_1ebf48:
    // 0x1ebf48: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1EBF48u;
    {
        const bool branch_taken_0x1ebf48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebf48) {
            ctx->pc = 0x1EBF58u;
            goto label_1ebf58;
        }
    }
    ctx->pc = 0x1EBF50u;
label_1ebf50:
    // 0x1ebf50: 0xc07b150  jal         func_1EC540
    ctx->pc = 0x1EBF50u;
    SET_GPR_U32(ctx, 31, 0x1EBF58u);
    ctx->pc = 0x1EC540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC540u, 0x1EBF50u, 0x1EBF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBF58u;
label_1ebf58:
    // 0x1ebf58: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ebf58u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebf5c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ebf5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ebf60: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBF68u;
    // 0x1ebf68: 0x0  nop
    ctx->pc = 0x1ebf68u;
    // NOP
    // 0x1ebf6c: 0x0  nop
    ctx->pc = 0x1ebf6cu;
    // NOP
    ctx->pc = 0x1ebf70u;
}
