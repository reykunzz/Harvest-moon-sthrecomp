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

// Function: sub_001D7750
// Address: 0x1d7750 - 0x1d7b50
void sub_001D7750_0x1d7750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D7750_0x1d7750");
#endif

    switch (ctx->pc) {
        case 0x1d77ecu: goto label_1d77ec;
        case 0x1d783cu: goto label_1d783c;
        case 0x1d7884u: goto label_1d7884;
        case 0x1d7898u: goto label_1d7898;
        case 0x1d78d0u: goto label_1d78d0;
        case 0x1d7960u: goto label_1d7960;
        case 0x1d7988u: goto label_1d7988;
        case 0x1d79c4u: goto label_1d79c4;
        case 0x1d79d4u: goto label_1d79d4;
        case 0x1d79e0u: goto label_1d79e0;
        case 0x1d7a3cu: goto label_1d7a3c;
        case 0x1d7a4cu: goto label_1d7a4c;
        case 0x1d7a94u: goto label_1d7a94;
        case 0x1d7aa8u: goto label_1d7aa8;
        case 0x1d7b30u: goto label_1d7b30;
        default: break;
    }

    ctx->pc = 0x1d7750u;

    // 0x1d7750: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1d7750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1d7754: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d7754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d7758: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d7758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d775c: 0xa7a400a0  sh          $a0, 0xA0($sp)
    ctx->pc = 0x1d775cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d7760: 0xe7ac00a8  swc1        $f12, 0xA8($sp)
    ctx->pc = 0x1d7760u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x1d7764: 0xafa500b0  sw          $a1, 0xB0($sp)
    ctx->pc = 0x1d7764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 5));
    // 0x1d7768: 0xafa600b8  sw          $a2, 0xB8($sp)
    ctx->pc = 0x1d7768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 6));
    // 0x1d776c: 0xafa700c0  sw          $a3, 0xC0($sp)
    ctx->pc = 0x1d776cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 7));
    // 0x1d7770: 0xa3a800c8  sb          $t0, 0xC8($sp)
    ctx->pc = 0x1d7770u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 200), (uint8_t)GPR_U32(ctx, 8));
    // 0x1d7774: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d7774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7778: 0xc4410064  lwc1        $f1, 0x64($v0)
    ctx->pc = 0x1d7778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d777c: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1d777cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7780: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d7780u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d7784: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x1d7784u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x1d7788: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d7788u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d778c: 0x0  nop
    ctx->pc = 0x1d778cu;
    // NOP
    // 0x1d7790: 0xe7a00098  swc1        $f0, 0x98($sp)
    ctx->pc = 0x1d7790u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x1d7794: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1d7794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1d7798: 0x244248b0  addiu       $v0, $v0, 0x48B0
    ctx->pc = 0x1d7798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18608));
    // 0x1d779c: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x1d779cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d77a0: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d77a0u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2448B0u));
    // 0x1d77a4: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1d77a4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1d77a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d77a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d77ac: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1d77acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d77b0: 0x8fa300b8  lw          $v1, 0xB8($sp)
    ctx->pc = 0x1d77b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1d77b4: 0x27a20070  addiu       $v0, $sp, 0x70
    ctx->pc = 0x1d77b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d77b8: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1d77b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d77bc: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1d77bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d77c0: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1d77c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d77c4: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1d77c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d77c8: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1d77c8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d77cc: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1d77ccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d77d0: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1d77d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1d77d4: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1d77d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1d77d8: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x1d77d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d77dc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d77dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d77e0: 0x8fa500b0  lw          $a1, 0xB0($sp)
    ctx->pc = 0x1d77e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d77e4: 0xc049060  jal         func_124180
    ctx->pc = 0x1D77E4u;
    SET_GPR_U32(ctx, 31, 0x1D77ECu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1D77E4u, 0x1D77ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D77ECu;
label_1d77ec:
    // 0x1d77ec: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x1d77ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d77f0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1d77f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d77f4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1d77f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d77f8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d77f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d77fc: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1d77fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1d7800: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1d7800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d7804: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1d7804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7808: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x1d7808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d780c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d780cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d7810: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x1d7810u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1d7814: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1d7814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d7818: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1d7818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d781c: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x1d781cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7820: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d7820u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d7824: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1d7824u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1d7828: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1d7828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d782c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1d782cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d7830: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x1d7830u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d7834: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1D7834u;
    SET_GPR_U32(ctx, 31, 0x1D783Cu);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1D7834u, 0x1D783Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D783Cu;
label_1d783c:
    // 0x1d783c: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x1d783cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7840: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d7840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d7844: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1d7844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7848: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d7848u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d784c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1d784cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1d7850: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d7850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d7854: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1d7854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7858: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x1d7858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d785c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1d785cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d7860: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1d7860u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1d7864: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d7864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d7868: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1d7868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d786c: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1d786cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7870: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1d7870u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d7874: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1d7874u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1d7878: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1d7878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d787c: 0xc04a240  jal         func_128900
    ctx->pc = 0x1D787Cu;
    SET_GPR_U32(ctx, 31, 0x1D7884u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1D787Cu, 0x1D7884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7884u;
label_1d7884:
    // 0x1d7884: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1d7884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1d7888: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d7888u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d788c: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1d788cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7890: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d7890u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d7894: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x1d7894u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
label_1d7898:
    // 0x1d7898: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x1d7898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d789c: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x1d789cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d78a0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d78a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d78a4: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x1d78a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1d78a8: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x1d78a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d78ac: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1d78acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d78b0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d78b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d78b4: 0x0  nop
    ctx->pc = 0x1d78b4u;
    // NOP
    // 0x1d78b8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1D78B8u;
    {
        const bool branch_taken_0x1d78b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d78b8) {
            ctx->pc = 0x1D78D0u;
            goto label_1d78d0;
        }
    }
    ctx->pc = 0x1D78C0u;
    // 0x1d78c0: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x1d78c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d78c4: 0xe7a0009c  swc1        $f0, 0x9C($sp)
    ctx->pc = 0x1d78c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 156), bits); }
    // 0x1d78c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D78C8u;
    {
        const bool branch_taken_0x1d78c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d78c8) {
            ctx->pc = 0x1D78D8u;
            goto label_1d78d8;
        }
    }
    ctx->pc = 0x1D78D0u;
label_1d78d0:
    // 0x1d78d0: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1d78d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d78d4: 0xe7a0009c  swc1        $f0, 0x9C($sp)
    ctx->pc = 0x1d78d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 156), bits); }
label_1d78d8:
    // 0x1d78d8: 0xc7a0009c  lwc1        $f0, 0x9C($sp)
    ctx->pc = 0x1d78d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d78dc: 0xe7a00098  swc1        $f0, 0x98($sp)
    ctx->pc = 0x1d78dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x1d78e0: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x1d78e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d78e4: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x1d78e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d78e8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d78e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d78ec: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1d78ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1d78f0: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x1d78f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d78f4: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x1d78f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d78f8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d78f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d78fc: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1d78fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1d7900: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x1d7900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7904: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x1d7904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7908: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d7908u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d790c: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1d790cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1d7910: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x1d7910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7914: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1d7914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7918: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d7918u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d791c: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x1d791cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1d7920: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x1d7920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7924: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x1d7924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7928: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d7928u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d792c: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x1d792cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1d7930: 0xc7a10088  lwc1        $f1, 0x88($sp)
    ctx->pc = 0x1d7930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7934: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1d7934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7938: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d7938u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d793c: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x1d793cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1d7940: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x1d7940u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d7944: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d7944u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d7948: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1d7948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d794c: 0xc7ac0080  lwc1        $f12, 0x80($sp)
    ctx->pc = 0x1d794cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d7950: 0xc7ad0084  lwc1        $f13, 0x84($sp)
    ctx->pc = 0x1d7950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d7954: 0xc7ae0088  lwc1        $f14, 0x88($sp)
    ctx->pc = 0x1d7954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d7958: 0xc049364  jal         func_124D90
    ctx->pc = 0x1D7958u;
    SET_GPR_U32(ctx, 31, 0x1D7960u);
    ctx->pc = 0x124D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124D90u, 0x1D7958u, 0x1D7960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7960u;
label_1d7960:
    // 0x1d7960: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D7960u;
    {
        const bool branch_taken_0x1d7960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7960) {
            ctx->pc = 0x1D79E0u;
            goto label_1d79e0;
        }
    }
    ctx->pc = 0x1D7968u;
    // 0x1d7968: 0x93a200c8  lbu         $v0, 0xC8($sp)
    ctx->pc = 0x1d7968u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1d796c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d796cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d7970: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d7970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d7974: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7974u;
    {
        const bool branch_taken_0x1d7974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d7974) {
            ctx->pc = 0x1D7988u;
            goto label_1d7988;
        }
    }
    ctx->pc = 0x1D797Cu;
    // 0x1d797c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1d797cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d7980: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x1D7980u;
    {
        const bool branch_taken_0x1d7980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7980) {
            ctx->pc = 0x1D7AC8u;
            goto label_1d7ac8;
        }
    }
    ctx->pc = 0x1D7988u;
label_1d7988:
    // 0x1d7988: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d7988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d798c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d798cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d7990: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x1d7990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7994: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1d7994u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d7998: 0x0  nop
    ctx->pc = 0x1d7998u;
    // NOP
    // 0x1d799c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x1D799Cu;
    {
        const bool branch_taken_0x1d799c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d799c) {
            ctx->pc = 0x1D79D4u;
            goto label_1d79d4;
        }
    }
    ctx->pc = 0x1D79A4u;
    // 0x1d79a4: 0x93a200c8  lbu         $v0, 0xC8($sp)
    ctx->pc = 0x1d79a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1d79a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d79a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d79ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d79acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d79b0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D79B0u;
    {
        const bool branch_taken_0x1d79b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d79b0) {
            ctx->pc = 0x1D79C4u;
            goto label_1d79c4;
        }
    }
    ctx->pc = 0x1D79B8u;
    // 0x1d79b8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1d79b8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d79bc: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x1D79BCu;
    {
        const bool branch_taken_0x1d79bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d79bc) {
            ctx->pc = 0x1D7AC8u;
            goto label_1d7ac8;
        }
    }
    ctx->pc = 0x1D79C4u;
label_1d79c4:
    // 0x1d79c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d79c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d79c8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1d79c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d79cc: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1D79CCu;
    {
        const bool branch_taken_0x1d79cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d79cc) {
            ctx->pc = 0x1D7AC8u;
            goto label_1d7ac8;
        }
    }
    ctx->pc = 0x1D79D4u;
label_1d79d4:
    // 0x1d79d4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1d79d4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d79d8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1D79D8u;
    {
        const bool branch_taken_0x1d79d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d79d8) {
            ctx->pc = 0x1D7AC8u;
            goto label_1d7ac8;
        }
    }
    ctx->pc = 0x1D79E0u;
label_1d79e0:
    // 0x1d79e0: 0x93a200c8  lbu         $v0, 0xC8($sp)
    ctx->pc = 0x1d79e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1d79e4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d79e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d79e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d79e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d79ec: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1D79ECu;
    {
        const bool branch_taken_0x1d79ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d79ec) {
            ctx->pc = 0x1D7AA8u;
            goto label_1d7aa8;
        }
    }
    ctx->pc = 0x1D79F4u;
    // 0x1d79f4: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d79f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d79f8: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1d79f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d79fc: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x1d79fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7a00: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d7a00u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d7a04: 0x0  nop
    ctx->pc = 0x1d7a04u;
    // NOP
    // 0x1d7a08: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x1D7A08u;
    {
        const bool branch_taken_0x1d7a08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d7a08) {
            ctx->pc = 0x1D7A4Cu;
            goto label_1d7a4c;
        }
    }
    ctx->pc = 0x1D7A10u;
    // 0x1d7a10: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x1d7a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7a14: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d7a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d7a18: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x1d7a18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d7a1c: 0x93a200c8  lbu         $v0, 0xC8($sp)
    ctx->pc = 0x1d7a1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1d7a20: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d7a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d7a24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7a28: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7A28u;
    {
        const bool branch_taken_0x1d7a28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d7a28) {
            ctx->pc = 0x1D7A3Cu;
            goto label_1d7a3c;
        }
    }
    ctx->pc = 0x1D7A30u;
    // 0x1d7a30: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1d7a30u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d7a34: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1D7A34u;
    {
        const bool branch_taken_0x1d7a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7a34) {
            ctx->pc = 0x1D7AC8u;
            goto label_1d7ac8;
        }
    }
    ctx->pc = 0x1D7A3Cu;
label_1d7a3c:
    // 0x1d7a3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7a40: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1d7a40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d7a44: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1D7A44u;
    {
        const bool branch_taken_0x1d7a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7a44) {
            ctx->pc = 0x1D7AC8u;
            goto label_1d7ac8;
        }
    }
    ctx->pc = 0x1D7A4Cu;
label_1d7a4c:
    // 0x1d7a4c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d7a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d7a50: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1d7a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7a54: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1d7a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7a58: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d7a58u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d7a5c: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1d7a5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1d7a60: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d7a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d7a64: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1d7a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7a68: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x1d7a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7a6c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d7a6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d7a70: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x1d7a70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1d7a74: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d7a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d7a78: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1d7a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7a7c: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1d7a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7a80: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d7a80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d7a84: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1d7a84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1d7a88: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d7a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d7a8c: 0xc075ed4  jal         func_1D7B50
    ctx->pc = 0x1D7A8Cu;
    SET_GPR_U32(ctx, 31, 0x1D7A94u);
    ctx->pc = 0x1D7B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7B50u, 0x1D7A8Cu, 0x1D7A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7A94u;
label_1d7a94:
    // 0x1d7a94: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7A94u;
    {
        const bool branch_taken_0x1d7a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7a94) {
            ctx->pc = 0x1D7AA8u;
            goto label_1d7aa8;
        }
    }
    ctx->pc = 0x1D7A9Cu;
    // 0x1d7a9c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1d7a9cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d7aa0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D7AA0u;
    {
        const bool branch_taken_0x1d7aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7aa0) {
            ctx->pc = 0x1D7AC8u;
            goto label_1d7ac8;
        }
    }
    ctx->pc = 0x1D7AA8u;
label_1d7aa8:
    // 0x1d7aa8: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x1d7aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7aac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d7aacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d7ab0: 0x0  nop
    ctx->pc = 0x1d7ab0u;
    // NOP
    // 0x1d7ab4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d7ab4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d7ab8: 0x0  nop
    ctx->pc = 0x1d7ab8u;
    // NOP
    // 0x1d7abc: 0x4500ff76  bc1f        . + 4 + (-0x8A << 2)
    ctx->pc = 0x1D7ABCu;
    {
        const bool branch_taken_0x1d7abc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d7abc) {
            ctx->pc = 0x1D7898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7898;
        }
    }
    ctx->pc = 0x1D7AC4u;
    // 0x1d7ac4: 0x0  nop
    ctx->pc = 0x1d7ac4u;
    // NOP
label_1d7ac8:
    // 0x1d7ac8: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d7ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d7acc: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1d7accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7ad0: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x1d7ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7ad4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d7ad4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d7ad8: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d7ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d7adc: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1d7adcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d7ae0: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d7ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d7ae4: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1d7ae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7ae8: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x1d7ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7aec: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d7aecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d7af0: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x1d7af0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d7af4: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d7af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d7af8: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1d7af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7afc: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x1d7afcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7b00: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d7b00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d7b04: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x1d7b04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1d7b08: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x1d7b08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d7b0c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d7b0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d7b10: 0x8fa500b0  lw          $a1, 0xB0($sp)
    ctx->pc = 0x1d7b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d7b14: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1d7b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d7b18: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d7b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d7b1c: 0xc4ac0000  lwc1        $f12, 0x0($a1)
    ctx->pc = 0x1d7b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d7b20: 0xc46d0004  lwc1        $f13, 0x4($v1)
    ctx->pc = 0x1d7b20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d7b24: 0xc44e0008  lwc1        $f14, 0x8($v0)
    ctx->pc = 0x1d7b24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d7b28: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x1D7B28u;
    SET_GPR_U32(ctx, 31, 0x1D7B30u);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x1D7B28u, 0x1D7B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7B30u;
label_1d7b30:
    // 0x1d7b30: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1d7b30u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1d7b34: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d7b34u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d7b38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d7b38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7b3c: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x1d7b3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d7b40: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7B48u;
    // 0x1d7b48: 0x0  nop
    ctx->pc = 0x1d7b48u;
    // NOP
    // 0x1d7b4c: 0x0  nop
    ctx->pc = 0x1d7b4cu;
    // NOP
    ctx->pc = 0x1d7b50u;
}
