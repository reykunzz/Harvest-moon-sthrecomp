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

// Function: sub_001E26A0
// Address: 0x1e26a0 - 0x1e2920
void sub_001E26A0_0x1e26a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E26A0_0x1e26a0");
#endif

    switch (ctx->pc) {
        case 0x1e26ecu: goto label_1e26ec;
        case 0x1e272cu: goto label_1e272c;
        case 0x1e2734u: goto label_1e2734;
        case 0x1e273cu: goto label_1e273c;
        case 0x1e2754u: goto label_1e2754;
        case 0x1e2770u: goto label_1e2770;
        case 0x1e27b0u: goto label_1e27b0;
        case 0x1e27b8u: goto label_1e27b8;
        case 0x1e27c0u: goto label_1e27c0;
        case 0x1e2810u: goto label_1e2810;
        case 0x1e2838u: goto label_1e2838;
        case 0x1e2840u: goto label_1e2840;
        case 0x1e2858u: goto label_1e2858;
        case 0x1e286cu: goto label_1e286c;
        case 0x1e2874u: goto label_1e2874;
        case 0x1e288cu: goto label_1e288c;
        case 0x1e28c4u: goto label_1e28c4;
        case 0x1e28ccu: goto label_1e28cc;
        case 0x1e28d4u: goto label_1e28d4;
        case 0x1e28dcu: goto label_1e28dc;
        case 0x1e28e4u: goto label_1e28e4;
        default: break;
    }

    ctx->pc = 0x1e26a0u;

    // 0x1e26a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e26a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1e26a4: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1e26a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1e26a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e26a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e26ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e26acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e26b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e26b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e26b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e26b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e26b8: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e26b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e26bc: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e26bcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e26c0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e26c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e26c4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e26c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e26c8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E26C8u;
    {
        const bool branch_taken_0x1e26c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e26c8) {
            ctx->pc = 0x1E26ECu;
            goto label_1e26ec;
        }
    }
    ctx->pc = 0x1E26D0u;
    // 0x1e26d0: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e26d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e26d4: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1e26d4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1e26d8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e26d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e26dc: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e26dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e26e0: 0x28080  sll         $s0, $v0, 2
    ctx->pc = 0x1e26e0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e26e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E26E4u;
    {
        const bool branch_taken_0x1e26e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e26e4) {
            ctx->pc = 0x1E26F0u;
            goto label_1e26f0;
        }
    }
    ctx->pc = 0x1E26ECu;
label_1e26ec:
    // 0x1e26ec: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e26ecu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1e26f0:
    // 0x1e26f0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e26f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e26f4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1e26f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e26f8: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e26f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e26fc: 0x8042000a  lb          $v0, 0xA($v0)
    ctx->pc = 0x1e26fcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1e2700: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e2700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e2704: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e2704u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e2708: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e270c: 0x8042000b  lb          $v0, 0xB($v0)
    ctx->pc = 0x1e270cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1e2710: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e2710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e2714: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e2714u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e2718: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E2718u;
    {
        const bool branch_taken_0x1e2718 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e2718) {
            ctx->pc = 0x1E2734u;
            goto label_1e2734;
        }
    }
    ctx->pc = 0x1E2720u;
    // 0x1e2720: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e2720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e2724: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E2724u;
    SET_GPR_U32(ctx, 31, 0x1E272Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E2724u, 0x1E272Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E272Cu;
label_1e272c:
    // 0x1e272c: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x1E272Cu;
    {
        const bool branch_taken_0x1e272c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e272c) {
            ctx->pc = 0x1E2900u;
            goto label_1e2900;
        }
    }
    ctx->pc = 0x1E2734u;
label_1e2734:
    // 0x1e2734: 0xc078dac  jal         func_1E36B0
    ctx->pc = 0x1E2734u;
    SET_GPR_U32(ctx, 31, 0x1E273Cu);
    ctx->pc = 0x1E36B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E36B0u, 0x1E2734u, 0x1E273Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E273Cu;
label_1e273c:
    // 0x1e273c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e273cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2740: 0x8044000a  lb          $a0, 0xA($v0)
    ctx->pc = 0x1e2740u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1e2744: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1e2744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e2748: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x1e2748u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1e274c: 0xc078a48  jal         func_1E2920
    ctx->pc = 0x1E274Cu;
    SET_GPR_U32(ctx, 31, 0x1E2754u);
    ctx->pc = 0x1E2920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2920u, 0x1E274Cu, 0x1E2754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2754u;
label_1e2754:
    // 0x1e2754: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1e2754u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2758: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e275c: 0x8044000b  lb          $a0, 0xB($v0)
    ctx->pc = 0x1e275cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1e2760: 0x27a50054  addiu       $a1, $sp, 0x54
    ctx->pc = 0x1e2760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1e2764: 0x27a6005c  addiu       $a2, $sp, 0x5C
    ctx->pc = 0x1e2764u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1e2768: 0xc078a48  jal         func_1E2920
    ctx->pc = 0x1E2768u;
    SET_GPR_U32(ctx, 31, 0x1E2770u);
    ctx->pc = 0x1E2920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2920u, 0x1E2768u, 0x1E2770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2770u;
label_1e2770:
    // 0x1e2770: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1e2770u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2774: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x1e2774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1e2778: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e2778u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e277c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e277cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2780: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e2780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e2784: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E2784u;
    {
        const bool branch_taken_0x1e2784 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e2784) {
            ctx->pc = 0x1E27C0u;
            goto label_1e27c0;
        }
    }
    ctx->pc = 0x1E278Cu;
    // 0x1e278c: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x1e278cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1e2790: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e2790u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e2794: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e2794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2798: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e2798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e279c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E279Cu;
    {
        const bool branch_taken_0x1e279c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e279c) {
            ctx->pc = 0x1E27C0u;
            goto label_1e27c0;
        }
    }
    ctx->pc = 0x1E27A4u;
    // 0x1e27a4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e27a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e27a8: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E27A8u;
    SET_GPR_U32(ctx, 31, 0x1E27B0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E27A8u, 0x1E27B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E27B0u;
label_1e27b0:
    // 0x1e27b0: 0xc078dd8  jal         func_1E3760
    ctx->pc = 0x1E27B0u;
    SET_GPR_U32(ctx, 31, 0x1E27B8u);
    ctx->pc = 0x1E3760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3760u, 0x1E27B0u, 0x1E27B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E27B8u;
label_1e27b8:
    // 0x1e27b8: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x1E27B8u;
    {
        const bool branch_taken_0x1e27b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e27b8) {
            ctx->pc = 0x1E2900u;
            goto label_1e2900;
        }
    }
    ctx->pc = 0x1E27C0u;
label_1e27c0:
    // 0x1e27c0: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e27c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e27c4: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e27c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e27c8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e27c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e27cc: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e27ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e27d0: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1E27D0u;
    {
        const bool branch_taken_0x1e27d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e27d0) {
            ctx->pc = 0x1E2874u;
            goto label_1e2874;
        }
    }
    ctx->pc = 0x1E27D8u;
    // 0x1e27d8: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e27d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e27dc: 0x8042000b  lb          $v0, 0xB($v0)
    ctx->pc = 0x1e27dcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1e27e0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e27e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e27e4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e27e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e27e8: 0x4410022  bgez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1E27E8u;
    {
        const bool branch_taken_0x1e27e8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1e27e8) {
            ctx->pc = 0x1E2874u;
            goto label_1e2874;
        }
    }
    ctx->pc = 0x1E27F0u;
    // 0x1e27f0: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x1e27f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1e27f4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e27f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e27f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e27f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e27fc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e27fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e2800: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1E2800u;
    {
        const bool branch_taken_0x1e2800 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e2800) {
            ctx->pc = 0x1E2874u;
            goto label_1e2874;
        }
    }
    ctx->pc = 0x1E2808u;
    // 0x1e2808: 0xc078ba4  jal         func_1E2E90
    ctx->pc = 0x1E2808u;
    SET_GPR_U32(ctx, 31, 0x1E2810u);
    ctx->pc = 0x1E2E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2E90u, 0x1E2808u, 0x1E2810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2810u;
label_1e2810:
    // 0x1e2810: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e2810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2814: 0xa0620011  sb          $v0, 0x11($v1)
    ctx->pc = 0x1e2814u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e2818: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e2818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e281c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e281cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2820: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x1e2820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1e2824: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E2824u;
    {
        const bool branch_taken_0x1e2824 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e2824) {
            ctx->pc = 0x1E2880u;
            goto label_1e2880;
        }
    }
    ctx->pc = 0x1E282Cu;
    // 0x1e282c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e282cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e2830: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E2830u;
    SET_GPR_U32(ctx, 31, 0x1E2838u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E2830u, 0x1E2838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2838u;
label_1e2838:
    // 0x1e2838: 0xc077da0  jal         func_1DF680
    ctx->pc = 0x1E2838u;
    SET_GPR_U32(ctx, 31, 0x1E2840u);
    ctx->pc = 0x1DF680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF680u, 0x1E2838u, 0x1E2840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2840u;
label_1e2840:
    // 0x1e2840: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e2840u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e2844: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1e2844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e2848: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1e2848u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e284c: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1e284cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e2850: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1E2850u;
    SET_GPR_U32(ctx, 31, 0x1E2858u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1E2850u, 0x1E2858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2858u;
label_1e2858:
    // 0x1e2858: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1e2858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e285c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e285cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2860: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e2860u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e2864: 0xc078dd8  jal         func_1E3760
    ctx->pc = 0x1E2864u;
    SET_GPR_U32(ctx, 31, 0x1E286Cu);
    ctx->pc = 0x1E3760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3760u, 0x1E2864u, 0x1E286Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E286Cu;
label_1e286c:
    // 0x1e286c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1E286Cu;
    {
        const bool branch_taken_0x1e286c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e286c) {
            ctx->pc = 0x1E2900u;
            goto label_1e2900;
        }
    }
    ctx->pc = 0x1E2874u;
label_1e2874:
    // 0x1e2874: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e2874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e2878: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e287c: 0xa0430011  sb          $v1, 0x11($v0)
    ctx->pc = 0x1e287cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 17), (uint8_t)GPR_U32(ctx, 3));
label_1e2880:
    // 0x1e2880: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e2880u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e2884: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E2884u;
    SET_GPR_U32(ctx, 31, 0x1E288Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E2884u, 0x1E288Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E288Cu;
label_1e288c:
    // 0x1e288c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e288cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2890: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e2890u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e2894: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e2894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e2898: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e2898u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e289c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E289Cu;
    {
        const bool branch_taken_0x1e289c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e289c) {
            ctx->pc = 0x1E28CCu;
            goto label_1e28cc;
        }
    }
    ctx->pc = 0x1E28A4u;
    // 0x1e28a4: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e28a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e28a8: 0x8042000b  lb          $v0, 0xB($v0)
    ctx->pc = 0x1e28a8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1e28ac: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e28acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e28b0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e28b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e28b4: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E28B4u;
    {
        const bool branch_taken_0x1e28b4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1e28b4) {
            ctx->pc = 0x1E28CCu;
            goto label_1e28cc;
        }
    }
    ctx->pc = 0x1E28BCu;
    // 0x1e28bc: 0xc07854c  jal         func_1E1530
    ctx->pc = 0x1E28BCu;
    SET_GPR_U32(ctx, 31, 0x1E28C4u);
    ctx->pc = 0x1E1530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1530u, 0x1E28BCu, 0x1E28C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E28C4u;
label_1e28c4:
    // 0x1e28c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E28C4u;
    {
        const bool branch_taken_0x1e28c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e28c4) {
            ctx->pc = 0x1E28D4u;
            goto label_1e28d4;
        }
    }
    ctx->pc = 0x1E28CCu;
label_1e28cc:
    // 0x1e28cc: 0xc0784d4  jal         func_1E1350
    ctx->pc = 0x1E28CCu;
    SET_GPR_U32(ctx, 31, 0x1E28D4u);
    ctx->pc = 0x1E1350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1350u, 0x1E28CCu, 0x1E28D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E28D4u;
label_1e28d4:
    // 0x1e28d4: 0xc078dd8  jal         func_1E3760
    ctx->pc = 0x1E28D4u;
    SET_GPR_U32(ctx, 31, 0x1E28DCu);
    ctx->pc = 0x1E3760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3760u, 0x1E28D4u, 0x1E28DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E28DCu;
label_1e28dc:
    // 0x1e28dc: 0xc078240  jal         func_1E0900
    ctx->pc = 0x1E28DCu;
    SET_GPR_U32(ctx, 31, 0x1E28E4u);
    ctx->pc = 0x1E0900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0900u, 0x1E28DCu, 0x1E28E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E28E4u;
label_1e28e4:
    // 0x1e28e4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1e28e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e28e8: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e28e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e28ec: 0xa4640002  sh          $a0, 0x2($v1)
    ctx->pc = 0x1e28ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e28f0: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x1e28f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1e28f4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e28f4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1e28f8: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e28f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e28fc: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e28fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1e2900:
    // 0x1e2900: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1e2900u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e2904: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e2904u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e2908: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e2908u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e290c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e290cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2910: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e2910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2914: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1e2914u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e2918: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2920u;
}
