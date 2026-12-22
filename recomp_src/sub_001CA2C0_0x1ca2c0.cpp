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

// Function: sub_001CA2C0
// Address: 0x1ca2c0 - 0x1ca610
void sub_001CA2C0_0x1ca2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA2C0_0x1ca2c0");
#endif

    switch (ctx->pc) {
        case 0x1ca340u: goto label_1ca340;
        case 0x1ca380u: goto label_1ca380;
        case 0x1ca3a0u: goto label_1ca3a0;
        case 0x1ca3b4u: goto label_1ca3b4;
        case 0x1ca3d4u: goto label_1ca3d4;
        case 0x1ca3e4u: goto label_1ca3e4;
        case 0x1ca468u: goto label_1ca468;
        case 0x1ca4b8u: goto label_1ca4b8;
        case 0x1ca4e0u: goto label_1ca4e0;
        case 0x1ca4fcu: goto label_1ca4fc;
        case 0x1ca50cu: goto label_1ca50c;
        case 0x1ca52cu: goto label_1ca52c;
        case 0x1ca54cu: goto label_1ca54c;
        case 0x1ca56cu: goto label_1ca56c;
        case 0x1ca598u: goto label_1ca598;
        case 0x1ca5b0u: goto label_1ca5b0;
        case 0x1ca5d8u: goto label_1ca5d8;
        default: break;
    }

    ctx->pc = 0x1ca2c0u;

    // 0x1ca2c0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1ca2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1ca2c4: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x1ca2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x1ca2c8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1ca2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1ca2cc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ca2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ca2d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ca2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ca2d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ca2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ca2d8: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1ca2d8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1ca2dc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1ca2dcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1ca2e0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1ca2e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1ca2e4: 0xa7a40070  sh          $a0, 0x70($sp)
    ctx->pc = 0x1ca2e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ca2e8: 0xa7a50078  sh          $a1, 0x78($sp)
    ctx->pc = 0x1ca2e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 120), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ca2ec: 0xa7a60080  sh          $a2, 0x80($sp)
    ctx->pc = 0x1ca2ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 6));
    // 0x1ca2f0: 0xe7ac0088  swc1        $f12, 0x88($sp)
    ctx->pc = 0x1ca2f0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1ca2f4: 0xe7ad0090  swc1        $f13, 0x90($sp)
    ctx->pc = 0x1ca2f4u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1ca2f8: 0xe7ae0098  swc1        $f14, 0x98($sp)
    ctx->pc = 0x1ca2f8u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x1ca2fc: 0xe7af00a0  swc1        $f15, 0xA0($sp)
    ctx->pc = 0x1ca2fcu;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1ca300: 0xe7b000a8  swc1        $f16, 0xA8($sp)
    ctx->pc = 0x1ca300u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x1ca304: 0xe7b100b0  swc1        $f17, 0xB0($sp)
    ctx->pc = 0x1ca304u;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x1ca308: 0xe7b200b8  swc1        $f18, 0xB8($sp)
    ctx->pc = 0x1ca308u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x1ca30c: 0xe7b300c0  swc1        $f19, 0xC0($sp)
    ctx->pc = 0x1ca30cu;
    { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1ca310: 0xa7a700c8  sh          $a3, 0xC8($sp)
    ctx->pc = 0x1ca310u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 200), (uint16_t)GPR_U32(ctx, 7));
    // 0x1ca314: 0xc7a100c0  lwc1        $f1, 0xC0($sp)
    ctx->pc = 0x1ca314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca318: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ca318u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca31c: 0x0  nop
    ctx->pc = 0x1ca31cu;
    // NOP
    // 0x1ca320: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1ca320u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ca324: 0x0  nop
    ctx->pc = 0x1ca324u;
    // NOP
    // 0x1ca328: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA328u;
    {
        const bool branch_taken_0x1ca328 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ca328) {
            ctx->pc = 0x1CA340u;
            goto label_1ca340;
        }
    }
    ctx->pc = 0x1CA330u;
    // 0x1ca330: 0xc7a000c0  lwc1        $f0, 0xC0($sp)
    ctx->pc = 0x1ca330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca334: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1ca334u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1ca338: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CA338u;
    {
        const bool branch_taken_0x1ca338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca338) {
            ctx->pc = 0x1CA34Cu;
            goto label_1ca34c;
        }
    }
    ctx->pc = 0x1CA340u;
label_1ca340:
    // 0x1ca340: 0xc7a000c0  lwc1        $f0, 0xC0($sp)
    ctx->pc = 0x1ca340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca344: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1ca344u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1ca348: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1ca348u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
label_1ca34c:
    // 0x1ca34c: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x1ca34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca350: 0xe7a000c0  swc1        $f0, 0xC0($sp)
    ctx->pc = 0x1ca350u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1ca354: 0xc7a100d0  lwc1        $f1, 0xD0($sp)
    ctx->pc = 0x1ca354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca358: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ca358u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca35c: 0x0  nop
    ctx->pc = 0x1ca35cu;
    // NOP
    // 0x1ca360: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1ca360u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ca364: 0x0  nop
    ctx->pc = 0x1ca364u;
    // NOP
    // 0x1ca368: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA368u;
    {
        const bool branch_taken_0x1ca368 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ca368) {
            ctx->pc = 0x1CA380u;
            goto label_1ca380;
        }
    }
    ctx->pc = 0x1CA370u;
    // 0x1ca370: 0xc7a000d0  lwc1        $f0, 0xD0($sp)
    ctx->pc = 0x1ca370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca374: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x1ca374u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1ca378: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CA378u;
    {
        const bool branch_taken_0x1ca378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca378) {
            ctx->pc = 0x1CA38Cu;
            goto label_1ca38c;
        }
    }
    ctx->pc = 0x1CA380u;
label_1ca380:
    // 0x1ca380: 0xc7a000d0  lwc1        $f0, 0xD0($sp)
    ctx->pc = 0x1ca380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca384: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1ca384u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1ca388: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x1ca388u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
label_1ca38c:
    // 0x1ca38c: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x1ca38cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca390: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1ca390u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1ca394: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1ca394u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca398: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA398u;
    {
        const bool branch_taken_0x1ca398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca398) {
            ctx->pc = 0x1CA3A8u;
            goto label_1ca3a8;
        }
    }
    ctx->pc = 0x1CA3A0u;
label_1ca3a0:
    // 0x1ca3a0: 0x108078  dsll        $s0, $s0, 1
    ctx->pc = 0x1ca3a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 1);
    // 0x1ca3a4: 0x0  nop
    ctx->pc = 0x1ca3a4u;
    // NOP
label_1ca3a8:
    // 0x1ca3a8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1ca3a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1ca3ac: 0xc040030  jal         func_1000C0
    ctx->pc = 0x1CA3ACu;
    SET_GPR_U32(ctx, 31, 0x1CA3B4u);
    ctx->pc = 0x1000C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1000C0u, 0x1CA3ACu, 0x1CA3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA3B4u;
label_1ca3b4:
    // 0x1ca3b4: 0xc7a100c0  lwc1        $f1, 0xC0($sp)
    ctx->pc = 0x1ca3b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca3b8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ca3b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ca3bc: 0x0  nop
    ctx->pc = 0x1ca3bcu;
    // NOP
    // 0x1ca3c0: 0x4501fff7  bc1t        . + 4 + (-0x9 << 2)
    ctx->pc = 0x1CA3C0u;
    {
        const bool branch_taken_0x1ca3c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ca3c0) {
            ctx->pc = 0x1CA3A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ca3a0;
        }
    }
    ctx->pc = 0x1CA3C8u;
    // 0x1ca3c8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1ca3c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca3cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CA3CCu;
    {
        const bool branch_taken_0x1ca3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca3cc) {
            ctx->pc = 0x1CA3D8u;
            goto label_1ca3d8;
        }
    }
    ctx->pc = 0x1CA3D4u;
label_1ca3d4:
    // 0x1ca3d4: 0x118878  dsll        $s1, $s1, 1
    ctx->pc = 0x1ca3d4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << 1);
label_1ca3d8:
    // 0x1ca3d8: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1ca3d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1ca3dc: 0xc040030  jal         func_1000C0
    ctx->pc = 0x1CA3DCu;
    SET_GPR_U32(ctx, 31, 0x1CA3E4u);
    ctx->pc = 0x1000C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1000C0u, 0x1CA3DCu, 0x1CA3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA3E4u;
label_1ca3e4:
    // 0x1ca3e4: 0xc7a100d0  lwc1        $f1, 0xD0($sp)
    ctx->pc = 0x1ca3e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca3e8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ca3e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ca3ec: 0x0  nop
    ctx->pc = 0x1ca3ecu;
    // NOP
    // 0x1ca3f0: 0x4501fff8  bc1t        . + 4 + (-0x8 << 2)
    ctx->pc = 0x1CA3F0u;
    {
        const bool branch_taken_0x1ca3f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ca3f0) {
            ctx->pc = 0x1CA3D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ca3d4;
        }
    }
    ctx->pc = 0x1CA3F8u;
    // 0x1ca3f8: 0xc7a100b0  lwc1        $f1, 0xB0($sp)
    ctx->pc = 0x1ca3f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca3fc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ca3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ca400: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ca400u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca404: 0x0  nop
    ctx->pc = 0x1ca404u;
    // NOP
    // 0x1ca408: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ca408u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ca40c: 0xe7a000b0  swc1        $f0, 0xB0($sp)
    ctx->pc = 0x1ca40cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x1ca410: 0xc7a100b8  lwc1        $f1, 0xB8($sp)
    ctx->pc = 0x1ca410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca414: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ca414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ca418: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ca418u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca41c: 0x0  nop
    ctx->pc = 0x1ca41cu;
    // NOP
    // 0x1ca420: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ca420u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ca424: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x1ca424u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x1ca428: 0xc7a100b8  lwc1        $f1, 0xB8($sp)
    ctx->pc = 0x1ca428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca42c: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1ca42cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca430: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1ca430u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ca434: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ca434u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca438: 0x0  nop
    ctx->pc = 0x1ca438u;
    // NOP
    // 0x1ca43c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ca43cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ca440: 0x0  nop
    ctx->pc = 0x1ca440u;
    // NOP
    // 0x1ca444: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA444u;
    {
        const bool branch_taken_0x1ca444 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ca444) {
            ctx->pc = 0x1CA468u;
            goto label_1ca468;
        }
    }
    ctx->pc = 0x1CA44Cu;
    // 0x1ca44c: 0xc7a000b8  lwc1        $f0, 0xB8($sp)
    ctx->pc = 0x1ca44cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca450: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x1ca450u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x1ca454: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1ca454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca458: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ca458u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ca45c: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1ca45cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1ca460: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA460u;
    {
        const bool branch_taken_0x1ca460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca460) {
            ctx->pc = 0x1CA478u;
            goto label_1ca478;
        }
    }
    ctx->pc = 0x1CA468u;
label_1ca468:
    // 0x1ca468: 0xc7a100b8  lwc1        $f1, 0xB8($sp)
    ctx->pc = 0x1ca468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca46c: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1ca46cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca470: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ca470u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ca474: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1ca474u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
label_1ca478:
    // 0x1ca478: 0xc7a100b0  lwc1        $f1, 0xB0($sp)
    ctx->pc = 0x1ca478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca47c: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x1ca47cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca480: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1ca480u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ca484: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ca484u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca488: 0x0  nop
    ctx->pc = 0x1ca488u;
    // NOP
    // 0x1ca48c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ca48cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ca490: 0x0  nop
    ctx->pc = 0x1ca490u;
    // NOP
    // 0x1ca494: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA494u;
    {
        const bool branch_taken_0x1ca494 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ca494) {
            ctx->pc = 0x1CA4B8u;
            goto label_1ca4b8;
        }
    }
    ctx->pc = 0x1CA49Cu;
    // 0x1ca49c: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x1ca49cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca4a0: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x1ca4a0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x1ca4a4: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x1ca4a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca4a8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ca4a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ca4ac: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x1ca4acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x1ca4b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA4B0u;
    {
        const bool branch_taken_0x1ca4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca4b0) {
            ctx->pc = 0x1CA4C8u;
            goto label_1ca4c8;
        }
    }
    ctx->pc = 0x1CA4B8u;
label_1ca4b8:
    // 0x1ca4b8: 0xc7a100b0  lwc1        $f1, 0xB0($sp)
    ctx->pc = 0x1ca4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca4bc: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x1ca4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca4c0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ca4c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ca4c4: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x1ca4c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
label_1ca4c8:
    // 0x1ca4c8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1ca4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1ca4cc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ca4ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ca4d0: 0xc7a0006c  lwc1        $f0, 0x6C($sp)
    ctx->pc = 0x1ca4d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca4d4: 0x46000b02  mul.s       $f12, $f1, $f0
    ctx->pc = 0x1ca4d4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ca4d8: 0xc047406  jal         func_11D018
    ctx->pc = 0x1CA4D8u;
    SET_GPR_U32(ctx, 31, 0x1CA4E0u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1CA4D8u, 0x1CA4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA4E0u;
label_1ca4e0:
    // 0x1ca4e0: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x1ca4e0u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ca4e4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1ca4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1ca4e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ca4e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ca4ec: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1ca4ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca4f0: 0x46000b02  mul.s       $f12, $f1, $f0
    ctx->pc = 0x1ca4f0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ca4f4: 0xc047406  jal         func_11D018
    ctx->pc = 0x1CA4F4u;
    SET_GPR_U32(ctx, 31, 0x1CA4FCu);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1CA4F4u, 0x1CA4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA4FCu;
label_1ca4fc:
    // 0x1ca4fc: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1ca4fcu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ca500: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1ca500u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1ca504: 0xc040030  jal         func_1000C0
    ctx->pc = 0x1CA504u;
    SET_GPR_U32(ctx, 31, 0x1CA50Cu);
    ctx->pc = 0x1000C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1000C0u, 0x1CA504u, 0x1CA50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA50Cu;
label_1ca50c:
    // 0x1ca50c: 0xc7a100b0  lwc1        $f1, 0xB0($sp)
    ctx->pc = 0x1ca50cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca510: 0x0  nop
    ctx->pc = 0x1ca510u;
    // NOP
    // 0x1ca514: 0x46000d83  div.s       $f22, $f1, $f0
    ctx->pc = 0x1ca514u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[22] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ca518: 0x0  nop
    ctx->pc = 0x1ca518u;
    // NOP
    // 0x1ca51c: 0x0  nop
    ctx->pc = 0x1ca51cu;
    // NOP
    // 0x1ca520: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1ca520u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1ca524: 0xc040030  jal         func_1000C0
    ctx->pc = 0x1CA524u;
    SET_GPR_U32(ctx, 31, 0x1CA52Cu);
    ctx->pc = 0x1000C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1000C0u, 0x1CA524u, 0x1CA52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA52Cu;
label_1ca52c:
    // 0x1ca52c: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    ctx->pc = 0x1ca52cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca530: 0x0  nop
    ctx->pc = 0x1ca530u;
    // NOP
    // 0x1ca534: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x1ca534u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ca538: 0x0  nop
    ctx->pc = 0x1ca538u;
    // NOP
    // 0x1ca53c: 0x0  nop
    ctx->pc = 0x1ca53cu;
    // NOP
    // 0x1ca540: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1ca540u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1ca544: 0xc040030  jal         func_1000C0
    ctx->pc = 0x1CA544u;
    SET_GPR_U32(ctx, 31, 0x1CA54Cu);
    ctx->pc = 0x1000C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1000C0u, 0x1CA544u, 0x1CA54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA54Cu;
label_1ca54c:
    // 0x1ca54c: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x1ca54cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca550: 0x0  nop
    ctx->pc = 0x1ca550u;
    // NOP
    // 0x1ca554: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x1ca554u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ca558: 0x0  nop
    ctx->pc = 0x1ca558u;
    // NOP
    // 0x1ca55c: 0x0  nop
    ctx->pc = 0x1ca55cu;
    // NOP
    // 0x1ca560: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1ca560u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1ca564: 0xc040030  jal         func_1000C0
    ctx->pc = 0x1CA564u;
    SET_GPR_U32(ctx, 31, 0x1CA56Cu);
    ctx->pc = 0x1000C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1000C0u, 0x1CA564u, 0x1CA56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA56Cu;
label_1ca56c:
    // 0x1ca56c: 0xc7a100b8  lwc1        $f1, 0xB8($sp)
    ctx->pc = 0x1ca56cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca570: 0x0  nop
    ctx->pc = 0x1ca570u;
    // NOP
    // 0x1ca574: 0x46000bc3  div.s       $f15, $f1, $f0
    ctx->pc = 0x1ca574u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[15] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ca578: 0x97a40070  lhu         $a0, 0x70($sp)
    ctx->pc = 0x1ca578u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ca57c: 0x72602e28  paddub      $a1, $s3, $zero
    ctx->pc = 0x1ca57cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x1ca580: 0x72403628  paddub      $a2, $s2, $zero
    ctx->pc = 0x1ca580u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1ca584: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1ca584u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x1ca588: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x1ca588u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x1ca58c: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x1ca58cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x1ca590: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x1CA590u;
    SET_GPR_U32(ctx, 31, 0x1CA598u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x1CA590u, 0x1CA598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA598u;
label_1ca598:
    // 0x1ca598: 0x97a40070  lhu         $a0, 0x70($sp)
    ctx->pc = 0x1ca598u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ca59c: 0x97a50078  lhu         $a1, 0x78($sp)
    ctx->pc = 0x1ca59cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1ca5a0: 0x97a60080  lhu         $a2, 0x80($sp)
    ctx->pc = 0x1ca5a0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ca5a4: 0x97a700c8  lhu         $a3, 0xC8($sp)
    ctx->pc = 0x1ca5a4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1ca5a8: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x1CA5A8u;
    SET_GPR_U32(ctx, 31, 0x1CA5B0u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1CA5A8u, 0x1CA5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA5B0u;
label_1ca5b0:
    // 0x1ca5b0: 0xc7a10088  lwc1        $f1, 0x88($sp)
    ctx->pc = 0x1ca5b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca5b4: 0xc7808aec  lwc1        $f0, -0x7514($gp)
    ctx->pc = 0x1ca5b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca5b8: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1ca5b8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ca5bc: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x1ca5bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca5c0: 0xc7808ae8  lwc1        $f0, -0x7518($gp)
    ctx->pc = 0x1ca5c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca5c4: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x1ca5c4u;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ca5c8: 0x97a40070  lhu         $a0, 0x70($sp)
    ctx->pc = 0x1ca5c8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ca5cc: 0xc7ae0098  lwc1        $f14, 0x98($sp)
    ctx->pc = 0x1ca5ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1ca5d0: 0xc057010  jal         func_15C040
    ctx->pc = 0x1CA5D0u;
    SET_GPR_U32(ctx, 31, 0x1CA5D8u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x1CA5D0u, 0x1CA5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA5D8u;
label_1ca5d8:
    // 0x1ca5d8: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x1ca5d8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ca5dc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ca5dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ca5e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ca5e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ca5e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ca5e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ca5e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ca5e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ca5ec: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1ca5ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1ca5f0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1ca5f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1ca5f4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1ca5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ca5f8: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x1ca5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ca5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA604u;
    // 0x1ca604: 0x0  nop
    ctx->pc = 0x1ca604u;
    // NOP
    // 0x1ca608: 0x0  nop
    ctx->pc = 0x1ca608u;
    // NOP
    // 0x1ca60c: 0x0  nop
    ctx->pc = 0x1ca60cu;
    // NOP
    ctx->pc = 0x1ca610u;
}
