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

// Function: sub_001D23A0
// Address: 0x1d23a0 - 0x1d2670
void sub_001D23A0_0x1d23a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D23A0_0x1d23a0");
#endif

    switch (ctx->pc) {
        case 0x1d240cu: goto label_1d240c;
        case 0x1d241cu: goto label_1d241c;
        case 0x1d2488u: goto label_1d2488;
        case 0x1d24b4u: goto label_1d24b4;
        case 0x1d24dcu: goto label_1d24dc;
        case 0x1d2500u: goto label_1d2500;
        case 0x1d2570u: goto label_1d2570;
        case 0x1d2584u: goto label_1d2584;
        case 0x1d260cu: goto label_1d260c;
        case 0x1d2614u: goto label_1d2614;
        case 0x1d2640u: goto label_1d2640;
        case 0x1d2654u: goto label_1d2654;
        default: break;
    }

    ctx->pc = 0x1d23a0u;

    // 0x1d23a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1d23a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1d23a4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d23a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d23a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d23a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d23ac: 0xe7ac0058  swc1        $f12, 0x58($sp)
    ctx->pc = 0x1d23acu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1d23b0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1d23b0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d23b4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d23b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d23b8: 0xc4410144  lwc1        $f1, 0x144($v0)
    ctx->pc = 0x1d23b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d23bc: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x1d23bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d23c0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1d23c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d23c4: 0x0  nop
    ctx->pc = 0x1d23c4u;
    // NOP
    // 0x1d23c8: 0x45010014  bc1t        . + 4 + (0x14 << 2)
    ctx->pc = 0x1D23C8u;
    {
        const bool branch_taken_0x1d23c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d23c8) {
            ctx->pc = 0x1D241Cu;
            goto label_1d241c;
        }
    }
    ctx->pc = 0x1D23D0u;
    // 0x1d23d0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d23d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d23d4: 0xc4400120  lwc1        $f0, 0x120($v0)
    ctx->pc = 0x1d23d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d23d8: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1d23d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1d23dc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d23dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d23e0: 0xc4400124  lwc1        $f0, 0x124($v0)
    ctx->pc = 0x1d23e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d23e4: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x1d23e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1d23e8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d23e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d23ec: 0xc4400128  lwc1        $f0, 0x128($v0)
    ctx->pc = 0x1d23ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d23f0: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1d23f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1d23f4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d23f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d23f8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d23f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d23fc: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1d23fcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1d2400: 0x24450080  addiu       $a1, $v0, 0x80
    ctx->pc = 0x1d2400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1d2404: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x1D2404u;
    SET_GPR_U32(ctx, 31, 0x1D240Cu);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x1D2404u, 0x1D240Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D240Cu;
label_1d240c:
    // 0x1d240c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d240cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2410: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1d2410u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d2414: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1D2414u;
    {
        const bool branch_taken_0x1d2414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2414) {
            ctx->pc = 0x1D2508u;
            goto label_1d2508;
        }
    }
    ctx->pc = 0x1D241Cu;
label_1d241c:
    // 0x1d241c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d241cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2420: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x1d2420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2424: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x1d2424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2428: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d2428u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d242c: 0xc4400140  lwc1        $f0, 0x140($v0)
    ctx->pc = 0x1d242cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2430: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1d2430u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d2434: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1d2434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1d2438: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d2438u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d243c: 0x0  nop
    ctx->pc = 0x1d243cu;
    // NOP
    // 0x1d2440: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1d2440u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d2444: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1d2444u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1d2448: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d244c: 0xc441013c  lwc1        $f1, 0x13C($v0)
    ctx->pc = 0x1d244cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2450: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2454: 0xc4400130  lwc1        $f0, 0x130($v0)
    ctx->pc = 0x1d2454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2458: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d2458u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d245c: 0xe4400130  swc1        $f0, 0x130($v0)
    ctx->pc = 0x1d245cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 304), bits); }
    // 0x1d2460: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d2460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2464: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x1d2464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x1d2468: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d2468u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d246c: 0xc4600130  lwc1        $f0, 0x130($v1)
    ctx->pc = 0x1d246cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2470: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d2470u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d2474: 0x0  nop
    ctx->pc = 0x1d2474u;
    // NOP
    // 0x1d2478: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x1d2478u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1d247c: 0xc7ac004c  lwc1        $f12, 0x4C($sp)
    ctx->pc = 0x1d247cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d2480: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1D2480u;
    SET_GPR_U32(ctx, 31, 0x1D2488u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D2480u, 0x1D2488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2488u;
label_1d2488:
    // 0x1d2488: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d248c: 0xc4410138  lwc1        $f1, 0x138($v0)
    ctx->pc = 0x1d248cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2490: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d2490u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d2494: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2498: 0xc4400134  lwc1        $f0, 0x134($v0)
    ctx->pc = 0x1d2498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d249c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d249cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d24a0: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x1d24a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1d24a4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d24a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d24a8: 0xc44c00f0  lwc1        $f12, 0xF0($v0)
    ctx->pc = 0x1d24a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d24ac: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1D24ACu;
    SET_GPR_U32(ctx, 31, 0x1D24B4u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D24ACu, 0x1D24B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D24B4u;
label_1d24b4:
    // 0x1d24b4: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x1d24b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d24b8: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d24b8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d24bc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d24bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d24c0: 0xc4400070  lwc1        $f0, 0x70($v0)
    ctx->pc = 0x1d24c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d24c4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1d24c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d24c8: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1d24c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1d24cc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d24ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d24d0: 0xc44c00f0  lwc1        $f12, 0xF0($v0)
    ctx->pc = 0x1d24d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d24d4: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1D24D4u;
    SET_GPR_U32(ctx, 31, 0x1D24DCu);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1D24D4u, 0x1D24DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D24DCu;
label_1d24dc:
    // 0x1d24dc: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x1d24dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d24e0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d24e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d24e4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d24e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d24e8: 0xc4400078  lwc1        $f0, 0x78($v0)
    ctx->pc = 0x1d24e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d24ec: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1d24ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d24f0: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1d24f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1d24f4: 0xc7ac004c  lwc1        $f12, 0x4C($sp)
    ctx->pc = 0x1d24f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d24f8: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1D24F8u;
    SET_GPR_U32(ctx, 31, 0x1D2500u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D24F8u, 0x1D2500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2500u;
label_1d2500:
    // 0x1d2500: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2504: 0xe4400084  swc1        $f0, 0x84($v0)
    ctx->pc = 0x1d2504u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 132), bits); }
label_1d2508:
    // 0x1d2508: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d250c: 0xc4410090  lwc1        $f1, 0x90($v0)
    ctx->pc = 0x1d250cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2510: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1d2510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2514: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1d2514u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d2518: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1d2518u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1d251c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d251cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2520: 0xc4410094  lwc1        $f1, 0x94($v0)
    ctx->pc = 0x1d2520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2524: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x1d2524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2528: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1d2528u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d252c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1d252cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1d2530: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2534: 0xc4410098  lwc1        $f1, 0x98($v0)
    ctx->pc = 0x1d2534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2538: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1d2538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d253c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1d253cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d2540: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1d2540u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1d2544: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1d2544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1d2548: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d2548u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d254c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d254cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2550: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2554: 0x2404032d  addiu       $a0, $zero, 0x32D
    ctx->pc = 0x1d2554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 813));
    // 0x1d2558: 0x24650090  addiu       $a1, $v1, 0x90
    ctx->pc = 0x1d2558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
    // 0x1d255c: 0x24460090  addiu       $a2, $v0, 0x90
    ctx->pc = 0x1d255cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1d2560: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1d2560u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d2564: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1d2564u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d2568: 0xc075dc0  jal         func_1D7700
    ctx->pc = 0x1D2568u;
    SET_GPR_U32(ctx, 31, 0x1D2570u);
    ctx->pc = 0x1D7700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7700u, 0x1D2568u, 0x1D2570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2570u;
label_1d2570:
    // 0x1d2570: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D2570u;
    {
        const bool branch_taken_0x1d2570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2570) {
            ctx->pc = 0x1D2584u;
            goto label_1d2584;
        }
    }
    ctx->pc = 0x1D2578u;
    // 0x1d2578: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d2578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d257c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1D257Cu;
    {
        const bool branch_taken_0x1d257c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d257c) {
            ctx->pc = 0x1D2658u;
            goto label_1d2658;
        }
    }
    ctx->pc = 0x1D2584u;
label_1d2584:
    // 0x1d2584: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2588: 0xc4410094  lwc1        $f1, 0x94($v0)
    ctx->pc = 0x1d2588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d258c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d258cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2590: 0xc4400064  lwc1        $f0, 0x64($v0)
    ctx->pc = 0x1d2590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2594: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d2594u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d2598: 0x0  nop
    ctx->pc = 0x1d2598u;
    // NOP
    // 0x1d259c: 0x45000028  bc1f        . + 4 + (0x28 << 2)
    ctx->pc = 0x1D259Cu;
    {
        const bool branch_taken_0x1d259c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d259c) {
            ctx->pc = 0x1D2640u;
            goto label_1d2640;
        }
    }
    ctx->pc = 0x1D25A4u;
    // 0x1d25a4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d25a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d25a8: 0x90420189  lbu         $v0, 0x189($v0)
    ctx->pc = 0x1d25a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 393)));
    // 0x1d25ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d25acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d25b0: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1D25B0u;
    {
        const bool branch_taken_0x1d25b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d25b0) {
            ctx->pc = 0x1D2640u;
            goto label_1d2640;
        }
    }
    ctx->pc = 0x1D25B8u;
    // 0x1d25b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d25b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d25bc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d25bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d25c0: 0xa0430189  sb          $v1, 0x189($v0)
    ctx->pc = 0x1d25c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 393), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d25c4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d25c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d25c8: 0x84420112  lh          $v0, 0x112($v0)
    ctx->pc = 0x1d25c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 274)));
    // 0x1d25cc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d25ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d25d0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d25d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d25d4: 0x28410024  slti        $at, $v0, 0x24
    ctx->pc = 0x1d25d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)36) ? 1 : 0);
    // 0x1d25d8: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1D25D8u;
    {
        const bool branch_taken_0x1d25d8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d25d8) {
            ctx->pc = 0x1D2614u;
            goto label_1d2614;
        }
    }
    ctx->pc = 0x1D25E0u;
    // 0x1d25e0: 0x8f878af8  lw          $a3, -0x7508($gp)
    ctx->pc = 0x1d25e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d25e4: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d25e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d25e8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d25e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d25ec: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1d25ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1d25f0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d25f0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d25f4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1d25f4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d25f8: 0xc4ec0090  lwc1        $f12, 0x90($a3)
    ctx->pc = 0x1d25f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d25fc: 0xc46d0064  lwc1        $f13, 0x64($v1)
    ctx->pc = 0x1d25fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d2600: 0xc44e0098  lwc1        $f14, 0x98($v0)
    ctx->pc = 0x1d2600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d2604: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1D2604u;
    SET_GPR_U32(ctx, 31, 0x1D260Cu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1D2604u, 0x1D260Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D260Cu;
label_1d260c:
    // 0x1d260c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1D260Cu;
    {
        const bool branch_taken_0x1d260c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d260c) {
            ctx->pc = 0x1D2640u;
            goto label_1d2640;
        }
    }
    ctx->pc = 0x1D2614u;
label_1d2614:
    // 0x1d2614: 0x8f878af8  lw          $a3, -0x7508($gp)
    ctx->pc = 0x1d2614u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2618: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d2618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d261c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d261cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2620: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1d2620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1d2624: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d2624u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d2628: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1d2628u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d262c: 0xc4ec0090  lwc1        $f12, 0x90($a3)
    ctx->pc = 0x1d262cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d2630: 0xc46d0064  lwc1        $f13, 0x64($v1)
    ctx->pc = 0x1d2630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d2634: 0xc44e0098  lwc1        $f14, 0x98($v0)
    ctx->pc = 0x1d2634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d2638: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1D2638u;
    SET_GPR_U32(ctx, 31, 0x1D2640u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1D2638u, 0x1D2640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2640u;
label_1d2640:
    // 0x1d2640: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2644: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x1d2644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1d2648: 0x24450080  addiu       $a1, $v0, 0x80
    ctx->pc = 0x1d2648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1d264c: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1D264Cu;
    SET_GPR_U32(ctx, 31, 0x1D2654u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1D264Cu, 0x1D2654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2654u;
label_1d2654:
    // 0x1d2654: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1d2654u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1d2658:
    // 0x1d2658: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d2658u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d265c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d265cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d2660: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1d2660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d2664: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D266Cu;
    // 0x1d266c: 0x0  nop
    ctx->pc = 0x1d266cu;
    // NOP
    ctx->pc = 0x1d2670u;
}
