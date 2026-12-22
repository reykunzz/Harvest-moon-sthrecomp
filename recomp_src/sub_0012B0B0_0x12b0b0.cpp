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

// Function: sub_0012B0B0
// Address: 0x12b0b0 - 0x12b3a0
void sub_0012B0B0_0x12b0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B0B0_0x12b0b0");
#endif

    switch (ctx->pc) {
        case 0x12b100u: goto label_12b100;
        case 0x12b294u: goto label_12b294;
        case 0x12b2a8u: goto label_12b2a8;
        case 0x12b2bcu: goto label_12b2bc;
        case 0x12b2d0u: goto label_12b2d0;
        case 0x12b2e0u: goto label_12b2e0;
        case 0x12b2f0u: goto label_12b2f0;
        case 0x12b300u: goto label_12b300;
        default: break;
    }

    ctx->pc = 0x12b0b0u;

    // 0x12b0b0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x12b0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x12b0b4: 0x7fbf0080  sq          $ra, 0x80($sp)
    ctx->pc = 0x12b0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 31));
    // 0x12b0b8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x12b0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x12b0bc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x12b0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x12b0c0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x12b0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x12b0c4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12b0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12b0c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12b0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12b0cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12b0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12b0d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12b0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12b0d4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x12b0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12b0d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12b0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12b0dc: 0xc29021  addu        $s2, $a2, $v0
    ctx->pc = 0x12b0dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x12b0e0: 0x70a0b628  paddub      $s6, $a1, $zero
    ctx->pc = 0x12b0e0u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x12b0e4: 0x70e0ae28  paddub      $s5, $a3, $zero
    ctx->pc = 0x12b0e4u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x12b0e8: 0x7100be28  paddub      $s7, $t0, $zero
    ctx->pc = 0x12b0e8u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x12b0ec: 0x7120a628  paddub      $s4, $t1, $zero
    ctx->pc = 0x12b0ecu;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x12b0f0: 0x71409e28  paddub      $s3, $t2, $zero
    ctx->pc = 0x12b0f0u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x12b0f4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x12b0f4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12b0f8: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x12B0F8u;
    {
        const bool branch_taken_0x12b0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B0F8u;
        // 0x12b0fc: 0x70008e28  paddub      $s1, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b0f8) {
            ctx->pc = 0x12B358u;
            goto label_12b358;
        }
    }
    ctx->pc = 0x12B100u;
label_12b100:
    // 0x12b100: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x12b100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x12b104: 0x27a50094  addiu       $a1, $sp, 0x94
    ctx->pc = 0x12b104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x12b108: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12b108u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12b10c: 0x27a70098  addiu       $a3, $sp, 0x98
    ctx->pc = 0x12b10cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x12b110: 0x27a600c4  addiu       $a2, $sp, 0xC4
    ctx->pc = 0x12b110u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x12b114: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x12b114u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12b118: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x12b118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x12b11c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12b11cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12b120: 0x2a21821  addu        $v1, $s5, $v0
    ctx->pc = 0x12b120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x12b124: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x12b124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b128: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x12b128u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x12b12c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x12b12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x12b130: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12b130u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12b134: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x12b134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x12b138: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12b138u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12b13c: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x12b13cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x12b140: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x12b140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b144: 0x27a800c8  addiu       $t0, $sp, 0xC8
    ctx->pc = 0x12b144u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x12b148: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12b148u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12b14c: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x12b14cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x12b150: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x12b150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b154: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x12b154u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x12b158: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x12b158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b15c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12b15cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12b160: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x12b160u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x12b164: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x12b164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b168: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12b168u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12b16c: 0xe7a000a4  swc1        $f0, 0xA4($sp)
    ctx->pc = 0x12b16cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x12b170: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x12b170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b174: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x12b174u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x12b178: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x12b178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b17c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12b17cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12b180: 0xe7a000b0  swc1        $f0, 0xB0($sp)
    ctx->pc = 0x12b180u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x12b184: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x12b184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b188: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12b188u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12b18c: 0xe7a000b4  swc1        $f0, 0xB4($sp)
    ctx->pc = 0x12b18cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x12b190: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x12b190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b194: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x12b194u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x12b198: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x12b198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b19c: 0xe7a000c0  swc1        $f0, 0xC0($sp)
    ctx->pc = 0x12b19cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x12b1a0: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x12b1a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b1a4: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x12b1a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x12b1a8: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x12b1a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b1ac: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12b1acu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12b1b0: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x12b1b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x12b1b4: 0xc4c70000  lwc1        $f7, 0x0($a2)
    ctx->pc = 0x12b1b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x12b1b8: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x12b1b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b1bc: 0xc7a800c0  lwc1        $f8, 0xC0($sp)
    ctx->pc = 0x12b1bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x12b1c0: 0xc7a60090  lwc1        $f6, 0x90($sp)
    ctx->pc = 0x12b1c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x12b1c4: 0xc6830000  lwc1        $f3, 0x0($s4)
    ctx->pc = 0x12b1c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12b1c8: 0xc6820004  lwc1        $f2, 0x4($s4)
    ctx->pc = 0x12b1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12b1cc: 0xc5090000  lwc1        $f9, 0x0($t0)
    ctx->pc = 0x12b1ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x12b1d0: 0x46003942  mul.s       $f5, $f7, $f0
    ctx->pc = 0x12b1d0u;
    ctx->f[5] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
    // 0x12b1d4: 0xc4e40000  lwc1        $f4, 0x0($a3)
    ctx->pc = 0x12b1d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12b1d8: 0x46064182  mul.s       $f6, $f8, $f6
    ctx->pc = 0x12b1d8u;
    ctx->f[6] = FPU_MUL_S(ctx->f[8], ctx->f[6]);
    // 0x12b1dc: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x12b1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b1e0: 0x46053018  adda.s      $f6, $f5
    ctx->pc = 0x12b1e0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[5]));
    // 0x12b1e4: 0x460340c2  mul.s       $f3, $f8, $f3
    ctx->pc = 0x12b1e4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[8], ctx->f[3]);
    // 0x12b1e8: 0x46023882  mul.s       $f2, $f7, $f2
    ctx->pc = 0x12b1e8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[7], ctx->f[2]);
    // 0x12b1ec: 0x4604491c  madd.s      $f4, $f9, $f4
    ctx->pc = 0x12b1ecu;
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[4]));
    // 0x12b1f0: 0x46021818  adda.s      $f3, $f2
    ctx->pc = 0x12b1f0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[2]));
    // 0x12b1f4: 0x4600481c  madd.s      $f0, $f9, $f0
    ctx->pc = 0x12b1f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[0]));
    // 0x12b1f8: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x12b1f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x12b1fc: 0xe7a00114  swc1        $f0, 0x114($sp)
    ctx->pc = 0x12b1fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 276), bits); }
    // 0x12b200: 0xc6630000  lwc1        $f3, 0x0($s3)
    ctx->pc = 0x12b200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12b204: 0xc6620004  lwc1        $f2, 0x4($s3)
    ctx->pc = 0x12b204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12b208: 0xc7a50114  lwc1        $f5, 0x114($sp)
    ctx->pc = 0x12b208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12b20c: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x12b20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b210: 0x460340c2  mul.s       $f3, $f8, $f3
    ctx->pc = 0x12b210u;
    ctx->f[3] = FPU_MUL_S(ctx->f[8], ctx->f[3]);
    // 0x12b214: 0x46023882  mul.s       $f2, $f7, $f2
    ctx->pc = 0x12b214u;
    ctx->f[2] = FPU_MUL_S(ctx->f[7], ctx->f[2]);
    // 0x12b218: 0x46021818  adda.s      $f3, $f2
    ctx->pc = 0x12b218u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[2]));
    // 0x12b21c: 0x4600481c  madd.s      $f0, $f9, $f0
    ctx->pc = 0x12b21cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[0]));
    // 0x12b220: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x12b220u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x12b224: 0x46012834  c.lt.s      $f5, $f1
    ctx->pc = 0x12b224u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b228: 0x0  nop
    ctx->pc = 0x12b228u;
    // NOP
    // 0x12b22c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x12B22Cu;
    {
        const bool branch_taken_0x12b22c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12B230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B22Cu;
        // 0x12b230: 0xe7a00118  swc1        $f0, 0x118($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b22c) {
            ctx->pc = 0x12B248u;
            goto label_12b248;
        }
    }
    ctx->pc = 0x12B234u;
    // 0x12b234: 0xc7a00118  lwc1        $f0, 0x118($sp)
    ctx->pc = 0x12b234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b238: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12b238u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b23c: 0x0  nop
    ctx->pc = 0x12b23cu;
    // NOP
    // 0x12b240: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x12B240u;
    {
        const bool branch_taken_0x12b240 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12B244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B240u;
        // 0x12b244: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b240) {
            ctx->pc = 0x12B27Cu;
            goto label_12b27c;
        }
    }
    ctx->pc = 0x12B248u;
label_12b248:
    // 0x12b248: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12b248u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12b24c: 0x0  nop
    ctx->pc = 0x12b24cu;
    // NOP
    // 0x12b250: 0x46012834  c.lt.s      $f5, $f1
    ctx->pc = 0x12b250u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b254: 0x0  nop
    ctx->pc = 0x12b254u;
    // NOP
    // 0x12b258: 0x4501003c  bc1t        . + 4 + (0x3C << 2)
    ctx->pc = 0x12B258u;
    {
        const bool branch_taken_0x12b258 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12B25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B258u;
        // 0x12b25c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b258) {
            ctx->pc = 0x12B34Cu;
            goto label_12b34c;
        }
    }
    ctx->pc = 0x12B260u;
    // 0x12b260: 0xc7a00118  lwc1        $f0, 0x118($sp)
    ctx->pc = 0x12b260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b264: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12b264u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b268: 0x0  nop
    ctx->pc = 0x12b268u;
    // NOP
    // 0x12b26c: 0x45000036  bc1f        . + 4 + (0x36 << 2)
    ctx->pc = 0x12B26Cu;
    {
        const bool branch_taken_0x12b26c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12b26c) {
            ctx->pc = 0x12B348u;
            goto label_12b348;
        }
    }
    ctx->pc = 0x12B274u;
    // 0x12b274: 0x0  nop
    ctx->pc = 0x12b274u;
    // NOP
    // 0x12b278: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x12b278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_12b27c:
    // 0x12b27c: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x12b27cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x12b280: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x12b280u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x12b284: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x12b284u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x12b288: 0x72804628  paddub      $t0, $s4, $zero
    ctx->pc = 0x12b288u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x12b28c: 0xc04a334  jal         func_128CD0
    ctx->pc = 0x12B28Cu;
    SET_GPR_U32(ctx, 31, 0x12B294u);
    ctx->pc = 0x12B290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B28Cu;
    // 0x12b290: 0x72604e28  paddub      $t1, $s3, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128CD0u, 0x12B28Cu, 0x12B294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B294u;
label_12b294:
    // 0x12b294: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x12b294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x12b298: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x12b298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x12b29c: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x12b29cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x12b2a0: 0xc04a2c8  jal         func_128B20
    ctx->pc = 0x12B2A0u;
    SET_GPR_U32(ctx, 31, 0x12B2A8u);
    ctx->pc = 0x12B2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B2A0u;
    // 0x12b2a4: 0x27a700d0  addiu       $a3, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B20u, 0x12B2A0u, 0x12B2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B2A8u;
label_12b2a8:
    // 0x12b2a8: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x12b2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x12b2ac: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x12b2acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x12b2b0: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x12b2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x12b2b4: 0xc04a2c8  jal         func_128B20
    ctx->pc = 0x12B2B4u;
    SET_GPR_U32(ctx, 31, 0x12B2BCu);
    ctx->pc = 0x12B2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B2B4u;
    // 0x12b2b8: 0x27a700d0  addiu       $a3, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B20u, 0x12B2B4u, 0x12B2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B2BCu;
label_12b2bc:
    // 0x12b2bc: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x12b2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x12b2c0: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x12b2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x12b2c4: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x12b2c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x12b2c8: 0xc04a2c8  jal         func_128B20
    ctx->pc = 0x12B2C8u;
    SET_GPR_U32(ctx, 31, 0x12B2D0u);
    ctx->pc = 0x12B2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B2C8u;
    // 0x12b2cc: 0x27a700d0  addiu       $a3, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B20u, 0x12B2C8u, 0x12B2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B2D0u;
label_12b2d0:
    // 0x12b2d0: 0x27a40114  addiu       $a0, $sp, 0x114
    ctx->pc = 0x12b2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x12b2d4: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x12b2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x12b2d8: 0xc04a260  jal         func_128980
    ctx->pc = 0x12B2D8u;
    SET_GPR_U32(ctx, 31, 0x12B2E0u);
    ctx->pc = 0x12B2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B2D8u;
    // 0x12b2dc: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x12B2D8u, 0x12B2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B2E0u;
label_12b2e0:
    // 0x12b2e0: 0x27a40118  addiu       $a0, $sp, 0x118
    ctx->pc = 0x12b2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x12b2e4: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x12b2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x12b2e8: 0xc04a260  jal         func_128980
    ctx->pc = 0x12B2E8u;
    SET_GPR_U32(ctx, 31, 0x12B2F0u);
    ctx->pc = 0x12B2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B2E8u;
    // 0x12b2ec: 0x27a600f0  addiu       $a2, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x12B2E8u, 0x12B2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B2F0u;
label_12b2f0:
    // 0x12b2f0: 0x27a4011c  addiu       $a0, $sp, 0x11C
    ctx->pc = 0x12b2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x12b2f4: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x12b2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x12b2f8: 0xc04a260  jal         func_128980
    ctx->pc = 0x12B2F8u;
    SET_GPR_U32(ctx, 31, 0x12B300u);
    ctx->pc = 0x12B2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B2F8u;
    // 0x12b2fc: 0x27a60100  addiu       $a2, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x12B2F8u, 0x12B300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B300u;
label_12b300:
    // 0x12b300: 0xc7a00114  lwc1        $f0, 0x114($sp)
    ctx->pc = 0x12b300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b304: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12b304u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12b308: 0x0  nop
    ctx->pc = 0x12b308u;
    // NOP
    // 0x12b30c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12b30cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b310: 0x0  nop
    ctx->pc = 0x12b310u;
    // NOP
    // 0x12b314: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x12B314u;
    {
        const bool branch_taken_0x12b314 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12b314) {
            ctx->pc = 0x12B348u;
            goto label_12b348;
        }
    }
    ctx->pc = 0x12B31Cu;
    // 0x12b31c: 0xc7a00118  lwc1        $f0, 0x118($sp)
    ctx->pc = 0x12b31cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b320: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12b320u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b324: 0x0  nop
    ctx->pc = 0x12b324u;
    // NOP
    // 0x12b328: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x12B328u;
    {
        const bool branch_taken_0x12b328 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12b328) {
            ctx->pc = 0x12B348u;
            goto label_12b348;
        }
    }
    ctx->pc = 0x12B330u;
    // 0x12b330: 0xc7a0011c  lwc1        $f0, 0x11C($sp)
    ctx->pc = 0x12b330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b334: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12b334u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b338: 0x0  nop
    ctx->pc = 0x12b338u;
    // NOP
    // 0x12b33c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x12B33Cu;
    {
        const bool branch_taken_0x12b33c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12b33c) {
            ctx->pc = 0x12B348u;
            goto label_12b348;
        }
    }
    ctx->pc = 0x12B344u;
    // 0x12b344: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x12b344u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12b348:
    // 0x12b348: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x12b348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_12b34c:
    // 0x12b34c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x12b34cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x12b350: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x12b350u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12b354: 0x0  nop
    ctx->pc = 0x12b354u;
    // NOP
label_12b358:
    // 0x12b358: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x12b358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x12b35c: 0x56082b  sltu        $at, $v0, $s6
    ctx->pc = 0x12b35cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x12b360: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x12B360u;
    {
        const bool branch_taken_0x12b360 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B360u;
        // 0x12b364: 0x72001628  paddub      $v0, $s0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b360) {
            ctx->pc = 0x12B374u;
            goto label_12b374;
        }
    }
    ctx->pc = 0x12B368u;
    // 0x12b368: 0x1200ff65  beqz        $s0, . + 4 + (-0x9B << 2)
    ctx->pc = 0x12B368u;
    {
        const bool branch_taken_0x12b368 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b368) {
            ctx->pc = 0x12B100u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b100;
        }
    }
    ctx->pc = 0x12B370u;
    // 0x12b370: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x12b370u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_12b374:
    // 0x12b374: 0x7bbf0080  lq          $ra, 0x80($sp)
    ctx->pc = 0x12b374u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x12b378: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x12b378u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x12b37c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x12b37cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12b380: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x12b380u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12b384: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12b384u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12b388: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12b388u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12b38c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12b38cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12b390: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12b390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12b394: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12b394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12b398: 0x3e00008  jr          $ra
    ctx->pc = 0x12B398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B398u;
        // 0x12b39c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B3A0u;
}
