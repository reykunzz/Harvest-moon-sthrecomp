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

// Function: sub_001B7360
// Address: 0x1b7360 - 0x1b7530
void sub_001B7360_0x1b7360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7360_0x1b7360");
#endif

    switch (ctx->pc) {
        case 0x1b73acu: goto label_1b73ac;
        case 0x1b73c4u: goto label_1b73c4;
        case 0x1b7404u: goto label_1b7404;
        case 0x1b7420u: goto label_1b7420;
        case 0x1b7434u: goto label_1b7434;
        case 0x1b7460u: goto label_1b7460;
        case 0x1b74c8u: goto label_1b74c8;
        case 0x1b74f0u: goto label_1b74f0;
        default: break;
    }

    ctx->pc = 0x1b7360u;

    // 0x1b7360: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b7360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b7364: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1b7364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1b7368: 0xa3a40030  sb          $a0, 0x30($sp)
    ctx->pc = 0x1b7368u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b736c: 0xa3a50038  sb          $a1, 0x38($sp)
    ctx->pc = 0x1b736cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b7370: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1b7370u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7374: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b7374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b7378: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1b7378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1b737c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1b737cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1b7380: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1b7380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1b7384: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1b7384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1b7388: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b7388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b738c: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1b738cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1b7390: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b7390u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b7394: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b7394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b7398: 0x10830060  beq         $a0, $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x1B7398u;
    {
        const bool branch_taken_0x1b7398 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b7398) {
            ctx->pc = 0x1B751Cu;
            goto label_1b751c;
        }
    }
    ctx->pc = 0x1B73A0u;
    // 0x1b73a0: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x1b73a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b73a4: 0xc05e300  jal         func_178C00
    ctx->pc = 0x1B73A4u;
    SET_GPR_U32(ctx, 31, 0x1B73ACu);
    ctx->pc = 0x178C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C00u, 0x1B73A4u, 0x1B73ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B73ACu;
label_1b73ac:
    // 0x1b73ac: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b73acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b73b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b73b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b73b4: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1b73b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1b73b8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1b73b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b73bc: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1B73BCu;
    SET_GPR_U32(ctx, 31, 0x1B73C4u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1B73BCu, 0x1B73C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B73C4u;
label_1b73c4:
    // 0x1b73c4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1b73c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b73c8: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1b73c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1b73cc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1b73ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b73d0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1b73d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b73d4: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b73d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b73d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b73d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b73dc: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1b73dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1b73e0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1b73e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1b73e4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1b73e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1b73e8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1b73e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1b73ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b73ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b73f0: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1b73f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b73f4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1b73f4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b73f8: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x1b73f8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1b73fc: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1B73FCu;
    SET_GPR_U32(ctx, 31, 0x1B7404u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1B73FCu, 0x1B7404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7404u;
label_1b7404:
    // 0x1b7404: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b7404u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7408: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b740c: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1b740cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1b7410: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1b7410u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7414: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1b7414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b7418: 0xc04e648  jal         func_139920
    ctx->pc = 0x1B7418u;
    SET_GPR_U32(ctx, 31, 0x1B7420u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1B7418u, 0x1B7420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7420u;
label_1b7420:
    // 0x1b7420: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b7420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b7424: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1b7424u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1b7428: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1b7428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b742c: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x1B742Cu;
    SET_GPR_U32(ctx, 31, 0x1B7434u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x1B742Cu, 0x1B7434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7434u;
label_1b7434:
    // 0x1b7434: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b7434u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7438: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b743c: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1b743cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1b7440: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1b7440u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1b7444: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1b7444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1b7448: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1b7448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1b744c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b744cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7450: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1b7450u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1b7454: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1b7454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b7458: 0xc049060  jal         func_124180
    ctx->pc = 0x1B7458u;
    SET_GPR_U32(ctx, 31, 0x1B7460u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1B7458u, 0x1B7460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7460u;
label_1b7460:
    // 0x1b7460: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x1b7460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b7464: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1b7464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1b7468: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b7468u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b746c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1b746cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b7470: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1b7470u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1b7474: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1b7474u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1b7478: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1b7478u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1b747c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1b747cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1b7480: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b7480u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b7484: 0x0  nop
    ctx->pc = 0x1b7484u;
    // NOP
    // 0x1b7488: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1b7488u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1b748c: 0xc7a20028  lwc1        $f2, 0x28($sp)
    ctx->pc = 0x1b748cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b7490: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1b7490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1b7494: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b7494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b7498: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1b7498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b749c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1b749cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1b74a0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1b74a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1b74a4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1b74a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1b74a8: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1b74a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1b74ac: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b74acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b74b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b74b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b74b4: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1b74b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1b74b8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1b74b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b74bc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1b74bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b74c0: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1B74C0u;
    SET_GPR_U32(ctx, 31, 0x1B74C8u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1B74C0u, 0x1B74C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B74C8u;
label_1b74c8:
    // 0x1b74c8: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b74c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b74cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b74ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b74d0: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1b74d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1b74d4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1b74d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b74d8: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1b74d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1b74dc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1b74dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b74e0: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1b74e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1b74e4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1b74e4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b74e8: 0xc04dfe8  jal         func_137FA0
    ctx->pc = 0x1B74E8u;
    SET_GPR_U32(ctx, 31, 0x1B74F0u);
    ctx->pc = 0x137FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137FA0u, 0x1B74E8u, 0x1B74F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B74F0u;
label_1b74f0:
    // 0x1b74f0: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1b74f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b74f4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b74f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b74f8: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1b74f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1b74fc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1b74fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1b7500: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1b7500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1b7504: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1b7504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1b7508: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b7508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b750c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b750cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b7510: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1b7510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1b7514: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1b7514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1b7518: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b7518u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_1b751c:
    // 0x1b751c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1b751cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7520: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1b7520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b7524: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B752Cu;
    // 0x1b752c: 0x0  nop
    ctx->pc = 0x1b752cu;
    // NOP
    ctx->pc = 0x1b7530u;
}
