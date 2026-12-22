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

// Function: sub_0021C610
// Address: 0x21c610 - 0x21c750
void sub_0021C610_0x21c610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C610_0x21c610");
#endif

    switch (ctx->pc) {
        case 0x21c610u: goto label_21c610;
        case 0x21c614u: goto label_21c614;
        case 0x21c618u: goto label_21c618;
        case 0x21c61cu: goto label_21c61c;
        case 0x21c620u: goto label_21c620;
        case 0x21c624u: goto label_21c624;
        case 0x21c628u: goto label_21c628;
        case 0x21c62cu: goto label_21c62c;
        case 0x21c630u: goto label_21c630;
        case 0x21c634u: goto label_21c634;
        case 0x21c638u: goto label_21c638;
        case 0x21c63cu: goto label_21c63c;
        case 0x21c640u: goto label_21c640;
        case 0x21c644u: goto label_21c644;
        case 0x21c648u: goto label_21c648;
        case 0x21c64cu: goto label_21c64c;
        case 0x21c650u: goto label_21c650;
        case 0x21c654u: goto label_21c654;
        case 0x21c658u: goto label_21c658;
        case 0x21c65cu: goto label_21c65c;
        case 0x21c660u: goto label_21c660;
        case 0x21c664u: goto label_21c664;
        case 0x21c668u: goto label_21c668;
        case 0x21c66cu: goto label_21c66c;
        case 0x21c670u: goto label_21c670;
        case 0x21c674u: goto label_21c674;
        case 0x21c678u: goto label_21c678;
        case 0x21c67cu: goto label_21c67c;
        case 0x21c680u: goto label_21c680;
        case 0x21c684u: goto label_21c684;
        case 0x21c688u: goto label_21c688;
        case 0x21c68cu: goto label_21c68c;
        case 0x21c690u: goto label_21c690;
        case 0x21c694u: goto label_21c694;
        case 0x21c698u: goto label_21c698;
        case 0x21c69cu: goto label_21c69c;
        case 0x21c6a0u: goto label_21c6a0;
        case 0x21c6a4u: goto label_21c6a4;
        case 0x21c6a8u: goto label_21c6a8;
        case 0x21c6acu: goto label_21c6ac;
        case 0x21c6b0u: goto label_21c6b0;
        case 0x21c6b4u: goto label_21c6b4;
        case 0x21c6b8u: goto label_21c6b8;
        case 0x21c6bcu: goto label_21c6bc;
        case 0x21c6c0u: goto label_21c6c0;
        case 0x21c6c4u: goto label_21c6c4;
        case 0x21c6c8u: goto label_21c6c8;
        case 0x21c6ccu: goto label_21c6cc;
        case 0x21c6d0u: goto label_21c6d0;
        case 0x21c6d4u: goto label_21c6d4;
        case 0x21c6d8u: goto label_21c6d8;
        case 0x21c6dcu: goto label_21c6dc;
        case 0x21c6e0u: goto label_21c6e0;
        case 0x21c6e4u: goto label_21c6e4;
        case 0x21c6e8u: goto label_21c6e8;
        case 0x21c6ecu: goto label_21c6ec;
        case 0x21c6f0u: goto label_21c6f0;
        case 0x21c6f4u: goto label_21c6f4;
        case 0x21c6f8u: goto label_21c6f8;
        case 0x21c6fcu: goto label_21c6fc;
        case 0x21c700u: goto label_21c700;
        case 0x21c704u: goto label_21c704;
        case 0x21c708u: goto label_21c708;
        case 0x21c70cu: goto label_21c70c;
        case 0x21c710u: goto label_21c710;
        case 0x21c714u: goto label_21c714;
        case 0x21c718u: goto label_21c718;
        case 0x21c71cu: goto label_21c71c;
        case 0x21c720u: goto label_21c720;
        case 0x21c724u: goto label_21c724;
        case 0x21c728u: goto label_21c728;
        case 0x21c72cu: goto label_21c72c;
        case 0x21c730u: goto label_21c730;
        case 0x21c734u: goto label_21c734;
        case 0x21c738u: goto label_21c738;
        case 0x21c73cu: goto label_21c73c;
        case 0x21c740u: goto label_21c740;
        case 0x21c744u: goto label_21c744;
        case 0x21c748u: goto label_21c748;
        case 0x21c74cu: goto label_21c74c;
        default: break;
    }

    ctx->pc = 0x21c610u;

label_21c610:
    // 0x21c610: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21c610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_21c614:
    // 0x21c614: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x21c614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
label_21c618:
    // 0x21c618: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21c618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_21c61c:
    // 0x21c61c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21c61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_21c620:
    // 0x21c620: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21c620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_21c624:
    // 0x21c624: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21c624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_21c628:
    // 0x21c628: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21c628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
label_21c62c:
    // 0x21c62c: 0x8c700038  lw          $s0, 0x38($v1)
    ctx->pc = 0x21c62cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_21c630:
    // 0x21c630: 0x10000039  b           . + 4 + (0x39 << 2)
label_21c634:
    if (ctx->pc == 0x21C634u) {
        ctx->pc = 0x21C638u;
        goto label_21c638;
    }
    ctx->pc = 0x21C630u;
    {
        const bool branch_taken_0x21c630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c630) {
            ctx->pc = 0x21C718u;
            goto label_21c718;
        }
    }
    ctx->pc = 0x21C638u;
label_21c638:
    // 0x21c638: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x21c638u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
label_21c63c:
    // 0x21c63c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21c63cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21c640:
    // 0x21c640: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21c640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
label_21c644:
    // 0x21c644: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21c644u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
label_21c648:
    // 0x21c648: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21c648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_21c64c:
    // 0x21c64c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21c64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_21c650:
    // 0x21c650: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21c650u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_21c654:
    // 0x21c654: 0xc056fec  jal         func_15BFB0
label_21c658:
    if (ctx->pc == 0x21C658u) {
        ctx->pc = 0x21C65Cu;
        goto label_21c65c;
    }
    ctx->pc = 0x21C654u;
    SET_GPR_U32(ctx, 31, 0x21C65Cu);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x21C654u, 0x21C65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C65Cu;
label_21c65c:
    // 0x21c65c: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x21c65cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_21c660:
    // 0x21c660: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x21c660u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21c664:
    // 0x21c664: 0x2c810006  sltiu       $at, $a0, 0x6
    ctx->pc = 0x21c664u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_21c668:
    // 0x21c668: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
label_21c66c:
    if (ctx->pc == 0x21C66Cu) {
        ctx->pc = 0x21C670u;
        goto label_21c670;
    }
    ctx->pc = 0x21C668u;
    {
        const bool branch_taken_0x21c668 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c668) {
            ctx->pc = 0x21C6B0u;
            goto label_21c6b0;
        }
    }
    ctx->pc = 0x21C670u;
label_21c670:
    // 0x21c670: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21c670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_21c674:
    // 0x21c674: 0x24436d60  addiu       $v1, $v0, 0x6D60
    ctx->pc = 0x21c674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 28000));
label_21c678:
    // 0x21c678: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x21c678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_21c67c:
    // 0x21c67c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_21c680:
    // 0x21c680: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21c680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_21c684:
    // 0x21c684: 0x400008  jr          $v0
label_21c688:
    if (ctx->pc == 0x21C688u) {
        ctx->pc = 0x21C68Cu;
        goto label_21c68c;
    }
    ctx->pc = 0x21C684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C684u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x21C68Cu;
label_21c68c:
    // 0x21c68c: 0x0  nop
    ctx->pc = 0x21c68cu;
    // NOP
label_21c690:
    // 0x21c690: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x21c690u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_21c694:
    // 0x21c694: 0xc0871d4  jal         func_21C750
label_21c698:
    if (ctx->pc == 0x21C698u) {
        ctx->pc = 0x21C69Cu;
        goto label_21c69c;
    }
    ctx->pc = 0x21C694u;
    SET_GPR_U32(ctx, 31, 0x21C69Cu);
    ctx->pc = 0x21C750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C750u, 0x21C694u, 0x21C69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C69Cu;
label_21c69c:
    // 0x21c69c: 0x10000004  b           . + 4 + (0x4 << 2)
label_21c6a0:
    if (ctx->pc == 0x21C6A0u) {
        ctx->pc = 0x21C6A4u;
        goto label_21c6a4;
    }
    ctx->pc = 0x21C69Cu;
    {
        const bool branch_taken_0x21c69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c69c) {
            ctx->pc = 0x21C6B0u;
            goto label_21c6b0;
        }
    }
    ctx->pc = 0x21C6A4u;
label_21c6a4:
    // 0x21c6a4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x21c6a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_21c6a8:
    // 0x21c6a8: 0xc0871fc  jal         func_21C7F0
label_21c6ac:
    if (ctx->pc == 0x21C6ACu) {
        ctx->pc = 0x21C6B0u;
        goto label_21c6b0;
    }
    ctx->pc = 0x21C6A8u;
    SET_GPR_U32(ctx, 31, 0x21C6B0u);
    ctx->pc = 0x21C7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C7F0u, 0x21C6A8u, 0x21C6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C6B0u;
label_21c6b0:
    // 0x21c6b0: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x21c6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_21c6b4:
    // 0x21c6b4: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21c6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
label_21c6b8:
    // 0x21c6b8: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x21c6b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_21c6bc:
    // 0x21c6bc: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x21c6bcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
label_21c6c0:
    // 0x21c6c0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x21c6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_21c6c4:
    // 0x21c6c4: 0xc08728c  jal         func_21CA30
label_21c6c8:
    if (ctx->pc == 0x21C6C8u) {
        ctx->pc = 0x21C6CCu;
        goto label_21c6cc;
    }
    ctx->pc = 0x21C6C4u;
    SET_GPR_U32(ctx, 31, 0x21C6CCu);
    ctx->pc = 0x21CA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CA30u, 0x21C6C4u, 0x21C6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C6CCu;
label_21c6cc:
    // 0x21c6cc: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x21c6ccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21c6d0:
    // 0x21c6d0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x21c6d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_21c6d4:
    // 0x21c6d4: 0x72602e28  paddub      $a1, $s3, $zero
    ctx->pc = 0x21c6d4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
label_21c6d8:
    // 0x21c6d8: 0xc08758c  jal         func_21D630
label_21c6dc:
    if (ctx->pc == 0x21C6DCu) {
        ctx->pc = 0x21C6E0u;
        goto label_21c6e0;
    }
    ctx->pc = 0x21C6D8u;
    SET_GPR_U32(ctx, 31, 0x21C6E0u);
    ctx->pc = 0x21D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D630u, 0x21C6D8u, 0x21C6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C6E0u;
label_21c6e0:
    // 0x21c6e0: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x21c6e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21c6e4:
    // 0x21c6e4: 0x8e100028  lw          $s0, 0x28($s0)
    ctx->pc = 0x21c6e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_21c6e8:
    // 0x21c6e8: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x21c6e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_21c6ec:
    // 0x21c6ec: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
label_21c6f0:
    if (ctx->pc == 0x21C6F0u) {
        ctx->pc = 0x21C6F4u;
        goto label_21c6f4;
    }
    ctx->pc = 0x21C6ECu;
    {
        const bool branch_taken_0x21c6ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c6ec) {
            ctx->pc = 0x21C718u;
            goto label_21c718;
        }
    }
    ctx->pc = 0x21C6F4u;
label_21c6f4:
    // 0x21c6f4: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x21c6f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_21c6f8:
    // 0x21c6f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21c6f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21c6fc:
    // 0x21c6fc: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x21c6fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_21c700:
    // 0x21c700: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_21c704:
    if (ctx->pc == 0x21C704u) {
        ctx->pc = 0x21C708u;
        goto label_21c708;
    }
    ctx->pc = 0x21C700u;
    {
        const bool branch_taken_0x21c700 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c700) {
            ctx->pc = 0x21C718u;
            goto label_21c718;
        }
    }
    ctx->pc = 0x21C708u;
label_21c708:
    // 0x21c708: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x21c708u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_21c70c:
    // 0x21c70c: 0xc087104  jal         func_21C410
label_21c710:
    if (ctx->pc == 0x21C710u) {
        ctx->pc = 0x21C714u;
        goto label_21c714;
    }
    ctx->pc = 0x21C70Cu;
    SET_GPR_U32(ctx, 31, 0x21C714u);
    ctx->pc = 0x21C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C410u, 0x21C70Cu, 0x21C714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C714u;
label_21c714:
    // 0x21c714: 0x0  nop
    ctx->pc = 0x21c714u;
    // NOP
label_21c718:
    // 0x21c718: 0x72008e28  paddub      $s1, $s0, $zero
    ctx->pc = 0x21c718u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_21c71c:
    // 0x21c71c: 0x1600ffc6  bnez        $s0, . + 4 + (-0x3A << 2)
label_21c720:
    if (ctx->pc == 0x21C720u) {
        ctx->pc = 0x21C724u;
        goto label_21c724;
    }
    ctx->pc = 0x21C71Cu;
    {
        const bool branch_taken_0x21c71c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c71c) {
            ctx->pc = 0x21C638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21c638;
        }
    }
    ctx->pc = 0x21C724u;
label_21c724:
    // 0x21c724: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x21c724u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_21c728:
    // 0x21c728: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21c728u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_21c72c:
    // 0x21c72c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21c72cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_21c730:
    // 0x21c730: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21c730u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_21c734:
    // 0x21c734: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21c734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_21c738:
    // 0x21c738: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x21c738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_21c73c:
    // 0x21c73c: 0x3e00008  jr          $ra
label_21c740:
    if (ctx->pc == 0x21C740u) {
        ctx->pc = 0x21C744u;
        goto label_21c744;
    }
    ctx->pc = 0x21C73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C73Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C744u;
label_21c744:
    // 0x21c744: 0x0  nop
    ctx->pc = 0x21c744u;
    // NOP
label_21c748:
    // 0x21c748: 0x0  nop
    ctx->pc = 0x21c748u;
    // NOP
label_21c74c:
    // 0x21c74c: 0x0  nop
    ctx->pc = 0x21c74cu;
    // NOP
    ctx->pc = 0x21c750u;
}
