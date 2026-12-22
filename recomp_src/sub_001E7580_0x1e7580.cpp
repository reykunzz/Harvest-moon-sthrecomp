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

// Function: sub_001E7580
// Address: 0x1e7580 - 0x1e7790
void sub_001E7580_0x1e7580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7580_0x1e7580");
#endif

    switch (ctx->pc) {
        case 0x1e7600u: goto label_1e7600;
        case 0x1e760cu: goto label_1e760c;
        case 0x1e7634u: goto label_1e7634;
        case 0x1e76a0u: goto label_1e76a0;
        case 0x1e76acu: goto label_1e76ac;
        case 0x1e76bcu: goto label_1e76bc;
        case 0x1e7764u: goto label_1e7764;
        default: break;
    }

    ctx->pc = 0x1e7580u;

    // 0x1e7580: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1e7580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1e7584: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x1e7584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x1e7588: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e7588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e758c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e758cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e7590: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e7590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e7594: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e7594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e7598: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e7598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e759c: 0xa7a40060  sh          $a0, 0x60($sp)
    ctx->pc = 0x1e759cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e75a0: 0xa3a50068  sb          $a1, 0x68($sp)
    ctx->pc = 0x1e75a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e75a4: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x1e75a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e75a8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1e75a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e75ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e75acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e75b0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1e75b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e75b4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e75b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e75b8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1e75b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e75bc: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x1e75bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x1e75c0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e75c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e75c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e75c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e75c8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e75c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e75cc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e75ccu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e75d0: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x1e75d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e75d4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e75d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e75d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e75d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e75dc: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1e75dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e75e0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e75e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e75e4: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1e75e4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e75e8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e75e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e75ec: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e75ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e75f0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e75f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e75f4: 0x93a50068  lbu         $a1, 0x68($sp)
    ctx->pc = 0x1e75f4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e75f8: 0xc057074  jal         func_15C1D0
    ctx->pc = 0x1E75F8u;
    SET_GPR_U32(ctx, 31, 0x1E7600u);
    ctx->pc = 0x15C1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C1D0u, 0x1E75F8u, 0x1E7600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7600u;
label_1e7600:
    // 0x1e7600: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1e7600u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e7604: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1E7604u;
    {
        const bool branch_taken_0x1e7604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7604) {
            ctx->pc = 0x1E7658u;
            goto label_1e7658;
        }
    }
    ctx->pc = 0x1E760Cu;
label_1e760c:
    // 0x1e760c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e760cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e7610: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1e7610u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e7614: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1e7614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e7618: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e7618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e761c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e761cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e7620: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e7620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7624: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e7624u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e7628: 0x93a50068  lbu         $a1, 0x68($sp)
    ctx->pc = 0x1e7628u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e762c: 0xc057074  jal         func_15C1D0
    ctx->pc = 0x1E762Cu;
    SET_GPR_U32(ctx, 31, 0x1E7634u);
    ctx->pc = 0x15C1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C1D0u, 0x1E762Cu, 0x1E7634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7634u;
label_1e7634:
    // 0x1e7634: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x1e7634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1e7638: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x1e7638u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e763c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1e763cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x1e7640: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x1e7640u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1e7644: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1e7644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e7648: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e7648u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e764c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e764cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e7650: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x1e7650u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e7654: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x1e7654u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_1e7658:
    // 0x1e7658: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x1e7658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x1e765c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e765cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e7660: 0x2842000e  slti        $v0, $v0, 0xE
    ctx->pc = 0x1e7660u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x1e7664: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1E7664u;
    {
        const bool branch_taken_0x1e7664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e7664) {
            ctx->pc = 0x1E760Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e760c;
        }
    }
    ctx->pc = 0x1E766Cu;
    // 0x1e766c: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x1e766cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e7670: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e7670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7674: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e7674u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e7678: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1e7678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e767c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e767cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e7680: 0x24420088  addiu       $v0, $v0, 0x88
    ctx->pc = 0x1e7680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 136));
    // 0x1e7684: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e7684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7688: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e7688u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e768c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e768cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7690: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e7690u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e7694: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1e7694u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e7698: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1E7698u;
    {
        const bool branch_taken_0x1e7698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7698) {
            ctx->pc = 0x1E7700u;
            goto label_1e7700;
        }
    }
    ctx->pc = 0x1E76A0u;
label_1e76a0:
    // 0x1e76a0: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1e76a0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e76a4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1E76A4u;
    {
        const bool branch_taken_0x1e76a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e76a4) {
            ctx->pc = 0x1E76E0u;
            goto label_1e76e0;
        }
    }
    ctx->pc = 0x1E76ACu;
label_1e76ac:
    // 0x1e76ac: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1e76acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1e76b0: 0x93a50068  lbu         $a1, 0x68($sp)
    ctx->pc = 0x1e76b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e76b4: 0xc057074  jal         func_15C1D0
    ctx->pc = 0x1E76B4u;
    SET_GPR_U32(ctx, 31, 0x1E76BCu);
    ctx->pc = 0x15C1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C1D0u, 0x1E76B4u, 0x1E76BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E76BCu;
label_1e76bc:
    // 0x1e76bc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1e76bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e76c0: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1e76c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e76c4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1e76c4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1e76c8: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x1e76c8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1e76cc: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1e76ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e76d0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e76d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e76d4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e76d4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e76d8: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x1e76d8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e76dc: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1e76dcu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_1e76e0:
    // 0x1e76e0: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1e76e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1e76e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e76e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e76e8: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x1e76e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1e76ec: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1E76ECu;
    {
        const bool branch_taken_0x1e76ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e76ec) {
            ctx->pc = 0x1E76ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e76ac;
        }
    }
    ctx->pc = 0x1E76F4u;
    // 0x1e76f4: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x1e76f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1e76f8: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x1e76f8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e76fc: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1e76fcu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_1e7700:
    // 0x1e7700: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x1e7700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x1e7704: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e7704u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e7708: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1e7708u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e770c: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1E770Cu;
    {
        const bool branch_taken_0x1e770c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e770c) {
            ctx->pc = 0x1E76A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e76a0;
        }
    }
    ctx->pc = 0x1E7714u;
    // 0x1e7714: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x1e7714u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e7718: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e7718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e771c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e771cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e7720: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7720u;
    {
        const bool branch_taken_0x1e7720 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e7720) {
            ctx->pc = 0x1E7730u;
            goto label_1e7730;
        }
    }
    ctx->pc = 0x1E7728u;
    // 0x1e7728: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1e7728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e772c: 0xa3a20068  sb          $v0, 0x68($sp)
    ctx->pc = 0x1e772cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 2));
label_1e7730:
    // 0x1e7730: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x1e7730u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e7734: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e7734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7738: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e7738u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e773c: 0x2443003d  addiu       $v1, $v0, 0x3D
    ctx->pc = 0x1e773cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 61));
    // 0x1e7740: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e7740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e7744: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1e7744u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1e7748: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e7748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e774c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e774cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e7750: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e7750u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e7754: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x1e7754u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e7758: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1e7758u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e775c: 0xc0488b8  jal         func_1222E0
    ctx->pc = 0x1E775Cu;
    SET_GPR_U32(ctx, 31, 0x1E7764u);
    ctx->pc = 0x1222E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222E0u, 0x1E775Cu, 0x1E7764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7764u;
label_1e7764:
    // 0x1e7764: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x1e7764u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e7768: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e7768u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e776c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e776cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e7770: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e7770u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e7774: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e7774u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7778: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e777c: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1e777cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e7780: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7788u;
    // 0x1e7788: 0x0  nop
    ctx->pc = 0x1e7788u;
    // NOP
    // 0x1e778c: 0x0  nop
    ctx->pc = 0x1e778cu;
    // NOP
    ctx->pc = 0x1e7790u;
}
