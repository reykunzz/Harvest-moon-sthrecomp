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

// Function: sub_001862B0
// Address: 0x1862b0 - 0x186600
void sub_001862B0_0x1862b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001862B0_0x1862b0");
#endif

    switch (ctx->pc) {
        case 0x186314u: goto label_186314;
        case 0x186370u: goto label_186370;
        case 0x18638cu: goto label_18638c;
        case 0x1863a8u: goto label_1863a8;
        case 0x1863e0u: goto label_1863e0;
        case 0x18642cu: goto label_18642c;
        case 0x18643cu: goto label_18643c;
        case 0x1864a8u: goto label_1864a8;
        case 0x1864c4u: goto label_1864c4;
        case 0x1864e0u: goto label_1864e0;
        case 0x186518u: goto label_186518;
        case 0x186540u: goto label_186540;
        case 0x186554u: goto label_186554;
        case 0x1865a4u: goto label_1865a4;
        case 0x1865bcu: goto label_1865bc;
        case 0x1865d8u: goto label_1865d8;
        default: break;
    }

    ctx->pc = 0x1862b0u;

    // 0x1862b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1862b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1862b4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1862b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1862b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1862b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1862bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1862bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1862c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1862c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1862c4: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1862c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1862c8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1862c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1862cc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1862CCu;
    {
        const bool branch_taken_0x1862cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1862cc) {
            ctx->pc = 0x1862E8u;
            goto label_1862e8;
        }
    }
    ctx->pc = 0x1862D4u;
    // 0x1862d4: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1862d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1862d8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1862d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1862dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1862dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1862e0: 0x1483009c  bne         $a0, $v1, . + 4 + (0x9C << 2)
    ctx->pc = 0x1862E0u;
    {
        const bool branch_taken_0x1862e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1862e0) {
            ctx->pc = 0x186554u;
            goto label_186554;
        }
    }
    ctx->pc = 0x1862E8u;
label_1862e8:
    // 0x1862e8: 0x93838890  lbu         $v1, -0x7770($gp)
    ctx->pc = 0x1862e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936720)));
    // 0x1862ec: 0x1060004f  beqz        $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x1862ECu;
    {
        const bool branch_taken_0x1862ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1862ec) {
            ctx->pc = 0x18642Cu;
            goto label_18642c;
        }
    }
    ctx->pc = 0x1862F4u;
    // 0x1862f4: 0x9383888c  lbu         $v1, -0x7774($gp)
    ctx->pc = 0x1862f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936716)));
    // 0x1862f8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1862F8u;
    {
        const bool branch_taken_0x1862f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1862f8) {
            ctx->pc = 0x186314u;
            goto label_186314;
        }
    }
    ctx->pc = 0x186300u;
    // 0x186300: 0x9383888c  lbu         $v1, -0x7774($gp)
    ctx->pc = 0x186300u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936716)));
    // 0x186304: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x186304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x186308: 0xa383888c  sb          $v1, -0x7774($gp)
    ctx->pc = 0x186308u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936716), (uint8_t)GPR_U32(ctx, 3));
    // 0x18630c: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x18630Cu;
    {
        const bool branch_taken_0x18630c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18630c) {
            ctx->pc = 0x1865D8u;
            goto label_1865d8;
        }
    }
    ctx->pc = 0x186314u;
label_186314:
    // 0x186314: 0x93838890  lbu         $v1, -0x7770($gp)
    ctx->pc = 0x186314u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936720)));
    // 0x186318: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x186318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x18631c: 0xa3838890  sb          $v1, -0x7770($gp)
    ctx->pc = 0x18631cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936720), (uint8_t)GPR_U32(ctx, 3));
    // 0x186320: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x186320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x186324: 0x93838890  lbu         $v1, -0x7770($gp)
    ctx->pc = 0x186324u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936720)));
    // 0x186328: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x186328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18632c: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x18632cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x186330: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x186330u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x186334: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x186334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x186338: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x186338u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18633c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x18633cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x186340: 0xa7838894  sh          $v1, -0x776C($gp)
    ctx->pc = 0x186340u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936724), (uint16_t)GPR_U32(ctx, 3));
    // 0x186344: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x186344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x186348: 0x93838890  lbu         $v1, -0x7770($gp)
    ctx->pc = 0x186348u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936720)));
    // 0x18634c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18634cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186350: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x186350u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x186354: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x186354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186358: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x186358u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18635c: 0x97838894  lhu         $v1, -0x776C($gp)
    ctx->pc = 0x18635cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936724)));
    // 0x186360: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x186360u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x186364: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x186364u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186368: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x186368u;
    {
        const bool branch_taken_0x186368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x186368) {
            ctx->pc = 0x1863F0u;
            goto label_1863f0;
        }
    }
    ctx->pc = 0x186370u;
label_186370:
    // 0x186370: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x186370u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x186374: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x186374u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x186378: 0x27a6004d  addiu       $a2, $sp, 0x4D
    ctx->pc = 0x186378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 77));
    // 0x18637c: 0x27a7004e  addiu       $a3, $sp, 0x4E
    ctx->pc = 0x18637cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x186380: 0x27a8004f  addiu       $t0, $sp, 0x4F
    ctx->pc = 0x186380u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x186384: 0xc061b84  jal         func_186E10
    ctx->pc = 0x186384u;
    SET_GPR_U32(ctx, 31, 0x18638Cu);
    ctx->pc = 0x186E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186E10u, 0x186384u, 0x18638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18638Cu;
label_18638c:
    // 0x18638c: 0x93a3004e  lbu         $v1, 0x4E($sp)
    ctx->pc = 0x18638cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x186390: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x186390u;
    {
        const bool branch_taken_0x186390 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x186390) {
            ctx->pc = 0x1863E0u;
            goto label_1863e0;
        }
    }
    ctx->pc = 0x186398u;
    // 0x186398: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x186398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x18639c: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x18639cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1863a0: 0xc048ecc  jal         func_123B30
    ctx->pc = 0x1863A0u;
    SET_GPR_U32(ctx, 31, 0x1863A8u);
    ctx->pc = 0x123B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123B30u, 0x1863A0u, 0x1863A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1863A8u;
label_1863a8:
    // 0x1863a8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1863A8u;
    {
        const bool branch_taken_0x1863a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1863a8) {
            ctx->pc = 0x1863E0u;
            goto label_1863e0;
        }
    }
    ctx->pc = 0x1863B0u;
    // 0x1863b0: 0x93a2004e  lbu         $v0, 0x4E($sp)
    ctx->pc = 0x1863b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x1863b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1863b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1863b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1863b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1863bc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1863bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1863c0: 0x93a2004d  lbu         $v0, 0x4D($sp)
    ctx->pc = 0x1863c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 77)));
    // 0x1863c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1863c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1863c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1863c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1863cc: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x1863ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1863d0: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1863d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1863d4: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x1863d4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1863d8: 0xc048e90  jal         func_123A40
    ctx->pc = 0x1863D8u;
    SET_GPR_U32(ctx, 31, 0x1863E0u);
    ctx->pc = 0x123A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123A40u, 0x1863D8u, 0x1863E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1863E0u;
label_1863e0:
    // 0x1863e0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1863e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1863e4: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1863e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1863e8: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1863e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1863ec: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1863ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1863f0:
    // 0x1863f0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1863f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1863f4: 0x28630014  slti        $v1, $v1, 0x14
    ctx->pc = 0x1863f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1863f8: 0x1460ffdd  bnez        $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1863F8u;
    {
        const bool branch_taken_0x1863f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1863f8) {
            ctx->pc = 0x186370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186370;
        }
    }
    ctx->pc = 0x186400u;
    // 0x186400: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x186400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x186404: 0xa383888c  sb          $v1, -0x7774($gp)
    ctx->pc = 0x186404u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936716), (uint8_t)GPR_U32(ctx, 3));
    // 0x186408: 0x93838890  lbu         $v1, -0x7770($gp)
    ctx->pc = 0x186408u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936720)));
    // 0x18640c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18640cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186410: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x186410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x186414: 0x14830070  bne         $a0, $v1, . + 4 + (0x70 << 2)
    ctx->pc = 0x186414u;
    {
        const bool branch_taken_0x186414 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x186414) {
            ctx->pc = 0x1865D8u;
            goto label_1865d8;
        }
    }
    ctx->pc = 0x18641Cu;
    // 0x18641c: 0xa3808890  sb          $zero, -0x7770($gp)
    ctx->pc = 0x18641cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936720), (uint8_t)GPR_U32(ctx, 0));
    // 0x186420: 0xa380888c  sb          $zero, -0x7774($gp)
    ctx->pc = 0x186420u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936716), (uint8_t)GPR_U32(ctx, 0));
    // 0x186424: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x186424u;
    {
        const bool branch_taken_0x186424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x186424) {
            ctx->pc = 0x1865D8u;
            goto label_1865d8;
        }
    }
    ctx->pc = 0x18642Cu;
label_18642c:
    // 0x18642c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18642cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186430: 0x240503e7  addiu       $a1, $zero, 0x3E7
    ctx->pc = 0x186430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
    // 0x186434: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x186434u;
    SET_GPR_U32(ctx, 31, 0x18643Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x186434u, 0x18643Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18643Cu;
label_18643c:
    // 0x18643c: 0x2c410005  sltiu       $at, $v0, 0x5
    ctx->pc = 0x18643cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x186440: 0x1020003f  beqz        $at, . + 4 + (0x3F << 2)
    ctx->pc = 0x186440u;
    {
        const bool branch_taken_0x186440 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x186440) {
            ctx->pc = 0x186540u;
            goto label_186540;
        }
    }
    ctx->pc = 0x186448u;
    // 0x186448: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x186448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18644c: 0xa3838890  sb          $v1, -0x7770($gp)
    ctx->pc = 0x18644cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936720), (uint8_t)GPR_U32(ctx, 3));
    // 0x186450: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x186450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x186454: 0xa383888c  sb          $v1, -0x7774($gp)
    ctx->pc = 0x186454u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936716), (uint8_t)GPR_U32(ctx, 3));
    // 0x186458: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x186458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x18645c: 0x93838890  lbu         $v1, -0x7770($gp)
    ctx->pc = 0x18645cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936720)));
    // 0x186460: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x186460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186464: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x186464u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x186468: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x186468u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x18646c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18646cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x186470: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x186470u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x186474: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x186474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x186478: 0xa7838894  sh          $v1, -0x776C($gp)
    ctx->pc = 0x186478u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936724), (uint16_t)GPR_U32(ctx, 3));
    // 0x18647c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x18647cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x186480: 0x93838890  lbu         $v1, -0x7770($gp)
    ctx->pc = 0x186480u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936720)));
    // 0x186484: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x186484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186488: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x186488u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x18648c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18648cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186490: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x186490u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186494: 0x97838894  lhu         $v1, -0x776C($gp)
    ctx->pc = 0x186494u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936724)));
    // 0x186498: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x186498u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x18649c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x18649cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1864a0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1864A0u;
    {
        const bool branch_taken_0x1864a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1864a0) {
            ctx->pc = 0x186528u;
            goto label_186528;
        }
    }
    ctx->pc = 0x1864A8u;
label_1864a8:
    // 0x1864a8: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1864a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1864ac: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x1864acu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1864b0: 0x27a6004d  addiu       $a2, $sp, 0x4D
    ctx->pc = 0x1864b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 77));
    // 0x1864b4: 0x27a7004e  addiu       $a3, $sp, 0x4E
    ctx->pc = 0x1864b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x1864b8: 0x27a8004f  addiu       $t0, $sp, 0x4F
    ctx->pc = 0x1864b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x1864bc: 0xc061b84  jal         func_186E10
    ctx->pc = 0x1864BCu;
    SET_GPR_U32(ctx, 31, 0x1864C4u);
    ctx->pc = 0x186E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186E10u, 0x1864BCu, 0x1864C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1864C4u;
label_1864c4:
    // 0x1864c4: 0x93a3004e  lbu         $v1, 0x4E($sp)
    ctx->pc = 0x1864c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x1864c8: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1864C8u;
    {
        const bool branch_taken_0x1864c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1864c8) {
            ctx->pc = 0x186518u;
            goto label_186518;
        }
    }
    ctx->pc = 0x1864D0u;
    // 0x1864d0: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1864d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1864d4: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x1864d4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1864d8: 0xc048ecc  jal         func_123B30
    ctx->pc = 0x1864D8u;
    SET_GPR_U32(ctx, 31, 0x1864E0u);
    ctx->pc = 0x123B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123B30u, 0x1864D8u, 0x1864E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1864E0u;
label_1864e0:
    // 0x1864e0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1864E0u;
    {
        const bool branch_taken_0x1864e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1864e0) {
            ctx->pc = 0x186518u;
            goto label_186518;
        }
    }
    ctx->pc = 0x1864E8u;
    // 0x1864e8: 0x93a2004e  lbu         $v0, 0x4E($sp)
    ctx->pc = 0x1864e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x1864ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1864ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1864f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1864f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1864f4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1864f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1864f8: 0x93a2004d  lbu         $v0, 0x4D($sp)
    ctx->pc = 0x1864f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 77)));
    // 0x1864fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1864fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186500: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x186500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x186504: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x186504u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x186508: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x186508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x18650c: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x18650cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x186510: 0xc048e90  jal         func_123A40
    ctx->pc = 0x186510u;
    SET_GPR_U32(ctx, 31, 0x186518u);
    ctx->pc = 0x123A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123A40u, 0x186510u, 0x186518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186518u;
label_186518:
    // 0x186518: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x186518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18651c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x18651cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x186520: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x186520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x186524: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x186524u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_186528:
    // 0x186528: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x186528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x18652c: 0x28630014  slti        $v1, $v1, 0x14
    ctx->pc = 0x18652cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x186530: 0x1460ffdd  bnez        $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x186530u;
    {
        const bool branch_taken_0x186530 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x186530) {
            ctx->pc = 0x1864A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1864a8;
        }
    }
    ctx->pc = 0x186538u;
    // 0x186538: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x186538u;
    {
        const bool branch_taken_0x186538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x186538) {
            ctx->pc = 0x1865D8u;
            goto label_1865d8;
        }
    }
    ctx->pc = 0x186540u;
label_186540:
    // 0x186540: 0xa7808894  sh          $zero, -0x776C($gp)
    ctx->pc = 0x186540u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936724), (uint16_t)GPR_U32(ctx, 0));
    // 0x186544: 0xa3808890  sb          $zero, -0x7770($gp)
    ctx->pc = 0x186544u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936720), (uint8_t)GPR_U32(ctx, 0));
    // 0x186548: 0xa380888c  sb          $zero, -0x7774($gp)
    ctx->pc = 0x186548u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936716), (uint8_t)GPR_U32(ctx, 0));
    // 0x18654c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x18654Cu;
    {
        const bool branch_taken_0x18654c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18654c) {
            ctx->pc = 0x1865D8u;
            goto label_1865d8;
        }
    }
    ctx->pc = 0x186554u;
label_186554:
    // 0x186554: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x186554u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x186558: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x186558u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18655c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x18655cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x186560: 0x1483001d  bne         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x186560u;
    {
        const bool branch_taken_0x186560 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x186560) {
            ctx->pc = 0x1865D8u;
            goto label_1865d8;
        }
    }
    ctx->pc = 0x186568u;
    // 0x186568: 0x938389d8  lbu         $v1, -0x7628($gp)
    ctx->pc = 0x186568u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x18656c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18656cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186570: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x186570u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x186574: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x186574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x186578: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x186578u;
    {
        const bool branch_taken_0x186578 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x186578) {
            ctx->pc = 0x186598u;
            goto label_186598;
        }
    }
    ctx->pc = 0x186580u;
    // 0x186580: 0x938389d8  lbu         $v1, -0x7628($gp)
    ctx->pc = 0x186580u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x186584: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x186584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186588: 0x30640010  andi        $a0, $v1, 0x10
    ctx->pc = 0x186588u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x18658c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x18658cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x186590: 0x14830011  bne         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x186590u;
    {
        const bool branch_taken_0x186590 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x186590) {
            ctx->pc = 0x1865D8u;
            goto label_1865d8;
        }
    }
    ctx->pc = 0x186598u;
label_186598:
    // 0x186598: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x186598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x18659c: 0xc048f58  jal         func_123D60
    ctx->pc = 0x18659Cu;
    SET_GPR_U32(ctx, 31, 0x1865A4u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x18659Cu, 0x1865A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1865A4u;
label_1865a4:
    // 0x1865a4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1865A4u;
    {
        const bool branch_taken_0x1865a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1865a4) {
            ctx->pc = 0x1865D8u;
            goto label_1865d8;
        }
    }
    ctx->pc = 0x1865ACu;
    // 0x1865ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1865acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1865b0: 0x240503e7  addiu       $a1, $zero, 0x3E7
    ctx->pc = 0x1865b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
    // 0x1865b4: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1865B4u;
    SET_GPR_U32(ctx, 31, 0x1865BCu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1865B4u, 0x1865BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1865BCu;
label_1865bc:
    // 0x1865bc: 0x2c410005  sltiu       $at, $v0, 0x5
    ctx->pc = 0x1865bcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1865c0: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1865C0u;
    {
        const bool branch_taken_0x1865c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1865c0) {
            ctx->pc = 0x1865D8u;
            goto label_1865d8;
        }
    }
    ctx->pc = 0x1865C8u;
    // 0x1865c8: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1865c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1865cc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1865ccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1865d0: 0xc048e54  jal         func_123950
    ctx->pc = 0x1865D0u;
    SET_GPR_U32(ctx, 31, 0x1865D8u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1865D0u, 0x1865D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1865D8u;
label_1865d8:
    // 0x1865d8: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1865d8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1865dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1865dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1865e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1865e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1865e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1865e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1865e8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1865e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1865ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1865ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1865ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1865F4u;
    // 0x1865f4: 0x0  nop
    ctx->pc = 0x1865f4u;
    // NOP
    // 0x1865f8: 0x0  nop
    ctx->pc = 0x1865f8u;
    // NOP
    // 0x1865fc: 0x0  nop
    ctx->pc = 0x1865fcu;
    // NOP
    ctx->pc = 0x186600u;
}
