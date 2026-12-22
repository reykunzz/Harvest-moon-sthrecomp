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

// Function: sub_001D6490
// Address: 0x1d6490 - 0x1d6890
void sub_001D6490_0x1d6490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6490_0x1d6490");
#endif

    switch (ctx->pc) {
        case 0x1d65a4u: goto label_1d65a4;
        case 0x1d6604u: goto label_1d6604;
        case 0x1d6624u: goto label_1d6624;
        case 0x1d6650u: goto label_1d6650;
        case 0x1d666cu: goto label_1d666c;
        case 0x1d6688u: goto label_1d6688;
        case 0x1d66e4u: goto label_1d66e4;
        case 0x1d6784u: goto label_1d6784;
        case 0x1d67a4u: goto label_1d67a4;
        case 0x1d67e8u: goto label_1d67e8;
        case 0x1d6818u: goto label_1d6818;
        case 0x1d6848u: goto label_1d6848;
        case 0x1d6868u: goto label_1d6868;
        default: break;
    }

    ctx->pc = 0x1d6490u;

    // 0x1d6490: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1d6490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1d6494: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1d6494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1d6498: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d6498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d649c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d649cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d64a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d64a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d64a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d64a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d64a8: 0x0  nop
    ctx->pc = 0x1d64a8u;
    // NOP
    // 0x1d64ac: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1d64acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1d64b0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d64b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d64b4: 0x0  nop
    ctx->pc = 0x1d64b4u;
    // NOP
    // 0x1d64b8: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1d64b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1d64bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d64bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d64c0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1d64c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d64c4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d64c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d64c8: 0x24430150  addiu       $v1, $v0, 0x150
    ctx->pc = 0x1d64c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
    // 0x1d64cc: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x1d64ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d64d0: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1d64d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d64d4: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1d64d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d64d8: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1d64d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d64dc: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1d64dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d64e0: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1d64e0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d64e4: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1d64e4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d64e8: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1d64e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1d64ec: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1d64ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1d64f0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d64f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d64f4: 0x80420012  lb          $v0, 0x12($v0)
    ctx->pc = 0x1d64f4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1d64f8: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d64f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d64fc: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d64fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d6500: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6504: 0x80420010  lb          $v0, 0x10($v0)
    ctx->pc = 0x1d6504u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1d6508: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d6508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d650c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d650cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d6510: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1d6510u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d6514: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d6514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d6518: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d6518u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d651c: 0x28e3c  dsll32      $s1, $v0, 24
    ctx->pc = 0x1d651cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d6520: 0x118e3f  dsra32      $s1, $s1, 24
    ctx->pc = 0x1d6520u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
    // 0x1d6524: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6528: 0x80420013  lb          $v0, 0x13($v0)
    ctx->pc = 0x1d6528u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x1d652c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d652cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d6530: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d6530u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d6534: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6538: 0x80420011  lb          $v0, 0x11($v0)
    ctx->pc = 0x1d6538u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x1d653c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d653cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d6540: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d6540u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d6544: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1d6544u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d6548: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d6548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d654c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d654cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d6550: 0x2963c  dsll32      $s2, $v0, 24
    ctx->pc = 0x1d6550u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d6554: 0x12963f  dsra32      $s2, $s2, 24
    ctx->pc = 0x1d6554u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 24));
    // 0x1d6558: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d655c: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x1d655cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6560: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6564: 0xe4400020  swc1        $f0, 0x20($v0)
    ctx->pc = 0x1d6564u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x1d6568: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d656c: 0xc44000fc  lwc1        $f0, 0xFC($v0)
    ctx->pc = 0x1d656cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6570: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1d6570u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1d6574: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6578: 0xc44100a0  lwc1        $f1, 0xA0($v0)
    ctx->pc = 0x1d6578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d657c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d657cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6580: 0xc4400150  lwc1        $f0, 0x150($v0)
    ctx->pc = 0x1d6580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6584: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x1d6584u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d6588: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d658c: 0xc44100a8  lwc1        $f1, 0xA8($v0)
    ctx->pc = 0x1d658cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d6590: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6594: 0xc4400158  lwc1        $f0, 0x158($v0)
    ctx->pc = 0x1d6594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6598: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x1d6598u;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d659c: 0xc044da8  jal         func_1136A0
    ctx->pc = 0x1D659Cu;
    SET_GPR_U32(ctx, 31, 0x1D65A4u);
    ctx->pc = 0x1136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1136A0u, 0x1D659Cu, 0x1D65A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D65A4u;
label_1d65a4:
    // 0x1d65a4: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1d65a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1d65a8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d65a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d65ac: 0xc44100f0  lwc1        $f1, 0xF0($v0)
    ctx->pc = 0x1d65acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d65b0: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x1d65b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d65b4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1d65b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d65b8: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1d65b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1d65bc: 0x3c024334  lui         $v0, 0x4334
    ctx->pc = 0x1d65bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17204 << 16));
    // 0x1d65c0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d65c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d65c4: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x1d65c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d65c8: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d65c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d65cc: 0x3c024048  lui         $v0, 0x4048
    ctx->pc = 0x1d65ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16456 << 16));
    // 0x1d65d0: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x1d65d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x1d65d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d65d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d65d8: 0x0  nop
    ctx->pc = 0x1d65d8u;
    // NOP
    // 0x1d65dc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1d65dcu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d65e0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d65e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d65e4: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x1d65e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x1d65e8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d65e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d65ec: 0xc44101a0  lwc1        $f1, 0x1A0($v0)
    ctx->pc = 0x1d65ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d65f0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d65f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d65f4: 0xc44001a4  lwc1        $f0, 0x1A4($v0)
    ctx->pc = 0x1d65f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d65f8: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1d65f8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d65fc: 0xc0761e8  jal         func_1D87A0
    ctx->pc = 0x1D65FCu;
    SET_GPR_U32(ctx, 31, 0x1D6604u);
    ctx->pc = 0x1D87A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D87A0u, 0x1D65FCu, 0x1D6604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6604u;
label_1d6604:
    // 0x1d6604: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1d6604u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1d6608: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d660c: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x1d660cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6610: 0x46000307  neg.s       $f12, $f0
    ctx->pc = 0x1d6610u;
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    // 0x1d6614: 0x2444001c  addiu       $a0, $v0, 0x1C
    ctx->pc = 0x1d6614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x1d6618: 0xc7ad005c  lwc1        $f13, 0x5C($sp)
    ctx->pc = 0x1d6618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d661c: 0xc075f48  jal         func_1D7D20
    ctx->pc = 0x1D661Cu;
    SET_GPR_U32(ctx, 31, 0x1D6624u);
    ctx->pc = 0x1D7D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7D20u, 0x1D661Cu, 0x1D6624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6624u;
label_1d6624:
    // 0x1d6624: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x1d6624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x1d6628: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1d6628u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d662c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d662cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6630: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d6630u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d6634: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6638: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d663c: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x1d663cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6640: 0x46000347  neg.s       $f13, $f0
    ctx->pc = 0x1d6640u;
    ctx->f[13] = FPU_NEG_S(ctx->f[0]);
    // 0x1d6644: 0x246400a0  addiu       $a0, $v1, 0xA0
    ctx->pc = 0x1d6644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
    // 0x1d6648: 0xc075bdc  jal         func_1D6F70
    ctx->pc = 0x1D6648u;
    SET_GPR_U32(ctx, 31, 0x1D6650u);
    ctx->pc = 0x1D6F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6F70u, 0x1D6648u, 0x1D6650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6650u;
label_1d6650:
    // 0x1d6650: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6654: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6658: 0x24640080  addiu       $a0, $v1, 0x80
    ctx->pc = 0x1d6658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1d665c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1d665cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d6660: 0x244600a0  addiu       $a2, $v0, 0xA0
    ctx->pc = 0x1d6660u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x1d6664: 0xc075534  jal         func_1D54D0
    ctx->pc = 0x1D6664u;
    SET_GPR_U32(ctx, 31, 0x1D666Cu);
    ctx->pc = 0x1D54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D54D0u, 0x1D6664u, 0x1D666Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D666Cu;
label_1d666c:
    // 0x1d666c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d666cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6670: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6674: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d6674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d6678: 0x24650150  addiu       $a1, $v1, 0x150
    ctx->pc = 0x1d6678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 336));
    // 0x1d667c: 0x244600a0  addiu       $a2, $v0, 0xA0
    ctx->pc = 0x1d667cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x1d6680: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1D6680u;
    SET_GPR_U32(ctx, 31, 0x1D6688u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1D6680u, 0x1D6688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6688u;
label_1d6688:
    // 0x1d6688: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d668c: 0xc44101a0  lwc1        $f1, 0x1A0($v0)
    ctx->pc = 0x1d668cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d6690: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6694: 0xc44001a4  lwc1        $f0, 0x1A4($v0)
    ctx->pc = 0x1d6694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6698: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1d6698u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d669c: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x1d669cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d66a0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d66a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d66a4: 0x0  nop
    ctx->pc = 0x1d66a4u;
    // NOP
    // 0x1d66a8: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x1D66A8u;
    {
        const bool branch_taken_0x1d66a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d66a8) {
            ctx->pc = 0x1D66E4u;
            goto label_1d66e4;
        }
    }
    ctx->pc = 0x1D66B0u;
    // 0x1d66b0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d66b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d66b4: 0xc44101a0  lwc1        $f1, 0x1A0($v0)
    ctx->pc = 0x1d66b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d66b8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d66b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d66bc: 0xc44001a4  lwc1        $f0, 0x1A4($v0)
    ctx->pc = 0x1d66bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d66c0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1d66c0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d66c4: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x1d66c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d66c8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d66c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d66cc: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x1d66ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1d66d0: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x1d66d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d66d4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d66d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d66d8: 0xe44001a4  swc1        $f0, 0x1A4($v0)
    ctx->pc = 0x1d66d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 420), bits); }
    // 0x1d66dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D66DCu;
    {
        const bool branch_taken_0x1d66dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d66dc) {
            ctx->pc = 0x1D66F0u;
            goto label_1d66f0;
        }
    }
    ctx->pc = 0x1D66E4u;
label_1d66e4:
    // 0x1d66e4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d66e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d66e8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d66e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d66ec: 0xe44001a4  swc1        $f0, 0x1A4($v0)
    ctx->pc = 0x1d66ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 420), bits); }
label_1d66f0:
    // 0x1d66f0: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x1d66f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d66f4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d66f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d66f8: 0xe44001a0  swc1        $f0, 0x1A0($v0)
    ctx->pc = 0x1d66f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 416), bits); }
    // 0x1d66fc: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1d66fcu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6700: 0x0  nop
    ctx->pc = 0x1d6700u;
    // NOP
    // 0x1d6704: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d6704u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d6708: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1d6708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1d670c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d670cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6710: 0x0  nop
    ctx->pc = 0x1d6710u;
    // NOP
    // 0x1d6714: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1d6714u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d6718: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1d6718u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1d671c: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x1d671cu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6720: 0x0  nop
    ctx->pc = 0x1d6720u;
    // NOP
    // 0x1d6724: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d6724u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d6728: 0x3c02c080  lui         $v0, 0xC080
    ctx->pc = 0x1d6728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49280 << 16));
    // 0x1d672c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d672cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6730: 0x0  nop
    ctx->pc = 0x1d6730u;
    // NOP
    // 0x1d6734: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1d6734u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d6738: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x1d6738u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x1d673c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d673cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6740: 0xc4410030  lwc1        $f1, 0x30($v0)
    ctx->pc = 0x1d6740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d6744: 0xc7a0006c  lwc1        $f0, 0x6C($sp)
    ctx->pc = 0x1d6744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6748: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d6748u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d674c: 0xe4400030  swc1        $f0, 0x30($v0)
    ctx->pc = 0x1d674cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x1d6750: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6754: 0xc441002c  lwc1        $f1, 0x2C($v0)
    ctx->pc = 0x1d6754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d6758: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1d6758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d675c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d675cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d6760: 0xe440002c  swc1        $f0, 0x2C($v0)
    ctx->pc = 0x1d6760u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x1d6764: 0x3c02c200  lui         $v0, 0xC200
    ctx->pc = 0x1d6764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49664 << 16));
    // 0x1d6768: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d6768u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d676c: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1d676cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1d6770: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d6770u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d6774: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6778: 0x24440030  addiu       $a0, $v0, 0x30
    ctx->pc = 0x1d6778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1d677c: 0xc075f48  jal         func_1D7D20
    ctx->pc = 0x1D677Cu;
    SET_GPR_U32(ctx, 31, 0x1D6784u);
    ctx->pc = 0x1D7D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7D20u, 0x1D677Cu, 0x1D6784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6784u;
label_1d6784:
    // 0x1d6784: 0x3c02c200  lui         $v0, 0xC200
    ctx->pc = 0x1d6784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49664 << 16));
    // 0x1d6788: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d6788u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d678c: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1d678cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1d6790: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d6790u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d6794: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6798: 0x2444002c  addiu       $a0, $v0, 0x2C
    ctx->pc = 0x1d6798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
    // 0x1d679c: 0xc075f48  jal         func_1D7D20
    ctx->pc = 0x1D679Cu;
    SET_GPR_U32(ctx, 31, 0x1D67A4u);
    ctx->pc = 0x1D7D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7D20u, 0x1D679Cu, 0x1D67A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D67A4u;
label_1d67a4:
    // 0x1d67a4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d67a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d67a8: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x1d67a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d67ac: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1d67acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1d67b0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d67b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d67b4: 0xc440002c  lwc1        $f0, 0x2C($v0)
    ctx->pc = 0x1d67b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d67b8: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1d67b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1d67bc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d67bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d67c0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d67c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d67c4: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d67c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d67c8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d67c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d67cc: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d67ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d67d0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d67d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d67d4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1d67d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1d67d8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d67d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d67dc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d67dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d67e0: 0xc04834c  jal         func_120D30
    ctx->pc = 0x1D67E0u;
    SET_GPR_U32(ctx, 31, 0x1D67E8u);
    ctx->pc = 0x120D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D30u, 0x1D67E0u, 0x1D67E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D67E8u;
label_1d67e8:
    // 0x1d67e8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d67e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d67ec: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d67ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d67f0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d67f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d67f4: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d67f4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d67f8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d67f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d67fc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1d67fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1d6800: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d6800u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6804: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d6804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d6808: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d6808u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d680c: 0xc7af0058  lwc1        $f15, 0x58($sp)
    ctx->pc = 0x1d680cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1d6810: 0xc048610  jal         func_121840
    ctx->pc = 0x1D6810u;
    SET_GPR_U32(ctx, 31, 0x1D6818u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x1D6810u, 0x1D6818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6818u;
label_1d6818:
    // 0x1d6818: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d6818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d681c: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d681cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d6820: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d6820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6824: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1d6824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1d6828: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d6828u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d682c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d682cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d6830: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d6830u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6834: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d6834u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d6838: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d6838u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d683c: 0xc7af0054  lwc1        $f15, 0x54($sp)
    ctx->pc = 0x1d683cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1d6840: 0xc048610  jal         func_121840
    ctx->pc = 0x1D6840u;
    SET_GPR_U32(ctx, 31, 0x1D6848u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x1D6840u, 0x1D6848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6848u;
label_1d6848:
    // 0x1d6848: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d6848u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d684c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d684cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6850: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x1d6850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6854: 0x46000347  neg.s       $f13, $f0
    ctx->pc = 0x1d6854u;
    ctx->f[13] = FPU_NEG_S(ctx->f[0]);
    // 0x1d6858: 0x24440070  addiu       $a0, $v0, 0x70
    ctx->pc = 0x1d6858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x1d685c: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x1d685cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d6860: 0xc075bdc  jal         func_1D6F70
    ctx->pc = 0x1D6860u;
    SET_GPR_U32(ctx, 31, 0x1D6868u);
    ctx->pc = 0x1D6F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6F70u, 0x1D6860u, 0x1D6868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6868u;
label_1d6868:
    // 0x1d6868: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d6868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d686c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d686cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6870: 0xa06401b9  sb          $a0, 0x1B9($v1)
    ctx->pc = 0x1d6870u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 441), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d6874: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1d6874u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d6878: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d6878u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d687c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d687cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d6880: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d6880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d6884: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1d6884u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d6888: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6890u;
}
