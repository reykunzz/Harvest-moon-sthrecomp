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

// Function: sub_0012B620
// Address: 0x12b620 - 0x12b990
void sub_0012B620_0x12b620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B620_0x12b620");
#endif

    switch (ctx->pc) {
        case 0x12b678u: goto label_12b678;
        case 0x12b814u: goto label_12b814;
        case 0x12b828u: goto label_12b828;
        case 0x12b83cu: goto label_12b83c;
        case 0x12b850u: goto label_12b850;
        case 0x12b858u: goto label_12b858;
        case 0x12b860u: goto label_12b860;
        case 0x12b868u: goto label_12b868;
        case 0x12b878u: goto label_12b878;
        case 0x12b888u: goto label_12b888;
        case 0x12b898u: goto label_12b898;
        case 0x12b8f4u: goto label_12b8f4;
        default: break;
    }

    ctx->pc = 0x12b620u;

    // 0x12b620: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x12b620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x12b624: 0x7fbf0090  sq          $ra, 0x90($sp)
    ctx->pc = 0x12b624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 31));
    // 0x12b628: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x12b628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x12b62c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x12b62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x12b630: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x12b630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x12b634: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x12b634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x12b638: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12b638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12b63c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12b63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12b640: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12b640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12b644: 0x8fb20130  lw          $s2, 0x130($sp)
    ctx->pc = 0x12b644u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x12b648: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12b648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12b64c: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x12b64cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x12b650: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12b650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12b654: 0x1028821  addu        $s1, $t0, $v0
    ctx->pc = 0x12b654u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x12b658: 0x7080b628  paddub      $s6, $a0, $zero
    ctx->pc = 0x12b658u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x12b65c: 0x70a0ae28  paddub      $s5, $a1, $zero
    ctx->pc = 0x12b65cu;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x12b660: 0x70e0a628  paddub      $s4, $a3, $zero
    ctx->pc = 0x12b660u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x12b664: 0x7120be28  paddub      $s7, $t1, $zero
    ctx->pc = 0x12b664u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x12b668: 0x7140f628  paddub      $fp, $t2, $zero
    ctx->pc = 0x12b668u;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x12b66c: 0x71609e28  paddub      $s3, $t3, $zero
    ctx->pc = 0x12b66cu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x12b670: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x12B670u;
    {
        const bool branch_taken_0x12b670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B670u;
        // 0x12b674: 0x70008628  paddub      $s0, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b670) {
            ctx->pc = 0x12B948u;
            goto label_12b948;
        }
    }
    ctx->pc = 0x12B678u;
label_12b678:
    // 0x12b678: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x12b678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12b67c: 0x27a500a4  addiu       $a1, $sp, 0xA4
    ctx->pc = 0x12b67cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x12b680: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12b680u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12b684: 0x27a700a8  addiu       $a3, $sp, 0xA8
    ctx->pc = 0x12b684u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x12b688: 0x27a600d4  addiu       $a2, $sp, 0xD4
    ctx->pc = 0x12b688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x12b68c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x12b68cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12b690: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x12b690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x12b694: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12b694u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12b698: 0x2e21821  addu        $v1, $s7, $v0
    ctx->pc = 0x12b698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x12b69c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x12b69cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b6a0: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x12b6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x12b6a4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x12b6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x12b6a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12b6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12b6ac: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x12b6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x12b6b0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12b6b0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12b6b4: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x12b6b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x12b6b8: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x12b6b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b6bc: 0x27a800d8  addiu       $t0, $sp, 0xD8
    ctx->pc = 0x12b6bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x12b6c0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12b6c0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12b6c4: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x12b6c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x12b6c8: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x12b6c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b6cc: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x12b6ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x12b6d0: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x12b6d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b6d4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12b6d4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12b6d8: 0xe7a000b0  swc1        $f0, 0xB0($sp)
    ctx->pc = 0x12b6d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x12b6dc: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x12b6dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b6e0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12b6e0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12b6e4: 0xe7a000b4  swc1        $f0, 0xB4($sp)
    ctx->pc = 0x12b6e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x12b6e8: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x12b6e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b6ec: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x12b6ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x12b6f0: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x12b6f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b6f4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12b6f4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12b6f8: 0xe7a000c0  swc1        $f0, 0xC0($sp)
    ctx->pc = 0x12b6f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x12b6fc: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x12b6fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b700: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12b700u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12b704: 0xe7a000c4  swc1        $f0, 0xC4($sp)
    ctx->pc = 0x12b704u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x12b708: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x12b708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b70c: 0xe7a000c8  swc1        $f0, 0xC8($sp)
    ctx->pc = 0x12b70cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x12b710: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x12b710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b714: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x12b714u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x12b718: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x12b718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b71c: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x12b71cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x12b720: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x12b720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b724: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12b724u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12b728: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x12b728u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x12b72c: 0xc4c40000  lwc1        $f4, 0x0($a2)
    ctx->pc = 0x12b72cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12b730: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x12b730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12b734: 0xc7a500d0  lwc1        $f5, 0xD0($sp)
    ctx->pc = 0x12b734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12b738: 0xc7a300a0  lwc1        $f3, 0xA0($sp)
    ctx->pc = 0x12b738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12b73c: 0xc5060000  lwc1        $f6, 0x0($t0)
    ctx->pc = 0x12b73cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x12b740: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x12b740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b744: 0x46022082  mul.s       $f2, $f4, $f2
    ctx->pc = 0x12b744u;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x12b748: 0x460328c2  mul.s       $f3, $f5, $f3
    ctx->pc = 0x12b748u;
    ctx->f[3] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
    // 0x12b74c: 0x46021818  adda.s      $f3, $f2
    ctx->pc = 0x12b74cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[2]));
    // 0x12b750: 0x4600301c  madd.s      $f0, $f6, $f0
    ctx->pc = 0x12b750u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[0]));
    // 0x12b754: 0xe7a0012c  swc1        $f0, 0x12C($sp)
    ctx->pc = 0x12b754u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 300), bits); }
    // 0x12b758: 0xc6630000  lwc1        $f3, 0x0($s3)
    ctx->pc = 0x12b758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12b75c: 0xc6620004  lwc1        $f2, 0x4($s3)
    ctx->pc = 0x12b75cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12b760: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x12b760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b764: 0xc7a7012c  lwc1        $f7, 0x12C($sp)
    ctx->pc = 0x12b764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x12b768: 0x460328c2  mul.s       $f3, $f5, $f3
    ctx->pc = 0x12b768u;
    ctx->f[3] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
    // 0x12b76c: 0x46022082  mul.s       $f2, $f4, $f2
    ctx->pc = 0x12b76cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x12b770: 0x46021818  adda.s      $f3, $f2
    ctx->pc = 0x12b770u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[2]));
    // 0x12b774: 0x4600301c  madd.s      $f0, $f6, $f0
    ctx->pc = 0x12b774u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[0]));
    // 0x12b778: 0x46070001  sub.s       $f0, $f0, $f7
    ctx->pc = 0x12b778u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[7]);
    // 0x12b77c: 0xe7a00120  swc1        $f0, 0x120($sp)
    ctx->pc = 0x12b77cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x12b780: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x12b780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12b784: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x12b784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12b788: 0xc7a80120  lwc1        $f8, 0x120($sp)
    ctx->pc = 0x12b788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x12b78c: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x12b78cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b790: 0x460328c2  mul.s       $f3, $f5, $f3
    ctx->pc = 0x12b790u;
    ctx->f[3] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
    // 0x12b794: 0x46022082  mul.s       $f2, $f4, $f2
    ctx->pc = 0x12b794u;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x12b798: 0x46021818  adda.s      $f3, $f2
    ctx->pc = 0x12b798u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[2]));
    // 0x12b79c: 0x4600301c  madd.s      $f0, $f6, $f0
    ctx->pc = 0x12b79cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[0]));
    // 0x12b7a0: 0x46070001  sub.s       $f0, $f0, $f7
    ctx->pc = 0x12b7a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[7]);
    // 0x12b7a4: 0x46014034  c.lt.s      $f8, $f1
    ctx->pc = 0x12b7a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[8], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b7a8: 0x0  nop
    ctx->pc = 0x12b7a8u;
    // NOP
    // 0x12b7ac: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x12B7ACu;
    {
        const bool branch_taken_0x12b7ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12B7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B7ACu;
        // 0x12b7b0: 0xe7a00124  swc1        $f0, 0x124($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b7ac) {
            ctx->pc = 0x12B7C8u;
            goto label_12b7c8;
        }
    }
    ctx->pc = 0x12B7B4u;
    // 0x12b7b4: 0xc7a00124  lwc1        $f0, 0x124($sp)
    ctx->pc = 0x12b7b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b7b8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12b7b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b7bc: 0x0  nop
    ctx->pc = 0x12b7bcu;
    // NOP
    // 0x12b7c0: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x12B7C0u;
    {
        const bool branch_taken_0x12b7c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12B7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B7C0u;
        // 0x12b7c4: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b7c0) {
            ctx->pc = 0x12B7FCu;
            goto label_12b7fc;
        }
    }
    ctx->pc = 0x12B7C8u;
label_12b7c8:
    // 0x12b7c8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12b7c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12b7cc: 0x0  nop
    ctx->pc = 0x12b7ccu;
    // NOP
    // 0x12b7d0: 0x46014034  c.lt.s      $f8, $f1
    ctx->pc = 0x12b7d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[8], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b7d4: 0x0  nop
    ctx->pc = 0x12b7d4u;
    // NOP
    // 0x12b7d8: 0x45010058  bc1t        . + 4 + (0x58 << 2)
    ctx->pc = 0x12B7D8u;
    {
        const bool branch_taken_0x12b7d8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12B7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B7D8u;
        // 0x12b7dc: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b7d8) {
            ctx->pc = 0x12B93Cu;
            goto label_12b93c;
        }
    }
    ctx->pc = 0x12B7E0u;
    // 0x12b7e0: 0xc7a00124  lwc1        $f0, 0x124($sp)
    ctx->pc = 0x12b7e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b7e4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12b7e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b7e8: 0x0  nop
    ctx->pc = 0x12b7e8u;
    // NOP
    // 0x12b7ec: 0x45000052  bc1f        . + 4 + (0x52 << 2)
    ctx->pc = 0x12B7ECu;
    {
        const bool branch_taken_0x12b7ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12b7ec) {
            ctx->pc = 0x12B938u;
            goto label_12b938;
        }
    }
    ctx->pc = 0x12B7F4u;
    // 0x12b7f4: 0x0  nop
    ctx->pc = 0x12b7f4u;
    // NOP
    // 0x12b7f8: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x12b7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_12b7fc:
    // 0x12b7fc: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x12b7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x12b800: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x12b800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x12b804: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x12b804u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x12b808: 0x72604628  paddub      $t0, $s3, $zero
    ctx->pc = 0x12b808u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x12b80c: 0xc04a334  jal         func_128CD0
    ctx->pc = 0x12B80Cu;
    SET_GPR_U32(ctx, 31, 0x12B814u);
    ctx->pc = 0x12B810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B80Cu;
    // 0x12b810: 0x72404e28  paddub      $t1, $s2, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128CD0u, 0x12B80Cu, 0x12B814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B814u;
label_12b814:
    // 0x12b814: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x12b814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x12b818: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x12b818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x12b81c: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x12b81cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x12b820: 0xc04a2c8  jal         func_128B20
    ctx->pc = 0x12B820u;
    SET_GPR_U32(ctx, 31, 0x12B828u);
    ctx->pc = 0x12B824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B820u;
    // 0x12b824: 0x27a700e0  addiu       $a3, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B20u, 0x12B820u, 0x12B828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B828u;
label_12b828:
    // 0x12b828: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x12b828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x12b82c: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x12b82cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x12b830: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x12b830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x12b834: 0xc04a2c8  jal         func_128B20
    ctx->pc = 0x12B834u;
    SET_GPR_U32(ctx, 31, 0x12B83Cu);
    ctx->pc = 0x12B838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B834u;
    // 0x12b838: 0x27a700e0  addiu       $a3, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B20u, 0x12B834u, 0x12B83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B83Cu;
label_12b83c:
    // 0x12b83c: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x12b83cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x12b840: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x12b840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x12b844: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x12b844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x12b848: 0xc04a2c8  jal         func_128B20
    ctx->pc = 0x12B848u;
    SET_GPR_U32(ctx, 31, 0x12B850u);
    ctx->pc = 0x12B84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B848u;
    // 0x12b84c: 0x27a700e0  addiu       $a3, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B20u, 0x12B848u, 0x12B850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B850u;
label_12b850:
    // 0x12b850: 0xc04a240  jal         func_128900
    ctx->pc = 0x12B850u;
    SET_GPR_U32(ctx, 31, 0x12B858u);
    ctx->pc = 0x12B854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B850u;
    // 0x12b854: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x12B850u, 0x12B858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B858u;
label_12b858:
    // 0x12b858: 0xc04a240  jal         func_128900
    ctx->pc = 0x12B858u;
    SET_GPR_U32(ctx, 31, 0x12B860u);
    ctx->pc = 0x12B85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B858u;
    // 0x12b85c: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x12B858u, 0x12B860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B860u;
label_12b860:
    // 0x12b860: 0xc04a240  jal         func_128900
    ctx->pc = 0x12B860u;
    SET_GPR_U32(ctx, 31, 0x12B868u);
    ctx->pc = 0x12B864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B860u;
    // 0x12b864: 0x27a40110  addiu       $a0, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x12B860u, 0x12B868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B868u;
label_12b868:
    // 0x12b868: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x12b868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x12b86c: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x12b86cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x12b870: 0xc04a260  jal         func_128980
    ctx->pc = 0x12B870u;
    SET_GPR_U32(ctx, 31, 0x12B878u);
    ctx->pc = 0x12B874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B870u;
    // 0x12b874: 0x27a600f0  addiu       $a2, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x12B870u, 0x12B878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B878u;
label_12b878:
    // 0x12b878: 0x27a40124  addiu       $a0, $sp, 0x124
    ctx->pc = 0x12b878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x12b87c: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x12b87cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x12b880: 0xc04a260  jal         func_128980
    ctx->pc = 0x12B880u;
    SET_GPR_U32(ctx, 31, 0x12B888u);
    ctx->pc = 0x12B884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B880u;
    // 0x12b884: 0x27a60100  addiu       $a2, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x12B880u, 0x12B888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B888u;
label_12b888:
    // 0x12b888: 0x27a40128  addiu       $a0, $sp, 0x128
    ctx->pc = 0x12b888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x12b88c: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x12b88cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x12b890: 0xc04a260  jal         func_128980
    ctx->pc = 0x12B890u;
    SET_GPR_U32(ctx, 31, 0x12B898u);
    ctx->pc = 0x12B894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B890u;
    // 0x12b894: 0x27a60110  addiu       $a2, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x12B890u, 0x12B898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B898u;
label_12b898:
    // 0x12b898: 0xc7a00120  lwc1        $f0, 0x120($sp)
    ctx->pc = 0x12b898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b89c: 0x3c02bdcc  lui         $v0, 0xBDCC
    ctx->pc = 0x12b89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48588 << 16));
    // 0x12b8a0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x12b8a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x12b8a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x12b8a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12b8a8: 0x0  nop
    ctx->pc = 0x12b8a8u;
    // NOP
    // 0x12b8ac: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12b8acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b8b0: 0x0  nop
    ctx->pc = 0x12b8b0u;
    // NOP
    // 0x12b8b4: 0x45010020  bc1t        . + 4 + (0x20 << 2)
    ctx->pc = 0x12B8B4u;
    {
        const bool branch_taken_0x12b8b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12b8b4) {
            ctx->pc = 0x12B938u;
            goto label_12b938;
        }
    }
    ctx->pc = 0x12B8BCu;
    // 0x12b8bc: 0xc7a00124  lwc1        $f0, 0x124($sp)
    ctx->pc = 0x12b8bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b8c0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12b8c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b8c4: 0x0  nop
    ctx->pc = 0x12b8c4u;
    // NOP
    // 0x12b8c8: 0x4501001b  bc1t        . + 4 + (0x1B << 2)
    ctx->pc = 0x12B8C8u;
    {
        const bool branch_taken_0x12b8c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12b8c8) {
            ctx->pc = 0x12B938u;
            goto label_12b938;
        }
    }
    ctx->pc = 0x12B8D0u;
    // 0x12b8d0: 0xc7a00128  lwc1        $f0, 0x128($sp)
    ctx->pc = 0x12b8d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b8d4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12b8d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b8d8: 0x0  nop
    ctx->pc = 0x12b8d8u;
    // NOP
    // 0x12b8dc: 0x45010016  bc1t        . + 4 + (0x16 << 2)
    ctx->pc = 0x12B8DCu;
    {
        const bool branch_taken_0x12b8dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12b8dc) {
            ctx->pc = 0x12B938u;
            goto label_12b938;
        }
    }
    ctx->pc = 0x12B8E4u;
    // 0x12b8e4: 0x27a4012c  addiu       $a0, $sp, 0x12C
    ctx->pc = 0x12b8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x12b8e8: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x12b8e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x12b8ec: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x12B8ECu;
    SET_GPR_U32(ctx, 31, 0x12B8F4u);
    ctx->pc = 0x12B8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B8ECu;
    // 0x12b8f0: 0x72602e28  paddub      $a1, $s3, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x12B8ECu, 0x12B8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B8F4u;
label_12b8f4:
    // 0x12b8f4: 0xc7a1012c  lwc1        $f1, 0x12C($sp)
    ctx->pc = 0x12b8f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12b8f8: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x12b8f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b8fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12b8fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b900: 0x0  nop
    ctx->pc = 0x12b900u;
    // NOP
    // 0x12b904: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x12B904u;
    {
        const bool branch_taken_0x12b904 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12b904) {
            ctx->pc = 0x12B938u;
            goto label_12b938;
        }
    }
    ctx->pc = 0x12B90Cu;
    // 0x12b90c: 0x27a200e0  addiu       $v0, $sp, 0xE0
    ctx->pc = 0x12b90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x12b910: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x12b910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12b914: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x12b914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12b918: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x12b918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12b91c: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x12b91cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b920: 0xe6c30000  swc1        $f3, 0x0($s6)
    ctx->pc = 0x12b920u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x12b924: 0xe6c20004  swc1        $f2, 0x4($s6)
    ctx->pc = 0x12b924u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 4), bits); }
    // 0x12b928: 0xe6c10008  swc1        $f1, 0x8($s6)
    ctx->pc = 0x12b928u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 8), bits); }
    // 0x12b92c: 0xe6c0000c  swc1        $f0, 0xC($s6)
    ctx->pc = 0x12b92cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 12), bits); }
    // 0x12b930: 0xc7a0012c  lwc1        $f0, 0x12C($sp)
    ctx->pc = 0x12b930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b934: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x12b934u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
label_12b938:
    // 0x12b938: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x12b938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_12b93c:
    // 0x12b93c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x12b93cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x12b940: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x12b940u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12b944: 0x0  nop
    ctx->pc = 0x12b944u;
    // NOP
label_12b948:
    // 0x12b948: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x12b948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12b94c: 0x54102b  sltu        $v0, $v0, $s4
    ctx->pc = 0x12b94cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x12b950: 0x1440ff49  bnez        $v0, . + 4 + (-0xB7 << 2)
    ctx->pc = 0x12B950u;
    {
        const bool branch_taken_0x12b950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12b950) {
            ctx->pc = 0x12B678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b678;
        }
    }
    ctx->pc = 0x12B958u;
    // 0x12b958: 0x7bbf0090  lq          $ra, 0x90($sp)
    ctx->pc = 0x12b958u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x12b95c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x12b95cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x12b960: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x12b960u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x12b964: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x12b964u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12b968: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x12b968u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12b96c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12b96cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12b970: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12b970u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12b974: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12b974u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12b978: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12b978u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12b97c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12b97cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12b980: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x12b980u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12b984: 0x3e00008  jr          $ra
    ctx->pc = 0x12B984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B984u;
        // 0x12b988: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B98Cu;
    // 0x12b98c: 0x0  nop
    ctx->pc = 0x12b98cu;
    // NOP
    ctx->pc = 0x12b990u;
}
