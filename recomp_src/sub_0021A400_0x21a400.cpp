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

// Function: sub_0021A400
// Address: 0x21a400 - 0x21a5e0
void sub_0021A400_0x21a400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A400_0x21a400");
#endif

    switch (ctx->pc) {
        case 0x21a43cu: goto label_21a43c;
        case 0x21a444u: goto label_21a444;
        case 0x21a468u: goto label_21a468;
        case 0x21a4a4u: goto label_21a4a4;
        case 0x21a4acu: goto label_21a4ac;
        case 0x21a4c8u: goto label_21a4c8;
        case 0x21a4d0u: goto label_21a4d0;
        case 0x21a50cu: goto label_21a50c;
        case 0x21a514u: goto label_21a514;
        case 0x21a530u: goto label_21a530;
        case 0x21a538u: goto label_21a538;
        case 0x21a540u: goto label_21a540;
        case 0x21a59cu: goto label_21a59c;
        case 0x21a5a4u: goto label_21a5a4;
        case 0x21a5c0u: goto label_21a5c0;
        default: break;
    }

    ctx->pc = 0x21a400u;

    // 0x21a400: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21a400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21a404: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x21a404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x21a408: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21a408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21a40c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a410: 0x93838b90  lbu         $v1, -0x7470($gp)
    ctx->pc = 0x21a410u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937488)));
    // 0x21a414: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21a414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21a418: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x21a418u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x21a41c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a420: 0x14830067  bne         $a0, $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x21A420u;
    {
        const bool branch_taken_0x21a420 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a420) {
            ctx->pc = 0x21A5C0u;
            goto label_21a5c0;
        }
    }
    ctx->pc = 0x21A428u;
    // 0x21a428: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x21a428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21a42c: 0x240504c0  addiu       $a1, $zero, 0x4C0
    ctx->pc = 0x21a42cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1216));
    // 0x21a430: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x21a430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x21a434: 0xc04bd10  jal         func_12F440
    ctx->pc = 0x21A434u;
    SET_GPR_U32(ctx, 31, 0x21A43Cu);
    ctx->pc = 0x12F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F440u, 0x21A434u, 0x21A43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A43Cu;
label_21a43c:
    // 0x21a43c: 0xc086a58  jal         func_21A960
    ctx->pc = 0x21A43Cu;
    SET_GPR_U32(ctx, 31, 0x21A444u);
    ctx->pc = 0x21A960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A960u, 0x21A43Cu, 0x21A444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A444u;
label_21a444:
    // 0x21a444: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x21a444u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21a448: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x21a448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21a44c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a450: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x21A450u;
    {
        const bool branch_taken_0x21a450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21a450) {
            ctx->pc = 0x21A4D0u;
            goto label_21a4d0;
        }
    }
    ctx->pc = 0x21A458u;
    // 0x21a458: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A458u;
    {
        const bool branch_taken_0x21a458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a458) {
            ctx->pc = 0x21A468u;
            goto label_21a468;
        }
    }
    ctx->pc = 0x21A460u;
    // 0x21a460: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x21A460u;
    {
        const bool branch_taken_0x21a460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a460) {
            ctx->pc = 0x21A538u;
            goto label_21a538;
        }
    }
    ctx->pc = 0x21A468u;
label_21a468:
    // 0x21a468: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a46c: 0x8c22f3ac  lw          $v0, -0xC54($at)
    ctx->pc = 0x21a46cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3ACu));
    // 0x21a470: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x21a470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21a474: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a478: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x21A478u;
    {
        const bool branch_taken_0x21a478 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21a478) {
            ctx->pc = 0x21A4ACu;
            goto label_21a4ac;
        }
    }
    ctx->pc = 0x21A480u;
    // 0x21a480: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a480u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a484: 0x8c22f3a4  lw          $v0, -0xC5C($at)
    ctx->pc = 0x21a484u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3A4u));
    // 0x21a488: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x21a488u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21a48c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a48cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a490: 0x8c22f3a8  lw          $v0, -0xC58($at)
    ctx->pc = 0x21a490u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3A8u));
    // 0x21a494: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x21a494u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21a498: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21a498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a49c: 0xc08657c  jal         func_2195F0
    ctx->pc = 0x21A49Cu;
    SET_GPR_U32(ctx, 31, 0x21A4A4u);
    ctx->pc = 0x2195F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2195F0u, 0x21A49Cu, 0x21A4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A4A4u;
label_21a4a4:
    // 0x21a4a4: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x21A4A4u;
    {
        const bool branch_taken_0x21a4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a4a4) {
            ctx->pc = 0x21A5C0u;
            goto label_21a5c0;
        }
    }
    ctx->pc = 0x21A4ACu;
label_21a4ac:
    // 0x21a4ac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a4acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a4b0: 0x8c22f3a8  lw          $v0, -0xC58($at)
    ctx->pc = 0x21a4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3A8u));
    // 0x21a4b4: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x21a4b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21a4b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21a4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a4bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x21a4bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a4c0: 0xc04bd10  jal         func_12F440
    ctx->pc = 0x21A4C0u;
    SET_GPR_U32(ctx, 31, 0x21A4C8u);
    ctx->pc = 0x12F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F440u, 0x21A4C0u, 0x21A4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A4C8u;
label_21a4c8:
    // 0x21a4c8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x21A4C8u;
    {
        const bool branch_taken_0x21a4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a4c8) {
            ctx->pc = 0x21A5C0u;
            goto label_21a5c0;
        }
    }
    ctx->pc = 0x21A4D0u;
label_21a4d0:
    // 0x21a4d0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a4d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a4d4: 0x8c22f3cc  lw          $v0, -0xC34($at)
    ctx->pc = 0x21a4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3CCu));
    // 0x21a4d8: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x21a4d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21a4dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a4e0: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x21A4E0u;
    {
        const bool branch_taken_0x21a4e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21a4e0) {
            ctx->pc = 0x21A514u;
            goto label_21a514;
        }
    }
    ctx->pc = 0x21A4E8u;
    // 0x21a4e8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a4e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a4ec: 0x8c22f3c4  lw          $v0, -0xC3C($at)
    ctx->pc = 0x21a4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3C4u));
    // 0x21a4f0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x21a4f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21a4f4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a4f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a4f8: 0x8c22f3c8  lw          $v0, -0xC38($at)
    ctx->pc = 0x21a4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3C8u));
    // 0x21a4fc: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x21a4fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21a500: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21a500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a504: 0xc08657c  jal         func_2195F0
    ctx->pc = 0x21A504u;
    SET_GPR_U32(ctx, 31, 0x21A50Cu);
    ctx->pc = 0x2195F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2195F0u, 0x21A504u, 0x21A50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A50Cu;
label_21a50c:
    // 0x21a50c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x21A50Cu;
    {
        const bool branch_taken_0x21a50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a50c) {
            ctx->pc = 0x21A5C0u;
            goto label_21a5c0;
        }
    }
    ctx->pc = 0x21A514u;
label_21a514:
    // 0x21a514: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a518: 0x8c22f3a8  lw          $v0, -0xC58($at)
    ctx->pc = 0x21a518u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3A8u));
    // 0x21a51c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x21a51cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21a520: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21a520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a524: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x21a524u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a528: 0xc04bd10  jal         func_12F440
    ctx->pc = 0x21A528u;
    SET_GPR_U32(ctx, 31, 0x21A530u);
    ctx->pc = 0x12F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F440u, 0x21A528u, 0x21A530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A530u;
label_21a530:
    // 0x21a530: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x21A530u;
    {
        const bool branch_taken_0x21a530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a530) {
            ctx->pc = 0x21A5C0u;
            goto label_21a5c0;
        }
    }
    ctx->pc = 0x21A538u;
label_21a538:
    // 0x21a538: 0xc086a2c  jal         func_21A8B0
    ctx->pc = 0x21A538u;
    SET_GPR_U32(ctx, 31, 0x21A540u);
    ctx->pc = 0x21A8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A8B0u, 0x21A538u, 0x21A540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A540u;
label_21a540:
    // 0x21a540: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21a540u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21a544: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21a544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21a548: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x21A548u;
    {
        const bool branch_taken_0x21a548 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a548) {
            ctx->pc = 0x21A5C0u;
            goto label_21a5c0;
        }
    }
    ctx->pc = 0x21A550u;
    // 0x21a550: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x21a550u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21a554: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x21a554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21a558: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x21A558u;
    {
        const bool branch_taken_0x21a558 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21a558) {
            ctx->pc = 0x21A5C0u;
            goto label_21a5c0;
        }
    }
    ctx->pc = 0x21A560u;
    // 0x21a560: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a564: 0x8c22f3cc  lw          $v0, -0xC34($at)
    ctx->pc = 0x21a564u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3CCu));
    // 0x21a568: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x21a568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21a56c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a570: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x21A570u;
    {
        const bool branch_taken_0x21a570 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21a570) {
            ctx->pc = 0x21A5A4u;
            goto label_21a5a4;
        }
    }
    ctx->pc = 0x21A578u;
    // 0x21a578: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a57c: 0x8c22f3c4  lw          $v0, -0xC3C($at)
    ctx->pc = 0x21a57cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3C4u));
    // 0x21a580: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x21a580u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21a584: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a584u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a588: 0x8c22f3c8  lw          $v0, -0xC38($at)
    ctx->pc = 0x21a588u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3C8u));
    // 0x21a58c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x21a58cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21a590: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21a590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a594: 0xc08657c  jal         func_2195F0
    ctx->pc = 0x21A594u;
    SET_GPR_U32(ctx, 31, 0x21A59Cu);
    ctx->pc = 0x2195F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2195F0u, 0x21A594u, 0x21A59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A59Cu;
label_21a59c:
    // 0x21a59c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21A59Cu;
    {
        const bool branch_taken_0x21a59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a59c) {
            ctx->pc = 0x21A5C0u;
            goto label_21a5c0;
        }
    }
    ctx->pc = 0x21A5A4u;
label_21a5a4:
    // 0x21a5a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a5a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a5a8: 0x8c22f3a8  lw          $v0, -0xC58($at)
    ctx->pc = 0x21a5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3A8u));
    // 0x21a5ac: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x21a5acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21a5b0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21a5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a5b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x21a5b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a5b8: 0xc04bd10  jal         func_12F440
    ctx->pc = 0x21A5B8u;
    SET_GPR_U32(ctx, 31, 0x21A5C0u);
    ctx->pc = 0x12F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F440u, 0x21A5B8u, 0x21A5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A5C0u;
label_21a5c0:
    // 0x21a5c0: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x21a5c0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21a5c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21a5c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a5c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a5c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a5cc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21a5ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21a5d0: 0x3e00008  jr          $ra
    ctx->pc = 0x21A5D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A5D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A5D8u;
    // 0x21a5d8: 0x0  nop
    ctx->pc = 0x21a5d8u;
    // NOP
    // 0x21a5dc: 0x0  nop
    ctx->pc = 0x21a5dcu;
    // NOP
    ctx->pc = 0x21a5e0u;
}
