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

// Function: sub_0013A3E0
// Address: 0x13a3e0 - 0x13a620
void sub_0013A3E0_0x13a3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A3E0_0x13a3e0");
#endif

    switch (ctx->pc) {
        case 0x13a460u: goto label_13a460;
        case 0x13a49cu: goto label_13a49c;
        case 0x13a4f0u: goto label_13a4f0;
        case 0x13a4f8u: goto label_13a4f8;
        case 0x13a54cu: goto label_13a54c;
        case 0x13a554u: goto label_13a554;
        case 0x13a5a8u: goto label_13a5a8;
        case 0x13a5b0u: goto label_13a5b0;
        case 0x13a604u: goto label_13a604;
        default: break;
    }

    ctx->pc = 0x13a3e0u;

    // 0x13a3e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13a3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13a3e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x13a3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x13a3e8: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x13a3e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x13a3ec: 0xe7ac0018  swc1        $f12, 0x18($sp)
    ctx->pc = 0x13a3ecu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x13a3f0: 0xe7ad0020  swc1        $f13, 0x20($sp)
    ctx->pc = 0x13a3f0u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x13a3f4: 0xe7ae0028  swc1        $f14, 0x28($sp)
    ctx->pc = 0x13a3f4u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x13a3f8: 0xe7af0030  swc1        $f15, 0x30($sp)
    ctx->pc = 0x13a3f8u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x13a3fc: 0xa3a50038  sb          $a1, 0x38($sp)
    ctx->pc = 0x13a3fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x13a400: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13a400u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a404: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13a404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13a408: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13a408u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13a40c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13a40cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13a410: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13a410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13a414: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13a414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13a418: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x13a418u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x13a41c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x13a41cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x13a420: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13a420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13a424: 0x10830077  beq         $a0, $v1, . + 4 + (0x77 << 2)
    ctx->pc = 0x13A424u;
    {
        const bool branch_taken_0x13a424 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13a424) {
            ctx->pc = 0x13A604u;
            goto label_13a604;
        }
    }
    ctx->pc = 0x13A42Cu;
    // 0x13a42c: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x13a42cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a430: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a434: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a434u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a438: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a43c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a440: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a444: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13a444u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a448: 0xc7ac0018  lwc1        $f12, 0x18($sp)
    ctx->pc = 0x13a448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13a44c: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x13a44cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x13a450: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x13a450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x13a454: 0xc7af0030  lwc1        $f15, 0x30($sp)
    ctx->pc = 0x13a454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x13a458: 0xc0489a0  jal         func_122680
    ctx->pc = 0x13A458u;
    SET_GPR_U32(ctx, 31, 0x13A460u);
    ctx->pc = 0x122680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122680u, 0x13A458u, 0x13A460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A460u;
label_13a460:
    // 0x13a460: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x13a460u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13a464: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13a464u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13a468: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x13a468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13a46c: 0x10830050  beq         $a0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x13A46Cu;
    {
        const bool branch_taken_0x13a46c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13a46c) {
            ctx->pc = 0x13A5B0u;
            goto label_13a5b0;
        }
    }
    ctx->pc = 0x13A474u;
    // 0x13a474: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x13a474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13a478: 0x10830036  beq         $a0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x13A478u;
    {
        const bool branch_taken_0x13a478 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13a478) {
            ctx->pc = 0x13A554u;
            goto label_13a554;
        }
    }
    ctx->pc = 0x13A480u;
    // 0x13a480: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13a480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13a484: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x13A484u;
    {
        const bool branch_taken_0x13a484 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13a484) {
            ctx->pc = 0x13A4F8u;
            goto label_13a4f8;
        }
    }
    ctx->pc = 0x13A48Cu;
    // 0x13a48c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13A48Cu;
    {
        const bool branch_taken_0x13a48c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a48c) {
            ctx->pc = 0x13A49Cu;
            goto label_13a49c;
        }
    }
    ctx->pc = 0x13A494u;
    // 0x13a494: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x13A494u;
    {
        const bool branch_taken_0x13a494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a494) {
            ctx->pc = 0x13A604u;
            goto label_13a604;
        }
    }
    ctx->pc = 0x13A49Cu;
label_13a49c:
    // 0x13a49c: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x13a49cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a4a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a4a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a4a4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a4a8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a4ac: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a4b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a4b4: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13a4b4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a4b8: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a4b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a4bc: 0x8c25cd50  lw          $a1, -0x32B0($at)
    ctx->pc = 0x13a4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x83CD50u));
    // 0x13a4c0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a4c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a4c4: 0x8c26cd5c  lw          $a2, -0x32A4($at)
    ctx->pc = 0x13a4c4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x83CD5Cu));
    // 0x13a4c8: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a4c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a4cc: 0x8c27cd60  lw          $a3, -0x32A0($at)
    ctx->pc = 0x13a4ccu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x83CD60u));
    // 0x13a4d0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a4d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a4d4: 0x8c28cd54  lw          $t0, -0x32AC($at)
    ctx->pc = 0x13a4d4u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x83CD54u));
    // 0x13a4d8: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a4d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a4dc: 0x8c29cd58  lw          $t1, -0x32A8($at)
    ctx->pc = 0x13a4dcu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x83CD58u));
    // 0x13a4e0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a4e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a4e4: 0x942acd64  lhu         $t2, -0x329C($at)
    ctx->pc = 0x13a4e4u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)FAST_READ16(0x83CD64u));
    // 0x13a4e8: 0xc0489bc  jal         func_1226F0
    ctx->pc = 0x13A4E8u;
    SET_GPR_U32(ctx, 31, 0x13A4F0u);
    ctx->pc = 0x1226F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1226F0u, 0x13A4E8u, 0x13A4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A4F0u;
label_13a4f0:
    // 0x13a4f0: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x13A4F0u;
    {
        const bool branch_taken_0x13a4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a4f0) {
            ctx->pc = 0x13A604u;
            goto label_13a604;
        }
    }
    ctx->pc = 0x13A4F8u;
label_13a4f8:
    // 0x13a4f8: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x13a4f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a4fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a4fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a500: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a500u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a504: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a508: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a50c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a510: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13a510u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a514: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a518: 0x8c25cd30  lw          $a1, -0x32D0($at)
    ctx->pc = 0x13a518u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x83CD30u));
    // 0x13a51c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a51cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a520: 0x8c26cd3c  lw          $a2, -0x32C4($at)
    ctx->pc = 0x13a520u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x83CD3Cu));
    // 0x13a524: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a524u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a528: 0x8c27cd40  lw          $a3, -0x32C0($at)
    ctx->pc = 0x13a528u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x83CD40u));
    // 0x13a52c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a52cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a530: 0x8c28cd34  lw          $t0, -0x32CC($at)
    ctx->pc = 0x13a530u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x83CD34u));
    // 0x13a534: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a534u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a538: 0x8c29cd38  lw          $t1, -0x32C8($at)
    ctx->pc = 0x13a538u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x83CD38u));
    // 0x13a53c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a53cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a540: 0x942acd44  lhu         $t2, -0x32BC($at)
    ctx->pc = 0x13a540u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)FAST_READ16(0x83CD44u));
    // 0x13a544: 0xc0489bc  jal         func_1226F0
    ctx->pc = 0x13A544u;
    SET_GPR_U32(ctx, 31, 0x13A54Cu);
    ctx->pc = 0x1226F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1226F0u, 0x13A544u, 0x13A54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A54Cu;
label_13a54c:
    // 0x13a54c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x13A54Cu;
    {
        const bool branch_taken_0x13a54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a54c) {
            ctx->pc = 0x13A604u;
            goto label_13a604;
        }
    }
    ctx->pc = 0x13A554u;
label_13a554:
    // 0x13a554: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x13a554u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a558: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a55c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a55cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a560: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a564: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a568: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a56c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13a56cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a570: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a574: 0x8c25ccf0  lw          $a1, -0x3310($at)
    ctx->pc = 0x13a574u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x83CCF0u));
    // 0x13a578: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a57c: 0x8c26ccfc  lw          $a2, -0x3304($at)
    ctx->pc = 0x13a57cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x83CCFCu));
    // 0x13a580: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a584: 0x8c27cd00  lw          $a3, -0x3300($at)
    ctx->pc = 0x13a584u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x83CD00u));
    // 0x13a588: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a58c: 0x8c28ccf4  lw          $t0, -0x330C($at)
    ctx->pc = 0x13a58cu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x83CCF4u));
    // 0x13a590: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a594: 0x8c29ccf8  lw          $t1, -0x3308($at)
    ctx->pc = 0x13a594u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x83CCF8u));
    // 0x13a598: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a598u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a59c: 0x942acd04  lhu         $t2, -0x32FC($at)
    ctx->pc = 0x13a59cu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)FAST_READ16(0x83CD04u));
    // 0x13a5a0: 0xc0489bc  jal         func_1226F0
    ctx->pc = 0x13A5A0u;
    SET_GPR_U32(ctx, 31, 0x13A5A8u);
    ctx->pc = 0x1226F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1226F0u, 0x13A5A0u, 0x13A5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A5A8u;
label_13a5a8:
    // 0x13a5a8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x13A5A8u;
    {
        const bool branch_taken_0x13a5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a5a8) {
            ctx->pc = 0x13A604u;
            goto label_13a604;
        }
    }
    ctx->pc = 0x13A5B0u;
label_13a5b0:
    // 0x13a5b0: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x13a5b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a5b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a5b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a5b8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a5bc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a5c0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a5c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a5c8: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13a5c8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a5cc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a5ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a5d0: 0x8c25ccd0  lw          $a1, -0x3330($at)
    ctx->pc = 0x13a5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x83CCD0u));
    // 0x13a5d4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a5d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a5d8: 0x8c26ccdc  lw          $a2, -0x3324($at)
    ctx->pc = 0x13a5d8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x83CCDCu));
    // 0x13a5dc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a5dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a5e0: 0x8c27cce0  lw          $a3, -0x3320($at)
    ctx->pc = 0x13a5e0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x83CCE0u));
    // 0x13a5e4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a5e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a5e8: 0x8c28ccd4  lw          $t0, -0x332C($at)
    ctx->pc = 0x13a5e8u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x83CCD4u));
    // 0x13a5ec: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a5ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a5f0: 0x8c29ccd8  lw          $t1, -0x3328($at)
    ctx->pc = 0x13a5f0u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x83CCD8u));
    // 0x13a5f4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13a5f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13a5f8: 0x942acce4  lhu         $t2, -0x331C($at)
    ctx->pc = 0x13a5f8u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)FAST_READ16(0x83CCE4u));
    // 0x13a5fc: 0xc0489bc  jal         func_1226F0
    ctx->pc = 0x13A5FCu;
    SET_GPR_U32(ctx, 31, 0x13A604u);
    ctx->pc = 0x1226F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1226F0u, 0x13A5FCu, 0x13A604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A604u;
label_13a604:
    // 0x13a604: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13a604u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13a608: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x13a608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13a60c: 0x3e00008  jr          $ra
    ctx->pc = 0x13A60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A60Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A614u;
    // 0x13a614: 0x0  nop
    ctx->pc = 0x13a614u;
    // NOP
    // 0x13a618: 0x0  nop
    ctx->pc = 0x13a618u;
    // NOP
    // 0x13a61c: 0x0  nop
    ctx->pc = 0x13a61cu;
    // NOP
    ctx->pc = 0x13a620u;
}
