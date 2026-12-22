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

// Function: sub_001E55F0
// Address: 0x1e55f0 - 0x1e5850
void sub_001E55F0_0x1e55f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E55F0_0x1e55f0");
#endif

    switch (ctx->pc) {
        case 0x1e560cu: goto label_1e560c;
        case 0x1e5624u: goto label_1e5624;
        case 0x1e5638u: goto label_1e5638;
        case 0x1e5640u: goto label_1e5640;
        case 0x1e5660u: goto label_1e5660;
        case 0x1e5668u: goto label_1e5668;
        case 0x1e5678u: goto label_1e5678;
        case 0x1e56b0u: goto label_1e56b0;
        case 0x1e56d8u: goto label_1e56d8;
        case 0x1e56e8u: goto label_1e56e8;
        case 0x1e56f0u: goto label_1e56f0;
        case 0x1e56fcu: goto label_1e56fc;
        case 0x1e5704u: goto label_1e5704;
        case 0x1e5790u: goto label_1e5790;
        case 0x1e57b8u: goto label_1e57b8;
        case 0x1e5808u: goto label_1e5808;
        case 0x1e5830u: goto label_1e5830;
        default: break;
    }

    ctx->pc = 0x1e55f0u;

    // 0x1e55f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e55f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e55f4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1e55f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1e55f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e55f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e55fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e55fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e5600: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e5600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e5604: 0xc079eb8  jal         func_1E7AE0
    ctx->pc = 0x1E5604u;
    SET_GPR_U32(ctx, 31, 0x1E560Cu);
    ctx->pc = 0x1E7AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7AE0u, 0x1E5604u, 0x1E560Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E560Cu;
label_1e560c:
    // 0x1e560c: 0x10400088  beqz        $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x1E560Cu;
    {
        const bool branch_taken_0x1e560c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e560c) {
            ctx->pc = 0x1E5830u;
            goto label_1e5830;
        }
    }
    ctx->pc = 0x1E5614u;
    // 0x1e5614: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e5614u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e5618: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1e5618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e561c: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1E561Cu;
    SET_GPR_U32(ctx, 31, 0x1E5624u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1E561Cu, 0x1E5624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5624u;
label_1e5624:
    // 0x1e5624: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E5624u;
    {
        const bool branch_taken_0x1e5624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5624) {
            ctx->pc = 0x1E5668u;
            goto label_1e5668;
        }
    }
    ctx->pc = 0x1E562Cu;
    // 0x1e562c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e562cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5630: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E5630u;
    SET_GPR_U32(ctx, 31, 0x1E5638u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E5630u, 0x1E5638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5638u;
label_1e5638:
    // 0x1e5638: 0xc07935c  jal         func_1E4D70
    ctx->pc = 0x1E5638u;
    SET_GPR_U32(ctx, 31, 0x1E5640u);
    ctx->pc = 0x1E4D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4D70u, 0x1E5638u, 0x1E5640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5640u;
label_1e5640:
    // 0x1e5640: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e5640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5644: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5648: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e5648u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e564c: 0x22e3c  dsll32      $a1, $v0, 24
    ctx->pc = 0x1e564cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e5650: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1e5650u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1e5654: 0x80640006  lb          $a0, 0x6($v1)
    ctx->pc = 0x1e5654u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1e5658: 0xc07a208  jal         func_1E8820
    ctx->pc = 0x1E5658u;
    SET_GPR_U32(ctx, 31, 0x1E5660u);
    ctx->pc = 0x1E8820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8820u, 0x1E5658u, 0x1E5660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5660u;
label_1e5660:
    // 0x1e5660: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x1E5660u;
    {
        const bool branch_taken_0x1e5660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5660) {
            ctx->pc = 0x1E5828u;
            goto label_1e5828;
        }
    }
    ctx->pc = 0x1E5668u;
label_1e5668:
    // 0x1e5668: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e5668u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e566c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1e566cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1e5670: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1E5670u;
    SET_GPR_U32(ctx, 31, 0x1E5678u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1E5670u, 0x1E5678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5678u;
label_1e5678:
    // 0x1e5678: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1E5678u;
    {
        const bool branch_taken_0x1e5678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5678) {
            ctx->pc = 0x1E5704u;
            goto label_1e5704;
        }
    }
    ctx->pc = 0x1E5680u;
    // 0x1e5680: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5684: 0x80420006  lb          $v0, 0x6($v0)
    ctx->pc = 0x1e5684u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e5688: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e5688u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e568c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e568cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e5690: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5694: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e5694u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e5698: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e5698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e569c: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E569Cu;
    {
        const bool branch_taken_0x1e569c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e569c) {
            ctx->pc = 0x1E56F0u;
            goto label_1e56f0;
        }
    }
    ctx->pc = 0x1E56A4u;
    // 0x1e56a4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e56a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e56a8: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E56A8u;
    SET_GPR_U32(ctx, 31, 0x1E56B0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E56A8u, 0x1E56B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E56B0u;
label_1e56b0:
    // 0x1e56b0: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x1e56b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1e56b4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e56b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e56b8: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e56b8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e56bc: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e56bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e56c0: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e56c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e56c4: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1e56c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e56c8: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e56c8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e56cc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e56ccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e56d0: 0xc079e44  jal         func_1E7910
    ctx->pc = 0x1E56D0u;
    SET_GPR_U32(ctx, 31, 0x1E56D8u);
    ctx->pc = 0x1E7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7910u, 0x1E56D0u, 0x1E56D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E56D8u;
label_1e56d8:
    // 0x1e56d8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e56d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e56dc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e56dcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e56e0: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E56E0u;
    SET_GPR_U32(ctx, 31, 0x1E56E8u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E56E0u, 0x1E56E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E56E8u;
label_1e56e8:
    // 0x1e56e8: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x1E56E8u;
    {
        const bool branch_taken_0x1e56e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e56e8) {
            ctx->pc = 0x1E5828u;
            goto label_1e5828;
        }
    }
    ctx->pc = 0x1E56F0u;
label_1e56f0:
    // 0x1e56f0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e56f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e56f4: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E56F4u;
    SET_GPR_U32(ctx, 31, 0x1E56FCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E56F4u, 0x1E56FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E56FCu;
label_1e56fc:
    // 0x1e56fc: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x1E56FCu;
    {
        const bool branch_taken_0x1e56fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e56fc) {
            ctx->pc = 0x1E5828u;
            goto label_1e5828;
        }
    }
    ctx->pc = 0x1E5704u;
label_1e5704:
    // 0x1e5704: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5708: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e5708u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e570c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e570cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5710: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1e5710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1e5714: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e5714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5718: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e5718u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e571c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e571cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5720: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e5720u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e5724: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e5724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5728: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e5728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e572c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e572cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5730: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1e5730u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5734: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5738: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e5738u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e573c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1e573cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5740: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5744: 0x90420028  lbu         $v0, 0x28($v0)
    ctx->pc = 0x1e5744u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1e5748: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e5748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e574c: 0x30420011  andi        $v0, $v0, 0x11
    ctx->pc = 0x1e574cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)17);
    // 0x1e5750: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5750u;
    {
        const bool branch_taken_0x1e5750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5750) {
            ctx->pc = 0x1E5760u;
            goto label_1e5760;
        }
    }
    ctx->pc = 0x1E5758u;
    // 0x1e5758: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1E5758u;
    {
        const bool branch_taken_0x1e5758 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e5758) {
            ctx->pc = 0x1E5784u;
            goto label_1e5784;
        }
    }
    ctx->pc = 0x1E5760u;
label_1e5760:
    // 0x1e5760: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5764: 0x90420028  lbu         $v0, 0x28($v0)
    ctx->pc = 0x1e5764u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1e5768: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e5768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e576c: 0x30420022  andi        $v0, $v0, 0x22
    ctx->pc = 0x1e576cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)34);
    // 0x1e5770: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E5770u;
    {
        const bool branch_taken_0x1e5770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5770) {
            ctx->pc = 0x1E57B8u;
            goto label_1e57b8;
        }
    }
    ctx->pc = 0x1E5778u;
    // 0x1e5778: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1e5778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e577c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E577Cu;
    {
        const bool branch_taken_0x1e577c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e577c) {
            ctx->pc = 0x1E57B8u;
            goto label_1e57b8;
        }
    }
    ctx->pc = 0x1E5784u;
label_1e5784:
    // 0x1e5784: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e5784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e5788: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E5788u;
    SET_GPR_U32(ctx, 31, 0x1E5790u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E5788u, 0x1E5790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5790u;
label_1e5790:
    // 0x1e5790: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1e5790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e5794: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e5794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e5798: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1e5798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e579c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e579cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e57a0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e57a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e57a4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e57a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e57a8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e57a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e57ac: 0xa0430004  sb          $v1, 0x4($v0)
    ctx->pc = 0x1e57acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e57b0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1E57B0u;
    {
        const bool branch_taken_0x1e57b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e57b0) {
            ctx->pc = 0x1E5828u;
            goto label_1e5828;
        }
    }
    ctx->pc = 0x1E57B8u;
label_1e57b8:
    // 0x1e57b8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e57b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e57bc: 0x90420028  lbu         $v0, 0x28($v0)
    ctx->pc = 0x1e57bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1e57c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e57c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e57c4: 0x30420044  andi        $v0, $v0, 0x44
    ctx->pc = 0x1e57c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)68);
    // 0x1e57c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E57C8u;
    {
        const bool branch_taken_0x1e57c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e57c8) {
            ctx->pc = 0x1E57D8u;
            goto label_1e57d8;
        }
    }
    ctx->pc = 0x1E57D0u;
    // 0x1e57d0: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E57D0u;
    {
        const bool branch_taken_0x1e57d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e57d0) {
            ctx->pc = 0x1E57FCu;
            goto label_1e57fc;
        }
    }
    ctx->pc = 0x1E57D8u;
label_1e57d8:
    // 0x1e57d8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e57d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e57dc: 0x90420028  lbu         $v0, 0x28($v0)
    ctx->pc = 0x1e57dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1e57e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e57e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e57e4: 0x30420088  andi        $v0, $v0, 0x88
    ctx->pc = 0x1e57e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)136);
    // 0x1e57e8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E57E8u;
    {
        const bool branch_taken_0x1e57e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e57e8) {
            ctx->pc = 0x1E5828u;
            goto label_1e5828;
        }
    }
    ctx->pc = 0x1E57F0u;
    // 0x1e57f0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e57f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e57f4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E57F4u;
    {
        const bool branch_taken_0x1e57f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e57f4) {
            ctx->pc = 0x1E5828u;
            goto label_1e5828;
        }
    }
    ctx->pc = 0x1E57FCu;
label_1e57fc:
    // 0x1e57fc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e57fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e5800: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E5800u;
    SET_GPR_U32(ctx, 31, 0x1E5808u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E5800u, 0x1E5808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5808u;
label_1e5808:
    // 0x1e5808: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e5808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e580c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1e580cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1e5810: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1e5810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1e5814: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1e5814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e5818: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e5818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e581c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e581cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5820: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5824: 0xa0430004  sb          $v1, 0x4($v0)
    ctx->pc = 0x1e5824u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 3));
label_1e5828:
    // 0x1e5828: 0xc079d18  jal         func_1E7460
    ctx->pc = 0x1E5828u;
    SET_GPR_U32(ctx, 31, 0x1E5830u);
    ctx->pc = 0x1E7460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7460u, 0x1E5828u, 0x1E5830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5830u;
label_1e5830:
    // 0x1e5830: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1e5830u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e5834: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e5834u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e5838: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e5838u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e583c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e583cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e5840: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1e5840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1e5844: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E584Cu;
    // 0x1e584c: 0x0  nop
    ctx->pc = 0x1e584cu;
    // NOP
    ctx->pc = 0x1e5850u;
}
