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

// Function: sub_002174E0
// Address: 0x2174e0 - 0x2176d0
void sub_002174E0_0x2174e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002174E0_0x2174e0");
#endif

    switch (ctx->pc) {
        case 0x2174f0u: goto label_2174f0;
        case 0x2174fcu: goto label_2174fc;
        case 0x21750cu: goto label_21750c;
        case 0x217514u: goto label_217514;
        case 0x217538u: goto label_217538;
        case 0x217588u: goto label_217588;
        case 0x217590u: goto label_217590;
        case 0x217598u: goto label_217598;
        case 0x2175a8u: goto label_2175a8;
        case 0x2175bcu: goto label_2175bc;
        case 0x2175c4u: goto label_2175c4;
        case 0x2175d8u: goto label_2175d8;
        case 0x2175e0u: goto label_2175e0;
        case 0x2175f0u: goto label_2175f0;
        case 0x2175f8u: goto label_2175f8;
        case 0x217628u: goto label_217628;
        case 0x21763cu: goto label_21763c;
        case 0x217644u: goto label_217644;
        case 0x217658u: goto label_217658;
        case 0x217660u: goto label_217660;
        case 0x217674u: goto label_217674;
        case 0x2176a0u: goto label_2176a0;
        case 0x2176b4u: goto label_2176b4;
        default: break;
    }

    ctx->pc = 0x2174e0u;

    // 0x2174e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2174e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2174e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2174e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x2174e8: 0xc07801c  jal         func_1E0070
    ctx->pc = 0x2174E8u;
    SET_GPR_U32(ctx, 31, 0x2174F0u);
    ctx->pc = 0x1E0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0070u, 0x2174E8u, 0x2174F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2174F0u;
label_2174f0:
    // 0x2174f0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2174f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2174f4: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x2174F4u;
    SET_GPR_U32(ctx, 31, 0x2174FCu);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x2174F4u, 0x2174FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2174FCu;
label_2174fc:
    // 0x2174fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x2174fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x217500: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x217500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x217504: 0xc0778a8  jal         func_1DE2A0
    ctx->pc = 0x217504u;
    SET_GPR_U32(ctx, 31, 0x21750Cu);
    ctx->pc = 0x1DE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE2A0u, 0x217504u, 0x21750Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21750Cu;
label_21750c:
    // 0x21750c: 0xc053988  jal         func_14E620
    ctx->pc = 0x21750Cu;
    SET_GPR_U32(ctx, 31, 0x217514u);
    ctx->pc = 0x14E620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E620u, 0x21750Cu, 0x217514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217514u;
label_217514:
    // 0x217514: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x217514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217518: 0x9063000b  lbu         $v1, 0xB($v1)
    ctx->pc = 0x217518u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x21751c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21751cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x217520: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x217520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217524: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x217524u;
    {
        const bool branch_taken_0x217524 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x217524) {
            ctx->pc = 0x217538u;
            goto label_217538;
        }
    }
    ctx->pc = 0x21752Cu;
    // 0x21752c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21752cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217530: 0xc08660c  jal         func_219830
    ctx->pc = 0x217530u;
    SET_GPR_U32(ctx, 31, 0x217538u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x217530u, 0x217538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217538u;
label_217538:
    // 0x217538: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x217538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x21753c: 0x84630008  lh          $v1, 0x8($v1)
    ctx->pc = 0x21753cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x217540: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x217540u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217544: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x217544u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x217548: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x217548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21754c: 0x10830054  beq         $a0, $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x21754Cu;
    {
        const bool branch_taken_0x21754c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21754c) {
            ctx->pc = 0x2176A0u;
            goto label_2176a0;
        }
    }
    ctx->pc = 0x217554u;
    // 0x217554: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x217554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x217558: 0x10830027  beq         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x217558u;
    {
        const bool branch_taken_0x217558 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x217558) {
            ctx->pc = 0x2175F8u;
            goto label_2175f8;
        }
    }
    ctx->pc = 0x217560u;
    // 0x217560: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x217560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x217564: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x217564u;
    {
        const bool branch_taken_0x217564 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x217564) {
            ctx->pc = 0x2175E0u;
            goto label_2175e0;
        }
    }
    ctx->pc = 0x21756Cu;
    // 0x21756c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21756cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217570: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x217570u;
    {
        const bool branch_taken_0x217570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x217570) {
            ctx->pc = 0x2175C4u;
            goto label_2175c4;
        }
    }
    ctx->pc = 0x217578u;
    // 0x217578: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x217578u;
    {
        const bool branch_taken_0x217578 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x217578) {
            ctx->pc = 0x217588u;
            goto label_217588;
        }
    }
    ctx->pc = 0x217580u;
    // 0x217580: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x217580u;
    {
        const bool branch_taken_0x217580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217580) {
            ctx->pc = 0x2176B4u;
            goto label_2176b4;
        }
    }
    ctx->pc = 0x217588u;
label_217588:
    // 0x217588: 0xc077f50  jal         func_1DFD40
    ctx->pc = 0x217588u;
    SET_GPR_U32(ctx, 31, 0x217590u);
    ctx->pc = 0x1DFD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFD40u, 0x217588u, 0x217590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217590u;
label_217590:
    // 0x217590: 0xc0539d0  jal         func_14E740
    ctx->pc = 0x217590u;
    SET_GPR_U32(ctx, 31, 0x217598u);
    ctx->pc = 0x14E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E740u, 0x217590u, 0x217598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217598u;
label_217598:
    // 0x217598: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x217598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21759c: 0xa38288a0  sb          $v0, -0x7760($gp)
    ctx->pc = 0x21759cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936736), (uint8_t)GPR_U32(ctx, 2));
    // 0x2175a0: 0xc059384  jal         func_164E10
    ctx->pc = 0x2175A0u;
    SET_GPR_U32(ctx, 31, 0x2175A8u);
    ctx->pc = 0x164E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164E10u, 0x2175A0u, 0x2175A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2175A8u;
label_2175a8:
    // 0x2175a8: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x2175a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2175ac: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x2175acu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2175b0: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x2175b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2175b4: 0xc07eb40  jal         func_1FAD00
    ctx->pc = 0x2175B4u;
    SET_GPR_U32(ctx, 31, 0x2175BCu);
    ctx->pc = 0x1FAD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD00u, 0x2175B4u, 0x2175BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2175BCu;
label_2175bc:
    // 0x2175bc: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x2175BCu;
    {
        const bool branch_taken_0x2175bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2175bc) {
            ctx->pc = 0x2176B4u;
            goto label_2176b4;
        }
    }
    ctx->pc = 0x2175C4u;
label_2175c4:
    // 0x2175c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2175c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2175c8: 0xa38288a0  sb          $v0, -0x7760($gp)
    ctx->pc = 0x2175c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936736), (uint8_t)GPR_U32(ctx, 2));
    // 0x2175cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2175ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2175d0: 0xc078f00  jal         func_1E3C00
    ctx->pc = 0x2175D0u;
    SET_GPR_U32(ctx, 31, 0x2175D8u);
    ctx->pc = 0x1E3C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3C00u, 0x2175D0u, 0x2175D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2175D8u;
label_2175d8:
    // 0x2175d8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2175D8u;
    {
        const bool branch_taken_0x2175d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2175d8) {
            ctx->pc = 0x2176B4u;
            goto label_2176b4;
        }
    }
    ctx->pc = 0x2175E0u;
label_2175e0:
    // 0x2175e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2175e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2175e4: 0xa38288a0  sb          $v0, -0x7760($gp)
    ctx->pc = 0x2175e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936736), (uint8_t)GPR_U32(ctx, 2));
    // 0x2175e8: 0xc085ff8  jal         func_217FE0
    ctx->pc = 0x2175E8u;
    SET_GPR_U32(ctx, 31, 0x2175F0u);
    ctx->pc = 0x217FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217FE0u, 0x2175E8u, 0x2175F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2175F0u;
label_2175f0:
    // 0x2175f0: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2175F0u;
    {
        const bool branch_taken_0x2175f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2175f0) {
            ctx->pc = 0x2176B4u;
            goto label_2176b4;
        }
    }
    ctx->pc = 0x2175F8u;
label_2175f8:
    // 0x2175f8: 0x93838b84  lbu         $v1, -0x747C($gp)
    ctx->pc = 0x2175f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937476)));
    // 0x2175fc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2175fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x217600: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x217600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x217604: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x217604u;
    {
        const bool branch_taken_0x217604 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x217604) {
            ctx->pc = 0x217660u;
            goto label_217660;
        }
    }
    ctx->pc = 0x21760Cu;
    // 0x21760c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21760cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217610: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x217610u;
    {
        const bool branch_taken_0x217610 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x217610) {
            ctx->pc = 0x217644u;
            goto label_217644;
        }
    }
    ctx->pc = 0x217618u;
    // 0x217618: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x217618u;
    {
        const bool branch_taken_0x217618 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x217618) {
            ctx->pc = 0x217628u;
            goto label_217628;
        }
    }
    ctx->pc = 0x217620u;
    // 0x217620: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x217620u;
    {
        const bool branch_taken_0x217620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217620) {
            ctx->pc = 0x217674u;
            goto label_217674;
        }
    }
    ctx->pc = 0x217628u;
label_217628:
    // 0x217628: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x217628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x21762c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21762cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217630: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x217630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x217634: 0xc07eb40  jal         func_1FAD00
    ctx->pc = 0x217634u;
    SET_GPR_U32(ctx, 31, 0x21763Cu);
    ctx->pc = 0x1FAD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD00u, 0x217634u, 0x21763Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21763Cu;
label_21763c:
    // 0x21763c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21763Cu;
    {
        const bool branch_taken_0x21763c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21763c) {
            ctx->pc = 0x217674u;
            goto label_217674;
        }
    }
    ctx->pc = 0x217644u;
label_217644:
    // 0x217644: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x217644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x217648: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x217648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21764c: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x21764cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x217650: 0xc07eb40  jal         func_1FAD00
    ctx->pc = 0x217650u;
    SET_GPR_U32(ctx, 31, 0x217658u);
    ctx->pc = 0x1FAD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD00u, 0x217650u, 0x217658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217658u;
label_217658:
    // 0x217658: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x217658u;
    {
        const bool branch_taken_0x217658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217658) {
            ctx->pc = 0x217674u;
            goto label_217674;
        }
    }
    ctx->pc = 0x217660u;
label_217660:
    // 0x217660: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x217660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x217664: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x217664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x217668: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x217668u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x21766c: 0xc07eb40  jal         func_1FAD00
    ctx->pc = 0x21766Cu;
    SET_GPR_U32(ctx, 31, 0x217674u);
    ctx->pc = 0x1FAD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD00u, 0x21766Cu, 0x217674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217674u;
label_217674:
    // 0x217674: 0x93838b84  lbu         $v1, -0x747C($gp)
    ctx->pc = 0x217674u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937476)));
    // 0x217678: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x217678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x21767c: 0xa3838b84  sb          $v1, -0x747C($gp)
    ctx->pc = 0x21767cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937476), (uint8_t)GPR_U32(ctx, 3));
    // 0x217680: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x217680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x217684: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x217684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x217688: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x217688u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x21768c: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21768Cu;
    {
        const bool branch_taken_0x21768c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21768c) {
            ctx->pc = 0x2176B4u;
            goto label_2176b4;
        }
    }
    ctx->pc = 0x217694u;
    // 0x217694: 0xa3808b84  sb          $zero, -0x747C($gp)
    ctx->pc = 0x217694u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937476), (uint8_t)GPR_U32(ctx, 0));
    // 0x217698: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x217698u;
    {
        const bool branch_taken_0x217698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217698) {
            ctx->pc = 0x2176B4u;
            goto label_2176b4;
        }
    }
    ctx->pc = 0x2176A0u;
label_2176a0:
    // 0x2176a0: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x2176a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2176a4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x2176a4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2176a8: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x2176a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2176ac: 0xc07eb40  jal         func_1FAD00
    ctx->pc = 0x2176ACu;
    SET_GPR_U32(ctx, 31, 0x2176B4u);
    ctx->pc = 0x1FAD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD00u, 0x2176ACu, 0x2176B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2176B4u;
label_2176b4:
    // 0x2176b4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2176b4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2176b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2176b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2176bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2176BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2176BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2176C4u;
    // 0x2176c4: 0x0  nop
    ctx->pc = 0x2176c4u;
    // NOP
    // 0x2176c8: 0x0  nop
    ctx->pc = 0x2176c8u;
    // NOP
    // 0x2176cc: 0x0  nop
    ctx->pc = 0x2176ccu;
    // NOP
    ctx->pc = 0x2176d0u;
}
