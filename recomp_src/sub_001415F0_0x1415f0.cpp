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

// Function: sub_001415F0
// Address: 0x1415f0 - 0x141840
void sub_001415F0_0x1415f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001415F0_0x1415f0");
#endif

    switch (ctx->pc) {
        case 0x14168cu: goto label_14168c;
        case 0x1416b4u: goto label_1416b4;
        case 0x141708u: goto label_141708;
        case 0x141714u: goto label_141714;
        case 0x141720u: goto label_141720;
        case 0x141734u: goto label_141734;
        case 0x141748u: goto label_141748;
        case 0x1417bcu: goto label_1417bc;
        case 0x1417ccu: goto label_1417cc;
        case 0x141800u: goto label_141800;
        default: break;
    }

    ctx->pc = 0x1415f0u;

    // 0x1415f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1415f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1415f4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1415f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1415f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1415f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1415fc: 0xa3a40080  sb          $a0, 0x80($sp)
    ctx->pc = 0x1415fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 4));
    // 0x141600: 0xa3a50088  sb          $a1, 0x88($sp)
    ctx->pc = 0x141600u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 5));
    // 0x141604: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x141604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x141608: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x141608u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14160c: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x14160cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x141610: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141614: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141614u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141618: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x14161c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x14161cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141620: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141624: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x141624u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x141628: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x141628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14162c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x14162cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x141630: 0x1062007d  beq         $v1, $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x141630u;
    {
        const bool branch_taken_0x141630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x141630) {
            ctx->pc = 0x141828u;
            goto label_141828;
        }
    }
    ctx->pc = 0x141638u;
    // 0x141638: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x141638u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x14163c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14163cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141640: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141640u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141644: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141648: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x14164c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14164cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141650: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x141650u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x141654: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x141654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x141658: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x141658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x14165c: 0x10620072  beq         $v1, $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x14165Cu;
    {
        const bool branch_taken_0x14165c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14165c) {
            ctx->pc = 0x141828u;
            goto label_141828;
        }
    }
    ctx->pc = 0x141664u;
    // 0x141664: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x141664u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x141668: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14166c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x14166cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141670: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141674: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141678: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14167c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x14167cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x141680: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x141680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x141684: 0xc049060  jal         func_124180
    ctx->pc = 0x141684u;
    SET_GPR_U32(ctx, 31, 0x14168Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x141684u, 0x14168Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14168Cu;
label_14168c:
    // 0x14168c: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x14168cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x141690: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141694: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141694u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141698: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x14169c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x14169cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1416a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1416a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1416a4: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1416a4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1416a8: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1416a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1416ac: 0xc049060  jal         func_124180
    ctx->pc = 0x1416ACu;
    SET_GPR_U32(ctx, 31, 0x1416B4u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1416ACu, 0x1416B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1416B4u;
label_1416b4:
    // 0x1416b4: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x1416b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1416b8: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x1416b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1416bc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1416bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1416c0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1416c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1416c4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1416c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1416c8: 0x0  nop
    ctx->pc = 0x1416c8u;
    // NOP
    // 0x1416cc: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1416ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1416d0: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x1416d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1416d4: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1416d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1416d8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1416d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1416dc: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1416dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1416e0: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1416e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1416e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1416e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1416e8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1416e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1416ec: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1416ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1416f0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1416f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1416f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1416f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1416f8: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1416f8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1416fc: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1416fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x141700: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x141700u;
    SET_GPR_U32(ctx, 31, 0x141708u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x141700u, 0x141708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141708u;
label_141708:
    // 0x141708: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x141708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14170c: 0xc04a240  jal         func_128900
    ctx->pc = 0x14170Cu;
    SET_GPR_U32(ctx, 31, 0x141714u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x14170Cu, 0x141714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141714u;
label_141714:
    // 0x141714: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x141714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x141718: 0xc04a240  jal         func_128900
    ctx->pc = 0x141718u;
    SET_GPR_U32(ctx, 31, 0x141720u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x141718u, 0x141720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141720u;
label_141720:
    // 0x141720: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x141720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x141724: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x141724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x141728: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x141728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x14172c: 0xc04a260  jal         func_128980
    ctx->pc = 0x14172Cu;
    SET_GPR_U32(ctx, 31, 0x141734u);
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x14172Cu, 0x141734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141734u;
label_141734:
    // 0x141734: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x141734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x141738: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x141738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14173c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x14173cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x141740: 0xc04a26c  jal         func_1289B0
    ctx->pc = 0x141740u;
    SET_GPR_U32(ctx, 31, 0x141748u);
    ctx->pc = 0x1289B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289B0u, 0x141740u, 0x141748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141748u;
label_141748:
    // 0x141748: 0xc7a1007c  lwc1        $f1, 0x7C($sp)
    ctx->pc = 0x141748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14174c: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x14174cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x141750: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x141750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x141754: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x141754u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x141758: 0x0  nop
    ctx->pc = 0x141758u;
    // NOP
    // 0x14175c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14175cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x141760: 0x0  nop
    ctx->pc = 0x141760u;
    // NOP
    // 0x141764: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x141764u;
    {
        const bool branch_taken_0x141764 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x141764) {
            ctx->pc = 0x1417CCu;
            goto label_1417cc;
        }
    }
    ctx->pc = 0x14176Cu;
    // 0x14176c: 0xc7a1007c  lwc1        $f1, 0x7C($sp)
    ctx->pc = 0x14176cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x141770: 0x3c02bf19  lui         $v0, 0xBF19
    ctx->pc = 0x141770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48921 << 16));
    // 0x141774: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x141774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x141778: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x141778u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14177c: 0x0  nop
    ctx->pc = 0x14177cu;
    // NOP
    // 0x141780: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x141780u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x141784: 0x0  nop
    ctx->pc = 0x141784u;
    // NOP
    // 0x141788: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x141788u;
    {
        const bool branch_taken_0x141788 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x141788) {
            ctx->pc = 0x1417CCu;
            goto label_1417cc;
        }
    }
    ctx->pc = 0x141790u;
    // 0x141790: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x141790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x141794: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x141794u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x141798: 0x0  nop
    ctx->pc = 0x141798u;
    // NOP
    // 0x14179c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14179cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1417a0: 0x0  nop
    ctx->pc = 0x1417a0u;
    // NOP
    // 0x1417a4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1417A4u;
    {
        const bool branch_taken_0x1417a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1417a4) {
            ctx->pc = 0x1417BCu;
            goto label_1417bc;
        }
    }
    ctx->pc = 0x1417ACu;
    // 0x1417ac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1417acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1417b0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1417b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1417b4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1417B4u;
    {
        const bool branch_taken_0x1417b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1417b4) {
            ctx->pc = 0x141828u;
            goto label_141828;
        }
    }
    ctx->pc = 0x1417BCu;
label_1417bc:
    // 0x1417bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1417bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1417c0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1417c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1417c4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1417C4u;
    {
        const bool branch_taken_0x1417c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1417c4) {
            ctx->pc = 0x141828u;
            goto label_141828;
        }
    }
    ctx->pc = 0x1417CCu;
label_1417cc:
    // 0x1417cc: 0xc7a1007c  lwc1        $f1, 0x7C($sp)
    ctx->pc = 0x1417ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1417d0: 0x3c023f26  lui         $v0, 0x3F26
    ctx->pc = 0x1417d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16166 << 16));
    // 0x1417d4: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x1417d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x1417d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1417d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1417dc: 0x0  nop
    ctx->pc = 0x1417dcu;
    // NOP
    // 0x1417e0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1417e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1417e4: 0x0  nop
    ctx->pc = 0x1417e4u;
    // NOP
    // 0x1417e8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1417E8u;
    {
        const bool branch_taken_0x1417e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1417e8) {
            ctx->pc = 0x141800u;
            goto label_141800;
        }
    }
    ctx->pc = 0x1417F0u;
    // 0x1417f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1417f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1417f4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1417f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1417f8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1417F8u;
    {
        const bool branch_taken_0x1417f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1417f8) {
            ctx->pc = 0x141828u;
            goto label_141828;
        }
    }
    ctx->pc = 0x141800u;
label_141800:
    // 0x141800: 0xc7a1007c  lwc1        $f1, 0x7C($sp)
    ctx->pc = 0x141800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x141804: 0x3c02bf26  lui         $v0, 0xBF26
    ctx->pc = 0x141804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48934 << 16));
    // 0x141808: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x141808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x14180c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14180cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x141810: 0x0  nop
    ctx->pc = 0x141810u;
    // NOP
    // 0x141814: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x141814u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x141818: 0x0  nop
    ctx->pc = 0x141818u;
    // NOP
    // 0x14181c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x14181Cu;
    {
        const bool branch_taken_0x14181c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14181c) {
            ctx->pc = 0x141828u;
            goto label_141828;
        }
    }
    ctx->pc = 0x141824u;
    // 0x141824: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x141824u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_141828:
    // 0x141828: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x141828u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x14182c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x14182cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141830: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x141830u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141834: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x141834u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x141838: 0x3e00008  jr          $ra
    ctx->pc = 0x141838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141840u;
}
