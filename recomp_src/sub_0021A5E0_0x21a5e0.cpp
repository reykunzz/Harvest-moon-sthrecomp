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

// Function: sub_0021A5E0
// Address: 0x21a5e0 - 0x21a780
void sub_0021A5E0_0x21a5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A5E0_0x21a5e0");
#endif

    switch (ctx->pc) {
        case 0x21a620u: goto label_21a620;
        case 0x21a628u: goto label_21a628;
        case 0x21a654u: goto label_21a654;
        case 0x21a674u: goto label_21a674;
        case 0x21a6b0u: goto label_21a6b0;
        case 0x21a6b8u: goto label_21a6b8;
        case 0x21a6f4u: goto label_21a6f4;
        case 0x21a6fcu: goto label_21a6fc;
        case 0x21a704u: goto label_21a704;
        case 0x21a760u: goto label_21a760;
        default: break;
    }

    ctx->pc = 0x21a5e0u;

    // 0x21a5e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21a5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21a5e4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x21a5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x21a5e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21a5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21a5ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a5f0: 0xa7a40048  sh          $a0, 0x48($sp)
    ctx->pc = 0x21a5f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 4));
    // 0x21a5f4: 0x93838b90  lbu         $v1, -0x7470($gp)
    ctx->pc = 0x21a5f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937488)));
    // 0x21a5f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21a5f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21a5fc: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x21a5fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x21a600: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a604: 0x14830056  bne         $a0, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x21A604u;
    {
        const bool branch_taken_0x21a604 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a604) {
            ctx->pc = 0x21A760u;
            goto label_21a760;
        }
    }
    ctx->pc = 0x21A60Cu;
    // 0x21a60c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x21a60cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21a610: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21a610u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21a614: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x21a614u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x21a618: 0xc04bd10  jal         func_12F440
    ctx->pc = 0x21A618u;
    SET_GPR_U32(ctx, 31, 0x21A620u);
    ctx->pc = 0x12F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F440u, 0x21A618u, 0x21A620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A620u;
label_21a620:
    // 0x21a620: 0xc086a58  jal         func_21A960
    ctx->pc = 0x21A620u;
    SET_GPR_U32(ctx, 31, 0x21A628u);
    ctx->pc = 0x21A960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A960u, 0x21A620u, 0x21A628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A628u;
label_21a628:
    // 0x21a628: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x21a628u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21a62c: 0x97a20048  lhu         $v0, 0x48($sp)
    ctx->pc = 0x21a62cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x21a630: 0x304a00ff  andi        $t2, $v0, 0xFF
    ctx->pc = 0x21a630u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21a634: 0x27a40034  addiu       $a0, $sp, 0x34
    ctx->pc = 0x21a634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x21a638: 0x27a50036  addiu       $a1, $sp, 0x36
    ctx->pc = 0x21a638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 54));
    // 0x21a63c: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x21a63cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x21a640: 0x27a7003a  addiu       $a3, $sp, 0x3A
    ctx->pc = 0x21a640u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 58));
    // 0x21a644: 0x27a8003c  addiu       $t0, $sp, 0x3C
    ctx->pc = 0x21a644u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x21a648: 0x27a9003e  addiu       $t1, $sp, 0x3E
    ctx->pc = 0x21a648u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 62));
    // 0x21a64c: 0xc086a88  jal         func_21AA20
    ctx->pc = 0x21A64Cu;
    SET_GPR_U32(ctx, 31, 0x21A654u);
    ctx->pc = 0x21AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21AA20u, 0x21A64Cu, 0x21A654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A654u;
label_21a654:
    // 0x21a654: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x21a654u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21a658: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a65c: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x21A65Cu;
    {
        const bool branch_taken_0x21a65c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21a65c) {
            ctx->pc = 0x21A6B8u;
            goto label_21a6b8;
        }
    }
    ctx->pc = 0x21A664u;
    // 0x21a664: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A664u;
    {
        const bool branch_taken_0x21a664 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a664) {
            ctx->pc = 0x21A674u;
            goto label_21a674;
        }
    }
    ctx->pc = 0x21A66Cu;
    // 0x21a66c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x21A66Cu;
    {
        const bool branch_taken_0x21a66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a66c) {
            ctx->pc = 0x21A6FCu;
            goto label_21a6fc;
        }
    }
    ctx->pc = 0x21A674u;
label_21a674:
    // 0x21a674: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a678: 0x8c24f3a0  lw          $a0, -0xC60($at)
    ctx->pc = 0x21a678u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x85F3A0u));
    // 0x21a67c: 0x97a30034  lhu         $v1, 0x34($sp)
    ctx->pc = 0x21a67cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x21a680: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x21a680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21a684: 0x10830036  beq         $a0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x21A684u;
    {
        const bool branch_taken_0x21a684 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21a684) {
            ctx->pc = 0x21A760u;
            goto label_21a760;
        }
    }
    ctx->pc = 0x21A68Cu;
    // 0x21a68c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a68cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a690: 0x8c23f3ac  lw          $v1, -0xC54($at)
    ctx->pc = 0x21a690u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x85F3ACu));
    // 0x21a694: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x21a694u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x21a698: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a69c: 0x14830030  bne         $a0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x21A69Cu;
    {
        const bool branch_taken_0x21a69c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a69c) {
            ctx->pc = 0x21A760u;
            goto label_21a760;
        }
    }
    ctx->pc = 0x21A6A4u;
    // 0x21a6a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21a6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a6a8: 0xc0865b4  jal         func_2196D0
    ctx->pc = 0x21A6A8u;
    SET_GPR_U32(ctx, 31, 0x21A6B0u);
    ctx->pc = 0x2196D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2196D0u, 0x21A6A8u, 0x21A6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A6B0u;
label_21a6b0:
    // 0x21a6b0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x21A6B0u;
    {
        const bool branch_taken_0x21a6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a6b0) {
            ctx->pc = 0x21A760u;
            goto label_21a760;
        }
    }
    ctx->pc = 0x21A6B8u;
label_21a6b8:
    // 0x21a6b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a6b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a6bc: 0x8c24f3c0  lw          $a0, -0xC40($at)
    ctx->pc = 0x21a6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x85F3C0u));
    // 0x21a6c0: 0x97a3003a  lhu         $v1, 0x3A($sp)
    ctx->pc = 0x21a6c0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 58)));
    // 0x21a6c4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x21a6c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21a6c8: 0x10830025  beq         $a0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x21A6C8u;
    {
        const bool branch_taken_0x21a6c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21a6c8) {
            ctx->pc = 0x21A760u;
            goto label_21a760;
        }
    }
    ctx->pc = 0x21A6D0u;
    // 0x21a6d0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a6d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a6d4: 0x8c23f3cc  lw          $v1, -0xC34($at)
    ctx->pc = 0x21a6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x85F3CCu));
    // 0x21a6d8: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x21a6d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x21a6dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a6e0: 0x1483001f  bne         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x21A6E0u;
    {
        const bool branch_taken_0x21a6e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a6e0) {
            ctx->pc = 0x21A760u;
            goto label_21a760;
        }
    }
    ctx->pc = 0x21A6E8u;
    // 0x21a6e8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21a6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a6ec: 0xc0865b4  jal         func_2196D0
    ctx->pc = 0x21A6ECu;
    SET_GPR_U32(ctx, 31, 0x21A6F4u);
    ctx->pc = 0x2196D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2196D0u, 0x21A6ECu, 0x21A6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A6F4u;
label_21a6f4:
    // 0x21a6f4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x21A6F4u;
    {
        const bool branch_taken_0x21a6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a6f4) {
            ctx->pc = 0x21A760u;
            goto label_21a760;
        }
    }
    ctx->pc = 0x21A6FCu;
label_21a6fc:
    // 0x21a6fc: 0xc086a2c  jal         func_21A8B0
    ctx->pc = 0x21A6FCu;
    SET_GPR_U32(ctx, 31, 0x21A704u);
    ctx->pc = 0x21A8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A8B0u, 0x21A6FCu, 0x21A704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A704u;
label_21a704:
    // 0x21a704: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21a704u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21a708: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21a708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21a70c: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x21A70Cu;
    {
        const bool branch_taken_0x21a70c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a70c) {
            ctx->pc = 0x21A760u;
            goto label_21a760;
        }
    }
    ctx->pc = 0x21A714u;
    // 0x21a714: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x21a714u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21a718: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x21a718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21a71c: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x21A71Cu;
    {
        const bool branch_taken_0x21a71c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21a71c) {
            ctx->pc = 0x21A760u;
            goto label_21a760;
        }
    }
    ctx->pc = 0x21A724u;
    // 0x21a724: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a728: 0x8c24f3c0  lw          $a0, -0xC40($at)
    ctx->pc = 0x21a728u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x85F3C0u));
    // 0x21a72c: 0x97a3003a  lhu         $v1, 0x3A($sp)
    ctx->pc = 0x21a72cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 58)));
    // 0x21a730: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x21a730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21a734: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21A734u;
    {
        const bool branch_taken_0x21a734 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21a734) {
            ctx->pc = 0x21A760u;
            goto label_21a760;
        }
    }
    ctx->pc = 0x21A73Cu;
    // 0x21a73c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a73cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a740: 0x8c23f3cc  lw          $v1, -0xC34($at)
    ctx->pc = 0x21a740u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x85F3CCu));
    // 0x21a744: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x21a744u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x21a748: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a74c: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21A74Cu;
    {
        const bool branch_taken_0x21a74c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a74c) {
            ctx->pc = 0x21A760u;
            goto label_21a760;
        }
    }
    ctx->pc = 0x21A754u;
    // 0x21a754: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21a754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a758: 0xc0865b4  jal         func_2196D0
    ctx->pc = 0x21A758u;
    SET_GPR_U32(ctx, 31, 0x21A760u);
    ctx->pc = 0x2196D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2196D0u, 0x21A758u, 0x21A760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A760u;
label_21a760:
    // 0x21a760: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x21a760u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21a764: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21a764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a768: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a76c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x21a76cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21a770: 0x3e00008  jr          $ra
    ctx->pc = 0x21A770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A778u;
    // 0x21a778: 0x0  nop
    ctx->pc = 0x21a778u;
    // NOP
    // 0x21a77c: 0x0  nop
    ctx->pc = 0x21a77cu;
    // NOP
    ctx->pc = 0x21a780u;
}
