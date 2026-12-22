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

// Function: sub_001D1430
// Address: 0x1d1430 - 0x1d1640
void sub_001D1430_0x1d1430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1430_0x1d1430");
#endif

    switch (ctx->pc) {
        case 0x1d145cu: goto label_1d145c;
        case 0x1d1474u: goto label_1d1474;
        case 0x1d1484u: goto label_1d1484;
        case 0x1d149cu: goto label_1d149c;
        case 0x1d14b8u: goto label_1d14b8;
        case 0x1d14d0u: goto label_1d14d0;
        case 0x1d14d8u: goto label_1d14d8;
        case 0x1d14f0u: goto label_1d14f0;
        case 0x1d1500u: goto label_1d1500;
        case 0x1d150cu: goto label_1d150c;
        case 0x1d151cu: goto label_1d151c;
        case 0x1d1528u: goto label_1d1528;
        case 0x1d1538u: goto label_1d1538;
        case 0x1d1554u: goto label_1d1554;
        case 0x1d1570u: goto label_1d1570;
        case 0x1d1578u: goto label_1d1578;
        case 0x1d1590u: goto label_1d1590;
        case 0x1d159cu: goto label_1d159c;
        case 0x1d15b0u: goto label_1d15b0;
        case 0x1d15bcu: goto label_1d15bc;
        case 0x1d15c8u: goto label_1d15c8;
        case 0x1d1600u: goto label_1d1600;
        case 0x1d1608u: goto label_1d1608;
        case 0x1d1610u: goto label_1d1610;
        case 0x1d1620u: goto label_1d1620;
        default: break;
    }

    ctx->pc = 0x1d1430u;

    // 0x1d1430: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d1430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d1434: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d1434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d1438: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d1438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d143c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d143cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1440: 0x904201aa  lbu         $v0, 0x1AA($v0)
    ctx->pc = 0x1d1440u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 426)));
    // 0x1d1444: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d1444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d1448: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d1448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d144c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D144Cu;
    {
        const bool branch_taken_0x1d144c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d144c) {
            ctx->pc = 0x1D1484u;
            goto label_1d1484;
        }
    }
    ctx->pc = 0x1D1454u;
    // 0x1d1454: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x1D1454u;
    SET_GPR_U32(ctx, 31, 0x1D145Cu);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x1D1454u, 0x1D145Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D145Cu;
label_1d145c:
    // 0x1d145c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D145Cu;
    {
        const bool branch_taken_0x1d145c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d145c) {
            ctx->pc = 0x1D147Cu;
            goto label_1d147c;
        }
    }
    ctx->pc = 0x1D1464u;
    // 0x1d1464: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1d1464u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1d1468: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d1468u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d146c: 0xc086a00  jal         func_21A800
    ctx->pc = 0x1D146Cu;
    SET_GPR_U32(ctx, 31, 0x1D1474u);
    ctx->pc = 0x21A800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A800u, 0x1D146Cu, 0x1D1474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1474u;
label_1d1474:
    // 0x1d1474: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1474u;
    {
        const bool branch_taken_0x1d1474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1474) {
            ctx->pc = 0x1D1484u;
            goto label_1d1484;
        }
    }
    ctx->pc = 0x1D147Cu;
label_1d147c:
    // 0x1d147c: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x1D147Cu;
    {
        const bool branch_taken_0x1d147c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d147c) {
            ctx->pc = 0x1D1620u;
            goto label_1d1620;
        }
    }
    ctx->pc = 0x1D1484u;
label_1d1484:
    // 0x1d1484: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1488: 0x90420108  lbu         $v0, 0x108($v0)
    ctx->pc = 0x1d1488u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 264)));
    // 0x1d148c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1d148cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1d1490: 0xa022d070  sb          $v0, -0x2F90($at)
    ctx->pc = 0x1d1490u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83D070u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x83D070u, _value); } while (0);
    // 0x1d1494: 0xc07801c  jal         func_1E0070
    ctx->pc = 0x1D1494u;
    SET_GPR_U32(ctx, 31, 0x1D149Cu);
    ctx->pc = 0x1E0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0070u, 0x1D1494u, 0x1D149Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D149Cu;
label_1d149c:
    // 0x1d149c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d149cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d14a0: 0x904201a9  lbu         $v0, 0x1A9($v0)
    ctx->pc = 0x1d14a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 425)));
    // 0x1d14a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d14a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d14a8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D14A8u;
    {
        const bool branch_taken_0x1d14a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d14a8) {
            ctx->pc = 0x1D14D8u;
            goto label_1d14d8;
        }
    }
    ctx->pc = 0x1D14B0u;
    // 0x1d14b0: 0xc074840  jal         func_1D2100
    ctx->pc = 0x1D14B0u;
    SET_GPR_U32(ctx, 31, 0x1D14B8u);
    ctx->pc = 0x1D2100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2100u, 0x1D14B0u, 0x1D14B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D14B8u;
label_1d14b8:
    // 0x1d14b8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d14b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d14bc: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d14bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d14c0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d14c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d14c4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d14c4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d14c8: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1D14C8u;
    SET_GPR_U32(ctx, 31, 0x1D14D0u);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1D14C8u, 0x1D14D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D14D0u;
label_1d14d0:
    // 0x1d14d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D14D0u;
    {
        const bool branch_taken_0x1d14d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d14d0) {
            ctx->pc = 0x1D14E8u;
            goto label_1d14e8;
        }
    }
    ctx->pc = 0x1D14D8u;
label_1d14d8:
    // 0x1d14d8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d14d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d14dc: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d14dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d14e0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1d14e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d14e4: 0xa3828950  sb          $v0, -0x76B0($gp)
    ctx->pc = 0x1d14e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936912), (uint8_t)GPR_U32(ctx, 2));
label_1d14e8:
    // 0x1d14e8: 0xc0761d0  jal         func_1D8740
    ctx->pc = 0x1D14E8u;
    SET_GPR_U32(ctx, 31, 0x1D14F0u);
    ctx->pc = 0x1D8740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8740u, 0x1D14E8u, 0x1D14F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D14F0u;
label_1d14f0:
    // 0x1d14f0: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d14f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d14f4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d14f4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d14f8: 0xc048de0  jal         func_123780
    ctx->pc = 0x1D14F8u;
    SET_GPR_U32(ctx, 31, 0x1D1500u);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x1D14F8u, 0x1D1500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1500u;
label_1d1500:
    // 0x1d1500: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d1500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d1504: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x1D1504u;
    SET_GPR_U32(ctx, 31, 0x1D150Cu);
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x1D1504u, 0x1D150Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D150Cu;
label_1d150c:
    // 0x1d150c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d150cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1510: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d1510u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1514: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x1D1514u;
    SET_GPR_U32(ctx, 31, 0x1D151Cu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x1D1514u, 0x1D151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D151Cu;
label_1d151c:
    // 0x1d151c: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x1d151cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1d1520: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1D1520u;
    SET_GPR_U32(ctx, 31, 0x1D1528u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1D1520u, 0x1D1528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1528u;
label_1d1528:
    // 0x1d1528: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d1528u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d152c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1d152cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d1530: 0xc076604  jal         func_1D9810
    ctx->pc = 0x1D1530u;
    SET_GPR_U32(ctx, 31, 0x1D1538u);
    ctx->pc = 0x1D9810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9810u, 0x1D1530u, 0x1D1538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1538u;
label_1d1538:
    // 0x1d1538: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x1d1538u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1d153c: 0x3042ffdf  andi        $v0, $v0, 0xFFDF
    ctx->pc = 0x1d153cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65503);
    // 0x1d1540: 0xa7828998  sh          $v0, -0x7668($gp)
    ctx->pc = 0x1d1540u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 2));
    // 0x1d1544: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1548: 0x94440110  lhu         $a0, 0x110($v0)
    ctx->pc = 0x1d1548u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 272)));
    // 0x1d154c: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1D154Cu;
    SET_GPR_U32(ctx, 31, 0x1D1554u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1D154Cu, 0x1D1554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1554u;
label_1d1554:
    // 0x1d1554: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1558: 0x904201aa  lbu         $v0, 0x1AA($v0)
    ctx->pc = 0x1d1558u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 426)));
    // 0x1d155c: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1D155Cu;
    {
        const bool branch_taken_0x1d155c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d155c) {
            ctx->pc = 0x1D1608u;
            goto label_1d1608;
        }
    }
    ctx->pc = 0x1D1564u;
    // 0x1d1564: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1d1564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1d1568: 0xc07fe44  jal         func_1FF910
    ctx->pc = 0x1D1568u;
    SET_GPR_U32(ctx, 31, 0x1D1570u);
    ctx->pc = 0x1FF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF910u, 0x1D1568u, 0x1D1570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1570u;
label_1d1570:
    // 0x1d1570: 0xc07fe54  jal         func_1FF950
    ctx->pc = 0x1D1570u;
    SET_GPR_U32(ctx, 31, 0x1D1578u);
    ctx->pc = 0x1FF950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF950u, 0x1D1570u, 0x1D1578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1578u;
label_1d1578:
    // 0x1d1578: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d157c: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d157cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d1580: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d1580u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d1584: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d1584u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1588: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1D1588u;
    SET_GPR_U32(ctx, 31, 0x1D1590u);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1D1588u, 0x1D1590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1590u;
label_1d1590:
    // 0x1d1590: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d1590u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1594: 0xc04de4c  jal         func_137930
    ctx->pc = 0x1D1594u;
    SET_GPR_U32(ctx, 31, 0x1D159Cu);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x1D1594u, 0x1D159Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D159Cu;
label_1d159c:
    // 0x1d159c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d159cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d15a0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1d15a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d15a4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1d15a4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1d15a8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1D15A8u;
    {
        const bool branch_taken_0x1d15a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d15a8) {
            ctx->pc = 0x1D15D8u;
            goto label_1d15d8;
        }
    }
    ctx->pc = 0x1D15B0u;
label_1d15b0:
    // 0x1d15b0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1d15b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1d15b4: 0xc04de4c  jal         func_137930
    ctx->pc = 0x1D15B4u;
    SET_GPR_U32(ctx, 31, 0x1D15BCu);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x1D15B4u, 0x1D15BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D15BCu;
label_1d15bc:
    // 0x1d15bc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1d15bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1d15c0: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1D15C0u;
    SET_GPR_U32(ctx, 31, 0x1D15C8u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1D15C0u, 0x1D15C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D15C8u;
label_1d15c8:
    // 0x1d15c8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1d15c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d15cc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1d15ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d15d0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1d15d0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1d15d4: 0x0  nop
    ctx->pc = 0x1d15d4u;
    // NOP
label_1d15d8:
    // 0x1d15d8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1d15d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d15dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d15dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d15e0: 0x28420080  slti        $v0, $v0, 0x80
    ctx->pc = 0x1d15e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x1d15e4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1D15E4u;
    {
        const bool branch_taken_0x1d15e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d15e4) {
            ctx->pc = 0x1D15B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d15b0;
        }
    }
    ctx->pc = 0x1D15ECu;
    // 0x1d15ec: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x1d15ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1d15f0: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x1d15f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1d15f4: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x1d15f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d15f8: 0xc07eb40  jal         func_1FAD00
    ctx->pc = 0x1D15F8u;
    SET_GPR_U32(ctx, 31, 0x1D1600u);
    ctx->pc = 0x1FAD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD00u, 0x1D15F8u, 0x1D1600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1600u;
label_1d1600:
    // 0x1d1600: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D1600u;
    {
        const bool branch_taken_0x1d1600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1600) {
            ctx->pc = 0x1D1620u;
            goto label_1d1620;
        }
    }
    ctx->pc = 0x1D1608u;
label_1d1608:
    // 0x1d1608: 0xc0584b8  jal         func_1612E0
    ctx->pc = 0x1D1608u;
    SET_GPR_U32(ctx, 31, 0x1D1610u);
    ctx->pc = 0x1612E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1612E0u, 0x1D1608u, 0x1D1610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1610u;
label_1d1610:
    // 0x1d1610: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1614: 0x94440110  lhu         $a0, 0x110($v0)
    ctx->pc = 0x1d1614u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 272)));
    // 0x1d1618: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1D1618u;
    SET_GPR_U32(ctx, 31, 0x1D1620u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1D1618u, 0x1D1620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1620u;
label_1d1620:
    // 0x1d1620: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d1620u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1624: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d1624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d1628: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d1628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d162c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D162Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D162Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1634u;
    // 0x1d1634: 0x0  nop
    ctx->pc = 0x1d1634u;
    // NOP
    // 0x1d1638: 0x0  nop
    ctx->pc = 0x1d1638u;
    // NOP
    // 0x1d163c: 0x0  nop
    ctx->pc = 0x1d163cu;
    // NOP
    ctx->pc = 0x1d1640u;
}
