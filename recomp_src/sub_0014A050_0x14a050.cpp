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

// Function: sub_0014A050
// Address: 0x14a050 - 0x14ae80
void sub_0014A050_0x14a050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014A050_0x14a050");
#endif

    switch (ctx->pc) {
        case 0x14a23cu: goto label_14a23c;
        case 0x14a288u: goto label_14a288;
        case 0x14a2b4u: goto label_14a2b4;
        case 0x14a2ccu: goto label_14a2cc;
        case 0x14a2e4u: goto label_14a2e4;
        case 0x14a2fcu: goto label_14a2fc;
        case 0x14a348u: goto label_14a348;
        case 0x14a374u: goto label_14a374;
        case 0x14a394u: goto label_14a394;
        case 0x14a3acu: goto label_14a3ac;
        case 0x14a3c4u: goto label_14a3c4;
        case 0x14a410u: goto label_14a410;
        case 0x14a444u: goto label_14a444;
        case 0x14a45cu: goto label_14a45c;
        case 0x14a47cu: goto label_14a47c;
        case 0x14a498u: goto label_14a498;
        case 0x14a4e4u: goto label_14a4e4;
        case 0x14a50cu: goto label_14a50c;
        case 0x14a524u: goto label_14a524;
        case 0x14a544u: goto label_14a544;
        case 0x14a560u: goto label_14a560;
        case 0x14a5bcu: goto label_14a5bc;
        case 0x14a5e8u: goto label_14a5e8;
        case 0x14a600u: goto label_14a600;
        case 0x14a618u: goto label_14a618;
        case 0x14a63cu: goto label_14a63c;
        case 0x14a688u: goto label_14a688;
        case 0x14a6b4u: goto label_14a6b4;
        case 0x14a6ccu: goto label_14a6cc;
        case 0x14a6e4u: goto label_14a6e4;
        case 0x14a700u: goto label_14a700;
        case 0x14a758u: goto label_14a758;
        case 0x14a78cu: goto label_14a78c;
        case 0x14a7b0u: goto label_14a7b0;
        case 0x14a7ccu: goto label_14a7cc;
        case 0x14a7f0u: goto label_14a7f0;
        case 0x14a83cu: goto label_14a83c;
        case 0x14a870u: goto label_14a870;
        case 0x14a890u: goto label_14a890;
        case 0x14a8b0u: goto label_14a8b0;
        case 0x14a8d4u: goto label_14a8d4;
        case 0x14a95cu: goto label_14a95c;
        case 0x14a990u: goto label_14a990;
        case 0x14a9b8u: goto label_14a9b8;
        case 0x14a9dcu: goto label_14a9dc;
        case 0x14aa04u: goto label_14aa04;
        case 0x14aa7cu: goto label_14aa7c;
        case 0x14aab4u: goto label_14aab4;
        case 0x14aadcu: goto label_14aadc;
        case 0x14ab00u: goto label_14ab00;
        case 0x14ab28u: goto label_14ab28;
        case 0x14aba4u: goto label_14aba4;
        case 0x14abd8u: goto label_14abd8;
        case 0x14ac04u: goto label_14ac04;
        case 0x14ac28u: goto label_14ac28;
        case 0x14ac40u: goto label_14ac40;
        case 0x14acc0u: goto label_14acc0;
        case 0x14ad00u: goto label_14ad00;
        case 0x14ad18u: goto label_14ad18;
        case 0x14ad3cu: goto label_14ad3c;
        case 0x14ad58u: goto label_14ad58;
        case 0x14add0u: goto label_14add0;
        case 0x14ae04u: goto label_14ae04;
        case 0x14ae24u: goto label_14ae24;
        case 0x14ae48u: goto label_14ae48;
        case 0x14ae6cu: goto label_14ae6c;
        default: break;
    }

    ctx->pc = 0x14a050u;

    // 0x14a050: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x14a050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x14a054: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x14a054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x14a058: 0xafa40190  sw          $a0, 0x190($sp)
    ctx->pc = 0x14a058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 4));
    // 0x14a05c: 0xafa50198  sw          $a1, 0x198($sp)
    ctx->pc = 0x14a05cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 5));
    // 0x14a060: 0x8fa40190  lw          $a0, 0x190($sp)
    ctx->pc = 0x14a060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x14a064: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x14a064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x14a068: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x14a068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x14a06c: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x14a06cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14a070: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x14a070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14a074: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x14a074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14a078: 0xe4a30000  swc1        $f3, 0x0($a1)
    ctx->pc = 0x14a078u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x14a07c: 0xe4a20004  swc1        $f2, 0x4($a1)
    ctx->pc = 0x14a07cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x14a080: 0xe4a10008  swc1        $f1, 0x8($a1)
    ctx->pc = 0x14a080u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x14a084: 0xe4a0000c  swc1        $f0, 0xC($a1)
    ctx->pc = 0x14a084u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x14a088: 0x8fa60198  lw          $a2, 0x198($sp)
    ctx->pc = 0x14a088u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x14a08c: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x14a08cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x14a090: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x14a090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x14a094: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x14a094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14a098: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x14a098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14a09c: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x14a09cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14a0a0: 0xe4e30000  swc1        $f3, 0x0($a3)
    ctx->pc = 0x14a0a0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x14a0a4: 0xe4e20004  swc1        $f2, 0x4($a3)
    ctx->pc = 0x14a0a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x14a0a8: 0xe4e10008  swc1        $f1, 0x8($a3)
    ctx->pc = 0x14a0a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x14a0ac: 0xe4e0000c  swc1        $f0, 0xC($a3)
    ctx->pc = 0x14a0acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 12), bits); }
    // 0x14a0b0: 0x3c06bf80  lui         $a2, 0xBF80
    ctx->pc = 0x14a0b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)49024 << 16));
    // 0x14a0b4: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x14a0b4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14a0b8: 0x0  nop
    ctx->pc = 0x14a0b8u;
    // NOP
    // 0x14a0bc: 0xe7a00180  swc1        $f0, 0x180($sp)
    ctx->pc = 0x14a0bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x14a0c0: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x14a0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x14a0c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14a0c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14a0c8: 0x0  nop
    ctx->pc = 0x14a0c8u;
    // NOP
    // 0x14a0cc: 0xe7a00184  swc1        $f0, 0x184($sp)
    ctx->pc = 0x14a0ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 388), bits); }
    // 0x14a0d0: 0x3c073f80  lui         $a3, 0x3F80
    ctx->pc = 0x14a0d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16256 << 16));
    // 0x14a0d4: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x14a0d4u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14a0d8: 0x0  nop
    ctx->pc = 0x14a0d8u;
    // NOP
    // 0x14a0dc: 0xe7a00188  swc1        $f0, 0x188($sp)
    ctx->pc = 0x14a0dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 392), bits); }
    // 0x14a0e0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a0e4: 0x2444c510  addiu       $a0, $v0, -0x3AF0
    ctx->pc = 0x14a0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952208));
    // 0x14a0e8: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x14a0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x14a0ec: 0x78860000  lq          $a2, 0x0($a0)
    ctx->pc = 0x14a0ecu;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x83C510u));
    // 0x14a0f0: 0x7ca60000  sq          $a2, 0x0($a1)
    ctx->pc = 0x14a0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 6));
    // 0x14a0f4: 0x3c070084  lui         $a3, 0x84
    ctx->pc = 0x14a0f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)132 << 16));
    // 0x14a0f8: 0x24e2c4d0  addiu       $v0, $a3, -0x3B30
    ctx->pc = 0x14a0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294952144));
    // 0x14a0fc: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x14a0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x14a100: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x14a100u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x83C4D0u));
    // 0x14a104: 0x7c850000  sq          $a1, 0x0($a0)
    ctx->pc = 0x14a104u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 5));
    // 0x14a108: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a10c: 0x2444c490  addiu       $a0, $v0, -0x3B70
    ctx->pc = 0x14a10cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952080));
    // 0x14a110: 0x27a200c0  addiu       $v0, $sp, 0xC0
    ctx->pc = 0x14a110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x14a114: 0x78850000  lq          $a1, 0x0($a0)
    ctx->pc = 0x14a114u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x83C490u));
    // 0x14a118: 0x7c450000  sq          $a1, 0x0($v0)
    ctx->pc = 0x14a118u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 5));
    // 0x14a11c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a11cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a120: 0x2446c450  addiu       $a2, $v0, -0x3BB0
    ctx->pc = 0x14a120u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952016));
    // 0x14a124: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x14a124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x14a128: 0x78c40000  lq          $a0, 0x0($a2)
    ctx->pc = 0x14a128u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x83C450u));
    // 0x14a12c: 0x7c440000  sq          $a0, 0x0($v0)
    ctx->pc = 0x14a12cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 4));
    // 0x14a130: 0x3c060084  lui         $a2, 0x84
    ctx->pc = 0x14a130u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)132 << 16));
    // 0x14a134: 0x24c6c410  addiu       $a2, $a2, -0x3BF0
    ctx->pc = 0x14a134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951952));
    // 0x14a138: 0x27a700e0  addiu       $a3, $sp, 0xE0
    ctx->pc = 0x14a138u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x14a13c: 0x78c80000  lq          $t0, 0x0($a2)
    ctx->pc = 0x14a13cu;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x83C410u));
    // 0x14a140: 0x7ce80000  sq          $t0, 0x0($a3)
    ctx->pc = 0x14a140u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 8));
    // 0x14a144: 0x3c0a0084  lui         $t2, 0x84
    ctx->pc = 0x14a144u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)132 << 16));
    // 0x14a148: 0x254ac3d0  addiu       $t2, $t2, -0x3C30
    ctx->pc = 0x14a148u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294951888));
    // 0x14a14c: 0x27a200f0  addiu       $v0, $sp, 0xF0
    ctx->pc = 0x14a14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x14a150: 0x794b0000  lq          $t3, 0x0($t2)
    ctx->pc = 0x14a150u;
    SET_GPR_VEC(ctx, 11, FAST_READ128(0x83C3D0u));
    // 0x14a154: 0x7c4b0000  sq          $t3, 0x0($v0)
    ctx->pc = 0x14a154u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 11));
    // 0x14a158: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a15c: 0x2442c390  addiu       $v0, $v0, -0x3C70
    ctx->pc = 0x14a15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951824));
    // 0x14a160: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x14a160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x14a164: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x14a164u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x83C390u));
    // 0x14a168: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x14a168u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x14a16c: 0x3c060084  lui         $a2, 0x84
    ctx->pc = 0x14a16cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)132 << 16));
    // 0x14a170: 0x24c3c350  addiu       $v1, $a2, -0x3CB0
    ctx->pc = 0x14a170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951760));
    // 0x14a174: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x14a174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x14a178: 0x78670000  lq          $a3, 0x0($v1)
    ctx->pc = 0x14a178u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x83C350u));
    // 0x14a17c: 0x7c470000  sq          $a3, 0x0($v0)
    ctx->pc = 0x14a17cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 7));
    // 0x14a180: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a184: 0x2445c310  addiu       $a1, $v0, -0x3CF0
    ctx->pc = 0x14a184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951696));
    // 0x14a188: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x14a188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x14a18c: 0x78a70000  lq          $a3, 0x0($a1)
    ctx->pc = 0x14a18cu;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x83C310u));
    // 0x14a190: 0x7cc70000  sq          $a3, 0x0($a2)
    ctx->pc = 0x14a190u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 7));
    // 0x14a194: 0x3c070084  lui         $a3, 0x84
    ctx->pc = 0x14a194u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)132 << 16));
    // 0x14a198: 0x24e2c2d0  addiu       $v0, $a3, -0x3D30
    ctx->pc = 0x14a198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294951632));
    // 0x14a19c: 0x27a30140  addiu       $v1, $sp, 0x140
    ctx->pc = 0x14a19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x14a1a0: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x14a1a0u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x83C2D0u));
    // 0x14a1a4: 0x7c650000  sq          $a1, 0x0($v1)
    ctx->pc = 0x14a1a4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 5));
    // 0x14a1a8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a1ac: 0x2442c290  addiu       $v0, $v0, -0x3D70
    ctx->pc = 0x14a1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951568));
    // 0x14a1b0: 0x27a50150  addiu       $a1, $sp, 0x150
    ctx->pc = 0x14a1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x14a1b4: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x14a1b4u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x83C290u));
    // 0x14a1b8: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x14a1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x14a1bc: 0x3c060084  lui         $a2, 0x84
    ctx->pc = 0x14a1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)132 << 16));
    // 0x14a1c0: 0x24c6c250  addiu       $a2, $a2, -0x3DB0
    ctx->pc = 0x14a1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951504));
    // 0x14a1c4: 0x27a20160  addiu       $v0, $sp, 0x160
    ctx->pc = 0x14a1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x14a1c8: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x14a1c8u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x83C250u));
    // 0x14a1cc: 0x7c430000  sq          $v1, 0x0($v0)
    ctx->pc = 0x14a1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 3));
    // 0x14a1d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14a1d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14a1d4: 0x0  nop
    ctx->pc = 0x14a1d4u;
    // NOP
    // 0x14a1d8: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x14a1d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x14a1dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14a1dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14a1e0: 0x0  nop
    ctx->pc = 0x14a1e0u;
    // NOP
    // 0x14a1e4: 0xe7a00104  swc1        $f0, 0x104($sp)
    ctx->pc = 0x14a1e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
    // 0x14a1e8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14a1e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14a1ec: 0x0  nop
    ctx->pc = 0x14a1ecu;
    // NOP
    // 0x14a1f0: 0xe7a00108  swc1        $f0, 0x108($sp)
    ctx->pc = 0x14a1f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x14a1f4: 0x3c04437f  lui         $a0, 0x437F
    ctx->pc = 0x14a1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17279 << 16));
    // 0x14a1f8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x14a1f8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14a1fc: 0x0  nop
    ctx->pc = 0x14a1fcu;
    // NOP
    // 0x14a200: 0xe7a0010c  swc1        $f0, 0x10C($sp)
    ctx->pc = 0x14a200u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 268), bits); }
    // 0x14a204: 0x3c060084  lui         $a2, 0x84
    ctx->pc = 0x14a204u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)132 << 16));
    // 0x14a208: 0x24c2c4d0  addiu       $v0, $a2, -0x3B30
    ctx->pc = 0x14a208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952144));
    // 0x14a20c: 0x27a70170  addiu       $a3, $sp, 0x170
    ctx->pc = 0x14a20cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x14a210: 0x78480000  lq          $t0, 0x0($v0)
    ctx->pc = 0x14a210u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x83C4D0u));
    // 0x14a214: 0x7ce80000  sq          $t0, 0x0($a3)
    ctx->pc = 0x14a214u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 8));
    // 0x14a218: 0x27aa0060  addiu       $t2, $sp, 0x60
    ctx->pc = 0x14a218u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x14a21c: 0x71402628  paddub      $a0, $t2, $zero
    ctx->pc = 0x14a21cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x14a220: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a224: 0x244bcfb0  addiu       $t3, $v0, -0x3050
    ctx->pc = 0x14a224u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954928));
    // 0x14a228: 0x71602e28  paddub      $a1, $t3, $zero
    ctx->pc = 0x14a228u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x14a22c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a22cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a230: 0x2446cef0  addiu       $a2, $v0, -0x3110
    ctx->pc = 0x14a230u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954736));
    // 0x14a234: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x14A234u;
    SET_GPR_U32(ctx, 31, 0x14A23Cu);
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x14A234u, 0x14A23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A23Cu;
label_14a23c:
    // 0x14a23c: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x14a23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x14a240: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x14a240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x14a244: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x14a244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x14a248: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x14a248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x14a24c: 0xffa00020  sd          $zero, 0x20($sp)
    ctx->pc = 0x14a24cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 0));
    // 0x14a250: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14a250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14a254: 0xffa50028  sd          $a1, 0x28($sp)
    ctx->pc = 0x14a254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 5));
    // 0x14a258: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14a258u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a25c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14a25cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a260: 0x3c060002  lui         $a2, 0x2
    ctx->pc = 0x14a260u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2 << 16));
    // 0x14a264: 0x34c63000  ori         $a2, $a2, 0x3000
    ctx->pc = 0x14a264u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)12288);
    // 0x14a268: 0x24070280  addiu       $a3, $zero, 0x280
    ctx->pc = 0x14a268u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x14a26c: 0x240800e0  addiu       $t0, $zero, 0xE0
    ctx->pc = 0x14a26cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x14a270: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x14a270u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a274: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x14a274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x14a278: 0x344a6000  ori         $t2, $v0, 0x6000
    ctx->pc = 0x14a278u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x14a27c: 0x240b0030  addiu       $t3, $zero, 0x30
    ctx->pc = 0x14a27cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x14a280: 0xc04972c  jal         func_125CB0
    ctx->pc = 0x14A280u;
    SET_GPR_U32(ctx, 31, 0x14A288u);
    ctx->pc = 0x125CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CB0u, 0x14A280u, 0x14A288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A288u;
label_14a288:
    // 0x14a288: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14a288u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a28c: 0x3c060084  lui         $a2, 0x84
    ctx->pc = 0x14a28cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)132 << 16));
    // 0x14a290: 0x24c7cef0  addiu       $a3, $a2, -0x3110
    ctx->pc = 0x14a290u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954736));
    // 0x14a294: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x14a294u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x14a298: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a29c: 0x2446cd70  addiu       $a2, $v0, -0x3290
    ctx->pc = 0x14a29cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954352));
    // 0x14a2a0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a2a4: 0x2447ce30  addiu       $a3, $v0, -0x31D0
    ctx->pc = 0x14a2a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954544));
    // 0x14a2a8: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x14a2a8u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a2ac: 0xc049788  jal         func_125E20
    ctx->pc = 0x14A2ACu;
    SET_GPR_U32(ctx, 31, 0x14A2B4u);
    ctx->pc = 0x125E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125E20u, 0x14A2ACu, 0x14A2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A2B4u;
label_14a2b4:
    // 0x14a2b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14a2b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a2b8: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x14a2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x14a2bc: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x14a2bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x14a2c0: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x14a2c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x14a2c4: 0xc049830  jal         func_1260C0
    ctx->pc = 0x14A2C4u;
    SET_GPR_U32(ctx, 31, 0x14A2CCu);
    ctx->pc = 0x1260C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1260C0u, 0x14A2C4u, 0x14A2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A2CCu;
label_14a2cc:
    // 0x14a2cc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14a2ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a2d0: 0x27a50170  addiu       $a1, $sp, 0x170
    ctx->pc = 0x14a2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x14a2d4: 0xc78c886c  lwc1        $f12, -0x7794($gp)
    ctx->pc = 0x14a2d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936684)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a2d8: 0xc78d8870  lwc1        $f13, -0x7790($gp)
    ctx->pc = 0x14a2d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14a2dc: 0xc049890  jal         func_126240
    ctx->pc = 0x14A2DCu;
    SET_GPR_U32(ctx, 31, 0x14A2E4u);
    ctx->pc = 0x126240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126240u, 0x14A2DCu, 0x14A2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A2E4u;
label_14a2e4:
    // 0x14a2e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14a2e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a2e8: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x14a2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x14a2ec: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a2f0: 0x2446cff0  addiu       $a2, $v0, -0x3010
    ctx->pc = 0x14a2f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954992));
    // 0x14a2f4: 0xc0498bc  jal         func_1262F0
    ctx->pc = 0x14A2F4u;
    SET_GPR_U32(ctx, 31, 0x14A2FCu);
    ctx->pc = 0x1262F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262F0u, 0x14A2F4u, 0x14A2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A2FCu;
label_14a2fc:
    // 0x14a2fc: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x14a2fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x14a300: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x14a300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x14a304: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x14a304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x14a308: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x14a308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x14a30c: 0xffa00020  sd          $zero, 0x20($sp)
    ctx->pc = 0x14a30cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 0));
    // 0x14a310: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14a310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14a314: 0xffa30028  sd          $v1, 0x28($sp)
    ctx->pc = 0x14a314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 3));
    // 0x14a318: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14a318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14a31c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14a31cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a320: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x14a320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x14a324: 0x34463000  ori         $a2, $v0, 0x3000
    ctx->pc = 0x14a324u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
    // 0x14a328: 0x24070280  addiu       $a3, $zero, 0x280
    ctx->pc = 0x14a328u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x14a32c: 0x240800e0  addiu       $t0, $zero, 0xE0
    ctx->pc = 0x14a32cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x14a330: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x14a330u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a334: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x14a334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x14a338: 0x344a6000  ori         $t2, $v0, 0x6000
    ctx->pc = 0x14a338u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x14a33c: 0x240b0030  addiu       $t3, $zero, 0x30
    ctx->pc = 0x14a33cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x14a340: 0xc04972c  jal         func_125CB0
    ctx->pc = 0x14A340u;
    SET_GPR_U32(ctx, 31, 0x14A348u);
    ctx->pc = 0x125CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CB0u, 0x14A340u, 0x14A348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A348u;
label_14a348:
    // 0x14a348: 0x240b0007  addiu       $t3, $zero, 0x7
    ctx->pc = 0x14a348u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14a34c: 0x71602628  paddub      $a0, $t3, $zero
    ctx->pc = 0x14a34cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x14a350: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a354: 0x2445cef0  addiu       $a1, $v0, -0x3110
    ctx->pc = 0x14a354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954736));
    // 0x14a358: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a35c: 0x2446cd70  addiu       $a2, $v0, -0x3290
    ctx->pc = 0x14a35cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954352));
    // 0x14a360: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a364: 0x2447ce30  addiu       $a3, $v0, -0x31D0
    ctx->pc = 0x14a364u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954544));
    // 0x14a368: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x14a368u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a36c: 0xc049788  jal         func_125E20
    ctx->pc = 0x14A36Cu;
    SET_GPR_U32(ctx, 31, 0x14A374u);
    ctx->pc = 0x125E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125E20u, 0x14A36Cu, 0x14A374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A374u;
label_14a374:
    // 0x14a374: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x14a374u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14a378: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x14a378u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x14a37c: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x14a37cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x14a380: 0x2445d900  addiu       $a1, $v0, -0x2700
    ctx->pc = 0x14a380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957312));
    // 0x14a384: 0x27a60150  addiu       $a2, $sp, 0x150
    ctx->pc = 0x14a384u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x14a388: 0x27a70160  addiu       $a3, $sp, 0x160
    ctx->pc = 0x14a388u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x14a38c: 0xc049830  jal         func_1260C0
    ctx->pc = 0x14A38Cu;
    SET_GPR_U32(ctx, 31, 0x14A394u);
    ctx->pc = 0x1260C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1260C0u, 0x14A38Cu, 0x14A394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A394u;
label_14a394:
    // 0x14a394: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14a394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14a398: 0x27a50170  addiu       $a1, $sp, 0x170
    ctx->pc = 0x14a398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x14a39c: 0xc78c886c  lwc1        $f12, -0x7794($gp)
    ctx->pc = 0x14a39cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936684)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a3a0: 0xc78d8870  lwc1        $f13, -0x7790($gp)
    ctx->pc = 0x14a3a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14a3a4: 0xc049890  jal         func_126240
    ctx->pc = 0x14A3A4u;
    SET_GPR_U32(ctx, 31, 0x14A3ACu);
    ctx->pc = 0x126240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126240u, 0x14A3A4u, 0x14A3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A3ACu;
label_14a3ac:
    // 0x14a3ac: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14a3acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14a3b0: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x14a3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x14a3b4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a3b8: 0x2446cff0  addiu       $a2, $v0, -0x3010
    ctx->pc = 0x14a3b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954992));
    // 0x14a3bc: 0xc0498bc  jal         func_1262F0
    ctx->pc = 0x14A3BCu;
    SET_GPR_U32(ctx, 31, 0x14A3C4u);
    ctx->pc = 0x1262F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262F0u, 0x14A3BCu, 0x14A3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A3C4u;
label_14a3c4:
    // 0x14a3c4: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x14a3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x14a3c8: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x14a3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x14a3cc: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x14a3ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x14a3d0: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x14a3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x14a3d4: 0xffa00020  sd          $zero, 0x20($sp)
    ctx->pc = 0x14a3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 0));
    // 0x14a3d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14a3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14a3dc: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x14a3dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x14a3e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14a3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14a3e4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14a3e4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a3e8: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x14a3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x14a3ec: 0x34463000  ori         $a2, $v0, 0x3000
    ctx->pc = 0x14a3ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
    // 0x14a3f0: 0x24070280  addiu       $a3, $zero, 0x280
    ctx->pc = 0x14a3f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x14a3f4: 0x240800e0  addiu       $t0, $zero, 0xE0
    ctx->pc = 0x14a3f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x14a3f8: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x14a3f8u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a3fc: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x14a3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x14a400: 0x344a6000  ori         $t2, $v0, 0x6000
    ctx->pc = 0x14a400u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x14a404: 0x240b0030  addiu       $t3, $zero, 0x30
    ctx->pc = 0x14a404u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x14a408: 0xc04972c  jal         func_125CB0
    ctx->pc = 0x14A408u;
    SET_GPR_U32(ctx, 31, 0x14A410u);
    ctx->pc = 0x125CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CB0u, 0x14A408u, 0x14A410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A410u;
label_14a410:
    // 0x14a410: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14a410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14a414: 0x3c060084  lui         $a2, 0x84
    ctx->pc = 0x14a414u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)132 << 16));
    // 0x14a418: 0x24c2cef0  addiu       $v0, $a2, -0x3110
    ctx->pc = 0x14a418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954736));
    // 0x14a41c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14a41cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a420: 0x3c070084  lui         $a3, 0x84
    ctx->pc = 0x14a420u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)132 << 16));
    // 0x14a424: 0x24e8cd70  addiu       $t0, $a3, -0x3290
    ctx->pc = 0x14a424u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954352));
    // 0x14a428: 0x71003628  paddub      $a2, $t0, $zero
    ctx->pc = 0x14a428u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x14a42c: 0x3c0a0084  lui         $t2, 0x84
    ctx->pc = 0x14a42cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)132 << 16));
    // 0x14a430: 0x2542ce30  addiu       $v0, $t2, -0x31D0
    ctx->pc = 0x14a430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 4294954544));
    // 0x14a434: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x14a434u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a438: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x14a438u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a43c: 0xc049788  jal         func_125E20
    ctx->pc = 0x14A43Cu;
    SET_GPR_U32(ctx, 31, 0x14A444u);
    ctx->pc = 0x125E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125E20u, 0x14A43Cu, 0x14A444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A444u;
label_14a444:
    // 0x14a444: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14a444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14a448: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x14a448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x14a44c: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x14a44cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x14a450: 0x27a70140  addiu       $a3, $sp, 0x140
    ctx->pc = 0x14a450u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x14a454: 0xc049830  jal         func_1260C0
    ctx->pc = 0x14A454u;
    SET_GPR_U32(ctx, 31, 0x14A45Cu);
    ctx->pc = 0x1260C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1260C0u, 0x14A454u, 0x14A45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A45Cu;
label_14a45c:
    // 0x14a45c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x14a45cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14a460: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x14a460u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x14a464: 0x27a20170  addiu       $v0, $sp, 0x170
    ctx->pc = 0x14a464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x14a468: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14a468u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a46c: 0xc78c886c  lwc1        $f12, -0x7794($gp)
    ctx->pc = 0x14a46cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936684)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a470: 0xc78d8870  lwc1        $f13, -0x7790($gp)
    ctx->pc = 0x14a470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14a474: 0xc049890  jal         func_126240
    ctx->pc = 0x14A474u;
    SET_GPR_U32(ctx, 31, 0x14A47Cu);
    ctx->pc = 0x126240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126240u, 0x14A474u, 0x14A47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A47Cu;
label_14a47c:
    // 0x14a47c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x14a47cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14a480: 0x71002628  paddub      $a0, $t0, $zero
    ctx->pc = 0x14a480u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x14a484: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x14a484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x14a488: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a48c: 0x2446cff0  addiu       $a2, $v0, -0x3010
    ctx->pc = 0x14a48cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954992));
    // 0x14a490: 0xc0498bc  jal         func_1262F0
    ctx->pc = 0x14A490u;
    SET_GPR_U32(ctx, 31, 0x14A498u);
    ctx->pc = 0x1262F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262F0u, 0x14A490u, 0x14A498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A498u;
label_14a498:
    // 0x14a498: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x14a498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x14a49c: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x14a49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x14a4a0: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x14a4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x14a4a4: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x14a4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x14a4a8: 0xffa00020  sd          $zero, 0x20($sp)
    ctx->pc = 0x14a4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 0));
    // 0x14a4ac: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x14a4acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14a4b0: 0xffa70028  sd          $a3, 0x28($sp)
    ctx->pc = 0x14a4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 7));
    // 0x14a4b4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x14a4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14a4b8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14a4b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a4bc: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x14a4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x14a4c0: 0x34463000  ori         $a2, $v0, 0x3000
    ctx->pc = 0x14a4c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
    // 0x14a4c4: 0x24070280  addiu       $a3, $zero, 0x280
    ctx->pc = 0x14a4c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x14a4c8: 0x240800e0  addiu       $t0, $zero, 0xE0
    ctx->pc = 0x14a4c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x14a4cc: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x14a4ccu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a4d0: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x14a4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x14a4d4: 0x344a6000  ori         $t2, $v0, 0x6000
    ctx->pc = 0x14a4d4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x14a4d8: 0x240b0030  addiu       $t3, $zero, 0x30
    ctx->pc = 0x14a4d8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x14a4dc: 0xc04972c  jal         func_125CB0
    ctx->pc = 0x14A4DCu;
    SET_GPR_U32(ctx, 31, 0x14A4E4u);
    ctx->pc = 0x125CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CB0u, 0x14A4DCu, 0x14A4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A4E4u;
label_14a4e4:
    // 0x14a4e4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x14a4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14a4e8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a4ec: 0x2445cef0  addiu       $a1, $v0, -0x3110
    ctx->pc = 0x14a4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954736));
    // 0x14a4f0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a4f4: 0x2446cd70  addiu       $a2, $v0, -0x3290
    ctx->pc = 0x14a4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954352));
    // 0x14a4f8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a4fc: 0x2447ce30  addiu       $a3, $v0, -0x31D0
    ctx->pc = 0x14a4fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954544));
    // 0x14a500: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x14a500u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a504: 0xc049788  jal         func_125E20
    ctx->pc = 0x14A504u;
    SET_GPR_U32(ctx, 31, 0x14A50Cu);
    ctx->pc = 0x125E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125E20u, 0x14A504u, 0x14A50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A50Cu;
label_14a50c:
    // 0x14a50c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x14a50cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14a510: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x14a510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x14a514: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x14a514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x14a518: 0x27a70120  addiu       $a3, $sp, 0x120
    ctx->pc = 0x14a518u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x14a51c: 0xc049830  jal         func_1260C0
    ctx->pc = 0x14A51Cu;
    SET_GPR_U32(ctx, 31, 0x14A524u);
    ctx->pc = 0x1260C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1260C0u, 0x14A51Cu, 0x14A524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A524u;
label_14a524:
    // 0x14a524: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x14a524u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14a528: 0x71002628  paddub      $a0, $t0, $zero
    ctx->pc = 0x14a528u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x14a52c: 0x27aa0170  addiu       $t2, $sp, 0x170
    ctx->pc = 0x14a52cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x14a530: 0x71402e28  paddub      $a1, $t2, $zero
    ctx->pc = 0x14a530u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x14a534: 0xc78c886c  lwc1        $f12, -0x7794($gp)
    ctx->pc = 0x14a534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936684)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a538: 0xc78d8870  lwc1        $f13, -0x7790($gp)
    ctx->pc = 0x14a538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14a53c: 0xc049890  jal         func_126240
    ctx->pc = 0x14A53Cu;
    SET_GPR_U32(ctx, 31, 0x14A544u);
    ctx->pc = 0x126240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126240u, 0x14A53Cu, 0x14A544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A544u;
label_14a544:
    // 0x14a544: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x14a544u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14a548: 0x71602628  paddub      $a0, $t3, $zero
    ctx->pc = 0x14a548u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x14a54c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x14a54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x14a550: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a554: 0x2446cff0  addiu       $a2, $v0, -0x3010
    ctx->pc = 0x14a554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954992));
    // 0x14a558: 0xc0498bc  jal         func_1262F0
    ctx->pc = 0x14A558u;
    SET_GPR_U32(ctx, 31, 0x14A560u);
    ctx->pc = 0x1262F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262F0u, 0x14A558u, 0x14A560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A560u;
label_14a560:
    // 0x14a560: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x14a560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x14a564: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x14a564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x14a568: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x14a568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x14a56c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x14a56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14a570: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x14a570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x14a574: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x14a574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14a578: 0xffa60020  sd          $a2, 0x20($sp)
    ctx->pc = 0x14a578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 6));
    // 0x14a57c: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x14a57cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x14a580: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x14a580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14a584: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14a584u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a588: 0x3c08000a  lui         $t0, 0xA
    ctx->pc = 0x14a588u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)10 << 16));
    // 0x14a58c: 0x35078800  ori         $a3, $t0, 0x8800
    ctx->pc = 0x14a58cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)34816);
    // 0x14a590: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x14a590u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x14a594: 0x3c02000a  lui         $v0, 0xA
    ctx->pc = 0x14a594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10 << 16));
    // 0x14a598: 0x34468800  ori         $a2, $v0, 0x8800
    ctx->pc = 0x14a598u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34816);
    // 0x14a59c: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x14a59cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14a5a0: 0x24080100  addiu       $t0, $zero, 0x100
    ctx->pc = 0x14a5a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14a5a4: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x14a5a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14a5a8: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x14a5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x14a5ac: 0x344a0800  ori         $t2, $v0, 0x800
    ctx->pc = 0x14a5acu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x14a5b0: 0x240b0032  addiu       $t3, $zero, 0x32
    ctx->pc = 0x14a5b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x14a5b4: 0xc04972c  jal         func_125CB0
    ctx->pc = 0x14A5B4u;
    SET_GPR_U32(ctx, 31, 0x14A5BCu);
    ctx->pc = 0x125CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CB0u, 0x14A5B4u, 0x14A5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A5BCu;
label_14a5bc:
    // 0x14a5bc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x14a5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14a5c0: 0x3c050084  lui         $a1, 0x84
    ctx->pc = 0x14a5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)132 << 16));
    // 0x14a5c4: 0x24a2cf30  addiu       $v0, $a1, -0x30D0
    ctx->pc = 0x14a5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954800));
    // 0x14a5c8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14a5c8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a5cc: 0x3c060084  lui         $a2, 0x84
    ctx->pc = 0x14a5ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)132 << 16));
    // 0x14a5d0: 0x24c6cdf0  addiu       $a2, $a2, -0x3210
    ctx->pc = 0x14a5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954480));
    // 0x14a5d4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a5d8: 0x2447ceb0  addiu       $a3, $v0, -0x3150
    ctx->pc = 0x14a5d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954672));
    // 0x14a5dc: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x14a5dcu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a5e0: 0xc049788  jal         func_125E20
    ctx->pc = 0x14A5E0u;
    SET_GPR_U32(ctx, 31, 0x14A5E8u);
    ctx->pc = 0x125E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125E20u, 0x14A5E0u, 0x14A5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A5E8u;
label_14a5e8:
    // 0x14a5e8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x14a5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14a5ec: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x14a5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x14a5f0: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x14a5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x14a5f4: 0x27a70100  addiu       $a3, $sp, 0x100
    ctx->pc = 0x14a5f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x14a5f8: 0xc049830  jal         func_1260C0
    ctx->pc = 0x14A5F8u;
    SET_GPR_U32(ctx, 31, 0x14A600u);
    ctx->pc = 0x1260C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1260C0u, 0x14A5F8u, 0x14A600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A600u;
label_14a600:
    // 0x14a600: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x14a600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14a604: 0x27a50170  addiu       $a1, $sp, 0x170
    ctx->pc = 0x14a604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x14a608: 0xc78c886c  lwc1        $f12, -0x7794($gp)
    ctx->pc = 0x14a608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936684)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a60c: 0xc78d8870  lwc1        $f13, -0x7790($gp)
    ctx->pc = 0x14a60cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14a610: 0xc049890  jal         func_126240
    ctx->pc = 0x14A610u;
    SET_GPR_U32(ctx, 31, 0x14A618u);
    ctx->pc = 0x126240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126240u, 0x14A610u, 0x14A618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A618u;
label_14a618:
    // 0x14a618: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x14a618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14a61c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14a61cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a620: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x14a620u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x14a624: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x14a624u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x14a628: 0x3c080084  lui         $t0, 0x84
    ctx->pc = 0x14a628u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)132 << 16));
    // 0x14a62c: 0x250acff0  addiu       $t2, $t0, -0x3010
    ctx->pc = 0x14a62cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 4294954992));
    // 0x14a630: 0x71403628  paddub      $a2, $t2, $zero
    ctx->pc = 0x14a630u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x14a634: 0xc0498bc  jal         func_1262F0
    ctx->pc = 0x14A634u;
    SET_GPR_U32(ctx, 31, 0x14A63Cu);
    ctx->pc = 0x1262F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262F0u, 0x14A634u, 0x14A63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A63Cu;
label_14a63c:
    // 0x14a63c: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x14a63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x14a640: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x14a640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x14a644: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x14a644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x14a648: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x14a648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x14a64c: 0xffa00020  sd          $zero, 0x20($sp)
    ctx->pc = 0x14a64cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 0));
    // 0x14a650: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x14a650u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14a654: 0xffab0028  sd          $t3, 0x28($sp)
    ctx->pc = 0x14a654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 11));
    // 0x14a658: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x14a658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14a65c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14a65cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a660: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x14a660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x14a664: 0x34463000  ori         $a2, $v0, 0x3000
    ctx->pc = 0x14a664u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
    // 0x14a668: 0x24070280  addiu       $a3, $zero, 0x280
    ctx->pc = 0x14a668u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x14a66c: 0x240800e0  addiu       $t0, $zero, 0xE0
    ctx->pc = 0x14a66cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x14a670: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x14a670u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a674: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x14a674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x14a678: 0x344a6000  ori         $t2, $v0, 0x6000
    ctx->pc = 0x14a678u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x14a67c: 0x240b0030  addiu       $t3, $zero, 0x30
    ctx->pc = 0x14a67cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x14a680: 0xc04972c  jal         func_125CB0
    ctx->pc = 0x14A680u;
    SET_GPR_U32(ctx, 31, 0x14A688u);
    ctx->pc = 0x125CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CB0u, 0x14A680u, 0x14A688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A688u;
label_14a688:
    // 0x14a688: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x14a688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14a68c: 0x3c050084  lui         $a1, 0x84
    ctx->pc = 0x14a68cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)132 << 16));
    // 0x14a690: 0x24a6cf70  addiu       $a2, $a1, -0x3090
    ctx->pc = 0x14a690u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954864));
    // 0x14a694: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x14a694u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x14a698: 0x3c070084  lui         $a3, 0x84
    ctx->pc = 0x14a698u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)132 << 16));
    // 0x14a69c: 0x24e6cdb0  addiu       $a2, $a3, -0x3250
    ctx->pc = 0x14a69cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954416));
    // 0x14a6a0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a6a4: 0x2447ce70  addiu       $a3, $v0, -0x3190
    ctx->pc = 0x14a6a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954608));
    // 0x14a6a8: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x14a6a8u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a6ac: 0xc049788  jal         func_125E20
    ctx->pc = 0x14A6ACu;
    SET_GPR_U32(ctx, 31, 0x14A6B4u);
    ctx->pc = 0x125E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125E20u, 0x14A6ACu, 0x14A6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A6B4u;
label_14a6b4:
    // 0x14a6b4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x14a6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14a6b8: 0x27a50180  addiu       $a1, $sp, 0x180
    ctx->pc = 0x14a6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x14a6bc: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x14a6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x14a6c0: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x14a6c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x14a6c4: 0xc049830  jal         func_1260C0
    ctx->pc = 0x14A6C4u;
    SET_GPR_U32(ctx, 31, 0x14A6CCu);
    ctx->pc = 0x1260C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1260C0u, 0x14A6C4u, 0x14A6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A6CCu;
label_14a6cc:
    // 0x14a6cc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x14a6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14a6d0: 0x27a50170  addiu       $a1, $sp, 0x170
    ctx->pc = 0x14a6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x14a6d4: 0xc78c886c  lwc1        $f12, -0x7794($gp)
    ctx->pc = 0x14a6d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936684)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a6d8: 0xc78d8870  lwc1        $f13, -0x7790($gp)
    ctx->pc = 0x14a6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14a6dc: 0xc049890  jal         func_126240
    ctx->pc = 0x14A6DCu;
    SET_GPR_U32(ctx, 31, 0x14A6E4u);
    ctx->pc = 0x126240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126240u, 0x14A6DCu, 0x14A6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A6E4u;
label_14a6e4:
    // 0x14a6e4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x14a6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14a6e8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a6ec: 0x2445cfb0  addiu       $a1, $v0, -0x3050
    ctx->pc = 0x14a6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954928));
    // 0x14a6f0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a6f4: 0x2446cff0  addiu       $a2, $v0, -0x3010
    ctx->pc = 0x14a6f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954992));
    // 0x14a6f8: 0xc0498bc  jal         func_1262F0
    ctx->pc = 0x14A6F8u;
    SET_GPR_U32(ctx, 31, 0x14A700u);
    ctx->pc = 0x1262F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262F0u, 0x14A6F8u, 0x14A700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A700u;
label_14a700:
    // 0x14a700: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x14a700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x14a704: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x14a704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x14a708: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x14a708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x14a70c: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x14a70cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x14a710: 0xffa00020  sd          $zero, 0x20($sp)
    ctx->pc = 0x14a710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 0));
    // 0x14a714: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14a714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14a718: 0xffa40028  sd          $a0, 0x28($sp)
    ctx->pc = 0x14a718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 4));
    // 0x14a71c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x14a71cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14a720: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x14a720u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x14a724: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14a724u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a728: 0x3c070002  lui         $a3, 0x2
    ctx->pc = 0x14a728u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)2 << 16));
    // 0x14a72c: 0x34e63000  ori         $a2, $a3, 0x3000
    ctx->pc = 0x14a72cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)12288);
    // 0x14a730: 0x24080280  addiu       $t0, $zero, 0x280
    ctx->pc = 0x14a730u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x14a734: 0x71003e28  paddub      $a3, $t0, $zero
    ctx->pc = 0x14a734u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x14a738: 0x240a00e0  addiu       $t2, $zero, 0xE0
    ctx->pc = 0x14a738u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x14a73c: 0x71404628  paddub      $t0, $t2, $zero
    ctx->pc = 0x14a73cu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x14a740: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x14a740u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a744: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x14a744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x14a748: 0x344a6000  ori         $t2, $v0, 0x6000
    ctx->pc = 0x14a748u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x14a74c: 0x240b0030  addiu       $t3, $zero, 0x30
    ctx->pc = 0x14a74cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x14a750: 0xc04972c  jal         func_125CB0
    ctx->pc = 0x14A750u;
    SET_GPR_U32(ctx, 31, 0x14A758u);
    ctx->pc = 0x125CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CB0u, 0x14A750u, 0x14A758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A758u;
label_14a758:
    // 0x14a758: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x14a758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14a75c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14a75cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a760: 0x3c050084  lui         $a1, 0x84
    ctx->pc = 0x14a760u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)132 << 16));
    // 0x14a764: 0x24a2cf70  addiu       $v0, $a1, -0x3090
    ctx->pc = 0x14a764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954864));
    // 0x14a768: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14a768u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a76c: 0x3c060084  lui         $a2, 0x84
    ctx->pc = 0x14a76cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)132 << 16));
    // 0x14a770: 0x24c3cdb0  addiu       $v1, $a2, -0x3250
    ctx->pc = 0x14a770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954416));
    // 0x14a774: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x14a774u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x14a778: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a77c: 0x2447ce70  addiu       $a3, $v0, -0x3190
    ctx->pc = 0x14a77cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954608));
    // 0x14a780: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x14a780u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a784: 0xc049788  jal         func_125E20
    ctx->pc = 0x14A784u;
    SET_GPR_U32(ctx, 31, 0x14A78Cu);
    ctx->pc = 0x125E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125E20u, 0x14A784u, 0x14A78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A78Cu;
label_14a78c:
    // 0x14a78c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x14a78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14a790: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x14a790u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x14a794: 0x27a60180  addiu       $a2, $sp, 0x180
    ctx->pc = 0x14a794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x14a798: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x14a798u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x14a79c: 0x27a700e0  addiu       $a3, $sp, 0xE0
    ctx->pc = 0x14a79cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x14a7a0: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x14a7a0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x14a7a4: 0x27a700f0  addiu       $a3, $sp, 0xF0
    ctx->pc = 0x14a7a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x14a7a8: 0xc049830  jal         func_1260C0
    ctx->pc = 0x14A7A8u;
    SET_GPR_U32(ctx, 31, 0x14A7B0u);
    ctx->pc = 0x1260C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1260C0u, 0x14A7A8u, 0x14A7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A7B0u;
label_14a7b0:
    // 0x14a7b0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x14a7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14a7b4: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x14a7b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x14a7b8: 0x27a50170  addiu       $a1, $sp, 0x170
    ctx->pc = 0x14a7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x14a7bc: 0xc78c886c  lwc1        $f12, -0x7794($gp)
    ctx->pc = 0x14a7bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936684)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a7c0: 0xc78d8870  lwc1        $f13, -0x7790($gp)
    ctx->pc = 0x14a7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14a7c4: 0xc049890  jal         func_126240
    ctx->pc = 0x14A7C4u;
    SET_GPR_U32(ctx, 31, 0x14A7CCu);
    ctx->pc = 0x126240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126240u, 0x14A7C4u, 0x14A7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A7CCu;
label_14a7cc:
    // 0x14a7cc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x14a7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14a7d0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14a7d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a7d4: 0x3c050084  lui         $a1, 0x84
    ctx->pc = 0x14a7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)132 << 16));
    // 0x14a7d8: 0x24a2cfb0  addiu       $v0, $a1, -0x3050
    ctx->pc = 0x14a7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954928));
    // 0x14a7dc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14a7dcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a7e0: 0x3c060084  lui         $a2, 0x84
    ctx->pc = 0x14a7e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)132 << 16));
    // 0x14a7e4: 0x24c6cff0  addiu       $a2, $a2, -0x3010
    ctx->pc = 0x14a7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954992));
    // 0x14a7e8: 0xc0498bc  jal         func_1262F0
    ctx->pc = 0x14A7E8u;
    SET_GPR_U32(ctx, 31, 0x14A7F0u);
    ctx->pc = 0x1262F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262F0u, 0x14A7E8u, 0x14A7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A7F0u;
label_14a7f0:
    // 0x14a7f0: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x14a7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x14a7f4: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x14a7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x14a7f8: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x14a7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x14a7fc: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x14a7fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x14a800: 0xffa00020  sd          $zero, 0x20($sp)
    ctx->pc = 0x14a800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 0));
    // 0x14a804: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14a804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14a808: 0xffa30028  sd          $v1, 0x28($sp)
    ctx->pc = 0x14a808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 3));
    // 0x14a80c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14a80cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14a810: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14a810u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a814: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x14a814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x14a818: 0x34463000  ori         $a2, $v0, 0x3000
    ctx->pc = 0x14a818u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
    // 0x14a81c: 0x24070280  addiu       $a3, $zero, 0x280
    ctx->pc = 0x14a81cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x14a820: 0x240800e0  addiu       $t0, $zero, 0xE0
    ctx->pc = 0x14a820u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x14a824: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x14a824u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a828: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x14a828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x14a82c: 0x344a6000  ori         $t2, $v0, 0x6000
    ctx->pc = 0x14a82cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x14a830: 0x240b0030  addiu       $t3, $zero, 0x30
    ctx->pc = 0x14a830u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x14a834: 0xc04972c  jal         func_125CB0
    ctx->pc = 0x14A834u;
    SET_GPR_U32(ctx, 31, 0x14A83Cu);
    ctx->pc = 0x125CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CB0u, 0x14A834u, 0x14A83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A83Cu;
label_14a83c:
    // 0x14a83c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x14a83cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14a840: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x14a840u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x14a844: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a848: 0x2445cef0  addiu       $a1, $v0, -0x3110
    ctx->pc = 0x14a848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954736));
    // 0x14a84c: 0x3c060084  lui         $a2, 0x84
    ctx->pc = 0x14a84cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)132 << 16));
    // 0x14a850: 0x24c6cd70  addiu       $a2, $a2, -0x3290
    ctx->pc = 0x14a850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954352));
    // 0x14a854: 0x3c070084  lui         $a3, 0x84
    ctx->pc = 0x14a854u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)132 << 16));
    // 0x14a858: 0x24e8ce30  addiu       $t0, $a3, -0x31D0
    ctx->pc = 0x14a858u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954544));
    // 0x14a85c: 0x71003e28  paddub      $a3, $t0, $zero
    ctx->pc = 0x14a85cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x14a860: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x14a860u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14a864: 0x71404628  paddub      $t0, $t2, $zero
    ctx->pc = 0x14a864u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x14a868: 0xc049788  jal         func_125E20
    ctx->pc = 0x14A868u;
    SET_GPR_U32(ctx, 31, 0x14A870u);
    ctx->pc = 0x125E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125E20u, 0x14A868u, 0x14A870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A870u;
label_14a870:
    // 0x14a870: 0x240b0006  addiu       $t3, $zero, 0x6
    ctx->pc = 0x14a870u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14a874: 0x71602628  paddub      $a0, $t3, $zero
    ctx->pc = 0x14a874u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x14a878: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x14a878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x14a87c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14a87cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a880: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x14a880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x14a884: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x14a884u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x14a888: 0xc049830  jal         func_1260C0
    ctx->pc = 0x14A888u;
    SET_GPR_U32(ctx, 31, 0x14A890u);
    ctx->pc = 0x1260C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1260C0u, 0x14A888u, 0x14A890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A890u;
label_14a890:
    // 0x14a890: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x14a890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14a894: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x14a894u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x14a898: 0x27a20170  addiu       $v0, $sp, 0x170
    ctx->pc = 0x14a898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x14a89c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14a89cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a8a0: 0xc78c886c  lwc1        $f12, -0x7794($gp)
    ctx->pc = 0x14a8a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936684)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a8a4: 0xc78d8870  lwc1        $f13, -0x7790($gp)
    ctx->pc = 0x14a8a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14a8a8: 0xc049890  jal         func_126240
    ctx->pc = 0x14A8A8u;
    SET_GPR_U32(ctx, 31, 0x14A8B0u);
    ctx->pc = 0x126240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126240u, 0x14A8A8u, 0x14A8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A8B0u;
label_14a8b0:
    // 0x14a8b0: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x14a8b0u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a8b4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x14a8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14a8b8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14a8b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a8bc: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x14a8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x14a8c0: 0x3c060084  lui         $a2, 0x84
    ctx->pc = 0x14a8c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)132 << 16));
    // 0x14a8c4: 0x24c7cff0  addiu       $a3, $a2, -0x3010
    ctx->pc = 0x14a8c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954992));
    // 0x14a8c8: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x14a8c8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x14a8cc: 0xc0498bc  jal         func_1262F0
    ctx->pc = 0x14A8CCu;
    SET_GPR_U32(ctx, 31, 0x14A8D4u);
    ctx->pc = 0x1262F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262F0u, 0x14A8CCu, 0x14A8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A8D4u;
label_14a8d4:
    // 0x14a8d4: 0x3c050084  lui         $a1, 0x84
    ctx->pc = 0x14a8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)132 << 16));
    // 0x14a8d8: 0x24a2c210  addiu       $v0, $a1, -0x3DF0
    ctx->pc = 0x14a8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951440));
    // 0x14a8dc: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x14a8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x14a8e0: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x14a8e0u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x83C210u));
    // 0x14a8e4: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x14a8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x14a8e8: 0x3c060084  lui         $a2, 0x84
    ctx->pc = 0x14a8e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)132 << 16));
    // 0x14a8ec: 0x24c2c1d0  addiu       $v0, $a2, -0x3E30
    ctx->pc = 0x14a8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951376));
    // 0x14a8f0: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x14a8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x14a8f4: 0x78440000  lq          $a0, 0x0($v0)
    ctx->pc = 0x14a8f4u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x83C1D0u));
    // 0x14a8f8: 0x7c640000  sq          $a0, 0x0($v1)
    ctx->pc = 0x14a8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 4));
    // 0x14a8fc: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x14a8fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x14a900: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x14a900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x14a904: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x14a904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x14a908: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x14a908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x14a90c: 0xffa00020  sd          $zero, 0x20($sp)
    ctx->pc = 0x14a90cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 0));
    // 0x14a910: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x14a910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14a914: 0xffa60028  sd          $a2, 0x28($sp)
    ctx->pc = 0x14a914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 6));
    // 0x14a918: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x14a918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14a91c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14a91cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a920: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14a920u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a924: 0x3c080002  lui         $t0, 0x2
    ctx->pc = 0x14a924u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)2 << 16));
    // 0x14a928: 0x35073000  ori         $a3, $t0, 0x3000
    ctx->pc = 0x14a928u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)12288);
    // 0x14a92c: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x14a92cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x14a930: 0x240a0280  addiu       $t2, $zero, 0x280
    ctx->pc = 0x14a930u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x14a934: 0x71403e28  paddub      $a3, $t2, $zero
    ctx->pc = 0x14a934u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x14a938: 0x240200e0  addiu       $v0, $zero, 0xE0
    ctx->pc = 0x14a938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x14a93c: 0x70404628  paddub      $t0, $v0, $zero
    ctx->pc = 0x14a93cu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a940: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x14a940u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a944: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x14a944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x14a948: 0x344b6000  ori         $t3, $v0, 0x6000
    ctx->pc = 0x14a948u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x14a94c: 0x71605628  paddub      $t2, $t3, $zero
    ctx->pc = 0x14a94cu;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x14a950: 0x240b0030  addiu       $t3, $zero, 0x30
    ctx->pc = 0x14a950u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x14a954: 0xc04972c  jal         func_125CB0
    ctx->pc = 0x14A954u;
    SET_GPR_U32(ctx, 31, 0x14A95Cu);
    ctx->pc = 0x125CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CB0u, 0x14A954u, 0x14A95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A95Cu;
label_14a95c:
    // 0x14a95c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x14a95cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14a960: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x14a960u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x14a964: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a968: 0x2446cef0  addiu       $a2, $v0, -0x3110
    ctx->pc = 0x14a968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954736));
    // 0x14a96c: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x14a96cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x14a970: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a974: 0x2447cd70  addiu       $a3, $v0, -0x3290
    ctx->pc = 0x14a974u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954352));
    // 0x14a978: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x14a978u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x14a97c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14a97cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14a980: 0x2447ce30  addiu       $a3, $v0, -0x31D0
    ctx->pc = 0x14a980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954544));
    // 0x14a984: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x14a984u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14a988: 0xc049788  jal         func_125E20
    ctx->pc = 0x14A988u;
    SET_GPR_U32(ctx, 31, 0x14A990u);
    ctx->pc = 0x125E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125E20u, 0x14A988u, 0x14A990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A990u;
label_14a990:
    // 0x14a990: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x14a990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14a994: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x14a994u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x14a998: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x14a998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x14a99c: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x14a99cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x14a9a0: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x14a9a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x14a9a4: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x14a9a4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x14a9a8: 0x27a200b0  addiu       $v0, $sp, 0xB0
    ctx->pc = 0x14a9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x14a9ac: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x14a9acu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a9b0: 0xc049830  jal         func_1260C0
    ctx->pc = 0x14A9B0u;
    SET_GPR_U32(ctx, 31, 0x14A9B8u);
    ctx->pc = 0x1260C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1260C0u, 0x14A9B0u, 0x14A9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A9B8u;
label_14a9b8:
    // 0x14a9b8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14a9b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a9bc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x14a9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14a9c0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x14a9c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x14a9c4: 0x27a20170  addiu       $v0, $sp, 0x170
    ctx->pc = 0x14a9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x14a9c8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14a9c8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a9cc: 0xc78c886c  lwc1        $f12, -0x7794($gp)
    ctx->pc = 0x14a9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936684)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a9d0: 0xc78d8870  lwc1        $f13, -0x7790($gp)
    ctx->pc = 0x14a9d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14a9d4: 0xc049890  jal         func_126240
    ctx->pc = 0x14A9D4u;
    SET_GPR_U32(ctx, 31, 0x14A9DCu);
    ctx->pc = 0x126240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126240u, 0x14A9D4u, 0x14A9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A9DCu;
label_14a9dc:
    // 0x14a9dc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14a9dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a9e0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x14a9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14a9e4: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x14a9e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x14a9e8: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x14a9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x14a9ec: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14a9ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a9f0: 0x3c060084  lui         $a2, 0x84
    ctx->pc = 0x14a9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)132 << 16));
    // 0x14a9f4: 0x24c2cff0  addiu       $v0, $a2, -0x3010
    ctx->pc = 0x14a9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954992));
    // 0x14a9f8: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x14a9f8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14a9fc: 0xc0498bc  jal         func_1262F0
    ctx->pc = 0x14A9FCu;
    SET_GPR_U32(ctx, 31, 0x14AA04u);
    ctx->pc = 0x1262F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262F0u, 0x14A9FCu, 0x14AA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AA04u;
label_14aa04:
    // 0x14aa04: 0x3c040084  lui         $a0, 0x84
    ctx->pc = 0x14aa04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)132 << 16));
    // 0x14aa08: 0x2486c190  addiu       $a2, $a0, -0x3E70
    ctx->pc = 0x14aa08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951312));
    // 0x14aa0c: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x14aa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x14aa10: 0x78c70000  lq          $a3, 0x0($a2)
    ctx->pc = 0x14aa10u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x83C190u));
    // 0x14aa14: 0x7c470000  sq          $a3, 0x0($v0)
    ctx->pc = 0x14aa14u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 7));
    // 0x14aa18: 0x3c080084  lui         $t0, 0x84
    ctx->pc = 0x14aa18u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)132 << 16));
    // 0x14aa1c: 0x250ac150  addiu       $t2, $t0, -0x3EB0
    ctx->pc = 0x14aa1cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 4294951248));
    // 0x14aa20: 0x27a200b0  addiu       $v0, $sp, 0xB0
    ctx->pc = 0x14aa20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x14aa24: 0x794b0000  lq          $t3, 0x0($t2)
    ctx->pc = 0x14aa24u;
    SET_GPR_VEC(ctx, 11, FAST_READ128(0x83C150u));
    // 0x14aa28: 0x7c4b0000  sq          $t3, 0x0($v0)
    ctx->pc = 0x14aa28u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 11));
    // 0x14aa2c: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x14aa2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x14aa30: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x14aa30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x14aa34: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x14aa34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x14aa38: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x14aa38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x14aa3c: 0xffa00020  sd          $zero, 0x20($sp)
    ctx->pc = 0x14aa3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 0));
    // 0x14aa40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14aa40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14aa44: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x14aa44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x14aa48: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x14aa48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x14aa4c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14aa4cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14aa50: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x14aa50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x14aa54: 0x34463000  ori         $a2, $v0, 0x3000
    ctx->pc = 0x14aa54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
    // 0x14aa58: 0x24070280  addiu       $a3, $zero, 0x280
    ctx->pc = 0x14aa58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x14aa5c: 0x240800e0  addiu       $t0, $zero, 0xE0
    ctx->pc = 0x14aa5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x14aa60: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x14aa60u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14aa64: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x14aa64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x14aa68: 0x344a6000  ori         $t2, $v0, 0x6000
    ctx->pc = 0x14aa68u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x14aa6c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x14aa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x14aa70: 0x70405e28  paddub      $t3, $v0, $zero
    ctx->pc = 0x14aa70u;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14aa74: 0xc04972c  jal         func_125CB0
    ctx->pc = 0x14AA74u;
    SET_GPR_U32(ctx, 31, 0x14AA7Cu);
    ctx->pc = 0x125CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CB0u, 0x14AA74u, 0x14AA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AA7Cu;
label_14aa7c:
    // 0x14aa7c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14aa7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14aa80: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x14aa80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x14aa84: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x14aa84u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x14aa88: 0x3c060084  lui         $a2, 0x84
    ctx->pc = 0x14aa88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)132 << 16));
    // 0x14aa8c: 0x24c7cef0  addiu       $a3, $a2, -0x3110
    ctx->pc = 0x14aa8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954736));
    // 0x14aa90: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x14aa90u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x14aa94: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14aa94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14aa98: 0x2446cd70  addiu       $a2, $v0, -0x3290
    ctx->pc = 0x14aa98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954352));
    // 0x14aa9c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14aa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14aaa0: 0x2442ce30  addiu       $v0, $v0, -0x31D0
    ctx->pc = 0x14aaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954544));
    // 0x14aaa4: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x14aaa4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14aaa8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x14aaa8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14aaac: 0xc049788  jal         func_125E20
    ctx->pc = 0x14AAACu;
    SET_GPR_U32(ctx, 31, 0x14AAB4u);
    ctx->pc = 0x125E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125E20u, 0x14AAACu, 0x14AAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AAB4u;
label_14aab4:
    // 0x14aab4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14aab4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14aab8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x14aab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x14aabc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14aabcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14aac0: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x14aac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x14aac4: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x14aac4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x14aac8: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x14aac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x14aacc: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x14aaccu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14aad0: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x14aad0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x14aad4: 0xc049830  jal         func_1260C0
    ctx->pc = 0x14AAD4u;
    SET_GPR_U32(ctx, 31, 0x14AADCu);
    ctx->pc = 0x1260C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1260C0u, 0x14AAD4u, 0x14AADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AADCu;
label_14aadc:
    // 0x14aadc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14aadcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14aae0: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x14aae0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x14aae4: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x14aae4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x14aae8: 0x27a20170  addiu       $v0, $sp, 0x170
    ctx->pc = 0x14aae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x14aaec: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14aaecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14aaf0: 0xc78c886c  lwc1        $f12, -0x7794($gp)
    ctx->pc = 0x14aaf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936684)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14aaf4: 0xc78d8870  lwc1        $f13, -0x7790($gp)
    ctx->pc = 0x14aaf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14aaf8: 0xc049890  jal         func_126240
    ctx->pc = 0x14AAF8u;
    SET_GPR_U32(ctx, 31, 0x14AB00u);
    ctx->pc = 0x126240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126240u, 0x14AAF8u, 0x14AB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AB00u;
label_14ab00:
    // 0x14ab00: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x14ab00u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14ab04: 0x24080009  addiu       $t0, $zero, 0x9
    ctx->pc = 0x14ab04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x14ab08: 0x71002628  paddub      $a0, $t0, $zero
    ctx->pc = 0x14ab08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x14ab0c: 0x27aa0060  addiu       $t2, $sp, 0x60
    ctx->pc = 0x14ab0cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x14ab10: 0x71402e28  paddub      $a1, $t2, $zero
    ctx->pc = 0x14ab10u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x14ab14: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14ab14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14ab18: 0x244bcff0  addiu       $t3, $v0, -0x3010
    ctx->pc = 0x14ab18u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954992));
    // 0x14ab1c: 0x71603628  paddub      $a2, $t3, $zero
    ctx->pc = 0x14ab1cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x14ab20: 0xc0498bc  jal         func_1262F0
    ctx->pc = 0x14AB20u;
    SET_GPR_U32(ctx, 31, 0x14AB28u);
    ctx->pc = 0x1262F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262F0u, 0x14AB20u, 0x14AB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AB28u;
label_14ab28:
    // 0x14ab28: 0x3c040084  lui         $a0, 0x84
    ctx->pc = 0x14ab28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)132 << 16));
    // 0x14ab2c: 0x2482c110  addiu       $v0, $a0, -0x3EF0
    ctx->pc = 0x14ab2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951184));
    // 0x14ab30: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x14ab30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x14ab34: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x14ab34u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x83C110u));
    // 0x14ab38: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x14ab38u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x14ab3c: 0x3c060084  lui         $a2, 0x84
    ctx->pc = 0x14ab3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)132 << 16));
    // 0x14ab40: 0x24c2c0d0  addiu       $v0, $a2, -0x3F30
    ctx->pc = 0x14ab40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951120));
    // 0x14ab44: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x14ab44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x14ab48: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x14ab48u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x83C0D0u));
    // 0x14ab4c: 0x7ce20000  sq          $v0, 0x0($a3)
    ctx->pc = 0x14ab4cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 2));
    // 0x14ab50: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x14ab50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x14ab54: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x14ab54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x14ab58: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x14ab58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x14ab5c: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x14ab5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x14ab60: 0xffa00020  sd          $zero, 0x20($sp)
    ctx->pc = 0x14ab60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 0));
    // 0x14ab64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14ab64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14ab68: 0xffa40028  sd          $a0, 0x28($sp)
    ctx->pc = 0x14ab68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 4));
    // 0x14ab6c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x14ab6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14ab70: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x14ab70u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x14ab74: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14ab74u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14ab78: 0x3c070002  lui         $a3, 0x2
    ctx->pc = 0x14ab78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)2 << 16));
    // 0x14ab7c: 0x34e63000  ori         $a2, $a3, 0x3000
    ctx->pc = 0x14ab7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)12288);
    // 0x14ab80: 0x24020280  addiu       $v0, $zero, 0x280
    ctx->pc = 0x14ab80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x14ab84: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x14ab84u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14ab88: 0x240800e0  addiu       $t0, $zero, 0xE0
    ctx->pc = 0x14ab88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x14ab8c: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x14ab8cu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14ab90: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x14ab90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x14ab94: 0x344a6000  ori         $t2, $v0, 0x6000
    ctx->pc = 0x14ab94u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x14ab98: 0x240b0030  addiu       $t3, $zero, 0x30
    ctx->pc = 0x14ab98u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x14ab9c: 0xc04972c  jal         func_125CB0
    ctx->pc = 0x14AB9Cu;
    SET_GPR_U32(ctx, 31, 0x14ABA4u);
    ctx->pc = 0x125CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CB0u, 0x14AB9Cu, 0x14ABA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ABA4u;
label_14aba4:
    // 0x14aba4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14aba4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14aba8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x14aba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14abac: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14abacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14abb0: 0x3c060084  lui         $a2, 0x84
    ctx->pc = 0x14abb0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)132 << 16));
    // 0x14abb4: 0x24c2cef0  addiu       $v0, $a2, -0x3110
    ctx->pc = 0x14abb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954736));
    // 0x14abb8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14abb8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14abbc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14abbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14abc0: 0x2446cd70  addiu       $a2, $v0, -0x3290
    ctx->pc = 0x14abc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954352));
    // 0x14abc4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14abc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14abc8: 0x2447ce30  addiu       $a3, $v0, -0x31D0
    ctx->pc = 0x14abc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954544));
    // 0x14abcc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x14abccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14abd0: 0xc049788  jal         func_125E20
    ctx->pc = 0x14ABD0u;
    SET_GPR_U32(ctx, 31, 0x14ABD8u);
    ctx->pc = 0x125E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125E20u, 0x14ABD0u, 0x14ABD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ABD8u;
label_14abd8:
    // 0x14abd8: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x14abd8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14abdc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x14abdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14abe0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14abe0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14abe4: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x14abe4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x14abe8: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x14abe8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x14abec: 0x27a800a0  addiu       $t0, $sp, 0xA0
    ctx->pc = 0x14abecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x14abf0: 0x71003628  paddub      $a2, $t0, $zero
    ctx->pc = 0x14abf0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x14abf4: 0x27a900b0  addiu       $t1, $sp, 0xB0
    ctx->pc = 0x14abf4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x14abf8: 0x71203e28  paddub      $a3, $t1, $zero
    ctx->pc = 0x14abf8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x14abfc: 0xc049830  jal         func_1260C0
    ctx->pc = 0x14ABFCu;
    SET_GPR_U32(ctx, 31, 0x14AC04u);
    ctx->pc = 0x1260C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1260C0u, 0x14ABFCu, 0x14AC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AC04u;
label_14ac04:
    // 0x14ac04: 0x70405628  paddub      $t2, $v0, $zero
    ctx->pc = 0x14ac04u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14ac08: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x14ac08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14ac0c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14ac0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14ac10: 0x27ab0170  addiu       $t3, $sp, 0x170
    ctx->pc = 0x14ac10u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x14ac14: 0x71602e28  paddub      $a1, $t3, $zero
    ctx->pc = 0x14ac14u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x14ac18: 0xc78c886c  lwc1        $f12, -0x7794($gp)
    ctx->pc = 0x14ac18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936684)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14ac1c: 0xc78d8870  lwc1        $f13, -0x7790($gp)
    ctx->pc = 0x14ac1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14ac20: 0xc049890  jal         func_126240
    ctx->pc = 0x14AC20u;
    SET_GPR_U32(ctx, 31, 0x14AC28u);
    ctx->pc = 0x126240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126240u, 0x14AC20u, 0x14AC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AC28u;
label_14ac28:
    // 0x14ac28: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x14ac28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14ac2c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x14ac2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x14ac30: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14ac30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14ac34: 0x2446cff0  addiu       $a2, $v0, -0x3010
    ctx->pc = 0x14ac34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954992));
    // 0x14ac38: 0xc0498bc  jal         func_1262F0
    ctx->pc = 0x14AC38u;
    SET_GPR_U32(ctx, 31, 0x14AC40u);
    ctx->pc = 0x1262F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262F0u, 0x14AC38u, 0x14AC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AC40u;
label_14ac40:
    // 0x14ac40: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x14ac40u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14ac44: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14ac44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14ac48: 0x2447c090  addiu       $a3, $v0, -0x3F70
    ctx->pc = 0x14ac48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951056));
    // 0x14ac4c: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x14ac4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x14ac50: 0x78e40000  lq          $a0, 0x0($a3)
    ctx->pc = 0x14ac50u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x83C090u));
    // 0x14ac54: 0x7c440000  sq          $a0, 0x0($v0)
    ctx->pc = 0x14ac54u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 4));
    // 0x14ac58: 0x3c050084  lui         $a1, 0x84
    ctx->pc = 0x14ac58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)132 << 16));
    // 0x14ac5c: 0x24a6c050  addiu       $a2, $a1, -0x3FB0
    ctx->pc = 0x14ac5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950992));
    // 0x14ac60: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x14ac60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x14ac64: 0x78c20000  lq          $v0, 0x0($a2)
    ctx->pc = 0x14ac64u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x83C050u));
    // 0x14ac68: 0x7ce20000  sq          $v0, 0x0($a3)
    ctx->pc = 0x14ac68u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 2));
    // 0x14ac6c: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x14ac6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x14ac70: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x14ac70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x14ac74: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x14ac74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x14ac78: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x14ac78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x14ac7c: 0xffa00020  sd          $zero, 0x20($sp)
    ctx->pc = 0x14ac7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 0));
    // 0x14ac80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14ac80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14ac84: 0xffa40028  sd          $a0, 0x28($sp)
    ctx->pc = 0x14ac84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 4));
    // 0x14ac88: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x14ac88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x14ac8c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x14ac8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x14ac90: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14ac90u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14ac94: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x14ac94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x14ac98: 0x34423000  ori         $v0, $v0, 0x3000
    ctx->pc = 0x14ac98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
    // 0x14ac9c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x14ac9cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14aca0: 0x24070280  addiu       $a3, $zero, 0x280
    ctx->pc = 0x14aca0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x14aca4: 0x240800e0  addiu       $t0, $zero, 0xE0
    ctx->pc = 0x14aca4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x14aca8: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x14aca8u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14acac: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x14acacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x14acb0: 0x344a6000  ori         $t2, $v0, 0x6000
    ctx->pc = 0x14acb0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x14acb4: 0x240b0030  addiu       $t3, $zero, 0x30
    ctx->pc = 0x14acb4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x14acb8: 0xc04972c  jal         func_125CB0
    ctx->pc = 0x14ACB8u;
    SET_GPR_U32(ctx, 31, 0x14ACC0u);
    ctx->pc = 0x125CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CB0u, 0x14ACB8u, 0x14ACC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ACC0u;
label_14acc0:
    // 0x14acc0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14acc0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14acc4: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x14acc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x14acc8: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x14acc8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x14accc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14acccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14acd0: 0x2447cef0  addiu       $a3, $v0, -0x3110
    ctx->pc = 0x14acd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954736));
    // 0x14acd4: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x14acd4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x14acd8: 0x3c080084  lui         $t0, 0x84
    ctx->pc = 0x14acd8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)132 << 16));
    // 0x14acdc: 0x250acd70  addiu       $t2, $t0, -0x3290
    ctx->pc = 0x14acdcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 4294954352));
    // 0x14ace0: 0x71403628  paddub      $a2, $t2, $zero
    ctx->pc = 0x14ace0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x14ace4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14ace4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14ace8: 0x244bce30  addiu       $t3, $v0, -0x31D0
    ctx->pc = 0x14ace8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954544));
    // 0x14acec: 0x71603e28  paddub      $a3, $t3, $zero
    ctx->pc = 0x14acecu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x14acf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14acf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14acf4: 0x70404628  paddub      $t0, $v0, $zero
    ctx->pc = 0x14acf4u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14acf8: 0xc049788  jal         func_125E20
    ctx->pc = 0x14ACF8u;
    SET_GPR_U32(ctx, 31, 0x14AD00u);
    ctx->pc = 0x125E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125E20u, 0x14ACF8u, 0x14AD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AD00u;
label_14ad00:
    // 0x14ad00: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x14ad00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x14ad04: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x14ad04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x14ad08: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x14ad08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x14ad0c: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x14ad0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x14ad10: 0xc049830  jal         func_1260C0
    ctx->pc = 0x14AD10u;
    SET_GPR_U32(ctx, 31, 0x14AD18u);
    ctx->pc = 0x1260C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1260C0u, 0x14AD10u, 0x14AD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AD18u;
label_14ad18:
    // 0x14ad18: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x14ad18u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14ad1c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x14ad1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x14ad20: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14ad20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14ad24: 0x27a70170  addiu       $a3, $sp, 0x170
    ctx->pc = 0x14ad24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x14ad28: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x14ad28u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x14ad2c: 0xc78c886c  lwc1        $f12, -0x7794($gp)
    ctx->pc = 0x14ad2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936684)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14ad30: 0xc78d8870  lwc1        $f13, -0x7790($gp)
    ctx->pc = 0x14ad30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14ad34: 0xc049890  jal         func_126240
    ctx->pc = 0x14AD34u;
    SET_GPR_U32(ctx, 31, 0x14AD3Cu);
    ctx->pc = 0x126240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126240u, 0x14AD34u, 0x14AD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AD3Cu;
label_14ad3c:
    // 0x14ad3c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x14ad3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x14ad40: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x14ad40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x14ad44: 0x3c060084  lui         $a2, 0x84
    ctx->pc = 0x14ad44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)132 << 16));
    // 0x14ad48: 0x24c7cff0  addiu       $a3, $a2, -0x3010
    ctx->pc = 0x14ad48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954992));
    // 0x14ad4c: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x14ad4cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x14ad50: 0xc0498bc  jal         func_1262F0
    ctx->pc = 0x14AD50u;
    SET_GPR_U32(ctx, 31, 0x14AD58u);
    ctx->pc = 0x1262F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262F0u, 0x14AD50u, 0x14AD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AD58u;
label_14ad58:
    // 0x14ad58: 0x3c040084  lui         $a0, 0x84
    ctx->pc = 0x14ad58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)132 << 16));
    // 0x14ad5c: 0x2485c510  addiu       $a1, $a0, -0x3AF0
    ctx->pc = 0x14ad5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952208));
    // 0x14ad60: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x14ad60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x14ad64: 0x78a40000  lq          $a0, 0x0($a1)
    ctx->pc = 0x14ad64u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x83C510u));
    // 0x14ad68: 0x7c440000  sq          $a0, 0x0($v0)
    ctx->pc = 0x14ad68u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 4));
    // 0x14ad6c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14ad6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14ad70: 0x2445c4d0  addiu       $a1, $v0, -0x3B30
    ctx->pc = 0x14ad70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952144));
    // 0x14ad74: 0x27a200b0  addiu       $v0, $sp, 0xB0
    ctx->pc = 0x14ad74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x14ad78: 0x78a60000  lq          $a2, 0x0($a1)
    ctx->pc = 0x14ad78u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x83C4D0u));
    // 0x14ad7c: 0x7c460000  sq          $a2, 0x0($v0)
    ctx->pc = 0x14ad7cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 6));
    // 0x14ad80: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x14ad80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x14ad84: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x14ad84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x14ad88: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x14ad88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x14ad8c: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x14ad8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x14ad90: 0xffa00020  sd          $zero, 0x20($sp)
    ctx->pc = 0x14ad90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 0));
    // 0x14ad94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14ad94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14ad98: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x14ad98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x14ad9c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x14ad9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x14ada0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14ada0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14ada4: 0x3c060002  lui         $a2, 0x2
    ctx->pc = 0x14ada4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2 << 16));
    // 0x14ada8: 0x34c63000  ori         $a2, $a2, 0x3000
    ctx->pc = 0x14ada8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)12288);
    // 0x14adac: 0x24070280  addiu       $a3, $zero, 0x280
    ctx->pc = 0x14adacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x14adb0: 0x240800e0  addiu       $t0, $zero, 0xE0
    ctx->pc = 0x14adb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x14adb4: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x14adb4u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14adb8: 0x3c0a0004  lui         $t2, 0x4
    ctx->pc = 0x14adb8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4 << 16));
    // 0x14adbc: 0x354a6000  ori         $t2, $t2, 0x6000
    ctx->pc = 0x14adbcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)24576);
    // 0x14adc0: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x14adc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x14adc4: 0x70405e28  paddub      $t3, $v0, $zero
    ctx->pc = 0x14adc4u;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14adc8: 0xc04972c  jal         func_125CB0
    ctx->pc = 0x14ADC8u;
    SET_GPR_U32(ctx, 31, 0x14ADD0u);
    ctx->pc = 0x125CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CB0u, 0x14ADC8u, 0x14ADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ADD0u;
label_14add0:
    // 0x14add0: 0x70405e28  paddub      $t3, $v0, $zero
    ctx->pc = 0x14add0u;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14add4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x14add4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x14add8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14add8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14addc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14addcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14ade0: 0x2445cf70  addiu       $a1, $v0, -0x3090
    ctx->pc = 0x14ade0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954864));
    // 0x14ade4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14ade4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14ade8: 0x2446cdb0  addiu       $a2, $v0, -0x3250
    ctx->pc = 0x14ade8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954416));
    // 0x14adec: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x14adecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x14adf0: 0x2462ce70  addiu       $v0, $v1, -0x3190
    ctx->pc = 0x14adf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954608));
    // 0x14adf4: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x14adf4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14adf8: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x14adf8u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14adfc: 0xc049788  jal         func_125E20
    ctx->pc = 0x14ADFCu;
    SET_GPR_U32(ctx, 31, 0x14AE04u);
    ctx->pc = 0x125E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125E20u, 0x14ADFCu, 0x14AE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AE04u;
label_14ae04:
    // 0x14ae04: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x14ae04u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14ae08: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x14ae08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x14ae0c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14ae0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14ae10: 0x27a50180  addiu       $a1, $sp, 0x180
    ctx->pc = 0x14ae10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x14ae14: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x14ae14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x14ae18: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x14ae18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x14ae1c: 0xc049830  jal         func_1260C0
    ctx->pc = 0x14AE1Cu;
    SET_GPR_U32(ctx, 31, 0x14AE24u);
    ctx->pc = 0x1260C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1260C0u, 0x14AE1Cu, 0x14AE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AE24u;
label_14ae24:
    // 0x14ae24: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x14ae24u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14ae28: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x14ae28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x14ae2c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14ae2cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14ae30: 0x27a30170  addiu       $v1, $sp, 0x170
    ctx->pc = 0x14ae30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x14ae34: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x14ae34u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x14ae38: 0xc78c886c  lwc1        $f12, -0x7794($gp)
    ctx->pc = 0x14ae38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936684)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14ae3c: 0xc78d8870  lwc1        $f13, -0x7790($gp)
    ctx->pc = 0x14ae3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14ae40: 0xc049890  jal         func_126240
    ctx->pc = 0x14AE40u;
    SET_GPR_U32(ctx, 31, 0x14AE48u);
    ctx->pc = 0x126240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126240u, 0x14AE40u, 0x14AE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AE48u;
label_14ae48:
    // 0x14ae48: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14ae48u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14ae4c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x14ae4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x14ae50: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14ae50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14ae54: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14ae54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14ae58: 0x2445cfb0  addiu       $a1, $v0, -0x3050
    ctx->pc = 0x14ae58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954928));
    // 0x14ae5c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14ae5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14ae60: 0x2446cff0  addiu       $a2, $v0, -0x3010
    ctx->pc = 0x14ae60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954992));
    // 0x14ae64: 0xc0498bc  jal         func_1262F0
    ctx->pc = 0x14AE64u;
    SET_GPR_U32(ctx, 31, 0x14AE6Cu);
    ctx->pc = 0x1262F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262F0u, 0x14AE64u, 0x14AE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AE6Cu;
label_14ae6c:
    // 0x14ae6c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x14ae6cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14ae70: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x14ae70u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14ae74: 0x27bd01a0  addiu       $sp, $sp, 0x1A0
    ctx->pc = 0x14ae74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x14ae78: 0x3e00008  jr          $ra
    ctx->pc = 0x14AE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14AE78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14AE80u;
}
