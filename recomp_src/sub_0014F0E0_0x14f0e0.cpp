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

// Function: sub_0014F0E0
// Address: 0x14f0e0 - 0x14f4c0
void sub_0014F0E0_0x14f0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F0E0_0x14f0e0");
#endif

    switch (ctx->pc) {
        case 0x14f1e0u: goto label_14f1e0;
        case 0x14f1ecu: goto label_14f1ec;
        case 0x14f200u: goto label_14f200;
        case 0x14f21cu: goto label_14f21c;
        case 0x14f2d0u: goto label_14f2d0;
        case 0x14f2ecu: goto label_14f2ec;
        case 0x14f31cu: goto label_14f31c;
        case 0x14f370u: goto label_14f370;
        case 0x14f378u: goto label_14f378;
        case 0x14f39cu: goto label_14f39c;
        case 0x14f3a8u: goto label_14f3a8;
        case 0x14f3c8u: goto label_14f3c8;
        case 0x14f3fcu: goto label_14f3fc;
        case 0x14f470u: goto label_14f470;
        case 0x14f480u: goto label_14f480;
        case 0x14f4a0u: goto label_14f4a0;
        default: break;
    }

    ctx->pc = 0x14f0e0u;

    // 0x14f0e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x14f0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x14f0e4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x14f0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x14f0e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14f0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14f0ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14f0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14f0f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14f0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14f0f4: 0xafa40068  sw          $a0, 0x68($sp)
    ctx->pc = 0x14f0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 4));
    // 0x14f0f8: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x14f0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x14f0fc: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x14f0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x14f100: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x14f100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x14f104: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x14f104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14f108: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x14f108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f10c: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x14f10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f110: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x14f110u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x14f114: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x14f114u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x14f118: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x14f118u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x14f11c: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x14f11cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x14f120: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x14f120u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f124: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x14f124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x14f128: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14f128u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14f12c: 0x0  nop
    ctx->pc = 0x14f12cu;
    // NOP
    // 0x14f130: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x14f130u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x14f134: 0x3c0244d0  lui         $v0, 0x44D0
    ctx->pc = 0x14f134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17616 << 16));
    // 0x14f138: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14f138u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14f13c: 0x0  nop
    ctx->pc = 0x14f13cu;
    // NOP
    // 0x14f140: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x14f140u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x14f144: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x14f144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f148: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x14f148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f14c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14f14cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14f150: 0x0  nop
    ctx->pc = 0x14f150u;
    // NOP
    // 0x14f154: 0x4501001a  bc1t        . + 4 + (0x1A << 2)
    ctx->pc = 0x14F154u;
    {
        const bool branch_taken_0x14f154 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14f154) {
            ctx->pc = 0x14F1C0u;
            goto label_14f1c0;
        }
    }
    ctx->pc = 0x14F15Cu;
    // 0x14f15c: 0xc7a20040  lwc1        $f2, 0x40($sp)
    ctx->pc = 0x14f15cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14f160: 0x3c024520  lui         $v0, 0x4520
    ctx->pc = 0x14f160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17696 << 16));
    // 0x14f164: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x14f164u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14f168: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x14f168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f16c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x14f16cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14f170: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x14f170u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14f174: 0x0  nop
    ctx->pc = 0x14f174u;
    // NOP
    // 0x14f178: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x14F178u;
    {
        const bool branch_taken_0x14f178 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14f178) {
            ctx->pc = 0x14F1C0u;
            goto label_14f1c0;
        }
    }
    ctx->pc = 0x14F180u;
    // 0x14f180: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x14f180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f184: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x14f184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f188: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x14f188u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14f18c: 0x0  nop
    ctx->pc = 0x14f18cu;
    // NOP
    // 0x14f190: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x14F190u;
    {
        const bool branch_taken_0x14f190 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14f190) {
            ctx->pc = 0x14F1C0u;
            goto label_14f1c0;
        }
    }
    ctx->pc = 0x14F198u;
    // 0x14f198: 0xc7a20048  lwc1        $f2, 0x48($sp)
    ctx->pc = 0x14f198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14f19c: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x14f19cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f1a0: 0x3c024520  lui         $v0, 0x4520
    ctx->pc = 0x14f1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17696 << 16));
    // 0x14f1a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14f1a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14f1a8: 0x0  nop
    ctx->pc = 0x14f1a8u;
    // NOP
    // 0x14f1ac: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x14f1acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14f1b0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x14f1b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14f1b4: 0x0  nop
    ctx->pc = 0x14f1b4u;
    // NOP
    // 0x14f1b8: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x14F1B8u;
    {
        const bool branch_taken_0x14f1b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14f1b8) {
            ctx->pc = 0x14F1ECu;
            goto label_14f1ec;
        }
    }
    ctx->pc = 0x14F1C0u;
label_14f1c0:
    // 0x14f1c0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14f1c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f1c4: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x14f1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x14f1c8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x14f1c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14f1cc: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x14f1ccu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f1d0: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x14f1d0u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f1d4: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x14f1d4u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f1d8: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x14F1D8u;
    SET_GPR_U32(ctx, 31, 0x14F1E0u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x14F1D8u, 0x14F1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F1E0u;
label_14f1e0:
    // 0x14f1e0: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x14f1e0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x14f1e4: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x14F1E4u;
    {
        const bool branch_taken_0x14f1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f1e4) {
            ctx->pc = 0x14F4A4u;
            goto label_14f4a4;
        }
    }
    ctx->pc = 0x14F1ECu;
label_14f1ec:
    // 0x14f1ec: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x14f1ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f1f0: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x14f1f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f1f4: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x14f1f4u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14f1f8: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x14F1F8u;
    SET_GPR_U32(ctx, 31, 0x14F200u);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x14F1F8u, 0x14F200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F200u;
label_14f200:
    // 0x14f200: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x14f200u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f204: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x14f204u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x14f208: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x14f208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f20c: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x14f20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f210: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x14f210u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14f214: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x14F214u;
    SET_GPR_U32(ctx, 31, 0x14F21Cu);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x14F214u, 0x14F21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F21Cu;
label_14f21c:
    // 0x14f21c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x14f21cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f220: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x14f220u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x14f224: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x14f224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x14f228: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f228u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f22c: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x14F22Cu;
    {
        const bool branch_taken_0x14f22c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x14f22c) {
            ctx->pc = 0x14F250u;
            goto label_14f250;
        }
    }
    ctx->pc = 0x14F234u;
    // 0x14f234: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x14f234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x14f238: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f238u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f23c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x14f23cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x14f240: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x14f240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f244: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f244u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f248: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x14f248u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f24c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x14f24cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_14f250:
    // 0x14f250: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x14f250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x14f254: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f254u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f258: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x14F258u;
    {
        const bool branch_taken_0x14f258 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x14f258) {
            ctx->pc = 0x14F27Cu;
            goto label_14f27c;
        }
    }
    ctx->pc = 0x14F260u;
    // 0x14f260: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x14f260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x14f264: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f264u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f268: 0x21023  negu        $v0, $v0
    ctx->pc = 0x14f268u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x14f26c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x14f26cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f270: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f270u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f274: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x14f274u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f278: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x14f278u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_14f27c:
    // 0x14f27c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x14f27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14f280: 0x1011c3  sra         $v0, $s0, 7
    ctx->pc = 0x14f280u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 7));
    // 0x14f284: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x14f284u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f288: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x14f288u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x14f28c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x14f28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14f290: 0x1111c3  sra         $v0, $s1, 7
    ctx->pc = 0x14f290u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 17), 7));
    // 0x14f294: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x14f294u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14f298: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x14f298u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x14f29c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x14f29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x14f2a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f2a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f2a4: 0x28410014  slti        $at, $v0, 0x14
    ctx->pc = 0x14f2a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x14f2a8: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x14F2A8u;
    {
        const bool branch_taken_0x14f2a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f2a8) {
            ctx->pc = 0x14F2C4u;
            goto label_14f2c4;
        }
    }
    ctx->pc = 0x14F2B0u;
    // 0x14f2b0: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x14f2b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x14f2b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14f2b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14f2b8: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x14f2b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x14f2bc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14F2BCu;
    {
        const bool branch_taken_0x14f2bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14f2bc) {
            ctx->pc = 0x14F2D0u;
            goto label_14f2d0;
        }
    }
    ctx->pc = 0x14F2C4u;
label_14f2c4:
    // 0x14f2c4: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x14f2c4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x14f2c8: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x14F2C8u;
    {
        const bool branch_taken_0x14f2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f2c8) {
            ctx->pc = 0x14F4A4u;
            goto label_14f4a4;
        }
    }
    ctx->pc = 0x14F2D0u;
label_14f2d0:
    // 0x14f2d0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x14f2d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x14f2d4: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x14f2d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x14f2d8: 0x27a6005d  addiu       $a2, $sp, 0x5D
    ctx->pc = 0x14f2d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 93));
    // 0x14f2dc: 0x27a7005e  addiu       $a3, $sp, 0x5E
    ctx->pc = 0x14f2dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 94));
    // 0x14f2e0: 0x27a8005f  addiu       $t0, $sp, 0x5F
    ctx->pc = 0x14f2e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 95));
    // 0x14f2e4: 0xc061b84  jal         func_186E10
    ctx->pc = 0x14F2E4u;
    SET_GPR_U32(ctx, 31, 0x14F2ECu);
    ctx->pc = 0x186E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186E10u, 0x14F2E4u, 0x14F2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F2ECu;
label_14f2ec:
    // 0x14f2ec: 0x93a2005e  lbu         $v0, 0x5E($sp)
    ctx->pc = 0x14f2ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x14f2f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14f2f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f2f4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x14f2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14f2f8: 0x14620061  bne         $v1, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x14F2F8u;
    {
        const bool branch_taken_0x14f2f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14f2f8) {
            ctx->pc = 0x14F480u;
            goto label_14f480;
        }
    }
    ctx->pc = 0x14F300u;
    // 0x14f300: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x14f300u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x14f304: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x14f304u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x14f308: 0x93a6005d  lbu         $a2, 0x5D($sp)
    ctx->pc = 0x14f308u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x14f30c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x14f30cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f310: 0x93a8005f  lbu         $t0, 0x5F($sp)
    ctx->pc = 0x14f310u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x14f314: 0xc061b60  jal         func_186D80
    ctx->pc = 0x14F314u;
    SET_GPR_U32(ctx, 31, 0x14F31Cu);
    ctx->pc = 0x186D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186D80u, 0x14F314u, 0x14F31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F31Cu;
label_14f31c:
    // 0x14f31c: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x14f31cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f320: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x14f320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x14f324: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14f324u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14f328: 0x0  nop
    ctx->pc = 0x14f328u;
    // NOP
    // 0x14f32c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x14f32cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14f330: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x14f330u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x14f334: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14f334u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14f338: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x14f338u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14f33c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14f33cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f340: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x14f340u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x14f344: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x14F344u;
    {
        const bool branch_taken_0x14f344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14f344) {
            ctx->pc = 0x14F378u;
            goto label_14f378;
        }
    }
    ctx->pc = 0x14F34Cu;
    // 0x14f34c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x14f34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14f350: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14f350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f354: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x14f354u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x14f358: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x14f358u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x14f35c: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x14f35cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14f360: 0xc7ad0044  lwc1        $f13, 0x44($sp)
    ctx->pc = 0x14f360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14f364: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x14f364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x14f368: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x14F368u;
    SET_GPR_U32(ctx, 31, 0x14F370u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x14F368u, 0x14F370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F370u;
label_14f370:
    // 0x14f370: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x14F370u;
    {
        const bool branch_taken_0x14f370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f370) {
            ctx->pc = 0x14F39Cu;
            goto label_14f39c;
        }
    }
    ctx->pc = 0x14F378u;
label_14f378:
    // 0x14f378: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x14f378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14f37c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14f37cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f380: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x14f380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x14f384: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x14f384u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x14f388: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x14f388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14f38c: 0xc7ad0044  lwc1        $f13, 0x44($sp)
    ctx->pc = 0x14f38cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14f390: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x14f390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x14f394: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x14F394u;
    SET_GPR_U32(ctx, 31, 0x14F39Cu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x14F394u, 0x14F39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F39Cu;
label_14f39c:
    // 0x14f39c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14f39cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f3a0: 0xc05e300  jal         func_178C00
    ctx->pc = 0x14F3A0u;
    SET_GPR_U32(ctx, 31, 0x14F3A8u);
    ctx->pc = 0x178C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C00u, 0x14F3A0u, 0x14F3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F3A8u;
label_14f3a8:
    // 0x14f3a8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14f3a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f3ac: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x14f3acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x14f3b0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x14f3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14f3b4: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x14f3b4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f3b8: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x14f3b8u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f3bc: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x14f3bcu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f3c0: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x14F3C0u;
    SET_GPR_U32(ctx, 31, 0x14F3C8u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x14F3C0u, 0x14F3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F3C8u;
label_14f3c8:
    // 0x14f3c8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x14f3c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x14f3cc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14f3ccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x14f3d0: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x14f3d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x14f3d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14f3d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14f3d8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x14f3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x14f3dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14f3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f3e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14f3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14f3e4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x14f3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x14f3e8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x14f3e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14f3ec: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x14f3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x14f3f0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x14f3f0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f3f4: 0xc048e90  jal         func_123A40
    ctx->pc = 0x14F3F4u;
    SET_GPR_U32(ctx, 31, 0x14F3FCu);
    ctx->pc = 0x123A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123A40u, 0x14F3F4u, 0x14F3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F3FCu;
label_14f3fc:
    // 0x14f3fc: 0x93828978  lbu         $v0, -0x7688($gp)
    ctx->pc = 0x14f3fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936952)));
    // 0x14f400: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14f400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14f404: 0xa3828978  sb          $v0, -0x7688($gp)
    ctx->pc = 0x14f404u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936952), (uint8_t)GPR_U32(ctx, 2));
    // 0x14f408: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14f408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f40c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14f40cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f410: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x14f410u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x14f414: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x14F414u;
    {
        const bool branch_taken_0x14f414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14f414) {
            ctx->pc = 0x14F440u;
            goto label_14f440;
        }
    }
    ctx->pc = 0x14F41Cu;
    // 0x14f41c: 0xa3808978  sb          $zero, -0x7688($gp)
    ctx->pc = 0x14f41cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936952), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f420: 0x97828948  lhu         $v0, -0x76B8($gp)
    ctx->pc = 0x14f420u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936904)));
    // 0x14f424: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x14f424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14f428: 0x284103e7  slti        $at, $v0, 0x3E7
    ctx->pc = 0x14f428u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)999) ? 1 : 0);
    // 0x14f42c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x14F42Cu;
    {
        const bool branch_taken_0x14f42c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f42c) {
            ctx->pc = 0x14F440u;
            goto label_14f440;
        }
    }
    ctx->pc = 0x14F434u;
    // 0x14f434: 0x97828948  lhu         $v0, -0x76B8($gp)
    ctx->pc = 0x14f434u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936904)));
    // 0x14f438: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14f438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14f43c: 0xa7828948  sh          $v0, -0x76B8($gp)
    ctx->pc = 0x14f43cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936904), (uint16_t)GPR_U32(ctx, 2));
label_14f440:
    // 0x14f440: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14f440u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14f444: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14f444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f448: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14F448u;
    {
        const bool branch_taken_0x14f448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f448) {
            ctx->pc = 0x14F464u;
            goto label_14f464;
        }
    }
    ctx->pc = 0x14F450u;
    // 0x14f450: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14f450u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14f454: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14f454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f458: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14f458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f45c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14F45Cu;
    {
        const bool branch_taken_0x14f45c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14f45c) {
            ctx->pc = 0x14F470u;
            goto label_14f470;
        }
    }
    ctx->pc = 0x14F464u;
label_14f464:
    // 0x14f464: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x14f464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x14f468: 0xc0716f8  jal         func_1C5BE0
    ctx->pc = 0x14F468u;
    SET_GPR_U32(ctx, 31, 0x14F470u);
    ctx->pc = 0x1C5BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5BE0u, 0x14F468u, 0x14F470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F470u;
label_14f470:
    // 0x14f470: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14f470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f474: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x14f474u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f478: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x14F478u;
    {
        const bool branch_taken_0x14f478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f478) {
            ctx->pc = 0x14F4A0u;
            goto label_14f4a0;
        }
    }
    ctx->pc = 0x14F480u;
label_14f480:
    // 0x14f480: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14f480u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f484: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x14f484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x14f488: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x14f488u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14f48c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x14f48cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f490: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x14f490u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f494: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x14f494u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f498: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x14F498u;
    SET_GPR_U32(ctx, 31, 0x14F4A0u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x14F498u, 0x14F4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F4A0u;
label_14f4a0:
    // 0x14f4a0: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x14f4a0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
label_14f4a4:
    // 0x14f4a4: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x14f4a4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14f4a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14f4a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14f4ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14f4acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14f4b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14f4b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14f4b4: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x14f4b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x14f4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x14F4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F4C0u;
}
