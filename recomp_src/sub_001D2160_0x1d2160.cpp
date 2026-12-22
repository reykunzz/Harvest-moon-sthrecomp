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

// Function: sub_001D2160
// Address: 0x1d2160 - 0x1d23a0
void sub_001D2160_0x1d2160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2160_0x1d2160");
#endif

    switch (ctx->pc) {
        case 0x1d21bcu: goto label_1d21bc;
        case 0x1d21d8u: goto label_1d21d8;
        case 0x1d220cu: goto label_1d220c;
        case 0x1d223cu: goto label_1d223c;
        case 0x1d2264u: goto label_1d2264;
        case 0x1d2300u: goto label_1d2300;
        case 0x1d233cu: goto label_1d233c;
        case 0x1d2344u: goto label_1d2344;
        case 0x1d2388u: goto label_1d2388;
        default: break;
    }

    ctx->pc = 0x1d2160u;

    // 0x1d2160: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d2160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d2164: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d2164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d2168: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d216c: 0x84420112  lh          $v0, 0x112($v0)
    ctx->pc = 0x1d216cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 274)));
    // 0x1d2170: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d2170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d2174: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d2174u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d2178: 0x2442ffed  addiu       $v0, $v0, -0x13
    ctx->pc = 0x1d2178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967277));
    // 0x1d217c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d217cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2180: 0x0  nop
    ctx->pc = 0x1d2180u;
    // NOP
    // 0x1d2184: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d2184u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d2188: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x1d2188u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x1d218c: 0x3c0243d2  lui         $v0, 0x43D2
    ctx->pc = 0x1d218cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17362 << 16));
    // 0x1d2190: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d2190u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d2194: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x1d2194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x1d2198: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d2198u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d219c: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x1d219cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d21a0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d21a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d21a4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1d21a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1d21a8: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1d21a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1d21ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d21acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d21b0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1d21b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1d21b4: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D21B4u;
    SET_GPR_U32(ctx, 31, 0x1D21BCu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D21B4u, 0x1D21BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D21BCu;
label_1d21bc:
    // 0x1d21bc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D21BCu;
    {
        const bool branch_taken_0x1d21bc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d21bc) {
            ctx->pc = 0x1D21D8u;
            goto label_1d21d8;
        }
    }
    ctx->pc = 0x1D21C4u;
    // 0x1d21c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d21c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d21c8: 0x0  nop
    ctx->pc = 0x1d21c8u;
    // NOP
    // 0x1d21cc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d21ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d21d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D21D0u;
    {
        const bool branch_taken_0x1d21d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d21d0) {
            ctx->pc = 0x1D21F4u;
            goto label_1d21f4;
        }
    }
    ctx->pc = 0x1D21D8u;
label_1d21d8:
    // 0x1d21d8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d21d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d21dc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d21dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d21e0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d21e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d21e4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d21e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d21e8: 0x0  nop
    ctx->pc = 0x1d21e8u;
    // NOP
    // 0x1d21ec: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d21ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d21f0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d21f0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d21f4:
    // 0x1d21f4: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1d21f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d21f8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d21f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d21fc: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1d21fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1d2200: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1d2200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d2204: 0xc075558  jal         func_1D5560
    ctx->pc = 0x1D2204u;
    SET_GPR_U32(ctx, 31, 0x1D220Cu);
    ctx->pc = 0x1D5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5560u, 0x1D2204u, 0x1D220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D220Cu;
label_1d220c:
    // 0x1d220c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d220cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2210: 0xc4410064  lwc1        $f1, 0x64($v0)
    ctx->pc = 0x1d2210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2214: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1d2214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1d2218: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d2218u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d221c: 0x0  nop
    ctx->pc = 0x1d221cu;
    // NOP
    // 0x1d2220: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d2220u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d2224: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2228: 0xe44000fc  swc1        $f0, 0xFC($v0)
    ctx->pc = 0x1d2228u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 252), bits); }
    // 0x1d222c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d222cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2230: 0xc44c00f0  lwc1        $f12, 0xF0($v0)
    ctx->pc = 0x1d2230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d2234: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1D2234u;
    SET_GPR_U32(ctx, 31, 0x1D223Cu);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D2234u, 0x1D223Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D223Cu;
label_1d223c:
    // 0x1d223c: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x1d223cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2240: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d2240u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d2244: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1d2244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2248: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1d2248u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d224c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d224cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2250: 0xe4400120  swc1        $f0, 0x120($v0)
    ctx->pc = 0x1d2250u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 288), bits); }
    // 0x1d2254: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2258: 0xc44c00f0  lwc1        $f12, 0xF0($v0)
    ctx->pc = 0x1d2258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d225c: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1D225Cu;
    SET_GPR_U32(ctx, 31, 0x1D2264u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1D225Cu, 0x1D2264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2264u;
label_1d2264:
    // 0x1d2264: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x1d2264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2268: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d2268u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d226c: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1d226cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2270: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1d2270u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d2274: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2278: 0xe4400128  swc1        $f0, 0x128($v0)
    ctx->pc = 0x1d2278u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 296), bits); }
    // 0x1d227c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d227cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2280: 0xc44000fc  lwc1        $f0, 0xFC($v0)
    ctx->pc = 0x1d2280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2284: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2288: 0xe4400124  swc1        $f0, 0x124($v0)
    ctx->pc = 0x1d2288u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 292), bits); }
    // 0x1d228c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d228cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2290: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x1d2290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d2294: 0x24420070  addiu       $v0, $v0, 0x70
    ctx->pc = 0x1d2294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x1d2298: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1d2298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d229c: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1d229cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d22a0: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1d22a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d22a4: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1d22a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d22a8: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1d22a8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d22ac: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1d22acu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d22b0: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1d22b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1d22b4: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1d22b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1d22b8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d22b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d22bc: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x1d22bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d22c0: 0x24420090  addiu       $v0, $v0, 0x90
    ctx->pc = 0x1d22c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1d22c4: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1d22c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d22c8: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1d22c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d22cc: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1d22ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d22d0: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1d22d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d22d4: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1d22d4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d22d8: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1d22d8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d22dc: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1d22dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1d22e0: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1d22e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1d22e4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d22e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d22e8: 0xa0400189  sb          $zero, 0x189($v0)
    ctx->pc = 0x1d22e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 393), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d22ec: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d22ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d22f0: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1d22f0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1d22f4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1d22f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d22f8: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x1D22F8u;
    SET_GPR_U32(ctx, 31, 0x1D2300u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x1D22F8u, 0x1D2300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2300u;
label_1d2300:
    // 0x1d2300: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x1d2300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2304: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2308: 0xe4400080  swc1        $f0, 0x80($v0)
    ctx->pc = 0x1d2308u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 128), bits); }
    // 0x1d230c: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x1d230cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2310: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2314: 0xe4400088  swc1        $f0, 0x88($v0)
    ctx->pc = 0x1d2314u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 136), bits); }
    // 0x1d2318: 0x8f858af8  lw          $a1, -0x7508($gp)
    ctx->pc = 0x1d2318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d231c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d231cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2320: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2324: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x1d2324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1d2328: 0xc4ac0090  lwc1        $f12, 0x90($a1)
    ctx->pc = 0x1d2328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d232c: 0xc46d0094  lwc1        $f13, 0x94($v1)
    ctx->pc = 0x1d232cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d2330: 0xc44e0098  lwc1        $f14, 0x98($v0)
    ctx->pc = 0x1d2330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d2334: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x1D2334u;
    SET_GPR_U32(ctx, 31, 0x1D233Cu);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x1D2334u, 0x1D233Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D233Cu;
label_1d233c:
    // 0x1d233c: 0xc048d30  jal         func_1234C0
    ctx->pc = 0x1D233Cu;
    SET_GPR_U32(ctx, 31, 0x1D2344u);
    ctx->pc = 0x1234C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234C0u, 0x1D233Cu, 0x1D2344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2344u;
label_1d2344:
    // 0x1d2344: 0x3c023fe6  lui         $v0, 0x3FE6
    ctx->pc = 0x1d2344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16358 << 16));
    // 0x1d2348: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x1d2348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x1d234c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d234cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d2350: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1d2350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1d2354: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d2354u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d2358: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x1d2358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d235c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d235cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d2360: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1d2360u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1d2364: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2368: 0xe4400144  swc1        $f0, 0x144($v0)
    ctx->pc = 0x1d2368u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 324), bits); }
    // 0x1d236c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d236cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2370: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d2370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d2374: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1d2374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d2378: 0x24650120  addiu       $a1, $v1, 0x120
    ctx->pc = 0x1d2378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 288));
    // 0x1d237c: 0xc44c0144  lwc1        $f12, 0x144($v0)
    ctx->pc = 0x1d237cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d2380: 0xc07499c  jal         func_1D2670
    ctx->pc = 0x1D2380u;
    SET_GPR_U32(ctx, 31, 0x1D2388u);
    ctx->pc = 0x1D2670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2670u, 0x1D2380u, 0x1D2388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2388u;
label_1d2388:
    // 0x1d2388: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d2388u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d238c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1d238cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d2390: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2398u;
    // 0x1d2398: 0x0  nop
    ctx->pc = 0x1d2398u;
    // NOP
    // 0x1d239c: 0x0  nop
    ctx->pc = 0x1d239cu;
    // NOP
    ctx->pc = 0x1d23a0u;
}
