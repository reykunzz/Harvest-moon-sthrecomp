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

// Function: sub_001A1300
// Address: 0x1a1300 - 0x1a1790
void sub_001A1300_0x1a1300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1300_0x1a1300");
#endif

    switch (ctx->pc) {
        case 0x1a1300u: goto label_1a1300;
        case 0x1a1304u: goto label_1a1304;
        case 0x1a1308u: goto label_1a1308;
        case 0x1a130cu: goto label_1a130c;
        case 0x1a1310u: goto label_1a1310;
        case 0x1a1314u: goto label_1a1314;
        case 0x1a1318u: goto label_1a1318;
        case 0x1a131cu: goto label_1a131c;
        case 0x1a1320u: goto label_1a1320;
        case 0x1a1324u: goto label_1a1324;
        case 0x1a1328u: goto label_1a1328;
        case 0x1a132cu: goto label_1a132c;
        case 0x1a1330u: goto label_1a1330;
        case 0x1a1334u: goto label_1a1334;
        case 0x1a1338u: goto label_1a1338;
        case 0x1a133cu: goto label_1a133c;
        case 0x1a1340u: goto label_1a1340;
        case 0x1a1344u: goto label_1a1344;
        case 0x1a1348u: goto label_1a1348;
        case 0x1a134cu: goto label_1a134c;
        case 0x1a1350u: goto label_1a1350;
        case 0x1a1354u: goto label_1a1354;
        case 0x1a1358u: goto label_1a1358;
        case 0x1a135cu: goto label_1a135c;
        case 0x1a1360u: goto label_1a1360;
        case 0x1a1364u: goto label_1a1364;
        case 0x1a1368u: goto label_1a1368;
        case 0x1a136cu: goto label_1a136c;
        case 0x1a1370u: goto label_1a1370;
        case 0x1a1374u: goto label_1a1374;
        case 0x1a1378u: goto label_1a1378;
        case 0x1a137cu: goto label_1a137c;
        case 0x1a1380u: goto label_1a1380;
        case 0x1a1384u: goto label_1a1384;
        case 0x1a1388u: goto label_1a1388;
        case 0x1a138cu: goto label_1a138c;
        case 0x1a1390u: goto label_1a1390;
        case 0x1a1394u: goto label_1a1394;
        case 0x1a1398u: goto label_1a1398;
        case 0x1a139cu: goto label_1a139c;
        case 0x1a13a0u: goto label_1a13a0;
        case 0x1a13a4u: goto label_1a13a4;
        case 0x1a13a8u: goto label_1a13a8;
        case 0x1a13acu: goto label_1a13ac;
        case 0x1a13b0u: goto label_1a13b0;
        case 0x1a13b4u: goto label_1a13b4;
        case 0x1a13b8u: goto label_1a13b8;
        case 0x1a13bcu: goto label_1a13bc;
        case 0x1a13c0u: goto label_1a13c0;
        case 0x1a13c4u: goto label_1a13c4;
        case 0x1a13c8u: goto label_1a13c8;
        case 0x1a13ccu: goto label_1a13cc;
        case 0x1a13d0u: goto label_1a13d0;
        case 0x1a13d4u: goto label_1a13d4;
        case 0x1a13d8u: goto label_1a13d8;
        case 0x1a13dcu: goto label_1a13dc;
        case 0x1a13e0u: goto label_1a13e0;
        case 0x1a13e4u: goto label_1a13e4;
        case 0x1a13e8u: goto label_1a13e8;
        case 0x1a13ecu: goto label_1a13ec;
        case 0x1a13f0u: goto label_1a13f0;
        case 0x1a13f4u: goto label_1a13f4;
        case 0x1a13f8u: goto label_1a13f8;
        case 0x1a13fcu: goto label_1a13fc;
        case 0x1a1400u: goto label_1a1400;
        case 0x1a1404u: goto label_1a1404;
        case 0x1a1408u: goto label_1a1408;
        case 0x1a140cu: goto label_1a140c;
        case 0x1a1410u: goto label_1a1410;
        case 0x1a1414u: goto label_1a1414;
        case 0x1a1418u: goto label_1a1418;
        case 0x1a141cu: goto label_1a141c;
        case 0x1a1420u: goto label_1a1420;
        case 0x1a1424u: goto label_1a1424;
        case 0x1a1428u: goto label_1a1428;
        case 0x1a142cu: goto label_1a142c;
        case 0x1a1430u: goto label_1a1430;
        case 0x1a1434u: goto label_1a1434;
        case 0x1a1438u: goto label_1a1438;
        case 0x1a143cu: goto label_1a143c;
        case 0x1a1440u: goto label_1a1440;
        case 0x1a1444u: goto label_1a1444;
        case 0x1a1448u: goto label_1a1448;
        case 0x1a144cu: goto label_1a144c;
        case 0x1a1450u: goto label_1a1450;
        case 0x1a1454u: goto label_1a1454;
        case 0x1a1458u: goto label_1a1458;
        case 0x1a145cu: goto label_1a145c;
        case 0x1a1460u: goto label_1a1460;
        case 0x1a1464u: goto label_1a1464;
        case 0x1a1468u: goto label_1a1468;
        case 0x1a146cu: goto label_1a146c;
        case 0x1a1470u: goto label_1a1470;
        case 0x1a1474u: goto label_1a1474;
        case 0x1a1478u: goto label_1a1478;
        case 0x1a147cu: goto label_1a147c;
        case 0x1a1480u: goto label_1a1480;
        case 0x1a1484u: goto label_1a1484;
        case 0x1a1488u: goto label_1a1488;
        case 0x1a148cu: goto label_1a148c;
        case 0x1a1490u: goto label_1a1490;
        case 0x1a1494u: goto label_1a1494;
        case 0x1a1498u: goto label_1a1498;
        case 0x1a149cu: goto label_1a149c;
        case 0x1a14a0u: goto label_1a14a0;
        case 0x1a14a4u: goto label_1a14a4;
        case 0x1a14a8u: goto label_1a14a8;
        case 0x1a14acu: goto label_1a14ac;
        case 0x1a14b0u: goto label_1a14b0;
        case 0x1a14b4u: goto label_1a14b4;
        case 0x1a14b8u: goto label_1a14b8;
        case 0x1a14bcu: goto label_1a14bc;
        case 0x1a14c0u: goto label_1a14c0;
        case 0x1a14c4u: goto label_1a14c4;
        case 0x1a14c8u: goto label_1a14c8;
        case 0x1a14ccu: goto label_1a14cc;
        case 0x1a14d0u: goto label_1a14d0;
        case 0x1a14d4u: goto label_1a14d4;
        case 0x1a14d8u: goto label_1a14d8;
        case 0x1a14dcu: goto label_1a14dc;
        case 0x1a14e0u: goto label_1a14e0;
        case 0x1a14e4u: goto label_1a14e4;
        case 0x1a14e8u: goto label_1a14e8;
        case 0x1a14ecu: goto label_1a14ec;
        case 0x1a14f0u: goto label_1a14f0;
        case 0x1a14f4u: goto label_1a14f4;
        case 0x1a14f8u: goto label_1a14f8;
        case 0x1a14fcu: goto label_1a14fc;
        case 0x1a1500u: goto label_1a1500;
        case 0x1a1504u: goto label_1a1504;
        case 0x1a1508u: goto label_1a1508;
        case 0x1a150cu: goto label_1a150c;
        case 0x1a1510u: goto label_1a1510;
        case 0x1a1514u: goto label_1a1514;
        case 0x1a1518u: goto label_1a1518;
        case 0x1a151cu: goto label_1a151c;
        case 0x1a1520u: goto label_1a1520;
        case 0x1a1524u: goto label_1a1524;
        case 0x1a1528u: goto label_1a1528;
        case 0x1a152cu: goto label_1a152c;
        case 0x1a1530u: goto label_1a1530;
        case 0x1a1534u: goto label_1a1534;
        case 0x1a1538u: goto label_1a1538;
        case 0x1a153cu: goto label_1a153c;
        case 0x1a1540u: goto label_1a1540;
        case 0x1a1544u: goto label_1a1544;
        case 0x1a1548u: goto label_1a1548;
        case 0x1a154cu: goto label_1a154c;
        case 0x1a1550u: goto label_1a1550;
        case 0x1a1554u: goto label_1a1554;
        case 0x1a1558u: goto label_1a1558;
        case 0x1a155cu: goto label_1a155c;
        case 0x1a1560u: goto label_1a1560;
        case 0x1a1564u: goto label_1a1564;
        case 0x1a1568u: goto label_1a1568;
        case 0x1a156cu: goto label_1a156c;
        case 0x1a1570u: goto label_1a1570;
        case 0x1a1574u: goto label_1a1574;
        case 0x1a1578u: goto label_1a1578;
        case 0x1a157cu: goto label_1a157c;
        case 0x1a1580u: goto label_1a1580;
        case 0x1a1584u: goto label_1a1584;
        case 0x1a1588u: goto label_1a1588;
        case 0x1a158cu: goto label_1a158c;
        case 0x1a1590u: goto label_1a1590;
        case 0x1a1594u: goto label_1a1594;
        case 0x1a1598u: goto label_1a1598;
        case 0x1a159cu: goto label_1a159c;
        case 0x1a15a0u: goto label_1a15a0;
        case 0x1a15a4u: goto label_1a15a4;
        case 0x1a15a8u: goto label_1a15a8;
        case 0x1a15acu: goto label_1a15ac;
        case 0x1a15b0u: goto label_1a15b0;
        case 0x1a15b4u: goto label_1a15b4;
        case 0x1a15b8u: goto label_1a15b8;
        case 0x1a15bcu: goto label_1a15bc;
        case 0x1a15c0u: goto label_1a15c0;
        case 0x1a15c4u: goto label_1a15c4;
        case 0x1a15c8u: goto label_1a15c8;
        case 0x1a15ccu: goto label_1a15cc;
        case 0x1a15d0u: goto label_1a15d0;
        case 0x1a15d4u: goto label_1a15d4;
        case 0x1a15d8u: goto label_1a15d8;
        case 0x1a15dcu: goto label_1a15dc;
        case 0x1a15e0u: goto label_1a15e0;
        case 0x1a15e4u: goto label_1a15e4;
        case 0x1a15e8u: goto label_1a15e8;
        case 0x1a15ecu: goto label_1a15ec;
        case 0x1a15f0u: goto label_1a15f0;
        case 0x1a15f4u: goto label_1a15f4;
        case 0x1a15f8u: goto label_1a15f8;
        case 0x1a15fcu: goto label_1a15fc;
        case 0x1a1600u: goto label_1a1600;
        case 0x1a1604u: goto label_1a1604;
        case 0x1a1608u: goto label_1a1608;
        case 0x1a160cu: goto label_1a160c;
        case 0x1a1610u: goto label_1a1610;
        case 0x1a1614u: goto label_1a1614;
        case 0x1a1618u: goto label_1a1618;
        case 0x1a161cu: goto label_1a161c;
        case 0x1a1620u: goto label_1a1620;
        case 0x1a1624u: goto label_1a1624;
        case 0x1a1628u: goto label_1a1628;
        case 0x1a162cu: goto label_1a162c;
        case 0x1a1630u: goto label_1a1630;
        case 0x1a1634u: goto label_1a1634;
        case 0x1a1638u: goto label_1a1638;
        case 0x1a163cu: goto label_1a163c;
        case 0x1a1640u: goto label_1a1640;
        case 0x1a1644u: goto label_1a1644;
        case 0x1a1648u: goto label_1a1648;
        case 0x1a164cu: goto label_1a164c;
        case 0x1a1650u: goto label_1a1650;
        case 0x1a1654u: goto label_1a1654;
        case 0x1a1658u: goto label_1a1658;
        case 0x1a165cu: goto label_1a165c;
        case 0x1a1660u: goto label_1a1660;
        case 0x1a1664u: goto label_1a1664;
        case 0x1a1668u: goto label_1a1668;
        case 0x1a166cu: goto label_1a166c;
        case 0x1a1670u: goto label_1a1670;
        case 0x1a1674u: goto label_1a1674;
        case 0x1a1678u: goto label_1a1678;
        case 0x1a167cu: goto label_1a167c;
        case 0x1a1680u: goto label_1a1680;
        case 0x1a1684u: goto label_1a1684;
        case 0x1a1688u: goto label_1a1688;
        case 0x1a168cu: goto label_1a168c;
        case 0x1a1690u: goto label_1a1690;
        case 0x1a1694u: goto label_1a1694;
        case 0x1a1698u: goto label_1a1698;
        case 0x1a169cu: goto label_1a169c;
        case 0x1a16a0u: goto label_1a16a0;
        case 0x1a16a4u: goto label_1a16a4;
        case 0x1a16a8u: goto label_1a16a8;
        case 0x1a16acu: goto label_1a16ac;
        case 0x1a16b0u: goto label_1a16b0;
        case 0x1a16b4u: goto label_1a16b4;
        case 0x1a16b8u: goto label_1a16b8;
        case 0x1a16bcu: goto label_1a16bc;
        case 0x1a16c0u: goto label_1a16c0;
        case 0x1a16c4u: goto label_1a16c4;
        case 0x1a16c8u: goto label_1a16c8;
        case 0x1a16ccu: goto label_1a16cc;
        case 0x1a16d0u: goto label_1a16d0;
        case 0x1a16d4u: goto label_1a16d4;
        case 0x1a16d8u: goto label_1a16d8;
        case 0x1a16dcu: goto label_1a16dc;
        case 0x1a16e0u: goto label_1a16e0;
        case 0x1a16e4u: goto label_1a16e4;
        case 0x1a16e8u: goto label_1a16e8;
        case 0x1a16ecu: goto label_1a16ec;
        case 0x1a16f0u: goto label_1a16f0;
        case 0x1a16f4u: goto label_1a16f4;
        case 0x1a16f8u: goto label_1a16f8;
        case 0x1a16fcu: goto label_1a16fc;
        case 0x1a1700u: goto label_1a1700;
        case 0x1a1704u: goto label_1a1704;
        case 0x1a1708u: goto label_1a1708;
        case 0x1a170cu: goto label_1a170c;
        case 0x1a1710u: goto label_1a1710;
        case 0x1a1714u: goto label_1a1714;
        case 0x1a1718u: goto label_1a1718;
        case 0x1a171cu: goto label_1a171c;
        case 0x1a1720u: goto label_1a1720;
        case 0x1a1724u: goto label_1a1724;
        case 0x1a1728u: goto label_1a1728;
        case 0x1a172cu: goto label_1a172c;
        case 0x1a1730u: goto label_1a1730;
        case 0x1a1734u: goto label_1a1734;
        case 0x1a1738u: goto label_1a1738;
        case 0x1a173cu: goto label_1a173c;
        case 0x1a1740u: goto label_1a1740;
        case 0x1a1744u: goto label_1a1744;
        case 0x1a1748u: goto label_1a1748;
        case 0x1a174cu: goto label_1a174c;
        case 0x1a1750u: goto label_1a1750;
        case 0x1a1754u: goto label_1a1754;
        case 0x1a1758u: goto label_1a1758;
        case 0x1a175cu: goto label_1a175c;
        case 0x1a1760u: goto label_1a1760;
        case 0x1a1764u: goto label_1a1764;
        case 0x1a1768u: goto label_1a1768;
        case 0x1a176cu: goto label_1a176c;
        case 0x1a1770u: goto label_1a1770;
        case 0x1a1774u: goto label_1a1774;
        case 0x1a1778u: goto label_1a1778;
        case 0x1a177cu: goto label_1a177c;
        case 0x1a1780u: goto label_1a1780;
        case 0x1a1784u: goto label_1a1784;
        case 0x1a1788u: goto label_1a1788;
        case 0x1a178cu: goto label_1a178c;
        default: break;
    }

    ctx->pc = 0x1a1300u;

label_1a1300:
    // 0x1a1300: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a1300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1a1304:
    // 0x1a1304: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1a1304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_1a1308:
    // 0x1a1308: 0x93838a68  lbu         $v1, -0x7598($gp)
    ctx->pc = 0x1a1308u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937192)));
label_1a130c:
    // 0x1a130c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1a130cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a1310:
    // 0x1a1310: 0x2ca10006  sltiu       $at, $a1, 0x6
    ctx->pc = 0x1a1310u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_1a1314:
    // 0x1a1314: 0x102000e3  beqz        $at, . + 4 + (0xE3 << 2)
label_1a1318:
    if (ctx->pc == 0x1A1318u) {
        ctx->pc = 0x1A131Cu;
        goto label_1a131c;
    }
    ctx->pc = 0x1A1314u;
    {
        const bool branch_taken_0x1a1314 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1314) {
            ctx->pc = 0x1A16A4u;
            goto label_1a16a4;
        }
    }
    ctx->pc = 0x1A131Cu;
label_1a131c:
    // 0x1a131c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1a131cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1a1320:
    // 0x1a1320: 0x24645eb0  addiu       $a0, $v1, 0x5EB0
    ctx->pc = 0x1a1320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 24240));
label_1a1324:
    // 0x1a1324: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1a1324u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1a1328:
    // 0x1a1328: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a1328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1a132c:
    // 0x1a132c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a132cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a1330:
    // 0x1a1330: 0x600008  jr          $v1
label_1a1334:
    if (ctx->pc == 0x1A1334u) {
        ctx->pc = 0x1A1338u;
        goto label_1a1338;
    }
    ctx->pc = 0x1A1330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1330u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A1338u;
label_1a1338:
    // 0x1a1338: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a1338u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a133c:
    // 0x1a133c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a133cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a1340:
    // 0x1a1340: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1a1340u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a1344:
    // 0x1a1344: 0xc04e988  jal         func_13A620
label_1a1348:
    if (ctx->pc == 0x1A1348u) {
        ctx->pc = 0x1A134Cu;
        goto label_1a134c;
    }
    ctx->pc = 0x1A1344u;
    SET_GPR_U32(ctx, 31, 0x1A134Cu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1A1344u, 0x1A134Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A134Cu;
label_1a134c:
    // 0x1a134c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a134cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a1350:
    // 0x1a1350: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1a1350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_1a1354:
    // 0x1a1354: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x1a1354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
label_1a1358:
    // 0x1a1358: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1a1358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1a135c:
    // 0x1a135c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a135cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a1360:
    // 0x1a1360: 0xac224050  sw          $v0, 0x4050($at)
    ctx->pc = 0x1a1360u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 16464), GPR_U32(ctx, 2));
label_1a1364:
    // 0x1a1364: 0x3c02c43d  lui         $v0, 0xC43D
    ctx->pc = 0x1a1364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50237 << 16));
label_1a1368:
    // 0x1a1368: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1a1368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_1a136c:
    // 0x1a136c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a136cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a1370:
    // 0x1a1370: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1a1370u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a1374:
    // 0x1a1374: 0x3c024384  lui         $v0, 0x4384
    ctx->pc = 0x1a1374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17284 << 16));
label_1a1378:
    // 0x1a1378: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a1378u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a137c:
    // 0x1a137c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a137cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a1380:
    // 0x1a1380: 0xc04e1d8  jal         func_138760
label_1a1384:
    if (ctx->pc == 0x1A1384u) {
        ctx->pc = 0x1A1388u;
        goto label_1a1388;
    }
    ctx->pc = 0x1A1380u;
    SET_GPR_U32(ctx, 31, 0x1A1388u);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x1A1380u, 0x1A1388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1388u;
label_1a1388:
    // 0x1a1388: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a1388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a138c:
    // 0x1a138c: 0xa3838a68  sb          $v1, -0x7598($gp)
    ctx->pc = 0x1a138cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937192), (uint8_t)GPR_U32(ctx, 3));
label_1a1390:
    // 0x1a1390: 0x100000fa  b           . + 4 + (0xFA << 2)
label_1a1394:
    if (ctx->pc == 0x1A1394u) {
        ctx->pc = 0x1A1398u;
        goto label_1a1398;
    }
    ctx->pc = 0x1A1390u;
    {
        const bool branch_taken_0x1a1390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1390) {
            ctx->pc = 0x1A177Cu;
            goto label_1a177c;
        }
    }
    ctx->pc = 0x1A1398u;
label_1a1398:
    // 0x1a1398: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a139c:
    // 0x1a139c: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1a139cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_1a13a0:
    // 0x1a13a0: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1a13a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_1a13a4:
    // 0x1a13a4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a13a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a13a8:
    // 0x1a13a8: 0x108300f4  beq         $a0, $v1, . + 4 + (0xF4 << 2)
label_1a13ac:
    if (ctx->pc == 0x1A13ACu) {
        ctx->pc = 0x1A13B0u;
        goto label_1a13b0;
    }
    ctx->pc = 0x1A13A8u;
    {
        const bool branch_taken_0x1a13a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a13a8) {
            ctx->pc = 0x1A177Cu;
            goto label_1a177c;
        }
    }
    ctx->pc = 0x1A13B0u;
label_1a13b0:
    // 0x1a13b0: 0x24040031  addiu       $a0, $zero, 0x31
    ctx->pc = 0x1a13b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_1a13b4:
    // 0x1a13b4: 0xc0863a8  jal         func_218EA0
label_1a13b8:
    if (ctx->pc == 0x1A13B8u) {
        ctx->pc = 0x1A13BCu;
        goto label_1a13bc;
    }
    ctx->pc = 0x1A13B4u;
    SET_GPR_U32(ctx, 31, 0x1A13BCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A13B4u, 0x1A13BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A13BCu;
label_1a13bc:
    // 0x1a13bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a13bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a13c0:
    // 0x1a13c0: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1a13c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1a13c4:
    // 0x1a13c4: 0xc048e54  jal         func_123950
label_1a13c8:
    if (ctx->pc == 0x1A13C8u) {
        ctx->pc = 0x1A13CCu;
        goto label_1a13cc;
    }
    ctx->pc = 0x1A13C4u;
    SET_GPR_U32(ctx, 31, 0x1A13CCu);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1A13C4u, 0x1A13CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A13CCu;
label_1a13cc:
    // 0x1a13cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a13ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a13d0:
    // 0x1a13d0: 0x0  nop
    ctx->pc = 0x1a13d0u;
    // NOP
label_1a13d4:
    // 0x1a13d4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1a13d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1a13d8:
    // 0x1a13d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a13d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a13dc:
    // 0x1a13dc: 0x0  nop
    ctx->pc = 0x1a13dcu;
    // NOP
label_1a13e0:
    // 0x1a13e0: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1a13e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1a13e4:
    // 0x1a13e4: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1a13e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
label_1a13e8:
    // 0x1a13e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a13e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a13ec:
    // 0x1a13ec: 0x0  nop
    ctx->pc = 0x1a13ecu;
    // NOP
label_1a13f0:
    // 0x1a13f0: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1a13f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1a13f4:
    // 0x1a13f4: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1a13f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
label_1a13f8:
    // 0x1a13f8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a13f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a13fc:
    // 0x1a13fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a13fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a1400:
    // 0x1a1400: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1a1400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1a1404:
    // 0x1a1404: 0xc04df30  jal         func_137CC0
label_1a1408:
    if (ctx->pc == 0x1A1408u) {
        ctx->pc = 0x1A140Cu;
        goto label_1a140c;
    }
    ctx->pc = 0x1A1404u;
    SET_GPR_U32(ctx, 31, 0x1A140Cu);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1A1404u, 0x1A140Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A140Cu;
label_1a140c:
    // 0x1a140c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a140cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a1410:
    // 0x1a1410: 0xa3838a68  sb          $v1, -0x7598($gp)
    ctx->pc = 0x1a1410u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937192), (uint8_t)GPR_U32(ctx, 3));
label_1a1414:
    // 0x1a1414: 0x100000d9  b           . + 4 + (0xD9 << 2)
label_1a1418:
    if (ctx->pc == 0x1A1418u) {
        ctx->pc = 0x1A141Cu;
        goto label_1a141c;
    }
    ctx->pc = 0x1A1414u;
    {
        const bool branch_taken_0x1a1414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1414) {
            ctx->pc = 0x1A177Cu;
            goto label_1a177c;
        }
    }
    ctx->pc = 0x1A141Cu;
label_1a141c:
    // 0x1a141c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a141cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a1420:
    // 0x1a1420: 0xc04df7c  jal         func_137DF0
label_1a1424:
    if (ctx->pc == 0x1A1424u) {
        ctx->pc = 0x1A1428u;
        goto label_1a1428;
    }
    ctx->pc = 0x1A1420u;
    SET_GPR_U32(ctx, 31, 0x1A1428u);
    ctx->pc = 0x137DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DF0u, 0x1A1420u, 0x1A1428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1428u;
label_1a1428:
    // 0x1a1428: 0x144000d4  bnez        $v0, . + 4 + (0xD4 << 2)
label_1a142c:
    if (ctx->pc == 0x1A142Cu) {
        ctx->pc = 0x1A1430u;
        goto label_1a1430;
    }
    ctx->pc = 0x1A1428u;
    {
        const bool branch_taken_0x1a1428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1428) {
            ctx->pc = 0x1A177Cu;
            goto label_1a177c;
        }
    }
    ctx->pc = 0x1A1430u;
label_1a1430:
    // 0x1a1430: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a1430u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a1434:
    // 0x1a1434: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a1434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1a1438:
    // 0x1a1438: 0xc04e0d8  jal         func_138360
label_1a143c:
    if (ctx->pc == 0x1A143Cu) {
        ctx->pc = 0x1A1440u;
        goto label_1a1440;
    }
    ctx->pc = 0x1A1438u;
    SET_GPR_U32(ctx, 31, 0x1A1440u);
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1A1438u, 0x1A1440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1440u;
label_1a1440:
    // 0x1a1440: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a1440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a1444:
    // 0x1a1444: 0xa3838a68  sb          $v1, -0x7598($gp)
    ctx->pc = 0x1a1444u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937192), (uint8_t)GPR_U32(ctx, 3));
label_1a1448:
    // 0x1a1448: 0x100000cc  b           . + 4 + (0xCC << 2)
label_1a144c:
    if (ctx->pc == 0x1A144Cu) {
        ctx->pc = 0x1A1450u;
        goto label_1a1450;
    }
    ctx->pc = 0x1A1448u;
    {
        const bool branch_taken_0x1a1448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1448) {
            ctx->pc = 0x1A177Cu;
            goto label_1a177c;
        }
    }
    ctx->pc = 0x1A1450u;
label_1a1450:
    // 0x1a1450: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a1454:
    // 0x1a1454: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1a1454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_1a1458:
    // 0x1a1458: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1a1458u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_1a145c:
    // 0x1a145c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a145cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a1460:
    // 0x1a1460: 0x108300c6  beq         $a0, $v1, . + 4 + (0xC6 << 2)
label_1a1464:
    if (ctx->pc == 0x1A1464u) {
        ctx->pc = 0x1A1468u;
        goto label_1a1468;
    }
    ctx->pc = 0x1A1460u;
    {
        const bool branch_taken_0x1a1460 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a1460) {
            ctx->pc = 0x1A177Cu;
            goto label_1a177c;
        }
    }
    ctx->pc = 0x1A1468u;
label_1a1468:
    // 0x1a1468: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a1468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a146c:
    // 0x1a146c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1a146cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1a1470:
    // 0x1a1470: 0xc048e54  jal         func_123950
label_1a1474:
    if (ctx->pc == 0x1A1474u) {
        ctx->pc = 0x1A1478u;
        goto label_1a1478;
    }
    ctx->pc = 0x1A1470u;
    SET_GPR_U32(ctx, 31, 0x1A1478u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1A1470u, 0x1A1478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1478u;
label_1a1478:
    // 0x1a1478: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a1478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1a147c:
    // 0x1a147c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a147cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a1480:
    // 0x1a1480: 0x0  nop
    ctx->pc = 0x1a1480u;
    // NOP
label_1a1484:
    // 0x1a1484: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1a1484u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1a1488:
    // 0x1a1488: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a1488u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a148c:
    // 0x1a148c: 0x0  nop
    ctx->pc = 0x1a148cu;
    // NOP
label_1a1490:
    // 0x1a1490: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1a1490u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1a1494:
    // 0x1a1494: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a1494u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a1498:
    // 0x1a1498: 0x0  nop
    ctx->pc = 0x1a1498u;
    // NOP
label_1a149c:
    // 0x1a149c: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1a149cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1a14a0:
    // 0x1a14a0: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1a14a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
label_1a14a4:
    // 0x1a14a4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a14a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a14a8:
    // 0x1a14a8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a14a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a14ac:
    // 0x1a14ac: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1a14acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1a14b0:
    // 0x1a14b0: 0xc04df30  jal         func_137CC0
label_1a14b4:
    if (ctx->pc == 0x1A14B4u) {
        ctx->pc = 0x1A14B8u;
        goto label_1a14b8;
    }
    ctx->pc = 0x1A14B0u;
    SET_GPR_U32(ctx, 31, 0x1A14B8u);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1A14B0u, 0x1A14B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A14B8u;
label_1a14b8:
    // 0x1a14b8: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x1a14b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
label_1a14bc:
    // 0x1a14bc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a14bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a14c0:
    // 0x1a14c0: 0xa02340b5  sb          $v1, 0x40B5($at)
    ctx->pc = 0x1a14c0u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 16565), (uint8_t)GPR_U32(ctx, 3));
label_1a14c4:
    // 0x1a14c4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a14c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a14c8:
    // 0x1a14c8: 0xa3838a68  sb          $v1, -0x7598($gp)
    ctx->pc = 0x1a14c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937192), (uint8_t)GPR_U32(ctx, 3));
label_1a14cc:
    // 0x1a14cc: 0x100000ab  b           . + 4 + (0xAB << 2)
label_1a14d0:
    if (ctx->pc == 0x1A14D0u) {
        ctx->pc = 0x1A14D4u;
        goto label_1a14d4;
    }
    ctx->pc = 0x1A14CCu;
    {
        const bool branch_taken_0x1a14cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a14cc) {
            ctx->pc = 0x1A177Cu;
            goto label_1a177c;
        }
    }
    ctx->pc = 0x1A14D4u;
label_1a14d4:
    // 0x1a14d4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a14d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a14d8:
    // 0x1a14d8: 0x902340b5  lbu         $v1, 0x40B5($at)
    ctx->pc = 0x1a14d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16565)));
label_1a14dc:
    // 0x1a14dc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a14dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a14e0:
    // 0x1a14e0: 0x240300dc  addiu       $v1, $zero, 0xDC
    ctx->pc = 0x1a14e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
label_1a14e4:
    // 0x1a14e4: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
label_1a14e8:
    if (ctx->pc == 0x1A14E8u) {
        ctx->pc = 0x1A14ECu;
        goto label_1a14ec;
    }
    ctx->pc = 0x1A14E4u;
    {
        const bool branch_taken_0x1a14e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a14e4) {
            ctx->pc = 0x1A1504u;
            goto label_1a1504;
        }
    }
    ctx->pc = 0x1A14ECu;
label_1a14ec:
    // 0x1a14ec: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x1a14ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_1a14f0:
    // 0x1a14f0: 0xc0863a8  jal         func_218EA0
label_1a14f4:
    if (ctx->pc == 0x1A14F4u) {
        ctx->pc = 0x1A14F8u;
        goto label_1a14f8;
    }
    ctx->pc = 0x1A14F0u;
    SET_GPR_U32(ctx, 31, 0x1A14F8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A14F0u, 0x1A14F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A14F8u;
label_1a14f8:
    // 0x1a14f8: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x1a14f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
label_1a14fc:
    // 0x1a14fc: 0xc0863a8  jal         func_218EA0
label_1a1500:
    if (ctx->pc == 0x1A1500u) {
        ctx->pc = 0x1A1504u;
        goto label_1a1504;
    }
    ctx->pc = 0x1A14FCu;
    SET_GPR_U32(ctx, 31, 0x1A1504u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A14FCu, 0x1A1504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1504u;
label_1a1504:
    // 0x1a1504: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1504u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a1508:
    // 0x1a1508: 0x902340b5  lbu         $v1, 0x40B5($at)
    ctx->pc = 0x1a1508u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16565)));
label_1a150c:
    // 0x1a150c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a150cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a1510:
    // 0x1a1510: 0x240300b4  addiu       $v1, $zero, 0xB4
    ctx->pc = 0x1a1510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_1a1514:
    // 0x1a1514: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
label_1a1518:
    if (ctx->pc == 0x1A1518u) {
        ctx->pc = 0x1A151Cu;
        goto label_1a151c;
    }
    ctx->pc = 0x1A1514u;
    {
        const bool branch_taken_0x1a1514 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a1514) {
            ctx->pc = 0x1A1528u;
            goto label_1a1528;
        }
    }
    ctx->pc = 0x1A151Cu;
label_1a151c:
    // 0x1a151c: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x1a151cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_1a1520:
    // 0x1a1520: 0xc0863a8  jal         func_218EA0
label_1a1524:
    if (ctx->pc == 0x1A1524u) {
        ctx->pc = 0x1A1528u;
        goto label_1a1528;
    }
    ctx->pc = 0x1A1520u;
    SET_GPR_U32(ctx, 31, 0x1A1528u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A1520u, 0x1A1528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1528u;
label_1a1528:
    // 0x1a1528: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1528u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a152c:
    // 0x1a152c: 0x902340b5  lbu         $v1, 0x40B5($at)
    ctx->pc = 0x1a152cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16565)));
label_1a1530:
    // 0x1a1530: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a1530u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a1534:
    // 0x1a1534: 0x240300a0  addiu       $v1, $zero, 0xA0
    ctx->pc = 0x1a1534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
label_1a1538:
    // 0x1a1538: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
label_1a153c:
    if (ctx->pc == 0x1A153Cu) {
        ctx->pc = 0x1A1540u;
        goto label_1a1540;
    }
    ctx->pc = 0x1A1538u;
    {
        const bool branch_taken_0x1a1538 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a1538) {
            ctx->pc = 0x1A154Cu;
            goto label_1a154c;
        }
    }
    ctx->pc = 0x1A1540u;
label_1a1540:
    // 0x1a1540: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x1a1540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_1a1544:
    // 0x1a1544: 0xc0863a8  jal         func_218EA0
label_1a1548:
    if (ctx->pc == 0x1A1548u) {
        ctx->pc = 0x1A154Cu;
        goto label_1a154c;
    }
    ctx->pc = 0x1A1544u;
    SET_GPR_U32(ctx, 31, 0x1A154Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A1544u, 0x1A154Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A154Cu;
label_1a154c:
    // 0x1a154c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a154cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a1550:
    // 0x1a1550: 0x902340b5  lbu         $v1, 0x40B5($at)
    ctx->pc = 0x1a1550u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16565)));
label_1a1554:
    // 0x1a1554: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a1554u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a1558:
    // 0x1a1558: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1a1558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_1a155c:
    // 0x1a155c: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
label_1a1560:
    if (ctx->pc == 0x1A1560u) {
        ctx->pc = 0x1A1564u;
        goto label_1a1564;
    }
    ctx->pc = 0x1A155Cu;
    {
        const bool branch_taken_0x1a155c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a155c) {
            ctx->pc = 0x1A1570u;
            goto label_1a1570;
        }
    }
    ctx->pc = 0x1A1564u;
label_1a1564:
    // 0x1a1564: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x1a1564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_1a1568:
    // 0x1a1568: 0xc0863a8  jal         func_218EA0
label_1a156c:
    if (ctx->pc == 0x1A156Cu) {
        ctx->pc = 0x1A1570u;
        goto label_1a1570;
    }
    ctx->pc = 0x1A1568u;
    SET_GPR_U32(ctx, 31, 0x1A1570u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A1568u, 0x1A1570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1570u;
label_1a1570:
    // 0x1a1570: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a1574:
    // 0x1a1574: 0x902340b5  lbu         $v1, 0x40B5($at)
    ctx->pc = 0x1a1574u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16565)));
label_1a1578:
    // 0x1a1578: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a1578u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a157c:
    // 0x1a157c: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x1a157cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_1a1580:
    // 0x1a1580: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
label_1a1584:
    if (ctx->pc == 0x1A1584u) {
        ctx->pc = 0x1A1588u;
        goto label_1a1588;
    }
    ctx->pc = 0x1A1580u;
    {
        const bool branch_taken_0x1a1580 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a1580) {
            ctx->pc = 0x1A1594u;
            goto label_1a1594;
        }
    }
    ctx->pc = 0x1A1588u;
label_1a1588:
    // 0x1a1588: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x1a1588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
label_1a158c:
    // 0x1a158c: 0xc0863a8  jal         func_218EA0
label_1a1590:
    if (ctx->pc == 0x1A1590u) {
        ctx->pc = 0x1A1594u;
        goto label_1a1594;
    }
    ctx->pc = 0x1A158Cu;
    SET_GPR_U32(ctx, 31, 0x1A1594u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A158Cu, 0x1A1594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1594u;
label_1a1594:
    // 0x1a1594: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1594u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a1598:
    // 0x1a1598: 0x902340b5  lbu         $v1, 0x40B5($at)
    ctx->pc = 0x1a1598u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16565)));
label_1a159c:
    // 0x1a159c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a159cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a15a0:
    // 0x1a15a0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1a15a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1a15a4:
    // 0x1a15a4: 0x14830016  bne         $a0, $v1, . + 4 + (0x16 << 2)
label_1a15a8:
    if (ctx->pc == 0x1A15A8u) {
        ctx->pc = 0x1A15ACu;
        goto label_1a15ac;
    }
    ctx->pc = 0x1A15A4u;
    {
        const bool branch_taken_0x1a15a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a15a4) {
            ctx->pc = 0x1A1600u;
            goto label_1a1600;
        }
    }
    ctx->pc = 0x1A15ACu;
label_1a15ac:
    // 0x1a15ac: 0x24040031  addiu       $a0, $zero, 0x31
    ctx->pc = 0x1a15acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_1a15b0:
    // 0x1a15b0: 0xc0863a8  jal         func_218EA0
label_1a15b4:
    if (ctx->pc == 0x1A15B4u) {
        ctx->pc = 0x1A15B8u;
        goto label_1a15b8;
    }
    ctx->pc = 0x1A15B0u;
    SET_GPR_U32(ctx, 31, 0x1A15B8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A15B0u, 0x1A15B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A15B8u;
label_1a15b8:
    // 0x1a15b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a15b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a15bc:
    // 0x1a15bc: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1a15bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1a15c0:
    // 0x1a15c0: 0xc048e54  jal         func_123950
label_1a15c4:
    if (ctx->pc == 0x1A15C4u) {
        ctx->pc = 0x1A15C8u;
        goto label_1a15c8;
    }
    ctx->pc = 0x1A15C0u;
    SET_GPR_U32(ctx, 31, 0x1A15C8u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1A15C0u, 0x1A15C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A15C8u;
label_1a15c8:
    // 0x1a15c8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a15c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a15cc:
    // 0x1a15cc: 0x0  nop
    ctx->pc = 0x1a15ccu;
    // NOP
label_1a15d0:
    // 0x1a15d0: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1a15d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1a15d4:
    // 0x1a15d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a15d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a15d8:
    // 0x1a15d8: 0x0  nop
    ctx->pc = 0x1a15d8u;
    // NOP
label_1a15dc:
    // 0x1a15dc: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1a15dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1a15e0:
    // 0x1a15e0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a15e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1a15e4:
    // 0x1a15e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a15e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a15e8:
    // 0x1a15e8: 0x0  nop
    ctx->pc = 0x1a15e8u;
    // NOP
label_1a15ec:
    // 0x1a15ec: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1a15ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1a15f0:
    // 0x1a15f0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a15f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a15f4:
    // 0x1a15f4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1a15f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1a15f8:
    // 0x1a15f8: 0xc04dee4  jal         func_137B90
label_1a15fc:
    if (ctx->pc == 0x1A15FCu) {
        ctx->pc = 0x1A1600u;
        goto label_1a1600;
    }
    ctx->pc = 0x1A15F8u;
    SET_GPR_U32(ctx, 31, 0x1A1600u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1A15F8u, 0x1A1600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1600u;
label_1a1600:
    // 0x1a1600: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a1604:
    // 0x1a1604: 0x902340b5  lbu         $v1, 0x40B5($at)
    ctx->pc = 0x1a1604u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16565)));
label_1a1608:
    // 0x1a1608: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1a1608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1a160c:
    // 0x1a160c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a160cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a1610:
    // 0x1a1610: 0xa02340b5  sb          $v1, 0x40B5($at)
    ctx->pc = 0x1a1610u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 16565), (uint8_t)GPR_U32(ctx, 3));
label_1a1614:
    // 0x1a1614: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a1614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a1618:
    // 0x1a1618: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a1618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a161c:
    // 0x1a161c: 0x14600057  bnez        $v1, . + 4 + (0x57 << 2)
label_1a1620:
    if (ctx->pc == 0x1A1620u) {
        ctx->pc = 0x1A1624u;
        goto label_1a1624;
    }
    ctx->pc = 0x1A161Cu;
    {
        const bool branch_taken_0x1a161c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a161c) {
            ctx->pc = 0x1A177Cu;
            goto label_1a177c;
        }
    }
    ctx->pc = 0x1A1624u;
label_1a1624:
    // 0x1a1624: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a1624u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a1628:
    // 0x1a1628: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1a1628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1a162c:
    // 0x1a162c: 0xc04f9c4  jal         func_13E710
label_1a1630:
    if (ctx->pc == 0x1A1630u) {
        ctx->pc = 0x1A1634u;
        goto label_1a1634;
    }
    ctx->pc = 0x1A162Cu;
    SET_GPR_U32(ctx, 31, 0x1A1634u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x1A162Cu, 0x1A1634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1634u;
label_1a1634:
    // 0x1a1634: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a1634u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a1638:
    // 0x1a1638: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a1638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1a163c:
    // 0x1a163c: 0xc04e0d8  jal         func_138360
label_1a1640:
    if (ctx->pc == 0x1A1640u) {
        ctx->pc = 0x1A1644u;
        goto label_1a1644;
    }
    ctx->pc = 0x1A163Cu;
    SET_GPR_U32(ctx, 31, 0x1A1644u);
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1A163Cu, 0x1A1644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1644u;
label_1a1644:
    // 0x1a1644: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1a1644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a1648:
    // 0x1a1648: 0xa3838a68  sb          $v1, -0x7598($gp)
    ctx->pc = 0x1a1648u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937192), (uint8_t)GPR_U32(ctx, 3));
label_1a164c:
    // 0x1a164c: 0x1000004b  b           . + 4 + (0x4B << 2)
label_1a1650:
    if (ctx->pc == 0x1A1650u) {
        ctx->pc = 0x1A1654u;
        goto label_1a1654;
    }
    ctx->pc = 0x1A164Cu;
    {
        const bool branch_taken_0x1a164c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a164c) {
            ctx->pc = 0x1A177Cu;
            goto label_1a177c;
        }
    }
    ctx->pc = 0x1A1654u;
label_1a1654:
    // 0x1a1654: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a1658:
    // 0x1a1658: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1a1658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_1a165c:
    // 0x1a165c: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1a165cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_1a1660:
    // 0x1a1660: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a1660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a1664:
    // 0x1a1664: 0x10830045  beq         $a0, $v1, . + 4 + (0x45 << 2)
label_1a1668:
    if (ctx->pc == 0x1A1668u) {
        ctx->pc = 0x1A166Cu;
        goto label_1a166c;
    }
    ctx->pc = 0x1A1664u;
    {
        const bool branch_taken_0x1a1664 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a1664) {
            ctx->pc = 0x1A177Cu;
            goto label_1a177c;
        }
    }
    ctx->pc = 0x1A166Cu;
label_1a166c:
    // 0x1a166c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a166cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a1670:
    // 0x1a1670: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1a1670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1a1674:
    // 0x1a1674: 0xc048e54  jal         func_123950
label_1a1678:
    if (ctx->pc == 0x1A1678u) {
        ctx->pc = 0x1A167Cu;
        goto label_1a167c;
    }
    ctx->pc = 0x1A1674u;
    SET_GPR_U32(ctx, 31, 0x1A167Cu);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1A1674u, 0x1A167Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A167Cu;
label_1a167c:
    // 0x1a167c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a167cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a1680:
    // 0x1a1680: 0xc04e338  jal         func_138CE0
label_1a1684:
    if (ctx->pc == 0x1A1684u) {
        ctx->pc = 0x1A1688u;
        goto label_1a1688;
    }
    ctx->pc = 0x1A1680u;
    SET_GPR_U32(ctx, 31, 0x1A1688u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x1A1680u, 0x1A1688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1688u;
label_1a1688:
    // 0x1a1688: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x1a1688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_1a168c:
    // 0x1a168c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a168cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a1690:
    // 0x1a1690: 0xa02340b5  sb          $v1, 0x40B5($at)
    ctx->pc = 0x1a1690u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 16565), (uint8_t)GPR_U32(ctx, 3));
label_1a1694:
    // 0x1a1694: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1a1694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1a1698:
    // 0x1a1698: 0xa3838a68  sb          $v1, -0x7598($gp)
    ctx->pc = 0x1a1698u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937192), (uint8_t)GPR_U32(ctx, 3));
label_1a169c:
    // 0x1a169c: 0x10000037  b           . + 4 + (0x37 << 2)
label_1a16a0:
    if (ctx->pc == 0x1A16A0u) {
        ctx->pc = 0x1A16A4u;
        goto label_1a16a4;
    }
    ctx->pc = 0x1A169Cu;
    {
        const bool branch_taken_0x1a169c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a169c) {
            ctx->pc = 0x1A177Cu;
            goto label_1a177c;
        }
    }
    ctx->pc = 0x1A16A4u;
label_1a16a4:
    // 0x1a16a4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a16a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a16a8:
    // 0x1a16a8: 0x902340b5  lbu         $v1, 0x40B5($at)
    ctx->pc = 0x1a16a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16565)));
label_1a16ac:
    // 0x1a16ac: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a16acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a16b0:
    // 0x1a16b0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1a16b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1a16b4:
    // 0x1a16b4: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
label_1a16b8:
    if (ctx->pc == 0x1A16B8u) {
        ctx->pc = 0x1A16BCu;
        goto label_1a16bc;
    }
    ctx->pc = 0x1A16B4u;
    {
        const bool branch_taken_0x1a16b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a16b4) {
            ctx->pc = 0x1A16C8u;
            goto label_1a16c8;
        }
    }
    ctx->pc = 0x1A16BCu;
label_1a16bc:
    // 0x1a16bc: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x1a16bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_1a16c0:
    // 0x1a16c0: 0xc0863a8  jal         func_218EA0
label_1a16c4:
    if (ctx->pc == 0x1A16C4u) {
        ctx->pc = 0x1A16C8u;
        goto label_1a16c8;
    }
    ctx->pc = 0x1A16C0u;
    SET_GPR_U32(ctx, 31, 0x1A16C8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A16C0u, 0x1A16C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A16C8u;
label_1a16c8:
    // 0x1a16c8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a16c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a16cc:
    // 0x1a16cc: 0x902340b5  lbu         $v1, 0x40B5($at)
    ctx->pc = 0x1a16ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16565)));
label_1a16d0:
    // 0x1a16d0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1a16d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1a16d4:
    // 0x1a16d4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a16d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a16d8:
    // 0x1a16d8: 0xa02340b5  sb          $v1, 0x40B5($at)
    ctx->pc = 0x1a16d8u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 16565), (uint8_t)GPR_U32(ctx, 3));
label_1a16dc:
    // 0x1a16dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a16dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a16e0:
    // 0x1a16e0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a16e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a16e4:
    // 0x1a16e4: 0x14600025  bnez        $v1, . + 4 + (0x25 << 2)
label_1a16e8:
    if (ctx->pc == 0x1A16E8u) {
        ctx->pc = 0x1A16ECu;
        goto label_1a16ec;
    }
    ctx->pc = 0x1A16E4u;
    {
        const bool branch_taken_0x1a16e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a16e4) {
            ctx->pc = 0x1A177Cu;
            goto label_1a177c;
        }
    }
    ctx->pc = 0x1A16ECu;
label_1a16ec:
    // 0x1a16ec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a16ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a16f0:
    // 0x1a16f0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a16f0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a16f4:
    // 0x1a16f4: 0xc04f9c4  jal         func_13E710
label_1a16f8:
    if (ctx->pc == 0x1A16F8u) {
        ctx->pc = 0x1A16FCu;
        goto label_1a16fc;
    }
    ctx->pc = 0x1A16F4u;
    SET_GPR_U32(ctx, 31, 0x1A16FCu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x1A16F4u, 0x1A16FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A16FCu;
label_1a16fc:
    // 0x1a16fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a16fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a1700:
    // 0x1a1700: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a1700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a1704:
    // 0x1a1704: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a1704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a1708:
    // 0x1a1708: 0xc04e988  jal         func_13A620
label_1a170c:
    if (ctx->pc == 0x1A170Cu) {
        ctx->pc = 0x1A1710u;
        goto label_1a1710;
    }
    ctx->pc = 0x1A1708u;
    SET_GPR_U32(ctx, 31, 0x1A1710u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1A1708u, 0x1A1710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1710u;
label_1a1710:
    // 0x1a1710: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1710u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a1714:
    // 0x1a1714: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1a1714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_1a1718:
    // 0x1a1718: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x1a1718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
label_1a171c:
    // 0x1a171c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a171cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a1720:
    // 0x1a1720: 0xac234050  sw          $v1, 0x4050($at)
    ctx->pc = 0x1a1720u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 16464), GPR_U32(ctx, 3));
label_1a1724:
    // 0x1a1724: 0xa3808a68  sb          $zero, -0x7598($gp)
    ctx->pc = 0x1a1724u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937192), (uint8_t)GPR_U32(ctx, 0));
label_1a1728:
    // 0x1a1728: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a1728u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_1a172c:
    // 0x1a172c: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x1a172cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
label_1a1730:
    // 0x1a1730: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1a1730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1a1734:
    // 0x1a1734: 0x30640800  andi        $a0, $v1, 0x800
    ctx->pc = 0x1a1734u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
label_1a1738:
    // 0x1a1738: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x1a1738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_1a173c:
    // 0x1a173c: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
label_1a1740:
    if (ctx->pc == 0x1A1740u) {
        ctx->pc = 0x1A1744u;
        goto label_1a1744;
    }
    ctx->pc = 0x1A173Cu;
    {
        const bool branch_taken_0x1a173c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a173c) {
            ctx->pc = 0x1A177Cu;
            goto label_1a177c;
        }
    }
    ctx->pc = 0x1A1744u;
label_1a1744:
    // 0x1a1744: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x1a1744u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
label_1a1748:
    // 0x1a1748: 0x34630800  ori         $v1, $v1, 0x800
    ctx->pc = 0x1a1748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2048);
label_1a174c:
    // 0x1a174c: 0xa7838998  sh          $v1, -0x7668($gp)
    ctx->pc = 0x1a174cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 3));
label_1a1750:
    // 0x1a1750: 0x93838942  lbu         $v1, -0x76BE($gp)
    ctx->pc = 0x1a1750u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
label_1a1754:
    // 0x1a1754: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a1754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a1758:
    // 0x1a1758: 0x2861001f  slti        $at, $v1, 0x1F
    ctx->pc = 0x1a1758u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)31) ? 1 : 0);
label_1a175c:
    // 0x1a175c: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
label_1a1760:
    if (ctx->pc == 0x1A1760u) {
        ctx->pc = 0x1A1764u;
        goto label_1a1764;
    }
    ctx->pc = 0x1A175Cu;
    {
        const bool branch_taken_0x1a175c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a175c) {
            ctx->pc = 0x1A1778u;
            goto label_1a1778;
        }
    }
    ctx->pc = 0x1A1764u;
label_1a1764:
    // 0x1a1764: 0x93838942  lbu         $v1, -0x76BE($gp)
    ctx->pc = 0x1a1764u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
label_1a1768:
    // 0x1a1768: 0x2463ffe2  addiu       $v1, $v1, -0x1E
    ctx->pc = 0x1a1768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967266));
label_1a176c:
    // 0x1a176c: 0xa3838942  sb          $v1, -0x76BE($gp)
    ctx->pc = 0x1a176cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936898), (uint8_t)GPR_U32(ctx, 3));
label_1a1770:
    // 0x1a1770: 0x10000002  b           . + 4 + (0x2 << 2)
label_1a1774:
    if (ctx->pc == 0x1A1774u) {
        ctx->pc = 0x1A1778u;
        goto label_1a1778;
    }
    ctx->pc = 0x1A1770u;
    {
        const bool branch_taken_0x1a1770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1770) {
            ctx->pc = 0x1A177Cu;
            goto label_1a177c;
        }
    }
    ctx->pc = 0x1A1778u;
label_1a1778:
    // 0x1a1778: 0xa3808942  sb          $zero, -0x76BE($gp)
    ctx->pc = 0x1a1778u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936898), (uint8_t)GPR_U32(ctx, 0));
label_1a177c:
    // 0x1a177c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1a177cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a1780:
    // 0x1a1780: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1a1780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1a1784:
    // 0x1a1784: 0x3e00008  jr          $ra
label_1a1788:
    if (ctx->pc == 0x1A1788u) {
        ctx->pc = 0x1A178Cu;
        goto label_1a178c;
    }
    ctx->pc = 0x1A1784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A178Cu;
label_1a178c:
    // 0x1a178c: 0x0  nop
    ctx->pc = 0x1a178cu;
    // NOP
    ctx->pc = 0x1a1790u;
}
