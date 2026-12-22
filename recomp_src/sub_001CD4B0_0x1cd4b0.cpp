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

// Function: sub_001CD4B0
// Address: 0x1cd4b0 - 0x1cd5e0
void sub_001CD4B0_0x1cd4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD4B0_0x1cd4b0");
#endif

    switch (ctx->pc) {
        case 0x1cd500u: goto label_1cd500;
        case 0x1cd510u: goto label_1cd510;
        case 0x1cd51cu: goto label_1cd51c;
        case 0x1cd548u: goto label_1cd548;
        case 0x1cd560u: goto label_1cd560;
        case 0x1cd5a8u: goto label_1cd5a8;
        case 0x1cd5c0u: goto label_1cd5c0;
        default: break;
    }

    ctx->pc = 0x1cd4b0u;

    // 0x1cd4b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1cd4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1cd4b4: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1cd4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1cd4b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1cd4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1cd4bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cd4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cd4c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cd4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cd4c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cd4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cd4c8: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd4cc: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x1cd4ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1cd4d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cd4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cd4d4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1cd4d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cd4d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cd4d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cd4dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cd4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cd4e0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1cd4e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cd4e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cd4e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cd4e8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1cd4e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cd4ec: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1cd4ecu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1cd4f0: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1cd4f0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd4f4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cd4f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd4f8: 0xc077e4c  jal         func_1DF930
    ctx->pc = 0x1CD4F8u;
    SET_GPR_U32(ctx, 31, 0x1CD500u);
    ctx->pc = 0x1DF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF930u, 0x1CD4F8u, 0x1CD500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD500u;
label_1cd500:
    // 0x1cd500: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1cd500u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cd504: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cd504u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd508: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1CD508u;
    SET_GPR_U32(ctx, 31, 0x1CD510u);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1CD508u, 0x1CD510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD510u;
label_1cd510:
    // 0x1cd510: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cd510u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cd514: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cd514u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cd518: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1cd518u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1cd51c:
    // 0x1cd51c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cd51cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cd520: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cd520u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cd524: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x1cd524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1cd528: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1cd528u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cd52c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1CD52Cu;
    {
        const bool branch_taken_0x1cd52c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd52c) {
            ctx->pc = 0x1CD568u;
            goto label_1cd568;
        }
    }
    ctx->pc = 0x1CD534u;
    // 0x1cd534: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CD534u;
    {
        const bool branch_taken_0x1cd534 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd534) {
            ctx->pc = 0x1CD548u;
            goto label_1cd548;
        }
    }
    ctx->pc = 0x1CD53Cu;
    // 0x1cd53c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1cd53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cd540: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1CD540u;
    {
        const bool branch_taken_0x1cd540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd540) {
            ctx->pc = 0x1CD5C0u;
            goto label_1cd5c0;
        }
    }
    ctx->pc = 0x1CD548u;
label_1cd548:
    // 0x1cd548: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cd548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cd54c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1cd54cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cd550: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1cd550u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd554: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cd554u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd558: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1CD558u;
    SET_GPR_U32(ctx, 31, 0x1CD560u);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1CD558u, 0x1CD560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD560u;
label_1cd560:
    // 0x1cd560: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1cd560u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cd564: 0x0  nop
    ctx->pc = 0x1cd564u;
    // NOP
label_1cd568:
    // 0x1cd568: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1cd568u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1cd56c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cd56cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cd570: 0x2841003a  slti        $at, $v0, 0x3A
    ctx->pc = 0x1cd570u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x1cd574: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1CD574u;
    {
        const bool branch_taken_0x1cd574 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd574) {
            ctx->pc = 0x1CD5A8u;
            goto label_1cd5a8;
        }
    }
    ctx->pc = 0x1CD57Cu;
    // 0x1cd57c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1cd57cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1cd580: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1cd580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cd584: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1cd584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1cd588: 0x2442a2a0  addiu       $v0, $v0, -0x5D60
    ctx->pc = 0x1cd588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
    // 0x1cd58c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cd58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cd590: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1cd590u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cd594: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CD594u;
    {
        const bool branch_taken_0x1cd594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd594) {
            ctx->pc = 0x1CD5A8u;
            goto label_1cd5a8;
        }
    }
    ctx->pc = 0x1CD59Cu;
    // 0x1cd59c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1cd59cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1cd5a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1CD5A0u;
    {
        const bool branch_taken_0x1cd5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd5a0) {
            ctx->pc = 0x1CD5C0u;
            goto label_1cd5c0;
        }
    }
    ctx->pc = 0x1CD5A8u;
label_1cd5a8:
    // 0x1cd5a8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1cd5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cd5ac: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1cd5acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cd5b0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1cd5b0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1cd5b4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1cd5b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1cd5b8: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x1CD5B8u;
    {
        const bool branch_taken_0x1cd5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd5b8) {
            ctx->pc = 0x1CD51Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd51c;
        }
    }
    ctx->pc = 0x1CD5C0u;
label_1cd5c0:
    // 0x1cd5c0: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1cd5c0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cd5c4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cd5c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cd5c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cd5c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cd5cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cd5ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd5d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cd5d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cd5d4: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1cd5d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1cd5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD5E0u;
}
