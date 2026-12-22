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

// Function: sub_001D8880
// Address: 0x1d8880 - 0x1d89f0
void sub_001D8880_0x1d8880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8880_0x1d8880");
#endif

    switch (ctx->pc) {
        case 0x1d889cu: goto label_1d889c;
        case 0x1d88d8u: goto label_1d88d8;
        case 0x1d88e4u: goto label_1d88e4;
        case 0x1d8910u: goto label_1d8910;
        case 0x1d8924u: goto label_1d8924;
        case 0x1d8980u: goto label_1d8980;
        default: break;
    }

    ctx->pc = 0x1d8880u;

    // 0x1d8880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d8880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d8884: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d8884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d8888: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1d8888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d888c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d888cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8890: 0xa043017f  sb          $v1, 0x17F($v0)
    ctx->pc = 0x1d8890u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 383), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d8894: 0xc075038  jal         func_1D40E0
    ctx->pc = 0x1D8894u;
    SET_GPR_U32(ctx, 31, 0x1D889Cu);
    ctx->pc = 0x1D40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D40E0u, 0x1D8894u, 0x1D889Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D889Cu;
label_1d889c:
    // 0x1d889c: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x1d889cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1d88a0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d88a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d88a4: 0xa4430180  sh          $v1, 0x180($v0)
    ctx->pc = 0x1d88a4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 384), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d88a8: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1d88a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1d88ac: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d88acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d88b0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1d88b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d88b4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x1d88b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1d88b8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d88b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d88bc: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x1d88bcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d88c0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d88c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d88c4: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d88c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d88c8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d88c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d88cc: 0x24050059  addiu       $a1, $zero, 0x59
    ctx->pc = 0x1d88ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x1d88d0: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1D88D0u;
    SET_GPR_U32(ctx, 31, 0x1D88D8u);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1D88D0u, 0x1D88D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D88D8u;
label_1d88d8:
    // 0x1d88d8: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x1d88d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x1d88dc: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1D88DCu;
    SET_GPR_U32(ctx, 31, 0x1D88E4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1D88DCu, 0x1D88E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D88E4u;
label_1d88e4:
    // 0x1d88e4: 0x8f878af8  lw          $a3, -0x7508($gp)
    ctx->pc = 0x1d88e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d88e8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d88e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d88ec: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d88ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d88f0: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1d88f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1d88f4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d88f4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d88f8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1d88f8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d88fc: 0xc4ec0090  lwc1        $f12, 0x90($a3)
    ctx->pc = 0x1d88fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d8900: 0xc46d0094  lwc1        $f13, 0x94($v1)
    ctx->pc = 0x1d8900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d8904: 0xc44e0098  lwc1        $f14, 0x98($v0)
    ctx->pc = 0x1d8904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d8908: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1D8908u;
    SET_GPR_U32(ctx, 31, 0x1D8910u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1D8908u, 0x1D8910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8910u;
label_1d8910:
    // 0x1d8910: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x1d8910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1d8914: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d8914u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d8918: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1d8918u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d891c: 0xc04e988  jal         func_13A620
    ctx->pc = 0x1D891Cu;
    SET_GPR_U32(ctx, 31, 0x1D8924u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1D891Cu, 0x1D8924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8924u;
label_1d8924:
    // 0x1d8924: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1d8924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1d8928: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8928u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d892c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d892cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8930: 0xe4400144  swc1        $f0, 0x144($v0)
    ctx->pc = 0x1d8930u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 324), bits); }
    // 0x1d8934: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x1d8934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x1d8938: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8938u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d893c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d893cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8940: 0xe4400138  swc1        $f0, 0x138($v0)
    ctx->pc = 0x1d8940u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 312), bits); }
    // 0x1d8944: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d8944u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8948: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d894c: 0xe4400130  swc1        $f0, 0x130($v0)
    ctx->pc = 0x1d894cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 304), bits); }
    // 0x1d8950: 0x3c023dd6  lui         $v0, 0x3DD6
    ctx->pc = 0x1d8950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15830 << 16));
    // 0x1d8954: 0x34425b7b  ori         $v0, $v0, 0x5B7B
    ctx->pc = 0x1d8954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23419);
    // 0x1d8958: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8958u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d895c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d895cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8960: 0xe440013c  swc1        $f0, 0x13C($v0)
    ctx->pc = 0x1d8960u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 316), bits); }
    // 0x1d8964: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d8964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8968: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d896c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1d896cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d8970: 0x246500a0  addiu       $a1, $v1, 0xA0
    ctx->pc = 0x1d8970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
    // 0x1d8974: 0x24460090  addiu       $a2, $v0, 0x90
    ctx->pc = 0x1d8974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1d8978: 0xc075534  jal         func_1D54D0
    ctx->pc = 0x1D8978u;
    SET_GPR_U32(ctx, 31, 0x1D8980u);
    ctx->pc = 0x1D54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D54D0u, 0x1D8978u, 0x1D8980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8980u;
label_1d8980:
    // 0x1d8980: 0x3c034220  lui         $v1, 0x4220
    ctx->pc = 0x1d8980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16928 << 16));
    // 0x1d8984: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d8984u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d8988: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1d8988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d898c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d898cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d8990: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1d8990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1d8994: 0x3c034220  lui         $v1, 0x4220
    ctx->pc = 0x1d8994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16928 << 16));
    // 0x1d8998: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d8998u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d899c: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1d899cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d89a0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d89a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d89a4: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1d89a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1d89a8: 0x3c0341f0  lui         $v1, 0x41F0
    ctx->pc = 0x1d89a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16880 << 16));
    // 0x1d89ac: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d89acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d89b0: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1d89b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d89b4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d89b4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d89b8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d89b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d89bc: 0xe4600148  swc1        $f0, 0x148($v1)
    ctx->pc = 0x1d89bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 328), bits); }
    // 0x1d89c0: 0x3c0341f0  lui         $v1, 0x41F0
    ctx->pc = 0x1d89c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16880 << 16));
    // 0x1d89c4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d89c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d89c8: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1d89c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d89cc: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d89ccu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d89d0: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d89d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d89d4: 0xe460014c  swc1        $f0, 0x14C($v1)
    ctx->pc = 0x1d89d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 332), bits); }
    // 0x1d89d8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d89d8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d89dc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d89dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d89e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D89E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D89E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D89E8u;
    // 0x1d89e8: 0x0  nop
    ctx->pc = 0x1d89e8u;
    // NOP
    // 0x1d89ec: 0x0  nop
    ctx->pc = 0x1d89ecu;
    // NOP
    ctx->pc = 0x1d89f0u;
}
