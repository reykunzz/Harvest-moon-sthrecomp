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

// Function: sub_001CD5E0
// Address: 0x1cd5e0 - 0x1cd720
void sub_001CD5E0_0x1cd5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD5E0_0x1cd5e0");
#endif

    switch (ctx->pc) {
        case 0x1cd630u: goto label_1cd630;
        case 0x1cd640u: goto label_1cd640;
        case 0x1cd64cu: goto label_1cd64c;
        case 0x1cd670u: goto label_1cd670;
        case 0x1cd69cu: goto label_1cd69c;
        case 0x1cd6e8u: goto label_1cd6e8;
        case 0x1cd700u: goto label_1cd700;
        default: break;
    }

    ctx->pc = 0x1cd5e0u;

    // 0x1cd5e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1cd5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1cd5e4: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1cd5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1cd5e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1cd5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1cd5ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cd5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cd5f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cd5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cd5f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cd5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cd5f8: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd5fc: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x1cd5fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1cd600: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cd600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cd604: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1cd604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cd608: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cd608u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cd60c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1cd60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1cd610: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1cd610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cd614: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cd614u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cd618: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1cd618u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cd61c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1cd61cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1cd620: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1cd620u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd624: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cd624u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd628: 0xc077e4c  jal         func_1DF930
    ctx->pc = 0x1CD628u;
    SET_GPR_U32(ctx, 31, 0x1CD630u);
    ctx->pc = 0x1DF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF930u, 0x1CD628u, 0x1CD630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD630u;
label_1cd630:
    // 0x1cd630: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1cd630u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cd634: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cd634u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd638: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1CD638u;
    SET_GPR_U32(ctx, 31, 0x1CD640u);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1CD638u, 0x1CD640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD640u;
label_1cd640:
    // 0x1cd640: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cd640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cd644: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cd644u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cd648: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1cd648u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1cd64c:
    // 0x1cd64c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1cd64cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cd650: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cd650u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cd654: 0x4410014  bgez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1CD654u;
    {
        const bool branch_taken_0x1cd654 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1cd654) {
            ctx->pc = 0x1CD6A8u;
            goto label_1cd6a8;
        }
    }
    ctx->pc = 0x1CD65Cu;
    // 0x1cd65c: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CD65Cu;
    {
        const bool branch_taken_0x1cd65c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd65c) {
            ctx->pc = 0x1CD670u;
            goto label_1cd670;
        }
    }
    ctx->pc = 0x1CD664u;
    // 0x1cd664: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1cd664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cd668: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1CD668u;
    {
        const bool branch_taken_0x1cd668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd668) {
            ctx->pc = 0x1CD700u;
            goto label_1cd700;
        }
    }
    ctx->pc = 0x1CD670u;
label_1cd670:
    // 0x1cd670: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cd670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cd674: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1cd674u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cd678: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x1cd678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1cd67c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1cd67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1cd680: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1cd680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cd684: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cd684u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cd688: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1cd688u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cd68c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1cd68cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1cd690: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cd690u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd694: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1CD694u;
    SET_GPR_U32(ctx, 31, 0x1CD69Cu);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1CD694u, 0x1CD69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD69Cu;
label_1cd69c:
    // 0x1cd69c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cd69cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cd6a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cd6a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cd6a4: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1cd6a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1cd6a8:
    // 0x1cd6a8: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1cd6a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1cd6ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cd6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cd6b0: 0x2841003a  slti        $at, $v0, 0x3A
    ctx->pc = 0x1cd6b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x1cd6b4: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1CD6B4u;
    {
        const bool branch_taken_0x1cd6b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd6b4) {
            ctx->pc = 0x1CD6E8u;
            goto label_1cd6e8;
        }
    }
    ctx->pc = 0x1CD6BCu;
    // 0x1cd6bc: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1cd6bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1cd6c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1cd6c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cd6c4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1cd6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1cd6c8: 0x2442a2a0  addiu       $v0, $v0, -0x5D60
    ctx->pc = 0x1cd6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
    // 0x1cd6cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cd6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cd6d0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1cd6d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cd6d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CD6D4u;
    {
        const bool branch_taken_0x1cd6d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd6d4) {
            ctx->pc = 0x1CD6E8u;
            goto label_1cd6e8;
        }
    }
    ctx->pc = 0x1CD6DCu;
    // 0x1cd6dc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1cd6dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1cd6e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1CD6E0u;
    {
        const bool branch_taken_0x1cd6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd6e0) {
            ctx->pc = 0x1CD700u;
            goto label_1cd700;
        }
    }
    ctx->pc = 0x1CD6E8u;
label_1cd6e8:
    // 0x1cd6e8: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1cd6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1cd6ec: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1cd6ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cd6f0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1cd6f0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1cd6f4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1cd6f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1cd6f8: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x1CD6F8u;
    {
        const bool branch_taken_0x1cd6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd6f8) {
            ctx->pc = 0x1CD64Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd64c;
        }
    }
    ctx->pc = 0x1CD700u;
label_1cd700:
    // 0x1cd700: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1cd700u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cd704: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cd704u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cd708: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cd708u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cd70c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cd70cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd710: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cd710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cd714: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1cd714u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1cd718: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD720u;
}
