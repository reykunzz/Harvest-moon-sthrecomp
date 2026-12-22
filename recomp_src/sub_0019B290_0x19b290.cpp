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

// Function: sub_0019B290
// Address: 0x19b290 - 0x19b680
void sub_0019B290_0x19b290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B290_0x19b290");
#endif

    switch (ctx->pc) {
        case 0x19b344u: goto label_19b344;
        case 0x19b34cu: goto label_19b34c;
        case 0x19b360u: goto label_19b360;
        case 0x19b36cu: goto label_19b36c;
        case 0x19b3d4u: goto label_19b3d4;
        case 0x19b43cu: goto label_19b43c;
        case 0x19b45cu: goto label_19b45c;
        case 0x19b468u: goto label_19b468;
        case 0x19b490u: goto label_19b490;
        case 0x19b4bcu: goto label_19b4bc;
        case 0x19b508u: goto label_19b508;
        case 0x19b528u: goto label_19b528;
        case 0x19b53cu: goto label_19b53c;
        case 0x19b544u: goto label_19b544;
        case 0x19b56cu: goto label_19b56c;
        case 0x19b574u: goto label_19b574;
        case 0x19b584u: goto label_19b584;
        case 0x19b5b0u: goto label_19b5b0;
        case 0x19b5c4u: goto label_19b5c4;
        case 0x19b5d0u: goto label_19b5d0;
        case 0x19b5f0u: goto label_19b5f0;
        case 0x19b640u: goto label_19b640;
        case 0x19b64cu: goto label_19b64c;
        default: break;
    }

    ctx->pc = 0x19b290u;

    // 0x19b290: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19b290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19b294: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x19b294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x19b298: 0xe7ac0040  swc1        $f12, 0x40($sp)
    ctx->pc = 0x19b298u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x19b29c: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x19b29cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x19b2a0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b2a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b2a4: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x19b2a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x834056u));
    // 0x19b2a8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19b2a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19b2ac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x19b2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19b2b0: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x19B2B0u;
    {
        const bool branch_taken_0x19b2b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19b2b0) {
            ctx->pc = 0x19B318u;
            goto label_19b318;
        }
    }
    ctx->pc = 0x19B2B8u;
    // 0x19b2b8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b2b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b2bc: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x19b2bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x834056u));
    // 0x19b2c0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19b2c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19b2c4: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x19b2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19b2c8: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x19B2C8u;
    {
        const bool branch_taken_0x19b2c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19b2c8) {
            ctx->pc = 0x19B318u;
            goto label_19b318;
        }
    }
    ctx->pc = 0x19B2D0u;
    // 0x19b2d0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b2d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b2d4: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x19b2d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x834056u));
    // 0x19b2d8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19b2d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19b2dc: 0x2403003a  addiu       $v1, $zero, 0x3A
    ctx->pc = 0x19b2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x19b2e0: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x19B2E0u;
    {
        const bool branch_taken_0x19b2e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19b2e0) {
            ctx->pc = 0x19B318u;
            goto label_19b318;
        }
    }
    ctx->pc = 0x19B2E8u;
    // 0x19b2e8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b2e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b2ec: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x19b2ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x834056u));
    // 0x19b2f0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19b2f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19b2f4: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x19b2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x19b2f8: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x19B2F8u;
    {
        const bool branch_taken_0x19b2f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19b2f8) {
            ctx->pc = 0x19B318u;
            goto label_19b318;
        }
    }
    ctx->pc = 0x19B300u;
    // 0x19b300: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b304: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x19b304u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x834056u));
    // 0x19b308: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19b308u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19b30c: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x19b30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x19b310: 0x148300d5  bne         $a0, $v1, . + 4 + (0xD5 << 2)
    ctx->pc = 0x19B310u;
    {
        const bool branch_taken_0x19b310 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x19b310) {
            ctx->pc = 0x19B668u;
            goto label_19b668;
        }
    }
    ctx->pc = 0x19B318u;
label_19b318:
    // 0x19b318: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b318u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b31c: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x19b31cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x19b320: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x19b320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x19b324: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x19b324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19b328: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19B328u;
    {
        const bool branch_taken_0x19b328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19b328) {
            ctx->pc = 0x19B34Cu;
            goto label_19b34c;
        }
    }
    ctx->pc = 0x19B330u;
    // 0x19b330: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b330u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b334: 0x94245158  lhu         $a0, 0x5158($at)
    ctx->pc = 0x19b334u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835158u));
    // 0x19b338: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19b338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19b33c: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x19B33Cu;
    SET_GPR_U32(ctx, 31, 0x19B344u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x19B33Cu, 0x19B344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B344u;
label_19b344:
    // 0x19b344: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x19B344u;
    {
        const bool branch_taken_0x19b344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b344) {
            ctx->pc = 0x19B360u;
            goto label_19b360;
        }
    }
    ctx->pc = 0x19B34Cu;
label_19b34c:
    // 0x19b34c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b34cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b350: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19b350u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x19b354: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19b354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19b358: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x19B358u;
    SET_GPR_U32(ctx, 31, 0x19B360u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x19B358u, 0x19B360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B360u;
label_19b360:
    // 0x19b360: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x19b360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19b364: 0xc04a240  jal         func_128900
    ctx->pc = 0x19B364u;
    SET_GPR_U32(ctx, 31, 0x19B36Cu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x19B364u, 0x19B36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B36Cu;
label_19b36c:
    // 0x19b36c: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x19b36cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x19b370: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x19B370u;
    {
        const bool branch_taken_0x19b370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b370) {
            ctx->pc = 0x19B3D4u;
            goto label_19b3d4;
        }
    }
    ctx->pc = 0x19B378u;
    // 0x19b378: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19b378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19b37c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19b37cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b380: 0x0  nop
    ctx->pc = 0x19b380u;
    // NOP
    // 0x19b384: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x19b384u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x19b388: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19b388u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b38c: 0x0  nop
    ctx->pc = 0x19b38cu;
    // NOP
    // 0x19b390: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x19b390u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x19b394: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19b394u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b398: 0x0  nop
    ctx->pc = 0x19b398u;
    // NOP
    // 0x19b39c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x19b39cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x19b3a0: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x19b3a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19b3a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19b3a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b3a8: 0x0  nop
    ctx->pc = 0x19b3a8u;
    // NOP
    // 0x19b3ac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x19b3acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19b3b0: 0x0  nop
    ctx->pc = 0x19b3b0u;
    // NOP
    // 0x19b3b4: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x19B3B4u;
    {
        const bool branch_taken_0x19b3b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19b3b4) {
            ctx->pc = 0x19B428u;
            goto label_19b428;
        }
    }
    ctx->pc = 0x19B3BCu;
    // 0x19b3bc: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x19b3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x19b3c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19b3c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b3c4: 0x0  nop
    ctx->pc = 0x19b3c4u;
    // NOP
    // 0x19b3c8: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x19b3c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x19b3cc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x19B3CCu;
    {
        const bool branch_taken_0x19b3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b3cc) {
            ctx->pc = 0x19B428u;
            goto label_19b428;
        }
    }
    ctx->pc = 0x19B3D4u;
label_19b3d4:
    // 0x19b3d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19b3d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b3d8: 0x0  nop
    ctx->pc = 0x19b3d8u;
    // NOP
    // 0x19b3dc: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x19b3dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x19b3e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19b3e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b3e4: 0x0  nop
    ctx->pc = 0x19b3e4u;
    // NOP
    // 0x19b3e8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x19b3e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x19b3ec: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19b3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19b3f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19b3f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b3f4: 0x0  nop
    ctx->pc = 0x19b3f4u;
    // NOP
    // 0x19b3f8: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x19b3f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x19b3fc: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x19b3fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19b400: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19b400u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b404: 0x0  nop
    ctx->pc = 0x19b404u;
    // NOP
    // 0x19b408: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x19b408u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19b40c: 0x0  nop
    ctx->pc = 0x19b40cu;
    // NOP
    // 0x19b410: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x19B410u;
    {
        const bool branch_taken_0x19b410 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19b410) {
            ctx->pc = 0x19B428u;
            goto label_19b428;
        }
    }
    ctx->pc = 0x19B418u;
    // 0x19b418: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x19b418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x19b41c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19b41cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b420: 0x0  nop
    ctx->pc = 0x19b420u;
    // NOP
    // 0x19b424: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x19b424u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_19b428:
    // 0x19b428: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x19b428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x19b42c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19b42cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19b430: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x19b430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19b434: 0xc04a260  jal         func_128980
    ctx->pc = 0x19B434u;
    SET_GPR_U32(ctx, 31, 0x19B43Cu);
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x19B434u, 0x19B43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B43Cu;
label_19b43c:
    // 0x19b43c: 0xc7a1003c  lwc1        $f1, 0x3C($sp)
    ctx->pc = 0x19b43cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19b440: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x19b440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19b444: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x19b444u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19b448: 0x0  nop
    ctx->pc = 0x19b448u;
    // NOP
    // 0x19b44c: 0x45000086  bc1f        . + 4 + (0x86 << 2)
    ctx->pc = 0x19B44Cu;
    {
        const bool branch_taken_0x19b44c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19b44c) {
            ctx->pc = 0x19B668u;
            goto label_19b668;
        }
    }
    ctx->pc = 0x19B454u;
    // 0x19b454: 0xc062ee0  jal         func_18BB80
    ctx->pc = 0x19B454u;
    SET_GPR_U32(ctx, 31, 0x19B45Cu);
    ctx->pc = 0x18BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BB80u, 0x19B454u, 0x19B45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B45Cu;
label_19b45c:
    // 0x19b45c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19b45cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b460: 0xc04fa98  jal         func_13EA60
    ctx->pc = 0x19B460u;
    SET_GPR_U32(ctx, 31, 0x19B468u);
    ctx->pc = 0x13EA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EA60u, 0x19B460u, 0x19B468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B468u;
label_19b468:
    // 0x19b468: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b46c: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x19b46cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x19b470: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x19b470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x19b474: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x19b474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19b478: 0x14620032  bne         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x19B478u;
    {
        const bool branch_taken_0x19b478 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19b478) {
            ctx->pc = 0x19B544u;
            goto label_19b544;
        }
    }
    ctx->pc = 0x19B480u;
    // 0x19b480: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x19b480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19b484: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x19b484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19b488: 0xc04e648  jal         func_139920
    ctx->pc = 0x19B488u;
    SET_GPR_U32(ctx, 31, 0x19B490u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19B488u, 0x19B490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B490u;
label_19b490:
    // 0x19b490: 0x3c0243aa  lui         $v0, 0x43AA
    ctx->pc = 0x19b490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17322 << 16));
    // 0x19b494: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19b494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19b498: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19b498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19b49c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x19b49cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x19b4a0: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x19b4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x19b4a4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x19b4a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x19b4a8: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x19b4a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x19b4ac: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x19b4acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19b4b0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x19b4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19b4b4: 0xc04ec44  jal         func_13B110
    ctx->pc = 0x19B4B4u;
    SET_GPR_U32(ctx, 31, 0x19B4BCu);
    ctx->pc = 0x13B110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B110u, 0x19B4B4u, 0x19B4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B4BCu;
label_19b4bc:
    // 0x19b4bc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b4bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b4c0: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x19b4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835150u));
    // 0x19b4c4: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x19b4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x19b4c8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x19b4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x19b4cc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b4ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b4d0: 0xac225150  sw          $v0, 0x5150($at)
    ctx->pc = 0x19b4d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835150u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835150u, _value); } while (0);
    // 0x19b4d4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b4d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b4d8: 0x8c225150  lw          $v0, 0x5150($at)
    ctx->pc = 0x19b4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x835150u));
    // 0x19b4dc: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x19b4dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x19b4e0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b4e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b4e4: 0xac225150  sw          $v0, 0x5150($at)
    ctx->pc = 0x19b4e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835150u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835150u, _value); } while (0);
    // 0x19b4e8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b4e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b4ec: 0x8c225150  lw          $v0, 0x5150($at)
    ctx->pc = 0x19b4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x835150u));
    // 0x19b4f0: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x19b4f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x19b4f4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b4f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b4f8: 0xac225150  sw          $v0, 0x5150($at)
    ctx->pc = 0x19b4f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835150u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835150u, _value); } while (0);
    // 0x19b4fc: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x19b4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19b500: 0xc04fff0  jal         func_13FFC0
    ctx->pc = 0x19B500u;
    SET_GPR_U32(ctx, 31, 0x19B508u);
    ctx->pc = 0x13FFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FFC0u, 0x19B500u, 0x19B508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B508u;
label_19b508:
    // 0x19b508: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x19b508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19b50c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x19b50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x19b510: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x19b510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19b514: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x19b514u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b518: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x19b518u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b51c: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x19b51cu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b520: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x19B520u;
    SET_GPR_U32(ctx, 31, 0x19B528u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x19B520u, 0x19B528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B528u;
label_19b528:
    // 0x19b528: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x19b528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19b52c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19b52cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b530: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x19b530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19b534: 0xc04e988  jal         func_13A620
    ctx->pc = 0x19B534u;
    SET_GPR_U32(ctx, 31, 0x19B53Cu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x19B534u, 0x19B53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B53Cu;
label_19b53c:
    // 0x19b53c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x19B53Cu;
    {
        const bool branch_taken_0x19b53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b53c) {
            ctx->pc = 0x19B64Cu;
            goto label_19b64c;
        }
    }
    ctx->pc = 0x19B544u;
label_19b544:
    // 0x19b544: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b548: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x19b548u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x19b54c: 0x30430400  andi        $v1, $v0, 0x400
    ctx->pc = 0x19b54cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x19b550: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x19b550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x19b554: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19B554u;
    {
        const bool branch_taken_0x19b554 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19b554) {
            ctx->pc = 0x19B574u;
            goto label_19b574;
        }
    }
    ctx->pc = 0x19B55Cu;
    // 0x19b55c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19b55cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b560: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x19b560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x19b564: 0xc04e648  jal         func_139920
    ctx->pc = 0x19B564u;
    SET_GPR_U32(ctx, 31, 0x19B56Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19B564u, 0x19B56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B56Cu;
label_19b56c:
    // 0x19b56c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19B56Cu;
    {
        const bool branch_taken_0x19b56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b56c) {
            ctx->pc = 0x19B584u;
            goto label_19b584;
        }
    }
    ctx->pc = 0x19B574u;
label_19b574:
    // 0x19b574: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19b574u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b578: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x19b578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19b57c: 0xc04e648  jal         func_139920
    ctx->pc = 0x19B57Cu;
    SET_GPR_U32(ctx, 31, 0x19B584u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19B57Cu, 0x19B584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B584u;
label_19b584:
    // 0x19b584: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x19b584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x19b588: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x19b588u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x19b58c: 0x3c024370  lui         $v0, 0x4370
    ctx->pc = 0x19b58cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17264 << 16));
    // 0x19b590: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19b590u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19b594: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x19b594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x19b598: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x19b598u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x19b59c: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x19b59cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x19b5a0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19b5a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b5a4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x19b5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19b5a8: 0xc04ec44  jal         func_13B110
    ctx->pc = 0x19B5A8u;
    SET_GPR_U32(ctx, 31, 0x19B5B0u);
    ctx->pc = 0x13B110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B110u, 0x19B5A8u, 0x19B5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B5B0u;
label_19b5b0:
    // 0x19b5b0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19b5b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b5b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19b5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b5b8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x19b5b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19b5bc: 0xc04e988  jal         func_13A620
    ctx->pc = 0x19B5BCu;
    SET_GPR_U32(ctx, 31, 0x19B5C4u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x19B5BCu, 0x19B5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B5C4u;
label_19b5c4:
    // 0x19b5c4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19b5c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b5c8: 0xc04fff0  jal         func_13FFC0
    ctx->pc = 0x19B5C8u;
    SET_GPR_U32(ctx, 31, 0x19B5D0u);
    ctx->pc = 0x13FFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FFC0u, 0x19B5C8u, 0x19B5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B5D0u;
label_19b5d0:
    // 0x19b5d0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19b5d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b5d4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x19b5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19b5d8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x19b5d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19b5dc: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x19b5dcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b5e0: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x19b5e0u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b5e4: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x19b5e4u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b5e8: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x19B5E8u;
    SET_GPR_U32(ctx, 31, 0x19B5F0u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x19B5E8u, 0x19B5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B5F0u;
label_19b5f0:
    // 0x19b5f0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b5f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b5f4: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x19b5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x834050u));
    // 0x19b5f8: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x19b5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x19b5fc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x19b5fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x19b600: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b604: 0xac224050  sw          $v0, 0x4050($at)
    ctx->pc = 0x19b604u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x834050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x834050u, _value); } while (0);
    // 0x19b608: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b608u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b60c: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x19b60cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x19b610: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x19b610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x19b614: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b614u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b618: 0xac224050  sw          $v0, 0x4050($at)
    ctx->pc = 0x19b618u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x834050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x834050u, _value); } while (0);
    // 0x19b61c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b61cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b620: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x19b620u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x19b624: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x19b624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x19b628: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b62c: 0xac224050  sw          $v0, 0x4050($at)
    ctx->pc = 0x19b62cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x834050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x834050u, _value); } while (0);
    // 0x19b630: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19b630u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b634: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19b634u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b638: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x19B638u;
    SET_GPR_U32(ctx, 31, 0x19B640u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x19B638u, 0x19B640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B640u;
label_19b640:
    // 0x19b640: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19b640u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b644: 0xc04fa98  jal         func_13EA60
    ctx->pc = 0x19B644u;
    SET_GPR_U32(ctx, 31, 0x19B64Cu);
    ctx->pc = 0x13EA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EA60u, 0x19B644u, 0x19B64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B64Cu;
label_19b64c:
    // 0x19b64c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x19b64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19b650: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x19b650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x19b654: 0xa023d070  sb          $v1, -0x2F90($at)
    ctx->pc = 0x19b654u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x83D070u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x83D070u, _value); } while (0);
    // 0x19b658: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x19b658u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x19b65c: 0xa020d071  sb          $zero, -0x2F8F($at)
    ctx->pc = 0x19b65cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x83D071u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x83D071u, _value); } while (0);
    // 0x19b660: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x19b660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19b664: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19b664u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_19b668:
    // 0x19b668: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x19b668u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b66c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x19b66cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x19b670: 0x3e00008  jr          $ra
    ctx->pc = 0x19B670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B678u;
    // 0x19b678: 0x0  nop
    ctx->pc = 0x19b678u;
    // NOP
    // 0x19b67c: 0x0  nop
    ctx->pc = 0x19b67cu;
    // NOP
    ctx->pc = 0x19b680u;
}
