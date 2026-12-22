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

// Function: sub_001C7510
// Address: 0x1c7510 - 0x1c7690
void sub_001C7510_0x1c7510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7510_0x1c7510");
#endif

    switch (ctx->pc) {
        case 0x1c7510u: goto label_1c7510;
        case 0x1c7514u: goto label_1c7514;
        case 0x1c7518u: goto label_1c7518;
        case 0x1c751cu: goto label_1c751c;
        case 0x1c7520u: goto label_1c7520;
        case 0x1c7524u: goto label_1c7524;
        case 0x1c7528u: goto label_1c7528;
        case 0x1c752cu: goto label_1c752c;
        case 0x1c7530u: goto label_1c7530;
        case 0x1c7534u: goto label_1c7534;
        case 0x1c7538u: goto label_1c7538;
        case 0x1c753cu: goto label_1c753c;
        case 0x1c7540u: goto label_1c7540;
        case 0x1c7544u: goto label_1c7544;
        case 0x1c7548u: goto label_1c7548;
        case 0x1c754cu: goto label_1c754c;
        case 0x1c7550u: goto label_1c7550;
        case 0x1c7554u: goto label_1c7554;
        case 0x1c7558u: goto label_1c7558;
        case 0x1c755cu: goto label_1c755c;
        case 0x1c7560u: goto label_1c7560;
        case 0x1c7564u: goto label_1c7564;
        case 0x1c7568u: goto label_1c7568;
        case 0x1c756cu: goto label_1c756c;
        case 0x1c7570u: goto label_1c7570;
        case 0x1c7574u: goto label_1c7574;
        case 0x1c7578u: goto label_1c7578;
        case 0x1c757cu: goto label_1c757c;
        case 0x1c7580u: goto label_1c7580;
        case 0x1c7584u: goto label_1c7584;
        case 0x1c7588u: goto label_1c7588;
        case 0x1c758cu: goto label_1c758c;
        case 0x1c7590u: goto label_1c7590;
        case 0x1c7594u: goto label_1c7594;
        case 0x1c7598u: goto label_1c7598;
        case 0x1c759cu: goto label_1c759c;
        case 0x1c75a0u: goto label_1c75a0;
        case 0x1c75a4u: goto label_1c75a4;
        case 0x1c75a8u: goto label_1c75a8;
        case 0x1c75acu: goto label_1c75ac;
        case 0x1c75b0u: goto label_1c75b0;
        case 0x1c75b4u: goto label_1c75b4;
        case 0x1c75b8u: goto label_1c75b8;
        case 0x1c75bcu: goto label_1c75bc;
        case 0x1c75c0u: goto label_1c75c0;
        case 0x1c75c4u: goto label_1c75c4;
        case 0x1c75c8u: goto label_1c75c8;
        case 0x1c75ccu: goto label_1c75cc;
        case 0x1c75d0u: goto label_1c75d0;
        case 0x1c75d4u: goto label_1c75d4;
        case 0x1c75d8u: goto label_1c75d8;
        case 0x1c75dcu: goto label_1c75dc;
        case 0x1c75e0u: goto label_1c75e0;
        case 0x1c75e4u: goto label_1c75e4;
        case 0x1c75e8u: goto label_1c75e8;
        case 0x1c75ecu: goto label_1c75ec;
        case 0x1c75f0u: goto label_1c75f0;
        case 0x1c75f4u: goto label_1c75f4;
        case 0x1c75f8u: goto label_1c75f8;
        case 0x1c75fcu: goto label_1c75fc;
        case 0x1c7600u: goto label_1c7600;
        case 0x1c7604u: goto label_1c7604;
        case 0x1c7608u: goto label_1c7608;
        case 0x1c760cu: goto label_1c760c;
        case 0x1c7610u: goto label_1c7610;
        case 0x1c7614u: goto label_1c7614;
        case 0x1c7618u: goto label_1c7618;
        case 0x1c761cu: goto label_1c761c;
        case 0x1c7620u: goto label_1c7620;
        case 0x1c7624u: goto label_1c7624;
        case 0x1c7628u: goto label_1c7628;
        case 0x1c762cu: goto label_1c762c;
        case 0x1c7630u: goto label_1c7630;
        case 0x1c7634u: goto label_1c7634;
        case 0x1c7638u: goto label_1c7638;
        case 0x1c763cu: goto label_1c763c;
        case 0x1c7640u: goto label_1c7640;
        case 0x1c7644u: goto label_1c7644;
        case 0x1c7648u: goto label_1c7648;
        case 0x1c764cu: goto label_1c764c;
        case 0x1c7650u: goto label_1c7650;
        case 0x1c7654u: goto label_1c7654;
        case 0x1c7658u: goto label_1c7658;
        case 0x1c765cu: goto label_1c765c;
        case 0x1c7660u: goto label_1c7660;
        case 0x1c7664u: goto label_1c7664;
        case 0x1c7668u: goto label_1c7668;
        case 0x1c766cu: goto label_1c766c;
        case 0x1c7670u: goto label_1c7670;
        case 0x1c7674u: goto label_1c7674;
        case 0x1c7678u: goto label_1c7678;
        case 0x1c767cu: goto label_1c767c;
        case 0x1c7680u: goto label_1c7680;
        case 0x1c7684u: goto label_1c7684;
        case 0x1c7688u: goto label_1c7688;
        case 0x1c768cu: goto label_1c768c;
        default: break;
    }

    ctx->pc = 0x1c7510u;

label_1c7510:
    // 0x1c7510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c7510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1c7514:
    // 0x1c7514: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c7514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_1c7518:
    // 0x1c7518: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1c7518u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
label_1c751c:
    // 0x1c751c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c751cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
label_1c7520:
    // 0x1c7520: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c7520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c7524:
    // 0x1c7524: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c7524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1c7528:
    // 0x1c7528: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c7528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1c752c:
    // 0x1c752c: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c752cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
label_1c7530:
    // 0x1c7530: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c7534:
    // 0x1c7534: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c7534u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_1c7538:
    // 0x1c7538: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c7538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1c753c:
    // 0x1c753c: 0x2044ffdf  addi        $a0, $v0, -0x21
    ctx->pc = 0x1c753cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967263, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_1c7540:
    // 0x1c7540: 0x2c810006  sltiu       $at, $a0, 0x6
    ctx->pc = 0x1c7540u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_1c7544:
    // 0x1c7544: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
label_1c7548:
    if (ctx->pc == 0x1C7548u) {
        ctx->pc = 0x1C754Cu;
        goto label_1c754c;
    }
    ctx->pc = 0x1C7544u;
    {
        const bool branch_taken_0x1c7544 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7544) {
            ctx->pc = 0x1C75D8u;
            goto label_1c75d8;
        }
    }
    ctx->pc = 0x1C754Cu;
label_1c754c:
    // 0x1c754c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1c754cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_1c7550:
    // 0x1c7550: 0x24436330  addiu       $v1, $v0, 0x6330
    ctx->pc = 0x1c7550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 25392));
label_1c7554:
    // 0x1c7554: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1c7554u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1c7558:
    // 0x1c7558: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c755c:
    // 0x1c755c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c755cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1c7560:
    // 0x1c7560: 0x400008  jr          $v0
label_1c7564:
    if (ctx->pc == 0x1C7564u) {
        ctx->pc = 0x1C7568u;
        goto label_1c7568;
    }
    ctx->pc = 0x1C7560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7560u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1C7568u;
label_1c7568:
    // 0x1c7568: 0x93828ad0  lbu         $v0, -0x7530($gp)
    ctx->pc = 0x1c7568u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937296)));
label_1c756c:
    // 0x1c756c: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x1c756cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
label_1c7570:
    // 0x1c7570: 0xa3828ad0  sb          $v0, -0x7530($gp)
    ctx->pc = 0x1c7570u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937296), (uint8_t)GPR_U32(ctx, 2));
label_1c7574:
    // 0x1c7574: 0x10000018  b           . + 4 + (0x18 << 2)
label_1c7578:
    if (ctx->pc == 0x1C7578u) {
        ctx->pc = 0x1C757Cu;
        goto label_1c757c;
    }
    ctx->pc = 0x1C7574u;
    {
        const bool branch_taken_0x1c7574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7574) {
            ctx->pc = 0x1C75D8u;
            goto label_1c75d8;
        }
    }
    ctx->pc = 0x1C757Cu;
label_1c757c:
    // 0x1c757c: 0x93828ad0  lbu         $v0, -0x7530($gp)
    ctx->pc = 0x1c757cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937296)));
label_1c7580:
    // 0x1c7580: 0x304200fd  andi        $v0, $v0, 0xFD
    ctx->pc = 0x1c7580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)253);
label_1c7584:
    // 0x1c7584: 0xa3828ad0  sb          $v0, -0x7530($gp)
    ctx->pc = 0x1c7584u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937296), (uint8_t)GPR_U32(ctx, 2));
label_1c7588:
    // 0x1c7588: 0x10000013  b           . + 4 + (0x13 << 2)
label_1c758c:
    if (ctx->pc == 0x1C758Cu) {
        ctx->pc = 0x1C7590u;
        goto label_1c7590;
    }
    ctx->pc = 0x1C7588u;
    {
        const bool branch_taken_0x1c7588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7588) {
            ctx->pc = 0x1C75D8u;
            goto label_1c75d8;
        }
    }
    ctx->pc = 0x1C7590u;
label_1c7590:
    // 0x1c7590: 0x93828ad0  lbu         $v0, -0x7530($gp)
    ctx->pc = 0x1c7590u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937296)));
label_1c7594:
    // 0x1c7594: 0x304200fb  andi        $v0, $v0, 0xFB
    ctx->pc = 0x1c7594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)251);
label_1c7598:
    // 0x1c7598: 0xa3828ad0  sb          $v0, -0x7530($gp)
    ctx->pc = 0x1c7598u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937296), (uint8_t)GPR_U32(ctx, 2));
label_1c759c:
    // 0x1c759c: 0x1000000e  b           . + 4 + (0xE << 2)
label_1c75a0:
    if (ctx->pc == 0x1C75A0u) {
        ctx->pc = 0x1C75A4u;
        goto label_1c75a4;
    }
    ctx->pc = 0x1C759Cu;
    {
        const bool branch_taken_0x1c759c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c759c) {
            ctx->pc = 0x1C75D8u;
            goto label_1c75d8;
        }
    }
    ctx->pc = 0x1C75A4u;
label_1c75a4:
    // 0x1c75a4: 0x93828ad0  lbu         $v0, -0x7530($gp)
    ctx->pc = 0x1c75a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937296)));
label_1c75a8:
    // 0x1c75a8: 0x304200f7  andi        $v0, $v0, 0xF7
    ctx->pc = 0x1c75a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)247);
label_1c75ac:
    // 0x1c75ac: 0xa3828ad0  sb          $v0, -0x7530($gp)
    ctx->pc = 0x1c75acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937296), (uint8_t)GPR_U32(ctx, 2));
label_1c75b0:
    // 0x1c75b0: 0x10000009  b           . + 4 + (0x9 << 2)
label_1c75b4:
    if (ctx->pc == 0x1C75B4u) {
        ctx->pc = 0x1C75B8u;
        goto label_1c75b8;
    }
    ctx->pc = 0x1C75B0u;
    {
        const bool branch_taken_0x1c75b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c75b0) {
            ctx->pc = 0x1C75D8u;
            goto label_1c75d8;
        }
    }
    ctx->pc = 0x1C75B8u;
label_1c75b8:
    // 0x1c75b8: 0x93828ad0  lbu         $v0, -0x7530($gp)
    ctx->pc = 0x1c75b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937296)));
label_1c75bc:
    // 0x1c75bc: 0x304200ef  andi        $v0, $v0, 0xEF
    ctx->pc = 0x1c75bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)239);
label_1c75c0:
    // 0x1c75c0: 0xa3828ad0  sb          $v0, -0x7530($gp)
    ctx->pc = 0x1c75c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937296), (uint8_t)GPR_U32(ctx, 2));
label_1c75c4:
    // 0x1c75c4: 0x10000004  b           . + 4 + (0x4 << 2)
label_1c75c8:
    if (ctx->pc == 0x1C75C8u) {
        ctx->pc = 0x1C75CCu;
        goto label_1c75cc;
    }
    ctx->pc = 0x1C75C4u;
    {
        const bool branch_taken_0x1c75c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c75c4) {
            ctx->pc = 0x1C75D8u;
            goto label_1c75d8;
        }
    }
    ctx->pc = 0x1C75CCu;
label_1c75cc:
    // 0x1c75cc: 0x93828ad0  lbu         $v0, -0x7530($gp)
    ctx->pc = 0x1c75ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937296)));
label_1c75d0:
    // 0x1c75d0: 0x304200df  andi        $v0, $v0, 0xDF
    ctx->pc = 0x1c75d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)223);
label_1c75d4:
    // 0x1c75d4: 0xa3828ad0  sb          $v0, -0x7530($gp)
    ctx->pc = 0x1c75d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937296), (uint8_t)GPR_U32(ctx, 2));
label_1c75d8:
    // 0x1c75d8: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c75d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
label_1c75dc:
    // 0x1c75dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c75dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c75e0:
    // 0x1c75e0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c75e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1c75e4:
    // 0x1c75e4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c75e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1c75e8:
    // 0x1c75e8: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c75e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
label_1c75ec:
    // 0x1c75ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c75ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c75f0:
    // 0x1c75f0: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c75f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_1c75f4:
    // 0x1c75f4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c75f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c75f8:
    // 0x1c75f8: 0xc04ddbc  jal         func_1376F0
label_1c75fc:
    if (ctx->pc == 0x1C75FCu) {
        ctx->pc = 0x1C7600u;
        goto label_1c7600;
    }
    ctx->pc = 0x1C75F8u;
    SET_GPR_U32(ctx, 31, 0x1C7600u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1C75F8u, 0x1C7600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7600u;
label_1c7600:
    // 0x1c7600: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c7600u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
label_1c7604:
    // 0x1c7604: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c7608:
    // 0x1c7608: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c7608u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1c760c:
    // 0x1c760c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c760cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1c7610:
    // 0x1c7610: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c7610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
label_1c7614:
    // 0x1c7614: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c7614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c7618:
    // 0x1c7618: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1c7618u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_1c761c:
    // 0x1c761c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c761cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
label_1c7620:
    // 0x1c7620: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c7624:
    // 0x1c7624: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c7624u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1c7628:
    // 0x1c7628: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c7628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1c762c:
    // 0x1c762c: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c762cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
label_1c7630:
    // 0x1c7630: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c7630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c7634:
    // 0x1c7634: 0xa0600006  sb          $zero, 0x6($v1)
    ctx->pc = 0x1c7634u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
label_1c7638:
    // 0x1c7638: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c7638u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
label_1c763c:
    // 0x1c763c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c763cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c7640:
    // 0x1c7640: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c7640u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1c7644:
    // 0x1c7644: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c7644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1c7648:
    // 0x1c7648: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c7648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
label_1c764c:
    // 0x1c764c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c764cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c7650:
    // 0x1c7650: 0xa0600005  sb          $zero, 0x5($v1)
    ctx->pc = 0x1c7650u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 0));
label_1c7654:
    // 0x1c7654: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1c7654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1c7658:
    // 0x1c7658: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c7658u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
label_1c765c:
    // 0x1c765c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c765cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c7660:
    // 0x1c7660: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c7660u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1c7664:
    // 0x1c7664: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c7664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1c7668:
    // 0x1c7668: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c7668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
label_1c766c:
    // 0x1c766c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c766cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c7670:
    // 0x1c7670: 0xa4650002  sh          $a1, 0x2($v1)
    ctx->pc = 0x1c7670u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 5));
label_1c7674:
    // 0x1c7674: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c7674u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1c7678:
    // 0x1c7678: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c7678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c767c:
    // 0x1c767c: 0x3e00008  jr          $ra
label_1c7680:
    if (ctx->pc == 0x1C7680u) {
        ctx->pc = 0x1C7684u;
        goto label_1c7684;
    }
    ctx->pc = 0x1C767Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C767Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7684u;
label_1c7684:
    // 0x1c7684: 0x0  nop
    ctx->pc = 0x1c7684u;
    // NOP
label_1c7688:
    // 0x1c7688: 0x0  nop
    ctx->pc = 0x1c7688u;
    // NOP
label_1c768c:
    // 0x1c768c: 0x0  nop
    ctx->pc = 0x1c768cu;
    // NOP
    ctx->pc = 0x1c7690u;
}
