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

// Function: sub_001E1530
// Address: 0x1e1530 - 0x1e19f0
void sub_001E1530_0x1e1530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1530_0x1e1530");
#endif

    switch (ctx->pc) {
        case 0x1e1574u: goto label_1e1574;
        case 0x1e1594u: goto label_1e1594;
        case 0x1e15b0u: goto label_1e15b0;
        case 0x1e15d0u: goto label_1e15d0;
        case 0x1e161cu: goto label_1e161c;
        case 0x1e168cu: goto label_1e168c;
        case 0x1e16b8u: goto label_1e16b8;
        case 0x1e179cu: goto label_1e179c;
        case 0x1e17a4u: goto label_1e17a4;
        case 0x1e1808u: goto label_1e1808;
        case 0x1e1814u: goto label_1e1814;
        case 0x1e183cu: goto label_1e183c;
        case 0x1e18e8u: goto label_1e18e8;
        case 0x1e18f0u: goto label_1e18f0;
        case 0x1e1998u: goto label_1e1998;
        case 0x1e19b4u: goto label_1e19b4;
        default: break;
    }

    ctx->pc = 0x1e1530u;

    // 0x1e1530: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1e1530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1e1534: 0x7fbf0090  sq          $ra, 0x90($sp)
    ctx->pc = 0x1e1534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 31));
    // 0x1e1538: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1e1538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1e153c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1e153cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1e1540: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1e1540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1e1544: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e1544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e1548: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e1548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e154c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e154cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e1550: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e1550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e1554: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e1554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e1558: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e1558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e155c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e155cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1560: 0x8044000a  lb          $a0, 0xA($v0)
    ctx->pc = 0x1e1560u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1e1564: 0x27a500a8  addiu       $a1, $sp, 0xA8
    ctx->pc = 0x1e1564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1e1568: 0x27a600ac  addiu       $a2, $sp, 0xAC
    ctx->pc = 0x1e1568u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1e156c: 0xc078a48  jal         func_1E2920
    ctx->pc = 0x1E156Cu;
    SET_GPR_U32(ctx, 31, 0x1E1574u);
    ctx->pc = 0x1E2920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2920u, 0x1E156Cu, 0x1E1574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1574u;
label_1e1574:
    // 0x1e1574: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1e1574u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1578: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e157c: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e157cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e1580: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e1580u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1584: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x1e1584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1e1588: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1e1588u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e158c: 0xc077ec4  jal         func_1DFB10
    ctx->pc = 0x1E158Cu;
    SET_GPR_U32(ctx, 31, 0x1E1594u);
    ctx->pc = 0x1DFB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFB10u, 0x1E158Cu, 0x1E1594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1594u;
label_1e1594:
    // 0x1e1594: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1e1594u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1e1598: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e159c: 0x8044000b  lb          $a0, 0xB($v0)
    ctx->pc = 0x1e159cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1e15a0: 0x27a500b4  addiu       $a1, $sp, 0xB4
    ctx->pc = 0x1e15a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1e15a4: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1e15a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1e15a8: 0xc078a48  jal         func_1E2920
    ctx->pc = 0x1E15A8u;
    SET_GPR_U32(ctx, 31, 0x1E15B0u);
    ctx->pc = 0x1E2920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2920u, 0x1E15A8u, 0x1E15B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E15B0u;
label_1e15b0:
    // 0x1e15b0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1e15b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e15b4: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e15b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e15b8: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e15b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e15bc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e15bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e15c0: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1e15c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e15c4: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1e15c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e15c8: 0xc077ec4  jal         func_1DFB10
    ctx->pc = 0x1E15C8u;
    SET_GPR_U32(ctx, 31, 0x1E15D0u);
    ctx->pc = 0x1DFB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFB10u, 0x1E15C8u, 0x1E15D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E15D0u;
label_1e15d0:
    // 0x1e15d0: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1e15d0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1e15d4: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x1e15d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1e15d8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e15d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e15dc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1e15dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e15e0: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1e15e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e15e4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e15e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e15e8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e15e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e15ec: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1E15ECu;
    {
        const bool branch_taken_0x1e15ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e15ec) {
            ctx->pc = 0x1E161Cu;
            goto label_1e161c;
        }
    }
    ctx->pc = 0x1E15F4u;
    // 0x1e15f4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E15F4u;
    {
        const bool branch_taken_0x1e15f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e15f4) {
            ctx->pc = 0x1E1608u;
            goto label_1e1608;
        }
    }
    ctx->pc = 0x1E15FCu;
    // 0x1e15fc: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1e15fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1e1600: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e1600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e1604: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1e1604u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
label_1e1608:
    // 0x1e1608: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1e1608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e160c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1e160cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e1610: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e1610u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e1614: 0x100000e7  b           . + 4 + (0xE7 << 2)
    ctx->pc = 0x1E1614u;
    {
        const bool branch_taken_0x1e1614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1614) {
            ctx->pc = 0x1E19B4u;
            goto label_1e19b4;
        }
    }
    ctx->pc = 0x1E161Cu;
label_1e161c:
    // 0x1e161c: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E161Cu;
    {
        const bool branch_taken_0x1e161c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e161c) {
            ctx->pc = 0x1E1648u;
            goto label_1e1648;
        }
    }
    ctx->pc = 0x1E1624u;
    // 0x1e1624: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x1e1624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1e1628: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e1628u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e162c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1e162cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e1630: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e1630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e1634: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E1634u;
    {
        const bool branch_taken_0x1e1634 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e1634) {
            ctx->pc = 0x1E1648u;
            goto label_1e1648;
        }
    }
    ctx->pc = 0x1E163Cu;
    // 0x1e163c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1e163cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1e1640: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1e1640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1e1644: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1e1644u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
label_1e1648:
    // 0x1e1648: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1e1648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e164c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e164cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e1650: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1e1650u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e1654: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e1654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e1658: 0x14830017  bne         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E1658u;
    {
        const bool branch_taken_0x1e1658 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e1658) {
            ctx->pc = 0x1E16B8u;
            goto label_1e16b8;
        }
    }
    ctx->pc = 0x1E1660u;
    // 0x1e1660: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x1e1660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1e1664: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1e1664u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e1668: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1e1668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e166c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1e166cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e1670: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1e1670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e1674: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1e1674u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e1678: 0x8fa500b4  lw          $a1, 0xB4($sp)
    ctx->pc = 0x1e1678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1e167c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1e167cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e1680: 0x72203e28  paddub      $a3, $s1, $zero
    ctx->pc = 0x1e1680u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1e1684: 0xc078e14  jal         func_1E3850
    ctx->pc = 0x1E1684u;
    SET_GPR_U32(ctx, 31, 0x1E168Cu);
    ctx->pc = 0x1E3850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3850u, 0x1E1684u, 0x1E168Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E168Cu;
label_1e168c:
    // 0x1e168c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E168Cu;
    {
        const bool branch_taken_0x1e168c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e168c) {
            ctx->pc = 0x1E16A4u;
            goto label_1e16a4;
        }
    }
    ctx->pc = 0x1E1694u;
    // 0x1e1694: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1e1694u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1e1698: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e1698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e169c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E169Cu;
    {
        const bool branch_taken_0x1e169c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e169c) {
            ctx->pc = 0x1E16B0u;
            goto label_1e16b0;
        }
    }
    ctx->pc = 0x1E16A4u;
label_1e16a4:
    // 0x1e16a4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1e16a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e16a8: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x1e16a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1e16ac: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e16acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_1e16b0:
    // 0x1e16b0: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x1E16B0u;
    {
        const bool branch_taken_0x1e16b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e16b0) {
            ctx->pc = 0x1E19B4u;
            goto label_1e19b4;
        }
    }
    ctx->pc = 0x1E16B8u;
label_1e16b8:
    // 0x1e16b8: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E16B8u;
    {
        const bool branch_taken_0x1e16b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e16b8) {
            ctx->pc = 0x1E16CCu;
            goto label_1e16cc;
        }
    }
    ctx->pc = 0x1E16C0u;
    // 0x1e16c0: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x1e16c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e16c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e16c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e16c8: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x1e16c8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
label_1e16cc:
    // 0x1e16cc: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e16ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e16d0: 0x90630011  lbu         $v1, 0x11($v1)
    ctx->pc = 0x1e16d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17)));
    // 0x1e16d4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1e16d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e16d8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e16d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e16dc: 0x14830084  bne         $a0, $v1, . + 4 + (0x84 << 2)
    ctx->pc = 0x1E16DCu;
    {
        const bool branch_taken_0x1e16dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e16dc) {
            ctx->pc = 0x1E18F0u;
            goto label_1e18f0;
        }
    }
    ctx->pc = 0x1E16E4u;
    // 0x1e16e4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E16E4u;
    {
        const bool branch_taken_0x1e16e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e16e4) {
            ctx->pc = 0x1E16FCu;
            goto label_1e16fc;
        }
    }
    ctx->pc = 0x1E16ECu;
    // 0x1e16ec: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1e16ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1e16f0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e16f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e16f4: 0x14600044  bnez        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x1E16F4u;
    {
        const bool branch_taken_0x1e16f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e16f4) {
            ctx->pc = 0x1E1808u;
            goto label_1e1808;
        }
    }
    ctx->pc = 0x1E16FCu;
label_1e16fc:
    // 0x1e16fc: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x1e16fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1e1700: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1e1700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e1704: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e1704u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e1708: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e1708u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e170c: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e170cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e1710: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x1e1710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1e1714: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e1714u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e1718: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x1e1718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e171c: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x1e171cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1e1720: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e1720u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e1724: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e1724u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e1728: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e1728u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e172c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1e172cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e1730: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e1730u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e1734: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x1e1734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1e1738: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1e1738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e173c: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e173cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e1740: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e1740u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e1744: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e1744u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e1748: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x1e1748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1e174c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e174cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e1750: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1e1750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1e1754: 0x307500ff  andi        $s5, $v1, 0xFF
    ctx->pc = 0x1e1754u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e1758: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x1e1758u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1e175c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e175cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e1760: 0x14830010  bne         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E1760u;
    {
        const bool branch_taken_0x1e1760 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e1760) {
            ctx->pc = 0x1E17A4u;
            goto label_1e17a4;
        }
    }
    ctx->pc = 0x1E1768u;
    // 0x1e1768: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1e1768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e176c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e176cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e1770: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1e1770u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e1774: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e1774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e1778: 0x1083005b  beq         $a0, $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x1E1778u;
    {
        const bool branch_taken_0x1e1778 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e1778) {
            ctx->pc = 0x1E18E8u;
            goto label_1e18e8;
        }
    }
    ctx->pc = 0x1E1780u;
    // 0x1e1780: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1e1780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e1784: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1e1784u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e1788: 0x8fa500b4  lw          $a1, 0xB4($sp)
    ctx->pc = 0x1e1788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1e178c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1e178cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e1790: 0x72203e28  paddub      $a3, $s1, $zero
    ctx->pc = 0x1e1790u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1e1794: 0xc078e14  jal         func_1E3850
    ctx->pc = 0x1E1794u;
    SET_GPR_U32(ctx, 31, 0x1E179Cu);
    ctx->pc = 0x1E3850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3850u, 0x1E1794u, 0x1E179Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E179Cu;
label_1e179c:
    // 0x1e179c: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x1E179Cu;
    {
        const bool branch_taken_0x1e179c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e179c) {
            ctx->pc = 0x1E18E8u;
            goto label_1e18e8;
        }
    }
    ctx->pc = 0x1E17A4u;
label_1e17a4:
    // 0x1e17a4: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x1e17a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1e17a8: 0x8fa300b4  lw          $v1, 0xB4($sp)
    ctx->pc = 0x1e17a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1e17ac: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e17acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e17b0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e17b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e17b4: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e17b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e17b8: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x1e17b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1e17bc: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e17bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e17c0: 0x8fa400b4  lw          $a0, 0xB4($sp)
    ctx->pc = 0x1e17c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1e17c4: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x1e17c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1e17c8: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e17c8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e17cc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e17ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e17d0: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e17d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e17d4: 0x8fa300b4  lw          $v1, 0xB4($sp)
    ctx->pc = 0x1e17d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1e17d8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e17d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e17dc: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x1e17dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1e17e0: 0x8fa300b4  lw          $v1, 0xB4($sp)
    ctx->pc = 0x1e17e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1e17e4: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e17e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e17e8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e17e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e17ec: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e17ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e17f0: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x1e17f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1e17f4: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e17f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e17f8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1e17f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1e17fc: 0x307600ff  andi        $s6, $v1, 0xFF
    ctx->pc = 0x1e17fcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e1800: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1E1800u;
    {
        const bool branch_taken_0x1e1800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1800) {
            ctx->pc = 0x1E18E8u;
            goto label_1e18e8;
        }
    }
    ctx->pc = 0x1E1808u;
label_1e1808:
    // 0x1e1808: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e1808u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e180c: 0xc077e94  jal         func_1DFA50
    ctx->pc = 0x1E180Cu;
    SET_GPR_U32(ctx, 31, 0x1E1814u);
    ctx->pc = 0x1DFA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFA50u, 0x1E180Cu, 0x1E1814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1814u;
label_1e1814:
    // 0x1e1814: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e1814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1818: 0xa0620011  sb          $v0, 0x11($v1)
    ctx->pc = 0x1e1818u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e181c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e181cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1820: 0x90420011  lbu         $v0, 0x11($v0)
    ctx->pc = 0x1e1820u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x1e1824: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1e1824u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1828: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e1828u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e182c: 0x27a500bc  addiu       $a1, $sp, 0xBC
    ctx->pc = 0x1e182cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1e1830: 0x27a600b8  addiu       $a2, $sp, 0xB8
    ctx->pc = 0x1e1830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1e1834: 0xc078a48  jal         func_1E2920
    ctx->pc = 0x1E1834u;
    SET_GPR_U32(ctx, 31, 0x1E183Cu);
    ctx->pc = 0x1E2920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2920u, 0x1E1834u, 0x1E183Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E183Cu;
label_1e183c:
    // 0x1e183c: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x1e183cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1840: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1e1840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e1844: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1e1844u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e1848: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x1e1848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1e184c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1e184cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e1850: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x1e1850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1e1854: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1e1854u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e1858: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1e1858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e185c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1e185cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e1860: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x1e1860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1e1864: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e1864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e1868: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E1868u;
    {
        const bool branch_taken_0x1e1868 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e1868) {
            ctx->pc = 0x1E18CCu;
            goto label_1e18cc;
        }
    }
    ctx->pc = 0x1E1870u;
    // 0x1e1870: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x1e1870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1e1874: 0x8fa200b4  lw          $v0, 0xB4($sp)
    ctx->pc = 0x1e1874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1e1878: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e1878u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e187c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e187cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e1880: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x1e1880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1e1884: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x1e1884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1e1888: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1e1888u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e188c: 0x8fa300b4  lw          $v1, 0xB4($sp)
    ctx->pc = 0x1e188cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1e1890: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x1e1890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1e1894: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e1894u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e1898: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e1898u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e189c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x1e189cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1e18a0: 0x8fa200b4  lw          $v0, 0xB4($sp)
    ctx->pc = 0x1e18a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1e18a4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1e18a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e18a8: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x1e18a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1e18ac: 0x8fa200b4  lw          $v0, 0xB4($sp)
    ctx->pc = 0x1e18acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1e18b0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e18b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e18b4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e18b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e18b8: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x1e18b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1e18bc: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x1e18bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1e18c0: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1e18c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e18c4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1e18c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e18c8: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x1e18c8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1e18cc:
    // 0x1e18cc: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1e18ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e18d0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1e18d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e18d4: 0x8fa500b4  lw          $a1, 0xB4($sp)
    ctx->pc = 0x1e18d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1e18d8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1e18d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e18dc: 0x72203e28  paddub      $a3, $s1, $zero
    ctx->pc = 0x1e18dcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1e18e0: 0xc078e14  jal         func_1E3850
    ctx->pc = 0x1E18E0u;
    SET_GPR_U32(ctx, 31, 0x1E18E8u);
    ctx->pc = 0x1E3850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3850u, 0x1E18E0u, 0x1E18E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E18E8u;
label_1e18e8:
    // 0x1e18e8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1E18E8u;
    {
        const bool branch_taken_0x1e18e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e18e8) {
            ctx->pc = 0x1E19B4u;
            goto label_1e19b4;
        }
    }
    ctx->pc = 0x1E18F0u;
label_1e18f0:
    // 0x1e18f0: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x1e18f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1e18f4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1e18f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e18f8: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1e18f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e18fc: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e18fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e1900: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1900u;
    {
        const bool branch_taken_0x1e1900 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1900) {
            ctx->pc = 0x1E1918u;
            goto label_1e1918;
        }
    }
    ctx->pc = 0x1E1908u;
    // 0x1e1908: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1e1908u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1e190c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e190cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e1910: 0x14600021  bnez        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1E1910u;
    {
        const bool branch_taken_0x1e1910 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1910) {
            ctx->pc = 0x1E1998u;
            goto label_1e1998;
        }
    }
    ctx->pc = 0x1E1918u;
label_1e1918:
    // 0x1e1918: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x1e1918u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1e191c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e191cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e1920: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E1920u;
    {
        const bool branch_taken_0x1e1920 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e1920) {
            ctx->pc = 0x1E1984u;
            goto label_1e1984;
        }
    }
    ctx->pc = 0x1E1928u;
    // 0x1e1928: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x1e1928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1e192c: 0x8fa300b4  lw          $v1, 0xB4($sp)
    ctx->pc = 0x1e192cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1e1930: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e1930u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e1934: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e1934u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e1938: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e1938u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e193c: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x1e193cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1e1940: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e1940u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e1944: 0x8fa400b4  lw          $a0, 0xB4($sp)
    ctx->pc = 0x1e1944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1e1948: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x1e1948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1e194c: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e194cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e1950: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e1950u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e1954: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e1954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e1958: 0x8fa300b4  lw          $v1, 0xB4($sp)
    ctx->pc = 0x1e1958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1e195c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e195cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e1960: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x1e1960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1e1964: 0x8fa300b4  lw          $v1, 0xB4($sp)
    ctx->pc = 0x1e1964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1e1968: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e1968u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e196c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e196cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e1970: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1e1970u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e1974: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x1e1974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1e1978: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e1978u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e197c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1e197cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1e1980: 0x307e00ff  andi        $fp, $v1, 0xFF
    ctx->pc = 0x1e1980u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1e1984:
    // 0x1e1984: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1e1984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e1988: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x1e1988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1e198c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1e198cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e1990: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1990u;
    {
        const bool branch_taken_0x1e1990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1990) {
            ctx->pc = 0x1E19B4u;
            goto label_1e19b4;
        }
    }
    ctx->pc = 0x1E1998u;
label_1e1998:
    // 0x1e1998: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1e1998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e199c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1e199cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e19a0: 0x8fa500b4  lw          $a1, 0xB4($sp)
    ctx->pc = 0x1e19a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1e19a4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1e19a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e19a8: 0x72203e28  paddub      $a3, $s1, $zero
    ctx->pc = 0x1e19a8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1e19ac: 0xc078e14  jal         func_1E3850
    ctx->pc = 0x1E19ACu;
    SET_GPR_U32(ctx, 31, 0x1E19B4u);
    ctx->pc = 0x1E3850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3850u, 0x1E19ACu, 0x1E19B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E19B4u;
label_1e19b4:
    // 0x1e19b4: 0x7bbf0090  lq          $ra, 0x90($sp)
    ctx->pc = 0x1e19b4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e19b8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1e19b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e19bc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1e19bcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e19c0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1e19c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e19c4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e19c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e19c8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e19c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e19cc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e19ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e19d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e19d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e19d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e19d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e19d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e19d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e19dc: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x1e19dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1e19e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E19E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E19E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E19E8u;
    // 0x1e19e8: 0x0  nop
    ctx->pc = 0x1e19e8u;
    // NOP
    // 0x1e19ec: 0x0  nop
    ctx->pc = 0x1e19ecu;
    // NOP
    ctx->pc = 0x1e19f0u;
}
