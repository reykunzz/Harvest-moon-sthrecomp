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

// Function: sub_001E1350
// Address: 0x1e1350 - 0x1e1530
void sub_001E1350_0x1e1350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1350_0x1e1350");
#endif

    switch (ctx->pc) {
        case 0x1e1384u: goto label_1e1384;
        case 0x1e13a0u: goto label_1e13a0;
        case 0x1e1420u: goto label_1e1420;
        case 0x1e1440u: goto label_1e1440;
        case 0x1e14b0u: goto label_1e14b0;
        default: break;
    }

    ctx->pc = 0x1e1350u;

    // 0x1e1350: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1e1350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1e1354: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x1e1354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x1e1358: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e1358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e135c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e135cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e1360: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e1360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e1364: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e1364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e1368: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e1368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e136c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e136cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1370: 0x8044000a  lb          $a0, 0xA($v0)
    ctx->pc = 0x1e1370u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1e1374: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1e1374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e1378: 0x27a60064  addiu       $a2, $sp, 0x64
    ctx->pc = 0x1e1378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1e137c: 0xc078a48  jal         func_1E2920
    ctx->pc = 0x1E137Cu;
    SET_GPR_U32(ctx, 31, 0x1E1384u);
    ctx->pc = 0x1E2920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2920u, 0x1E137Cu, 0x1E1384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1384u;
label_1e1384:
    // 0x1e1384: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e1384u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1388: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e138c: 0x8044000b  lb          $a0, 0xB($v0)
    ctx->pc = 0x1e138cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1e1390: 0x27a5006c  addiu       $a1, $sp, 0x6C
    ctx->pc = 0x1e1390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x1e1394: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x1e1394u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1e1398: 0xc078a48  jal         func_1E2920
    ctx->pc = 0x1E1398u;
    SET_GPR_U32(ctx, 31, 0x1E13A0u);
    ctx->pc = 0x1E2920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2920u, 0x1E1398u, 0x1E13A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E13A0u;
label_1e13a0:
    // 0x1e13a0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1e13a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e13a4: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x1e13a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1e13a8: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x1e13a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e13ac: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e13acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e13b0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e13b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e13b4: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e13b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e13b8: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x1e13b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1e13bc: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e13bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e13c0: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x1e13c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e13c4: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x1e13c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1e13c8: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e13c8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e13cc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e13ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e13d0: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e13d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e13d4: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x1e13d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e13d8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e13d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e13dc: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x1e13dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1e13e0: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x1e13e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e13e4: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e13e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e13e8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e13e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e13ec: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e13ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e13f0: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x1e13f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1e13f4: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e13f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e13f8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1e13f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1e13fc: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x1e13fcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e1400: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1e1400u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e1404: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e1404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e1408: 0x14830029  bne         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1E1408u;
    {
        const bool branch_taken_0x1e1408 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e1408) {
            ctx->pc = 0x1E14B0u;
            goto label_1e14b0;
        }
    }
    ctx->pc = 0x1E1410u;
    // 0x1e1410: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x1e1410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1e1414: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1e1414u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e1418: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1E1418u;
    SET_GPR_U32(ctx, 31, 0x1E1420u);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1E1418u, 0x1E1420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1420u;
label_1e1420:
    // 0x1e1420: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x1e1420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e1424: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1428: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x1e1428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1e142c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1e142cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e1430: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1e1430u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e1434: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x1e1434u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1e1438: 0xc078ad4  jal         func_1E2B50
    ctx->pc = 0x1E1438u;
    SET_GPR_U32(ctx, 31, 0x1E1440u);
    ctx->pc = 0x1E2B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B50u, 0x1E1438u, 0x1E1440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1440u;
label_1e1440:
    // 0x1e1440: 0x8f858b08  lw          $a1, -0x74F8($gp)
    ctx->pc = 0x1e1440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1444: 0x8ca4002c  lw          $a0, 0x2C($a1)
    ctx->pc = 0x1e1444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x1e1448: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x1e1448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1e144c: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e144cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e1450: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e1450u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e1454: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e1454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e1458: 0x8ca3002c  lw          $v1, 0x2C($a1)
    ctx->pc = 0x1e1458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x1e145c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e145cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e1460: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e1460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1464: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x1e1464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x1e1468: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x1e1468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1e146c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1e146cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e1470: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x1e1470u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e1474: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e1474u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e1478: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x1e1478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1e147c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e147cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e1480: 0x8f858b08  lw          $a1, -0x74F8($gp)
    ctx->pc = 0x1e1480u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1484: 0x8ca4002c  lw          $a0, 0x2C($a1)
    ctx->pc = 0x1e1484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x1e1488: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x1e1488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1e148c: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e148cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e1490: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e1490u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e1494: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e1494u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e1498: 0x8ca3002c  lw          $v1, 0x2C($a1)
    ctx->pc = 0x1e1498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x1e149c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e149cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e14a0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1e14a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1e14a4: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x1e14a4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e14a8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1E14A8u;
    {
        const bool branch_taken_0x1e14a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e14a8) {
            ctx->pc = 0x1E150Cu;
            goto label_1e150c;
        }
    }
    ctx->pc = 0x1E14B0u;
label_1e14b0:
    // 0x1e14b0: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x1e14b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e14b4: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x1e14b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1e14b8: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e14b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e14bc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e14bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e14c0: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e14c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e14c4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x1e14c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e14c8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e14c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e14cc: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x1e14ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1e14d0: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x1e14d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e14d4: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e14d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e14d8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e14d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e14dc: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e14dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e14e0: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x1e14e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1e14e4: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e14e4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e14e8: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x1e14e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e14ec: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x1e14ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1e14f0: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e14f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e14f4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e14f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e14f8: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e14f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e14fc: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x1e14fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e1500: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e1500u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e1504: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1e1504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1e1508: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x1e1508u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1e150c:
    // 0x1e150c: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x1e150cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e1510: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e1510u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e1514: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e1514u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1518: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e1518u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e151c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e151cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e1520: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e1520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e1524: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1e1524u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e1528: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1530u;
}
