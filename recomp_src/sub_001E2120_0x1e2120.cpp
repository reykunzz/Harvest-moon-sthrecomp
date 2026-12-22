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

// Function: sub_001E2120
// Address: 0x1e2120 - 0x1e22c0
void sub_001E2120_0x1e2120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2120_0x1e2120");
#endif

    switch (ctx->pc) {
        case 0x1e21b0u: goto label_1e21b0;
        case 0x1e22a0u: goto label_1e22a0;
        case 0x1e22b0u: goto label_1e22b0;
        default: break;
    }

    ctx->pc = 0x1e2120u;

    // 0x1e2120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e2120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e2124: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e2124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e2128: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e212c: 0x80420006  lb          $v0, 0x6($v0)
    ctx->pc = 0x1e212cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e2130: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1E2130u;
    {
        const bool branch_taken_0x1e2130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2130) {
            ctx->pc = 0x1E21B0u;
            goto label_1e21b0;
        }
    }
    ctx->pc = 0x1E2138u;
    // 0x1e2138: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e213c: 0x80420006  lb          $v0, 0x6($v0)
    ctx->pc = 0x1e213cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e2140: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e2140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e2144: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e2144u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e2148: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e2148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e214c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e214cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e2150: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e2150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e2154: 0x24424a50  addiu       $v0, $v0, 0x4A50
    ctx->pc = 0x1e2154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19024));
    // 0x1e2158: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e2158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e215c: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1e215cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e2160: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e2160u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e2164: 0x0  nop
    ctx->pc = 0x1e2164u;
    // NOP
    // 0x1e2168: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e2168u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e216c: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1e216cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1e2170: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2174: 0x80420006  lb          $v0, 0x6($v0)
    ctx->pc = 0x1e2174u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e2178: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e2178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e217c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e217cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e2180: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e2180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e2184: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e2184u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e2188: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e2188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e218c: 0x24424a50  addiu       $v0, $v0, 0x4A50
    ctx->pc = 0x1e218cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19024));
    // 0x1e2190: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e2190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e2194: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1e2194u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e2198: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e2198u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e219c: 0x0  nop
    ctx->pc = 0x1e219cu;
    // NOP
    // 0x1e21a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e21a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e21a4: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1e21a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1e21a8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1E21A8u;
    {
        const bool branch_taken_0x1e21a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e21a8) {
            ctx->pc = 0x1E2250u;
            goto label_1e2250;
        }
    }
    ctx->pc = 0x1E21B0u;
label_1e21b0:
    // 0x1e21b0: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e21b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e21b4: 0x80420009  lb          $v0, 0x9($v0)
    ctx->pc = 0x1e21b4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1e21b8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e21b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e21bc: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e21bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e21c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e21c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e21c4: 0x24430002  addiu       $v1, $v0, 0x2
    ctx->pc = 0x1e21c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1e21c8: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e21c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e21cc: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1e21ccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1e21d0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e21d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e21d4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e21d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e21d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e21d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e21dc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e21dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e21e0: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e21e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e21e4: 0x24424a50  addiu       $v0, $v0, 0x4A50
    ctx->pc = 0x1e21e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19024));
    // 0x1e21e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e21e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e21ec: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1e21ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e21f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e21f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e21f4: 0x0  nop
    ctx->pc = 0x1e21f4u;
    // NOP
    // 0x1e21f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e21f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e21fc: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1e21fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1e2200: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2204: 0x80420009  lb          $v0, 0x9($v0)
    ctx->pc = 0x1e2204u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1e2208: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e2208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e220c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e220cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e2210: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e2210u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e2214: 0x24430002  addiu       $v1, $v0, 0x2
    ctx->pc = 0x1e2214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1e2218: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e221c: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1e221cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1e2220: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e2220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e2224: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e2224u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e2228: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e2228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e222c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e222cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e2230: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e2230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e2234: 0x24424a50  addiu       $v0, $v0, 0x4A50
    ctx->pc = 0x1e2234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19024));
    // 0x1e2238: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e2238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e223c: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1e223cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e2240: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e2240u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e2244: 0x0  nop
    ctx->pc = 0x1e2244u;
    // NOP
    // 0x1e2248: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e2248u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e224c: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1e224cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
label_1e2250:
    // 0x1e2250: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x1e2250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e2254: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1e2254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1e2258: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e2258u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e225c: 0x0  nop
    ctx->pc = 0x1e225cu;
    // NOP
    // 0x1e2260: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e2260u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e2264: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1e2264u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1e2268: 0xc7a1001c  lwc1        $f1, 0x1C($sp)
    ctx->pc = 0x1e2268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e226c: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1e226cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1e2270: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e2270u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e2274: 0x0  nop
    ctx->pc = 0x1e2274u;
    // NOP
    // 0x1e2278: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e2278u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e227c: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1e227cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1e2280: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1e2280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1e2284: 0x34424800  ori         $v0, $v0, 0x4800
    ctx->pc = 0x1e2284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18432);
    // 0x1e2288: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e2288u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e228c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1e228cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e2290: 0xc7ac0018  lwc1        $f12, 0x18($sp)
    ctx->pc = 0x1e2290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e2294: 0xc7ad001c  lwc1        $f13, 0x1C($sp)
    ctx->pc = 0x1e2294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1e2298: 0xc057340  jal         func_15CD00
    ctx->pc = 0x1E2298u;
    SET_GPR_U32(ctx, 31, 0x1E22A0u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1E2298u, 0x1E22A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E22A0u;
label_1e22a0:
    // 0x1e22a0: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e22a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e22a4: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x1e22a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e22a8: 0xc078c10  jal         func_1E3040
    ctx->pc = 0x1E22A8u;
    SET_GPR_U32(ctx, 31, 0x1E22B0u);
    ctx->pc = 0x1E3040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3040u, 0x1E22A8u, 0x1E22B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E22B0u;
label_1e22b0:
    // 0x1e22b0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e22b0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e22b4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e22b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e22b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E22B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E22B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E22C0u;
}
