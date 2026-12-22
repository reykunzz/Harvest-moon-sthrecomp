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

// Function: sub_0019F750
// Address: 0x19f750 - 0x19f920
void sub_0019F750_0x19f750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F750_0x19f750");
#endif

    switch (ctx->pc) {
        case 0x19f764u: goto label_19f764;
        case 0x19f77cu: goto label_19f77c;
        case 0x19f794u: goto label_19f794;
        case 0x19f7a0u: goto label_19f7a0;
        case 0x19f7c0u: goto label_19f7c0;
        case 0x19f7ccu: goto label_19f7cc;
        case 0x19f7d4u: goto label_19f7d4;
        case 0x19f7e0u: goto label_19f7e0;
        case 0x19f7f4u: goto label_19f7f4;
        case 0x19f818u: goto label_19f818;
        case 0x19f824u: goto label_19f824;
        case 0x19f834u: goto label_19f834;
        case 0x19f840u: goto label_19f840;
        case 0x19f84cu: goto label_19f84c;
        case 0x19f858u: goto label_19f858;
        case 0x19f860u: goto label_19f860;
        case 0x19f86cu: goto label_19f86c;
        case 0x19f88cu: goto label_19f88c;
        case 0x19f8a4u: goto label_19f8a4;
        case 0x19f8b0u: goto label_19f8b0;
        case 0x19f8dcu: goto label_19f8dc;
        case 0x19f8e4u: goto label_19f8e4;
        case 0x19f8f0u: goto label_19f8f0;
        case 0x19f8fcu: goto label_19f8fc;
        case 0x19f904u: goto label_19f904;
        default: break;
    }

    ctx->pc = 0x19f750u;

    // 0x19f750: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19f750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19f754: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x19f754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x19f758: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19f758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19f75c: 0xc059d88  jal         func_167620
    ctx->pc = 0x19F75Cu;
    SET_GPR_U32(ctx, 31, 0x19F764u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x19F75Cu, 0x19F764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F764u;
label_19f764:
    // 0x19f764: 0x14400067  bnez        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x19F764u;
    {
        const bool branch_taken_0x19f764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f764) {
            ctx->pc = 0x19F904u;
            goto label_19f904;
        }
    }
    ctx->pc = 0x19F76Cu;
    // 0x19f76c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x19f76cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x19f770: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x19f770u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19f774: 0xc086a00  jal         func_21A800
    ctx->pc = 0x19F774u;
    SET_GPR_U32(ctx, 31, 0x19F77Cu);
    ctx->pc = 0x21A800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A800u, 0x19F774u, 0x19F77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F77Cu;
label_19f77c:
    // 0x19f77c: 0x14400061  bnez        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x19F77Cu;
    {
        const bool branch_taken_0x19f77c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f77c) {
            ctx->pc = 0x19F904u;
            goto label_19f904;
        }
    }
    ctx->pc = 0x19F784u;
    // 0x19f784: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19f784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f788: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x19f788u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19f78c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x19F78Cu;
    {
        const bool branch_taken_0x19f78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f78c) {
            ctx->pc = 0x19F7A8u;
            goto label_19f7a8;
        }
    }
    ctx->pc = 0x19F794u;
label_19f794:
    // 0x19f794: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x19f794u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x19f798: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x19F798u;
    SET_GPR_U32(ctx, 31, 0x19F7A0u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x19F798u, 0x19F7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F7A0u;
label_19f7a0:
    // 0x19f7a0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x19f7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19f7a4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x19f7a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19f7a8:
    // 0x19f7a8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x19f7a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x19f7ac: 0x28420080  slti        $v0, $v0, 0x80
    ctx->pc = 0x19f7acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x19f7b0: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x19F7B0u;
    {
        const bool branch_taken_0x19f7b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f7b0) {
            ctx->pc = 0x19F794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19f794;
        }
    }
    ctx->pc = 0x19F7B8u;
    // 0x19f7b8: 0xc0539d0  jal         func_14E740
    ctx->pc = 0x19F7B8u;
    SET_GPR_U32(ctx, 31, 0x19F7C0u);
    ctx->pc = 0x14E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E740u, 0x19F7B8u, 0x19F7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F7C0u;
label_19f7c0:
    // 0x19f7c0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x19f7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19f7c4: 0xc05345c  jal         func_14D170
    ctx->pc = 0x19F7C4u;
    SET_GPR_U32(ctx, 31, 0x19F7CCu);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x19F7C4u, 0x19F7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F7CCu;
label_19f7cc:
    // 0x19f7cc: 0xc053914  jal         func_14E450
    ctx->pc = 0x19F7CCu;
    SET_GPR_U32(ctx, 31, 0x19F7D4u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x19F7CCu, 0x19F7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F7D4u;
label_19f7d4:
    // 0x19f7d4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f7d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f7d8: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x19F7D8u;
    SET_GPR_U32(ctx, 31, 0x19F7E0u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x19F7D8u, 0x19F7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F7E0u;
label_19f7e0:
    // 0x19f7e0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19f7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19f7e4: 0xa78289e0  sh          $v0, -0x7620($gp)
    ctx->pc = 0x19f7e4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937056), (uint16_t)GPR_U32(ctx, 2));
    // 0x19f7e8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f7e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f7ec: 0xc050620  jal         func_141880
    ctx->pc = 0x19F7ECu;
    SET_GPR_U32(ctx, 31, 0x19F7F4u);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x19F7ECu, 0x19F7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F7F4u;
label_19f7f4:
    // 0x19f7f4: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x19f7f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x19f7f8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x19f7f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19f7fc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x19f7fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x19f800: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f800u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f804: 0xc7ad002c  lwc1        $f13, 0x2C($sp)
    ctx->pc = 0x19f804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x19f808: 0xc7af002c  lwc1        $f15, 0x2C($sp)
    ctx->pc = 0x19f808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x19f80c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19f80cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f810: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x19F810u;
    SET_GPR_U32(ctx, 31, 0x19F818u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x19F810u, 0x19F818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F818u;
label_19f818:
    // 0x19f818: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f818u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f81c: 0xc04e700  jal         func_139C00
    ctx->pc = 0x19F81Cu;
    SET_GPR_U32(ctx, 31, 0x19F824u);
    ctx->pc = 0x139C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139C00u, 0x19F81Cu, 0x19F824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F824u;
label_19f824:
    // 0x19f824: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f824u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f828: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19f828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f82c: 0xc04e82c  jal         func_13A0B0
    ctx->pc = 0x19F82Cu;
    SET_GPR_U32(ctx, 31, 0x19F834u);
    ctx->pc = 0x13A0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A0B0u, 0x19F82Cu, 0x19F834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F834u;
label_19f834:
    // 0x19f834: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19f834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f838: 0xc08660c  jal         func_219830
    ctx->pc = 0x19F838u;
    SET_GPR_U32(ctx, 31, 0x19F840u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x19F838u, 0x19F840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F840u;
label_19f840:
    // 0x19f840: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x19f840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19f844: 0xc08660c  jal         func_219830
    ctx->pc = 0x19F844u;
    SET_GPR_U32(ctx, 31, 0x19F84Cu);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x19F844u, 0x19F84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F84Cu;
label_19f84c:
    // 0x19f84c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x19f84cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19f850: 0xc08660c  jal         func_219830
    ctx->pc = 0x19F850u;
    SET_GPR_U32(ctx, 31, 0x19F858u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x19F850u, 0x19F858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F858u;
label_19f858:
    // 0x19f858: 0xc08667c  jal         func_2199F0
    ctx->pc = 0x19F858u;
    SET_GPR_U32(ctx, 31, 0x19F860u);
    ctx->pc = 0x2199F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2199F0u, 0x19F858u, 0x19F860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F860u;
label_19f860:
    // 0x19f860: 0x240404c0  addiu       $a0, $zero, 0x4C0
    ctx->pc = 0x19f860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1216));
    // 0x19f864: 0xc08639c  jal         func_218E70
    ctx->pc = 0x19F864u;
    SET_GPR_U32(ctx, 31, 0x19F86Cu);
    ctx->pc = 0x218E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E70u, 0x19F864u, 0x19F86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F86Cu;
label_19f86c:
    // 0x19f86c: 0x97828860  lhu         $v0, -0x77A0($gp)
    ctx->pc = 0x19f86cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936672)));
    // 0x19f870: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x19f870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19f874: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x19f874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19f878: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x19F878u;
    {
        const bool branch_taken_0x19f878 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19f878) {
            ctx->pc = 0x19F8A4u;
            goto label_19f8a4;
        }
    }
    ctx->pc = 0x19F880u;
    // 0x19f880: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x19f880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19f884: 0xc087adc  jal         func_21EB70
    ctx->pc = 0x19F884u;
    SET_GPR_U32(ctx, 31, 0x19F88Cu);
    ctx->pc = 0x21EB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21EB70u, 0x19F884u, 0x19F88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F88Cu;
label_19f88c:
    // 0x19f88c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x19f88cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x19f890: 0xa783882c  sh          $v1, -0x77D4($gp)
    ctx->pc = 0x19f890u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936620), (uint16_t)GPR_U32(ctx, 3));
    // 0x19f894: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x19f894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19f898: 0xa7838830  sh          $v1, -0x77D0($gp)
    ctx->pc = 0x19f898u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936624), (uint16_t)GPR_U32(ctx, 3));
    // 0x19f89c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19F89Cu;
    {
        const bool branch_taken_0x19f89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f89c) {
            ctx->pc = 0x19F8C0u;
            goto label_19f8c0;
        }
    }
    ctx->pc = 0x19F8A4u;
label_19f8a4:
    // 0x19f8a4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x19f8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19f8a8: 0xc087adc  jal         func_21EB70
    ctx->pc = 0x19F8A8u;
    SET_GPR_U32(ctx, 31, 0x19F8B0u);
    ctx->pc = 0x21EB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21EB70u, 0x19F8A8u, 0x19F8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F8B0u;
label_19f8b0:
    // 0x19f8b0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x19f8b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x19f8b4: 0xa783882c  sh          $v1, -0x77D4($gp)
    ctx->pc = 0x19f8b4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936620), (uint16_t)GPR_U32(ctx, 3));
    // 0x19f8b8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x19f8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19f8bc: 0xa7838830  sh          $v1, -0x77D0($gp)
    ctx->pc = 0x19f8bcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936624), (uint16_t)GPR_U32(ctx, 3));
label_19f8c0:
    // 0x19f8c0: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x19f8c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x19f8c4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x19f8c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19f8c8: 0x2861000b  slti        $at, $v1, 0xB
    ctx->pc = 0x19f8c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x19f8cc: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x19F8CCu;
    {
        const bool branch_taken_0x19f8cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f8cc) {
            ctx->pc = 0x19F904u;
            goto label_19f904;
        }
    }
    ctx->pc = 0x19F8D4u;
    // 0x19f8d4: 0xc0591a0  jal         func_164680
    ctx->pc = 0x19F8D4u;
    SET_GPR_U32(ctx, 31, 0x19F8DCu);
    ctx->pc = 0x164680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164680u, 0x19F8D4u, 0x19F8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F8DCu;
label_19f8dc:
    // 0x19f8dc: 0xc053988  jal         func_14E620
    ctx->pc = 0x19F8DCu;
    SET_GPR_U32(ctx, 31, 0x19F8E4u);
    ctx->pc = 0x14E620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E620u, 0x19F8DCu, 0x19F8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F8E4u;
label_19f8e4:
    // 0x19f8e4: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x19f8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x19f8e8: 0xc07fe6c  jal         func_1FF9B0
    ctx->pc = 0x19F8E8u;
    SET_GPR_U32(ctx, 31, 0x19F8F0u);
    ctx->pc = 0x1FF9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF9B0u, 0x19F8E8u, 0x19F8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F8F0u;
label_19f8f0:
    // 0x19f8f0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19f8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x19f8f4: 0xc07fe6c  jal         func_1FF9B0
    ctx->pc = 0x19F8F4u;
    SET_GPR_U32(ctx, 31, 0x19F8FCu);
    ctx->pc = 0x1FF9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF9B0u, 0x19F8F4u, 0x19F8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F8FCu;
label_19f8fc:
    // 0x19f8fc: 0xc053914  jal         func_14E450
    ctx->pc = 0x19F8FCu;
    SET_GPR_U32(ctx, 31, 0x19F904u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x19F8FCu, 0x19F904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F904u;
label_19f904:
    // 0x19f904: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x19f904u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f908: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19f908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f90c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x19f90cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x19f910: 0x3e00008  jr          $ra
    ctx->pc = 0x19F910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F918u;
    // 0x19f918: 0x0  nop
    ctx->pc = 0x19f918u;
    // NOP
    // 0x19f91c: 0x0  nop
    ctx->pc = 0x19f91cu;
    // NOP
    ctx->pc = 0x19f920u;
}
