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

// Function: sub_0021B390
// Address: 0x21b390 - 0x21b7a0
void sub_0021B390_0x21b390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B390_0x21b390");
#endif

    switch (ctx->pc) {
        case 0x21b3a4u: goto label_21b3a4;
        case 0x21b3acu: goto label_21b3ac;
        case 0x21b3b8u: goto label_21b3b8;
        case 0x21b3dcu: goto label_21b3dc;
        case 0x21b3e8u: goto label_21b3e8;
        case 0x21b3f8u: goto label_21b3f8;
        case 0x21b40cu: goto label_21b40c;
        case 0x21b438u: goto label_21b438;
        case 0x21b460u: goto label_21b460;
        case 0x21b488u: goto label_21b488;
        case 0x21b49cu: goto label_21b49c;
        case 0x21b4acu: goto label_21b4ac;
        case 0x21b4bcu: goto label_21b4bc;
        case 0x21b4c4u: goto label_21b4c4;
        case 0x21b4d0u: goto label_21b4d0;
        case 0x21b4dcu: goto label_21b4dc;
        case 0x21b53cu: goto label_21b53c;
        case 0x21b558u: goto label_21b558;
        case 0x21b574u: goto label_21b574;
        case 0x21b590u: goto label_21b590;
        case 0x21b5acu: goto label_21b5ac;
        case 0x21b5ccu: goto label_21b5cc;
        case 0x21b5f0u: goto label_21b5f0;
        case 0x21b60cu: goto label_21b60c;
        case 0x21b630u: goto label_21b630;
        case 0x21b654u: goto label_21b654;
        case 0x21b65cu: goto label_21b65c;
        case 0x21b67cu: goto label_21b67c;
        case 0x21b694u: goto label_21b694;
        case 0x21b6a8u: goto label_21b6a8;
        case 0x21b6b8u: goto label_21b6b8;
        case 0x21b6d0u: goto label_21b6d0;
        case 0x21b6e8u: goto label_21b6e8;
        case 0x21b70cu: goto label_21b70c;
        case 0x21b718u: goto label_21b718;
        case 0x21b73cu: goto label_21b73c;
        case 0x21b750u: goto label_21b750;
        case 0x21b75cu: goto label_21b75c;
        case 0x21b768u: goto label_21b768;
        case 0x21b774u: goto label_21b774;
        case 0x21b77cu: goto label_21b77c;
        case 0x21b788u: goto label_21b788;
        default: break;
    }

    ctx->pc = 0x21b390u;

    // 0x21b390: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21b390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21b394: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21b394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21b398: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x21b398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21b39c: 0xc05345c  jal         func_14D170
    ctx->pc = 0x21B39Cu;
    SET_GPR_U32(ctx, 31, 0x21B3A4u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x21B39Cu, 0x21B3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B3A4u;
label_21b3a4:
    // 0x21b3a4: 0xc086cc4  jal         func_21B310
    ctx->pc = 0x21B3A4u;
    SET_GPR_U32(ctx, 31, 0x21B3ACu);
    ctx->pc = 0x21B310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B310u, 0x21B3A4u, 0x21B3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B3ACu;
label_21b3ac:
    // 0x21b3ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21b3acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b3b0: 0xc050620  jal         func_141880
    ctx->pc = 0x21B3B0u;
    SET_GPR_U32(ctx, 31, 0x21B3B8u);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x21B3B0u, 0x21B3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B3B8u;
label_21b3b8:
    // 0x21b3b8: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x21b3b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x21b3bc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x21b3bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21b3c0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x21b3c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21b3c4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21b3c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b3c8: 0xc7ad002c  lwc1        $f13, 0x2C($sp)
    ctx->pc = 0x21b3c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x21b3cc: 0xc7af002c  lwc1        $f15, 0x2C($sp)
    ctx->pc = 0x21b3ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x21b3d0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21b3d0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b3d4: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x21B3D4u;
    SET_GPR_U32(ctx, 31, 0x21B3DCu);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x21B3D4u, 0x21B3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B3DCu;
label_21b3dc:
    // 0x21b3dc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21b3dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b3e0: 0xc04e700  jal         func_139C00
    ctx->pc = 0x21B3E0u;
    SET_GPR_U32(ctx, 31, 0x21B3E8u);
    ctx->pc = 0x139C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139C00u, 0x21B3E0u, 0x21B3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B3E8u;
label_21b3e8:
    // 0x21b3e8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21b3e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b3ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21b3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b3f0: 0xc04e82c  jal         func_13A0B0
    ctx->pc = 0x21B3F0u;
    SET_GPR_U32(ctx, 31, 0x21B3F8u);
    ctx->pc = 0x13A0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A0B0u, 0x21B3F0u, 0x21B3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B3F8u;
label_21b3f8:
    // 0x21b3f8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21b3f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b3fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21b3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b400: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x21b400u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b404: 0xc04e988  jal         func_13A620
    ctx->pc = 0x21B404u;
    SET_GPR_U32(ctx, 31, 0x21B40Cu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x21B404u, 0x21B40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B40Cu;
label_21b40c:
    // 0x21b40c: 0x240400e8  addiu       $a0, $zero, 0xE8
    ctx->pc = 0x21b40cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
    // 0x21b410: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x21b410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x21b414: 0x3c020142  lui         $v0, 0x142
    ctx->pc = 0x21b414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)322 << 16));
    // 0x21b418: 0x3446f000  ori         $a2, $v0, 0xF000
    ctx->pc = 0x21b418u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x21b41c: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x21b41cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
    // 0x21b420: 0x34472500  ori         $a3, $v0, 0x2500
    ctx->pc = 0x21b420u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9472);
    // 0x21b424: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x21b424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x21b428: 0x34485d00  ori         $t0, $v0, 0x5D00
    ctx->pc = 0x21b428u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23808);
    // 0x21b42c: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x21b42cu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b430: 0xc0521ec  jal         func_1487B0
    ctx->pc = 0x21B430u;
    SET_GPR_U32(ctx, 31, 0x21B438u);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x21B430u, 0x21B438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B438u;
label_21b438:
    // 0x21b438: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21b438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21b43c: 0x240500a2  addiu       $a1, $zero, 0xA2
    ctx->pc = 0x21b43cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
    // 0x21b440: 0x24060141  addiu       $a2, $zero, 0x141
    ctx->pc = 0x21b440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 321));
    // 0x21b444: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x21b444u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x21b448: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x21b448u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b44c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x21b44cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b450: 0x3c020142  lui         $v0, 0x142
    ctx->pc = 0x21b450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)322 << 16));
    // 0x21b454: 0x344af000  ori         $t2, $v0, 0xF000
    ctx->pc = 0x21b454u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x21b458: 0xc04dc80  jal         func_137200
    ctx->pc = 0x21B458u;
    SET_GPR_U32(ctx, 31, 0x21B460u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x21B458u, 0x21B460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B460u;
label_21b460:
    // 0x21b460: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x21b460u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21b464: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x21b464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x21b468: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x21b468u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x21b46c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x21b46cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21b470: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x21b470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x21b474: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x21b474u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x21b478: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21b478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21b47c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21b47cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b480: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x21B480u;
    SET_GPR_U32(ctx, 31, 0x21B488u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x21B480u, 0x21B488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B488u;
label_21b488:
    // 0x21b488: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21b488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21b48c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21b48cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b490: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x21b490u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b494: 0xc04e988  jal         func_13A620
    ctx->pc = 0x21B494u;
    SET_GPR_U32(ctx, 31, 0x21B49Cu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x21B494u, 0x21B49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B49Cu;
label_21b49c:
    // 0x21b49c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21b49cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b4a0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21b4a0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b4a4: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x21B4A4u;
    SET_GPR_U32(ctx, 31, 0x21B4ACu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x21B4A4u, 0x21B4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B4ACu;
label_21b4ac:
    // 0x21b4ac: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21b4acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21b4b0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21b4b0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b4b4: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x21B4B4u;
    SET_GPR_U32(ctx, 31, 0x21B4BCu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x21B4B4u, 0x21B4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B4BCu;
label_21b4bc:
    // 0x21b4bc: 0xc053914  jal         func_14E450
    ctx->pc = 0x21B4BCu;
    SET_GPR_U32(ctx, 31, 0x21B4C4u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x21B4BCu, 0x21B4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B4C4u;
label_21b4c4:
    // 0x21b4c4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21b4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21b4c8: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x21B4C8u;
    SET_GPR_U32(ctx, 31, 0x21B4D0u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x21B4C8u, 0x21B4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B4D0u;
label_21b4d0:
    // 0x21b4d0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21b4d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b4d4: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x21B4D4u;
    SET_GPR_U32(ctx, 31, 0x21B4DCu);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x21B4D4u, 0x21B4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B4DCu;
label_21b4dc:
    // 0x21b4dc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x21b4dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x21b4e0: 0x9022d070  lbu         $v0, -0x2F90($at)
    ctx->pc = 0x21b4e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x83D070u));
    // 0x21b4e4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21b4e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21b4e8: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21b4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21b4ec: 0xa443001a  sh          $v1, 0x1A($v0)
    ctx->pc = 0x21b4ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 26), (uint16_t)GPR_U32(ctx, 3));
    // 0x21b4f0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x21b4f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x21b4f4: 0xc420c440  lwc1        $f0, -0x3BC0($at)
    ctx->pc = 0x21b4f4u;
    { uint32_t bits = FAST_READ32(0x83C440u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21b4f8: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21b4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21b4fc: 0xe4400020  swc1        $f0, 0x20($v0)
    ctx->pc = 0x21b4fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x21b500: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x21b500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x21b504: 0xc420c444  lwc1        $f0, -0x3BBC($at)
    ctx->pc = 0x21b504u;
    { uint32_t bits = FAST_READ32(0x83C444u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21b508: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21b508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21b50c: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x21b50cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x21b510: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x21b510u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x21b514: 0xc420c448  lwc1        $f0, -0x3BB8($at)
    ctx->pc = 0x21b514u;
    { uint32_t bits = FAST_READ32(0x83C448u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21b518: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21b518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21b51c: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x21b51cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x21b520: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x21b520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x21b524: 0x344557d0  ori         $a1, $v0, 0x57D0
    ctx->pc = 0x21b524u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22480);
    // 0x21b528: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x21b528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x21b52c: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x21b52cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x21b530: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21b530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b534: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x21B534u;
    SET_GPR_U32(ctx, 31, 0x21B53Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x21B534u, 0x21B53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B53Cu;
label_21b53c:
    // 0x21b53c: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x21b53cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x21b540: 0x344557d0  ori         $a1, $v0, 0x57D0
    ctx->pc = 0x21b540u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22480);
    // 0x21b544: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x21b544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x21b548: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x21b548u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x21b54c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21b54cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21b550: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x21B550u;
    SET_GPR_U32(ctx, 31, 0x21B558u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x21B550u, 0x21B558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B558u;
label_21b558:
    // 0x21b558: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x21b558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x21b55c: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x21b55cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x21b560: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x21b560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x21b564: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x21b564u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x21b568: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21b568u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b56c: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x21B56Cu;
    SET_GPR_U32(ctx, 31, 0x21B574u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x21B56Cu, 0x21B574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B574u;
label_21b574:
    // 0x21b574: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x21b574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x21b578: 0x344557d0  ori         $a1, $v0, 0x57D0
    ctx->pc = 0x21b578u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22480);
    // 0x21b57c: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x21b57cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x21b580: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x21b580u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x21b584: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21b584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21b588: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x21B588u;
    SET_GPR_U32(ctx, 31, 0x21B590u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x21B588u, 0x21B590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B590u;
label_21b590:
    // 0x21b590: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x21b590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x21b594: 0x344557d0  ori         $a1, $v0, 0x57D0
    ctx->pc = 0x21b594u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22480);
    // 0x21b598: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x21b598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x21b59c: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x21b59cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x21b5a0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x21b5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21b5a4: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x21B5A4u;
    SET_GPR_U32(ctx, 31, 0x21B5ACu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x21B5A4u, 0x21B5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B5ACu;
label_21b5ac:
    // 0x21b5ac: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x21b5acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x21b5b0: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x21b5b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x21b5b4: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x21b5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x21b5b8: 0x34478000  ori         $a3, $v0, 0x8000
    ctx->pc = 0x21b5b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x21b5bc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21b5bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b5c0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21b5c0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b5c4: 0xc057a6c  jal         func_15E9B0
    ctx->pc = 0x21B5C4u;
    SET_GPR_U32(ctx, 31, 0x21B5CCu);
    ctx->pc = 0x15E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E9B0u, 0x21B5C4u, 0x21B5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B5CCu;
label_21b5cc:
    // 0x21b5cc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x21b5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x21b5d0: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21b5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21b5d4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x21b5d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x21b5d8: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21b5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21b5dc: 0xa0400018  sb          $zero, 0x18($v0)
    ctx->pc = 0x21b5dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x21b5e0: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21b5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21b5e4: 0xa0400007  sb          $zero, 0x7($v0)
    ctx->pc = 0x21b5e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x21b5e8: 0xc0584c4  jal         func_161310
    ctx->pc = 0x21B5E8u;
    SET_GPR_U32(ctx, 31, 0x21B5F0u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x21B5E8u, 0x21B5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B5F0u;
label_21b5f0:
    // 0x21b5f0: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21b5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21b5f4: 0xa040000e  sb          $zero, 0xE($v0)
    ctx->pc = 0x21b5f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x21b5f8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x21b5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21b5fc: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21b5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21b600: 0xa043000f  sb          $v1, 0xF($v0)
    ctx->pc = 0x21b600u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x21b604: 0xc087700  jal         func_21DC00
    ctx->pc = 0x21B604u;
    SET_GPR_U32(ctx, 31, 0x21B60Cu);
    ctx->pc = 0x21DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DC00u, 0x21B604u, 0x21B60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B60Cu;
label_21b60c:
    // 0x21b60c: 0x3c02c348  lui         $v0, 0xC348
    ctx->pc = 0x21b60cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49992 << 16));
    // 0x21b610: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21b610u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21b614: 0x3c02c2c8  lui         $v0, 0xC2C8
    ctx->pc = 0x21b614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49864 << 16));
    // 0x21b618: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x21b618u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x21b61c: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x21b61cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x21b620: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x21b620u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21b624: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21b624u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b628: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x21B628u;
    SET_GPR_U32(ctx, 31, 0x21B630u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x21B628u, 0x21B630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B630u;
label_21b630:
    // 0x21b630: 0x3c02c3af  lui         $v0, 0xC3AF
    ctx->pc = 0x21b630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50095 << 16));
    // 0x21b634: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21b634u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21b638: 0x3c02c2c8  lui         $v0, 0xC2C8
    ctx->pc = 0x21b638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49864 << 16));
    // 0x21b63c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x21b63cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x21b640: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x21b640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x21b644: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x21b644u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21b648: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21b648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21b64c: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x21B64Cu;
    SET_GPR_U32(ctx, 31, 0x21B654u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x21B64Cu, 0x21B654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B654u;
label_21b654:
    // 0x21b654: 0xc078004  jal         func_1E0010
    ctx->pc = 0x21B654u;
    SET_GPR_U32(ctx, 31, 0x21B65Cu);
    ctx->pc = 0x1E0010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0010u, 0x21B654u, 0x21B65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B65Cu;
label_21b65c:
    // 0x21b65c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x21b65cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21b660: 0x0  nop
    ctx->pc = 0x21b660u;
    // NOP
    // 0x21b664: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x21b664u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x21b668: 0x3c02402c  lui         $v0, 0x402C
    ctx->pc = 0x21b668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16428 << 16));
    // 0x21b66c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x21b66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x21b670: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21b670u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21b674: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x21B674u;
    SET_GPR_U32(ctx, 31, 0x21B67Cu);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x21B674u, 0x21B67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B67Cu;
label_21b67c:
    // 0x21b67c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x21b67cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x21b680: 0x3c02402c  lui         $v0, 0x402C
    ctx->pc = 0x21b680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16428 << 16));
    // 0x21b684: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x21b684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x21b688: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21b688u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21b68c: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x21B68Cu;
    SET_GPR_U32(ctx, 31, 0x21B694u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x21B68Cu, 0x21B694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B694u;
label_21b694:
    // 0x21b694: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x21b694u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x21b698: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21b698u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b69c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x21b69cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21b6a0: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x21B6A0u;
    SET_GPR_U32(ctx, 31, 0x21B6A8u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x21B6A0u, 0x21B6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B6A8u;
label_21b6a8:
    // 0x21b6a8: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x21b6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x21b6ac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21b6acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21b6b0: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x21B6B0u;
    SET_GPR_U32(ctx, 31, 0x21B6B8u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x21B6B0u, 0x21B6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B6B8u;
label_21b6b8:
    // 0x21b6b8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x21b6b8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x21b6bc: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x21b6bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x21b6c0: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x21b6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x21b6c4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21b6c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21b6c8: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x21B6C8u;
    SET_GPR_U32(ctx, 31, 0x21B6D0u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x21B6C8u, 0x21B6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B6D0u;
label_21b6d0:
    // 0x21b6d0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x21b6d0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x21b6d4: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x21b6d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x21b6d8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21b6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21b6dc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x21b6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21b6e0: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x21B6E0u;
    SET_GPR_U32(ctx, 31, 0x21B6E8u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x21B6E0u, 0x21B6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B6E8u;
label_21b6e8:
    // 0x21b6e8: 0x3c02c3ae  lui         $v0, 0xC3AE
    ctx->pc = 0x21b6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50094 << 16));
    // 0x21b6ec: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21b6ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21b6f0: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x21b6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x21b6f4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x21b6f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x21b6f8: 0x3c0244bb  lui         $v0, 0x44BB
    ctx->pc = 0x21b6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17595 << 16));
    // 0x21b6fc: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x21b6fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x21b700: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x21b700u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21b704: 0xc04da24  jal         func_136890
    ctx->pc = 0x21B704u;
    SET_GPR_U32(ctx, 31, 0x21B70Cu);
    ctx->pc = 0x136890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136890u, 0x21B704u, 0x21B70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B70Cu;
label_21b70c:
    // 0x21b70c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21b70cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b710: 0xc04da98  jal         func_136A60
    ctx->pc = 0x21B710u;
    SET_GPR_U32(ctx, 31, 0x21B718u);
    ctx->pc = 0x136A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136A60u, 0x21B710u, 0x21B718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B718u;
label_21b718:
    // 0x21b718: 0x3c02c248  lui         $v0, 0xC248
    ctx->pc = 0x21b718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49736 << 16));
    // 0x21b71c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21b71cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21b720: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x21b720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x21b724: 0xe420d040  swc1        $f0, -0x2FC0($at)
    ctx->pc = 0x21b724u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D040u, _value); } while (0); }
    // 0x21b728: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21b728u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b72c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21b72cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b730: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x21b730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21b734: 0xc0877c0  jal         func_21DF00
    ctx->pc = 0x21B734u;
    SET_GPR_U32(ctx, 31, 0x21B73Cu);
    ctx->pc = 0x21DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DF00u, 0x21B734u, 0x21B73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B73Cu;
label_21b73c:
    // 0x21b73c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21b73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b740: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21b740u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b744: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x21b744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21b748: 0xc0877c0  jal         func_21DF00
    ctx->pc = 0x21B748u;
    SET_GPR_U32(ctx, 31, 0x21B750u);
    ctx->pc = 0x21DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DF00u, 0x21B748u, 0x21B750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B750u;
label_21b750:
    // 0x21b750: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21b750u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b754: 0xc04fa98  jal         func_13EA60
    ctx->pc = 0x21B754u;
    SET_GPR_U32(ctx, 31, 0x21B75Cu);
    ctx->pc = 0x13EA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EA60u, 0x21B754u, 0x21B75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B75Cu;
label_21b75c:
    // 0x21b75c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21b75cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21b760: 0xc04fa98  jal         func_13EA60
    ctx->pc = 0x21B760u;
    SET_GPR_U32(ctx, 31, 0x21B768u);
    ctx->pc = 0x13EA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EA60u, 0x21B760u, 0x21B768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B768u;
label_21b768:
    // 0x21b768: 0xa38089cc  sb          $zero, -0x7634($gp)
    ctx->pc = 0x21b768u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937036), (uint8_t)GPR_U32(ctx, 0));
    // 0x21b76c: 0xc087078  jal         func_21C1E0
    ctx->pc = 0x21B76Cu;
    SET_GPR_U32(ctx, 31, 0x21B774u);
    ctx->pc = 0x21C1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C1E0u, 0x21B76Cu, 0x21B774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B774u;
label_21b774:
    // 0x21b774: 0xc077cd0  jal         func_1DF340
    ctx->pc = 0x21B774u;
    SET_GPR_U32(ctx, 31, 0x21B77Cu);
    ctx->pc = 0x1DF340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF340u, 0x21B774u, 0x21B77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B77Cu;
label_21b77c:
    // 0x21b77c: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x21b77cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x21b780: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x21B780u;
    SET_GPR_U32(ctx, 31, 0x21B788u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x21B780u, 0x21B788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B788u;
label_21b788:
    // 0x21b788: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21b788u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b78c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21b78cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21b790: 0x3e00008  jr          $ra
    ctx->pc = 0x21B790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B798u;
    // 0x21b798: 0x0  nop
    ctx->pc = 0x21b798u;
    // NOP
    // 0x21b79c: 0x0  nop
    ctx->pc = 0x21b79cu;
    // NOP
    ctx->pc = 0x21b7a0u;
}
