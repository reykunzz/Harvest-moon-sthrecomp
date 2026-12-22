#include <cstdio>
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

// Function: sub_0015E610
// Address: 0x15e610 - 0x15e730
void sub_0015E610_0x15e610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E610_0x15e610");
#endif

    switch (ctx->pc) {
        case 0x15e610u: goto label_15e610;
        case 0x15e614u: goto label_15e614;
        case 0x15e618u: goto label_15e618;
        case 0x15e61cu: goto label_15e61c;
        case 0x15e620u: goto label_15e620;
        case 0x15e624u: goto label_15e624;
        case 0x15e628u: goto label_15e628;
        case 0x15e62cu: goto label_15e62c;
        case 0x15e630u: goto label_15e630;
        case 0x15e634u: goto label_15e634;
        case 0x15e638u: goto label_15e638;
        case 0x15e63cu: goto label_15e63c;
        case 0x15e640u: goto label_15e640;
        case 0x15e644u: goto label_15e644;
        case 0x15e648u: goto label_15e648;
        case 0x15e64cu: goto label_15e64c;
        case 0x15e650u: goto label_15e650;
        case 0x15e654u: goto label_15e654;
        case 0x15e658u: goto label_15e658;
        case 0x15e65cu: goto label_15e65c;
        case 0x15e660u: goto label_15e660;
        case 0x15e664u: goto label_15e664;
        case 0x15e668u: goto label_15e668;
        case 0x15e66cu: goto label_15e66c;
        case 0x15e670u: goto label_15e670;
        case 0x15e674u: goto label_15e674;
        case 0x15e678u: goto label_15e678;
        case 0x15e67cu: goto label_15e67c;
        case 0x15e680u: goto label_15e680;
        case 0x15e684u: goto label_15e684;
        case 0x15e688u: goto label_15e688;
        case 0x15e68cu: goto label_15e68c;
        case 0x15e690u: goto label_15e690;
        case 0x15e694u: goto label_15e694;
        case 0x15e698u: goto label_15e698;
        case 0x15e69cu: goto label_15e69c;
        case 0x15e6a0u: goto label_15e6a0;
        case 0x15e6a4u: goto label_15e6a4;
        case 0x15e6a8u: goto label_15e6a8;
        case 0x15e6acu: goto label_15e6ac;
        case 0x15e6b0u: goto label_15e6b0;
        case 0x15e6b4u: goto label_15e6b4;
        case 0x15e6b8u: goto label_15e6b8;
        case 0x15e6bcu: goto label_15e6bc;
        case 0x15e6c0u: goto label_15e6c0;
        case 0x15e6c4u: goto label_15e6c4;
        case 0x15e6c8u: goto label_15e6c8;
        case 0x15e6ccu: goto label_15e6cc;
        case 0x15e6d0u: goto label_15e6d0;
        case 0x15e6d4u: goto label_15e6d4;
        case 0x15e6d8u: goto label_15e6d8;
        case 0x15e6dcu: goto label_15e6dc;
        case 0x15e6e0u: goto label_15e6e0;
        case 0x15e6e4u: goto label_15e6e4;
        case 0x15e6e8u: goto label_15e6e8;
        case 0x15e6ecu: goto label_15e6ec;
        case 0x15e6f0u: goto label_15e6f0;
        case 0x15e6f4u: goto label_15e6f4;
        case 0x15e6f8u: goto label_15e6f8;
        case 0x15e6fcu: goto label_15e6fc;
        case 0x15e700u: goto label_15e700;
        case 0x15e704u: goto label_15e704;
        case 0x15e708u: goto label_15e708;
        case 0x15e70cu: goto label_15e70c;
        case 0x15e710u: goto label_15e710;
        case 0x15e714u: goto label_15e714;
        case 0x15e718u: goto label_15e718;
        case 0x15e71cu: goto label_15e71c;
        case 0x15e720u: goto label_15e720;
        case 0x15e724u: goto label_15e724;
        case 0x15e728u: goto label_15e728;
        case 0x15e72cu: goto label_15e72c;
        default: break;
    }

    ctx->pc = 0x15e610u;

label_15e610:
    // 0x15e610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15e614:
    // 0x15e614: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x15e614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_15e618:
    // 0x15e618: 0x8f848868  lw          $a0, -0x7798($gp)
    ctx->pc = 0x15e618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936680)));
label_15e61c:
    // 0x15e61c: 0xc04b0e4  jal         func_12C390
label_15e620:
    if (ctx->pc == 0x15E620u) {
        ctx->pc = 0x15E624u;
        goto label_15e624;
    }
    ctx->pc = 0x15E61Cu;
    SET_GPR_U32(ctx, 31, 0x15E624u);
    ctx->pc = 0x12C390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C390u, 0x15E61Cu, 0x15E624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E624u;
label_15e624:
    // 0x15e624: 0xaf828864  sw          $v0, -0x779C($gp)
    ctx->pc = 0x15e624u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936676), GPR_U32(ctx, 2));
label_15e628:
    // 0x15e628: 0xc04b344  jal         func_12CD10
label_15e62c:
    if (ctx->pc == 0x15E62Cu) {
        ctx->pc = 0x15E630u;
        goto label_15e630;
    }
    ctx->pc = 0x15E628u;
    SET_GPR_U32(ctx, 31, 0x15E630u);
    ctx->pc = 0x12CD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CD10u, 0x15E628u, 0x15E630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E630u;
label_15e630:
    // 0x15e630: 0xc07be68  jal         func_1EF9A0
label_15e634:
    if (ctx->pc == 0x15E634u) {
        ctx->pc = 0x15E638u;
        goto label_15e638;
    }
    ctx->pc = 0x15E630u;
    SET_GPR_U32(ctx, 31, 0x15E638u);
    ctx->pc = 0x1EF9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF9A0u, 0x15E630u, 0x15E638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E638u;
label_15e638:
    // 0x15e638: 0xc07f574  jal         func_1FD5D0
label_15e63c:
    if (ctx->pc == 0x15E63Cu) {
        ctx->pc = 0x15E640u;
        goto label_15e640;
    }
    ctx->pc = 0x15E638u;
    SET_GPR_U32(ctx, 31, 0x15E640u);
    ctx->pc = 0x1FD5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD5D0u, 0x15E638u, 0x15E640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E640u;
label_15e640:
    // 0x15e640: 0x9782887c  lhu         $v0, -0x7784($gp)
    ctx->pc = 0x15e640u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936700)));
label_15e644:
    // 0x15e644: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15e644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_15e648:
    // 0x15e648: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x15e648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_15e64c:
    // 0x15e64c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_15e650:
    if (ctx->pc == 0x15E650u) {
        ctx->pc = 0x15E654u;
        goto label_15e654;
    }
    ctx->pc = 0x15E64Cu;
    {
        const bool branch_taken_0x15e64c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x15e64c) {
            ctx->pc = 0x15E678u;
            goto label_15e678;
        }
    }
    ctx->pc = 0x15E654u;
label_15e654:
    // 0x15e654: 0x9782887c  lhu         $v0, -0x7784($gp)
    ctx->pc = 0x15e654u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936700)));
label_15e658:
    // 0x15e658: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x15e658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_15e65c:
    // 0x15e65c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15e65cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_15e660:
    // 0x15e660: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x15e660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_15e664:
    // 0x15e664: 0x244297c0  addiu       $v0, $v0, -0x6840
    ctx->pc = 0x15e664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940608));
label_15e668:
    // 0x15e668: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15e668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15e66c:
    // 0x15e66c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x15e66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15e670:
    // 0x15e670: 0x40f809  jalr        $v0
label_15e674:
    if (ctx->pc == 0x15E674u) {
        ctx->pc = 0x15E678u;
        goto label_15e678;
    }
    ctx->pc = 0x15E670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        static uint32_t s_last_scene_fn = 0xFFFFFFFFu;
        if (jumpTarget != s_last_scene_fn) {
            s_last_scene_fn = jumpTarget;
            uint16_t curState = (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936700));
            fprintf(stderr, "[HM_SCENE] enter state=%u fn=0x%08x\n", (unsigned)curState, jumpTarget);
            fflush(stderr);
        }
        SET_GPR_U32(ctx, 31, 0x15E678u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E670u, 0x15E678u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15E678u;
label_15e678:
    // 0x15e678: 0xc07fecc  jal         func_1FFB30
label_15e67c:
    if (ctx->pc == 0x15E67Cu) {
        ctx->pc = 0x15E680u;
        goto label_15e680;
    }
    ctx->pc = 0x15E678u;
    SET_GPR_U32(ctx, 31, 0x15E680u);
    ctx->pc = 0x1FFB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFB30u, 0x15E678u, 0x15E680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E680u;
label_15e680:
    // 0x15e680: 0xc04c3c8  jal         func_130F20
label_15e684:
    if (ctx->pc == 0x15E684u) {
        ctx->pc = 0x15E688u;
        goto label_15e688;
    }
    ctx->pc = 0x15E680u;
    SET_GPR_U32(ctx, 31, 0x15E688u);
    ctx->pc = 0x130F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130F20u, 0x15E680u, 0x15E688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E688u;
label_15e688:
    // 0x15e688: 0xc04bc6c  jal         func_12F1B0
label_15e68c:
    if (ctx->pc == 0x15E68Cu) {
        ctx->pc = 0x15E690u;
        goto label_15e690;
    }
    ctx->pc = 0x15E688u;
    SET_GPR_U32(ctx, 31, 0x15E690u);
    ctx->pc = 0x12F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F1B0u, 0x15E688u, 0x15E690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E690u;
label_15e690:
    // 0x15e690: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x15e690u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
label_15e694:
    // 0x15e694: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x15e694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_15e698:
    // 0x15e698: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x15e698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_15e69c:
    // 0x15e69c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15e69cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15e6a0:
    // 0x15e6a0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_15e6a4:
    if (ctx->pc == 0x15E6A4u) {
        ctx->pc = 0x15E6A8u;
        goto label_15e6a8;
    }
    ctx->pc = 0x15E6A0u;
    {
        const bool branch_taken_0x15e6a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x15e6a0) {
            ctx->pc = 0x15E6C0u;
            goto label_15e6c0;
        }
    }
    ctx->pc = 0x15E6A8u;
label_15e6a8:
    // 0x15e6a8: 0xc082370  jal         func_208DC0
label_15e6ac:
    if (ctx->pc == 0x15E6ACu) {
        ctx->pc = 0x15E6B0u;
        goto label_15e6b0;
    }
    ctx->pc = 0x15E6A8u;
    SET_GPR_U32(ctx, 31, 0x15E6B0u);
    ctx->pc = 0x208DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208DC0u, 0x15E6A8u, 0x15E6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E6B0u;
label_15e6b0:
    // 0x15e6b0: 0xc06e618  jal         func_1B9860
label_15e6b4:
    if (ctx->pc == 0x15E6B4u) {
        ctx->pc = 0x15E6B8u;
        goto label_15e6b8;
    }
    ctx->pc = 0x15E6B0u;
    SET_GPR_U32(ctx, 31, 0x15E6B8u);
    ctx->pc = 0x1B9860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9860u, 0x15E6B0u, 0x15E6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E6B8u;
label_15e6b8:
    // 0x15e6b8: 0xc050820  jal         func_142080
label_15e6bc:
    if (ctx->pc == 0x15E6BCu) {
        ctx->pc = 0x15E6C0u;
        goto label_15e6c0;
    }
    ctx->pc = 0x15E6B8u;
    SET_GPR_U32(ctx, 31, 0x15E6C0u);
    ctx->pc = 0x142080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142080u, 0x15E6B8u, 0x15E6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E6C0u;
label_15e6c0:
    // 0x15e6c0: 0xc057bec  jal         func_15EFB0
label_15e6c4:
    if (ctx->pc == 0x15E6C4u) {
        ctx->pc = 0x15E6C8u;
        goto label_15e6c8;
    }
    ctx->pc = 0x15E6C0u;
    SET_GPR_U32(ctx, 31, 0x15E6C8u);
    ctx->pc = 0x15EFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EFB0u, 0x15E6C0u, 0x15E6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E6C8u;
label_15e6c8:
    // 0x15e6c8: 0xc054dec  jal         func_1537B0
label_15e6cc:
    if (ctx->pc == 0x15E6CCu) {
        ctx->pc = 0x15E6D0u;
        goto label_15e6d0;
    }
    ctx->pc = 0x15E6C8u;
    SET_GPR_U32(ctx, 31, 0x15E6D0u);
    ctx->pc = 0x1537B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1537B0u, 0x15E6C8u, 0x15E6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E6D0u;
label_15e6d0:
    // 0x15e6d0: 0xc057498  jal         func_15D260
label_15e6d4:
    if (ctx->pc == 0x15E6D4u) {
        ctx->pc = 0x15E6D8u;
        goto label_15e6d8;
    }
    ctx->pc = 0x15E6D0u;
    SET_GPR_U32(ctx, 31, 0x15E6D8u);
    ctx->pc = 0x15D260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D260u, 0x15E6D0u, 0x15E6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E6D8u;
label_15e6d8:
    // 0x15e6d8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x15e6d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_15e6dc:
    // 0x15e6dc: 0xc086790  jal         func_219E40
label_15e6e0:
    if (ctx->pc == 0x15E6E0u) {
        ctx->pc = 0x15E6E4u;
        goto label_15e6e4;
    }
    ctx->pc = 0x15E6DCu;
    SET_GPR_U32(ctx, 31, 0x15E6E4u);
    ctx->pc = 0x219E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219E40u, 0x15E6DCu, 0x15E6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E6E4u;
label_15e6e4:
    // 0x15e6e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15e6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15e6e8:
    // 0x15e6e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15e6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15e6ec:
    // 0x15e6ec: 0xc05278c  jal         func_149E30
label_15e6f0:
    if (ctx->pc == 0x15E6F0u) {
        ctx->pc = 0x15E6F4u;
        goto label_15e6f4;
    }
    ctx->pc = 0x15E6ECu;
    SET_GPR_U32(ctx, 31, 0x15E6F4u);
    ctx->pc = 0x149E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149E30u, 0x15E6ECu, 0x15E6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E6F4u;
label_15e6f4:
    // 0x15e6f4: 0x8f848868  lw          $a0, -0x7798($gp)
    ctx->pc = 0x15e6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936680)));
label_15e6f8:
    // 0x15e6f8: 0xc04b0e4  jal         func_12C390
label_15e6fc:
    if (ctx->pc == 0x15E6FCu) {
        ctx->pc = 0x15E700u;
        goto label_15e700;
    }
    ctx->pc = 0x15E6F8u;
    SET_GPR_U32(ctx, 31, 0x15E700u);
    ctx->pc = 0x12C390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C390u, 0x15E6F8u, 0x15E700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E700u;
label_15e700:
    // 0x15e700: 0xaf828864  sw          $v0, -0x779C($gp)
    ctx->pc = 0x15e700u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936676), GPR_U32(ctx, 2));
label_15e704:
    // 0x15e704: 0x8f848868  lw          $a0, -0x7798($gp)
    ctx->pc = 0x15e704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936680)));
label_15e708:
    // 0x15e708: 0xc04747c  jal         func_11D1F0
label_15e70c:
    if (ctx->pc == 0x15E70Cu) {
        ctx->pc = 0x15E710u;
        goto label_15e710;
    }
    ctx->pc = 0x15E708u;
    SET_GPR_U32(ctx, 31, 0x15E710u);
    ctx->pc = 0x11D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D1F0u, 0x15E708u, 0x15E710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E710u;
label_15e710:
    // 0x15e710: 0x8f828868  lw          $v0, -0x7798($gp)
    ctx->pc = 0x15e710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936680)));
label_15e714:
    // 0x15e714: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x15e714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_15e718:
    // 0x15e718: 0xaf828868  sw          $v0, -0x7798($gp)
    ctx->pc = 0x15e718u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936680), GPR_U32(ctx, 2));
label_15e71c:
    // 0x15e71c: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
label_15e720:
    if (ctx->pc == 0x15E720u) {
        ctx->pc = 0x15E724u;
        goto label_15e724;
    }
    ctx->pc = 0x15E71Cu;
    {
        const bool branch_taken_0x15e71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e71c) {
            ctx->pc = 0x15E628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e628;
        }
    }
    ctx->pc = 0x15E724u;
label_15e724:
    // 0x15e724: 0x0  nop
    ctx->pc = 0x15e724u;
    // NOP
label_15e728:
    // 0x15e728: 0x0  nop
    ctx->pc = 0x15e728u;
    // NOP
label_15e72c:
    // 0x15e72c: 0x0  nop
    ctx->pc = 0x15e72cu;
    // NOP
    ctx->pc = 0x15e730u;
}
