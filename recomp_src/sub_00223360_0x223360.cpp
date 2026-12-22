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

// Function: sub_00223360
// Address: 0x223360 - 0x2234d0
void sub_00223360_0x223360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00223360_0x223360");
#endif

    switch (ctx->pc) {
        case 0x223360u: goto label_223360;
        case 0x223364u: goto label_223364;
        case 0x223368u: goto label_223368;
        case 0x22336cu: goto label_22336c;
        case 0x223370u: goto label_223370;
        case 0x223374u: goto label_223374;
        case 0x223378u: goto label_223378;
        case 0x22337cu: goto label_22337c;
        case 0x223380u: goto label_223380;
        case 0x223384u: goto label_223384;
        case 0x223388u: goto label_223388;
        case 0x22338cu: goto label_22338c;
        case 0x223390u: goto label_223390;
        case 0x223394u: goto label_223394;
        case 0x223398u: goto label_223398;
        case 0x22339cu: goto label_22339c;
        case 0x2233a0u: goto label_2233a0;
        case 0x2233a4u: goto label_2233a4;
        case 0x2233a8u: goto label_2233a8;
        case 0x2233acu: goto label_2233ac;
        case 0x2233b0u: goto label_2233b0;
        case 0x2233b4u: goto label_2233b4;
        case 0x2233b8u: goto label_2233b8;
        case 0x2233bcu: goto label_2233bc;
        case 0x2233c0u: goto label_2233c0;
        case 0x2233c4u: goto label_2233c4;
        case 0x2233c8u: goto label_2233c8;
        case 0x2233ccu: goto label_2233cc;
        case 0x2233d0u: goto label_2233d0;
        case 0x2233d4u: goto label_2233d4;
        case 0x2233d8u: goto label_2233d8;
        case 0x2233dcu: goto label_2233dc;
        case 0x2233e0u: goto label_2233e0;
        case 0x2233e4u: goto label_2233e4;
        case 0x2233e8u: goto label_2233e8;
        case 0x2233ecu: goto label_2233ec;
        case 0x2233f0u: goto label_2233f0;
        case 0x2233f4u: goto label_2233f4;
        case 0x2233f8u: goto label_2233f8;
        case 0x2233fcu: goto label_2233fc;
        case 0x223400u: goto label_223400;
        case 0x223404u: goto label_223404;
        case 0x223408u: goto label_223408;
        case 0x22340cu: goto label_22340c;
        case 0x223410u: goto label_223410;
        case 0x223414u: goto label_223414;
        case 0x223418u: goto label_223418;
        case 0x22341cu: goto label_22341c;
        case 0x223420u: goto label_223420;
        case 0x223424u: goto label_223424;
        case 0x223428u: goto label_223428;
        case 0x22342cu: goto label_22342c;
        case 0x223430u: goto label_223430;
        case 0x223434u: goto label_223434;
        case 0x223438u: goto label_223438;
        case 0x22343cu: goto label_22343c;
        case 0x223440u: goto label_223440;
        case 0x223444u: goto label_223444;
        case 0x223448u: goto label_223448;
        case 0x22344cu: goto label_22344c;
        case 0x223450u: goto label_223450;
        case 0x223454u: goto label_223454;
        case 0x223458u: goto label_223458;
        case 0x22345cu: goto label_22345c;
        case 0x223460u: goto label_223460;
        case 0x223464u: goto label_223464;
        case 0x223468u: goto label_223468;
        case 0x22346cu: goto label_22346c;
        case 0x223470u: goto label_223470;
        case 0x223474u: goto label_223474;
        case 0x223478u: goto label_223478;
        case 0x22347cu: goto label_22347c;
        case 0x223480u: goto label_223480;
        case 0x223484u: goto label_223484;
        case 0x223488u: goto label_223488;
        case 0x22348cu: goto label_22348c;
        case 0x223490u: goto label_223490;
        case 0x223494u: goto label_223494;
        case 0x223498u: goto label_223498;
        case 0x22349cu: goto label_22349c;
        case 0x2234a0u: goto label_2234a0;
        case 0x2234a4u: goto label_2234a4;
        case 0x2234a8u: goto label_2234a8;
        case 0x2234acu: goto label_2234ac;
        case 0x2234b0u: goto label_2234b0;
        case 0x2234b4u: goto label_2234b4;
        case 0x2234b8u: goto label_2234b8;
        case 0x2234bcu: goto label_2234bc;
        case 0x2234c0u: goto label_2234c0;
        case 0x2234c4u: goto label_2234c4;
        case 0x2234c8u: goto label_2234c8;
        case 0x2234ccu: goto label_2234cc;
        default: break;
    }

    ctx->pc = 0x223360u;

label_223360:
    // 0x223360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x223360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_223364:
    // 0x223364: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x223364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_223368:
    // 0x223368: 0x10000013  b           . + 4 + (0x13 << 2)
label_22336c:
    if (ctx->pc == 0x22336Cu) {
        ctx->pc = 0x223370u;
        goto label_223370;
    }
    ctx->pc = 0x223368u;
    {
        const bool branch_taken_0x223368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223368) {
            ctx->pc = 0x2233B8u;
            goto label_2233b8;
        }
    }
    ctx->pc = 0x223370u;
label_223370:
    // 0x223370: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x223370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
label_223374:
    // 0x223374: 0x8c42011c  lw          $v0, 0x11C($v0)
    ctx->pc = 0x223374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 284)));
label_223378:
    // 0x223378: 0x90440003  lbu         $a0, 0x3($v0)
    ctx->pc = 0x223378u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
label_22337c:
    // 0x22337c: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x22337cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
label_223380:
    // 0x223380: 0x8c42011c  lw          $v0, 0x11C($v0)
    ctx->pc = 0x223380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 284)));
label_223384:
    // 0x223384: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x223384u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_223388:
    // 0x223388: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x223388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22338c:
    // 0x22338c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22338cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_223390:
    // 0x223390: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x223390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_223394:
    // 0x223394: 0x24423510  addiu       $v0, $v0, 0x3510
    ctx->pc = 0x223394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13584));
label_223398:
    // 0x223398: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x223398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_22339c:
    // 0x22339c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x22339cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2233a0:
    // 0x2233a0: 0x40f809  jalr        $v0
label_2233a4:
    if (ctx->pc == 0x2233A4u) {
        ctx->pc = 0x2233A8u;
        goto label_2233a8;
    }
    ctx->pc = 0x2233A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2233A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2233A0u, 0x2233A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2233A8u;
label_2233a8:
    // 0x2233a8: 0x8f848b9c  lw          $a0, -0x7464($gp)
    ctx->pc = 0x2233a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
label_2233ac:
    // 0x2233ac: 0x8c83011c  lw          $v1, 0x11C($a0)
    ctx->pc = 0x2233acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 284)));
label_2233b0:
    // 0x2233b0: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x2233b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_2233b4:
    // 0x2233b4: 0xac83011c  sw          $v1, 0x11C($a0)
    ctx->pc = 0x2233b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 284), GPR_U32(ctx, 3));
label_2233b8:
    // 0x2233b8: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x2233b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
label_2233bc:
    // 0x2233bc: 0x8c63011c  lw          $v1, 0x11C($v1)
    ctx->pc = 0x2233bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 284)));
label_2233c0:
    // 0x2233c0: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x2233c0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2233c4:
    // 0x2233c4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2233c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2233c8:
    // 0x2233c8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x2233c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_2233cc:
    // 0x2233cc: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
label_2233d0:
    if (ctx->pc == 0x2233D0u) {
        ctx->pc = 0x2233D4u;
        goto label_2233d4;
    }
    ctx->pc = 0x2233CCu;
    {
        const bool branch_taken_0x2233cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2233cc) {
            ctx->pc = 0x223400u;
            goto label_223400;
        }
    }
    ctx->pc = 0x2233D4u;
label_2233d4:
    // 0x2233d4: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x2233d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
label_2233d8:
    // 0x2233d8: 0x8c63011c  lw          $v1, 0x11C($v1)
    ctx->pc = 0x2233d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 284)));
label_2233dc:
    // 0x2233dc: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x2233dcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2233e0:
    // 0x2233e0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2233e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2233e4:
    // 0x2233e4: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x2233e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
label_2233e8:
    // 0x2233e8: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x2233e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2233ec:
    // 0x2233ec: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2233ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2233f0:
    // 0x2233f0: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x2233f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_2233f4:
    // 0x2233f4: 0x1020ffde  beqz        $at, . + 4 + (-0x22 << 2)
label_2233f8:
    if (ctx->pc == 0x2233F8u) {
        ctx->pc = 0x2233FCu;
        goto label_2233fc;
    }
    ctx->pc = 0x2233F4u;
    {
        const bool branch_taken_0x2233f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2233f4) {
            ctx->pc = 0x223370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_223370;
        }
    }
    ctx->pc = 0x2233FCu;
label_2233fc:
    // 0x2233fc: 0x0  nop
    ctx->pc = 0x2233fcu;
    // NOP
label_223400:
    // 0x223400: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x223400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
label_223404:
    // 0x223404: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x223404u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
label_223408:
    // 0x223408: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x223408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_22340c:
    // 0x22340c: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x22340cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_223410:
    // 0x223410: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x223410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_223414:
    // 0x223414: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
label_223418:
    if (ctx->pc == 0x223418u) {
        ctx->pc = 0x22341Cu;
        goto label_22341c;
    }
    ctx->pc = 0x223414u;
    {
        const bool branch_taken_0x223414 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x223414) {
            ctx->pc = 0x223444u;
            goto label_223444;
        }
    }
    ctx->pc = 0x22341Cu;
label_22341c:
    // 0x22341c: 0x97838834  lhu         $v1, -0x77CC($gp)
    ctx->pc = 0x22341cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
label_223420:
    // 0x223420: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x223420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_223424:
    // 0x223424: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x223424u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_223428:
    // 0x223428: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22342c:
    // 0x22342c: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
label_223430:
    if (ctx->pc == 0x223430u) {
        ctx->pc = 0x223434u;
        goto label_223434;
    }
    ctx->pc = 0x22342Cu;
    {
        const bool branch_taken_0x22342c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22342c) {
            ctx->pc = 0x223444u;
            goto label_223444;
        }
    }
    ctx->pc = 0x223434u;
label_223434:
    // 0x223434: 0x8f848b9c  lw          $a0, -0x7464($gp)
    ctx->pc = 0x223434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
label_223438:
    // 0x223438: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x223438u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
label_22343c:
    // 0x22343c: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x22343cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
label_223440:
    // 0x223440: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x223440u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
label_223444:
    // 0x223444: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x223444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
label_223448:
    // 0x223448: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x223448u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_22344c:
    // 0x22344c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x22344cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_223450:
    // 0x223450: 0x24032995  addiu       $v1, $zero, 0x2995
    ctx->pc = 0x223450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10645));
label_223454:
    // 0x223454: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
label_223458:
    if (ctx->pc == 0x223458u) {
        ctx->pc = 0x22345Cu;
        goto label_22345c;
    }
    ctx->pc = 0x223454u;
    {
        const bool branch_taken_0x223454 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x223454) {
            ctx->pc = 0x223478u;
            goto label_223478;
        }
    }
    ctx->pc = 0x22345Cu;
label_22345c:
    // 0x22345c: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x22345cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
label_223460:
    // 0x223460: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x223460u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
label_223464:
    // 0x223464: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x223464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_223468:
    // 0x223468: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x223468u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
label_22346c:
    // 0x22346c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x22346cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_223470:
    // 0x223470: 0xc0865b4  jal         func_2196D0
label_223474:
    if (ctx->pc == 0x223474u) {
        ctx->pc = 0x223478u;
        goto label_223478;
    }
    ctx->pc = 0x223470u;
    SET_GPR_U32(ctx, 31, 0x223478u);
    ctx->pc = 0x2196D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2196D0u, 0x223470u, 0x223478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223478u;
label_223478:
    // 0x223478: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x223478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
label_22347c:
    // 0x22347c: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x22347cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
label_223480:
    // 0x223480: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x223480u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_223484:
    // 0x223484: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x223484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_223488:
    // 0x223488: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
label_22348c:
    if (ctx->pc == 0x22348Cu) {
        ctx->pc = 0x223490u;
        goto label_223490;
    }
    ctx->pc = 0x223488u;
    {
        const bool branch_taken_0x223488 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x223488) {
            ctx->pc = 0x2234A4u;
            goto label_2234a4;
        }
    }
    ctx->pc = 0x223490u;
label_223490:
    // 0x223490: 0xc077ce8  jal         func_1DF3A0
label_223494:
    if (ctx->pc == 0x223494u) {
        ctx->pc = 0x223498u;
        goto label_223498;
    }
    ctx->pc = 0x223490u;
    SET_GPR_U32(ctx, 31, 0x223498u);
    ctx->pc = 0x1DF3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF3A0u, 0x223490u, 0x223498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223498u;
label_223498:
    // 0x223498: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x223498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22349c:
    // 0x22349c: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x22349cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
label_2234a0:
    // 0x2234a0: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x2234a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
label_2234a4:
    // 0x2234a4: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x2234a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
label_2234a8:
    // 0x2234a8: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x2234a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2234ac:
    // 0x2234ac: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x2234acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2234b0:
    // 0x2234b0: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x2234b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
label_2234b4:
    // 0x2234b4: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x2234b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_2234b8:
    // 0x2234b8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2234b8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2234bc:
    // 0x2234bc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2234bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2234c0:
    // 0x2234c0: 0x3e00008  jr          $ra
label_2234c4:
    if (ctx->pc == 0x2234C4u) {
        ctx->pc = 0x2234C8u;
        goto label_2234c8;
    }
    ctx->pc = 0x2234C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2234C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2234C8u;
label_2234c8:
    // 0x2234c8: 0x0  nop
    ctx->pc = 0x2234c8u;
    // NOP
label_2234cc:
    // 0x2234cc: 0x0  nop
    ctx->pc = 0x2234ccu;
    // NOP
    ctx->pc = 0x2234d0u;
}
