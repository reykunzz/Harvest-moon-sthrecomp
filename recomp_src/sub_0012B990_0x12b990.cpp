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

// Function: sub_0012B990
// Address: 0x12b990 - 0x12bc40
void sub_0012B990_0x12b990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B990_0x12b990");
#endif

    switch (ctx->pc) {
        case 0x12ba3cu: goto label_12ba3c;
        case 0x12ba44u: goto label_12ba44;
        case 0x12bb18u: goto label_12bb18;
        case 0x12bb64u: goto label_12bb64;
        case 0x12bb6cu: goto label_12bb6c;
        case 0x12bbc0u: goto label_12bbc0;
        case 0x12bbc8u: goto label_12bbc8;
        case 0x12bc08u: goto label_12bc08;
        default: break;
    }

    ctx->pc = 0x12b990u;

label_12b990:
    // 0x12b990: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x12b990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x12b994: 0x7fbf00b0  sq          $ra, 0xB0($sp)
    ctx->pc = 0x12b994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 31));
    // 0x12b998: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x12b998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x12b99c: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x12b99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x12b9a0: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x12b9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x12b9a4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x12b9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x12b9a8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x12b9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x12b9ac: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x12b9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x12b9b0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x12b9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x12b9b4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x12b9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x12b9b8: 0x810c0  sll         $v0, $t0, 3
    ctx->pc = 0x12b9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x12b9bc: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12b9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12b9c0: 0x8fb300d8  lw          $s3, 0xD8($sp)
    ctx->pc = 0x12b9c0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x12b9c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12b9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12b9c8: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x12b9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x12b9cc: 0x8fb200e0  lw          $s2, 0xE0($sp)
    ctx->pc = 0x12b9ccu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x12b9d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x12b9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x12b9d4: 0x70c0f628  paddub      $fp, $a2, $zero
    ctx->pc = 0x12b9d4u;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x12b9d8: 0xafa700cc  sw          $a3, 0xCC($sp)
    ctx->pc = 0x12b9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 7));
    // 0x12b9dc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x12b9dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12b9e0: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x12b9e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12b9e4: 0xc4460008  lwc1        $f6, 0x8($v0)
    ctx->pc = 0x12b9e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x12b9e8: 0xc447000c  lwc1        $f7, 0xC($v0)
    ctx->pc = 0x12b9e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x12b9ec: 0x8c480010  lw          $t0, 0x10($v0)
    ctx->pc = 0x12b9ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x12b9f0: 0x8c500014  lw          $s0, 0x14($v0)
    ctx->pc = 0x12b9f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x12b9f4: 0x8c460018  lw          $a2, 0x18($v0)
    ctx->pc = 0x12b9f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x12b9f8: 0x8c47001c  lw          $a3, 0x1C($v0)
    ctx->pc = 0x12b9f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x12b9fc: 0x7140ae28  paddub      $s5, $t2, $zero
    ctx->pc = 0x12b9fcu;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x12ba00: 0x7160a628  paddub      $s4, $t3, $zero
    ctx->pc = 0x12ba00u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x12ba04: 0x7080b628  paddub      $s6, $a0, $zero
    ctx->pc = 0x12ba04u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x12ba08: 0x70a0be28  paddub      $s7, $a1, $zero
    ctx->pc = 0x12ba08u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x12ba0c: 0xafa900c8  sw          $t1, 0xC8($sp)
    ctx->pc = 0x12ba0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 9));
    // 0x12ba10: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12ba10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12ba14: 0x1502000b  bne         $t0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x12BA14u;
    {
        const bool branch_taken_0x12ba14 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x12BA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA14u;
        // 0x12ba18: 0x70008e28  paddub      $s1, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ba14) {
            ctx->pc = 0x12BA44u;
            goto label_12ba44;
        }
    }
    ctx->pc = 0x12BA1Cu;
    // 0x12ba1c: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x12BA1Cu;
    {
        const bool branch_taken_0x12ba1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x12ba1c) {
            ctx->pc = 0x12BA44u;
            goto label_12ba44;
        }
    }
    ctx->pc = 0x12BA24u;
    // 0x12ba24: 0x8faa00d0  lw          $t2, 0xD0($sp)
    ctx->pc = 0x12ba24u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x12ba28: 0x72a04628  paddub      $t0, $s5, $zero
    ctx->pc = 0x12ba28u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x12ba2c: 0x72804e28  paddub      $t1, $s4, $zero
    ctx->pc = 0x12ba2cu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x12ba30: 0x72605e28  paddub      $t3, $s3, $zero
    ctx->pc = 0x12ba30u;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x12ba34: 0xc04ad88  jal         func_12B620
    ctx->pc = 0x12BA34u;
    SET_GPR_U32(ctx, 31, 0x12BA3Cu);
    ctx->pc = 0x12BA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BA34u;
    // 0x12ba38: 0xffb20000  sd          $s2, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B620u, 0x12BA34u, 0x12BA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BA3Cu;
label_12ba3c:
    // 0x12ba3c: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x12BA3Cu;
    {
        const bool branch_taken_0x12ba3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA3Cu;
        // 0x12ba40: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ba3c) {
            ctx->pc = 0x12BC0Cu;
            goto label_12bc0c;
        }
    }
    ctx->pc = 0x12BA44u;
label_12ba44:
    // 0x12ba44: 0xc6650000  lwc1        $f5, 0x0($s3)
    ctx->pc = 0x12ba44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12ba48: 0x46000a07  neg.s       $f8, $f1
    ctx->pc = 0x12ba48u;
    ctx->f[8] = FPU_NEG_S(ctx->f[1]);
    // 0x12ba4c: 0xc6640004  lwc1        $f4, 0x4($s3)
    ctx->pc = 0x12ba4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12ba50: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x12ba50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12ba54: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x12ba54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12ba58: 0x46000247  neg.s       $f9, $f0
    ctx->pc = 0x12ba58u;
    ctx->f[9] = FPU_NEG_S(ctx->f[0]);
    // 0x12ba5c: 0xc6630008  lwc1        $f3, 0x8($s3)
    ctx->pc = 0x12ba5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12ba60: 0x46054942  mul.s       $f5, $f9, $f5
    ctx->pc = 0x12ba60u;
    ctx->f[5] = FPU_MUL_S(ctx->f[9], ctx->f[5]);
    // 0x12ba64: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x12ba64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ba68: 0x46044102  mul.s       $f4, $f8, $f4
    ctx->pc = 0x12ba68u;
    ctx->f[4] = FPU_MUL_S(ctx->f[8], ctx->f[4]);
    // 0x12ba6c: 0x46042818  adda.s      $f5, $f4
    ctx->pc = 0x12ba6cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[4]));
    // 0x12ba70: 0x46024882  mul.s       $f2, $f9, $f2
    ctx->pc = 0x12ba70u;
    ctx->f[2] = FPU_MUL_S(ctx->f[9], ctx->f[2]);
    // 0x12ba74: 0x46014042  mul.s       $f1, $f8, $f1
    ctx->pc = 0x12ba74u;
    ctx->f[1] = FPU_MUL_S(ctx->f[8], ctx->f[1]);
    // 0x12ba78: 0x460330dc  madd.s      $f3, $f6, $f3
    ctx->pc = 0x12ba78u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[3]));
    // 0x12ba7c: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x12ba7cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x12ba80: 0x4600301c  madd.s      $f0, $f6, $f0
    ctx->pc = 0x12ba80u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[0]));
    // 0x12ba84: 0x46070081  sub.s       $f2, $f0, $f7
    ctx->pc = 0x12ba84u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[7]);
    // 0x12ba88: 0x46071841  sub.s       $f1, $f3, $f7
    ctx->pc = 0x12ba88u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[7]);
    // 0x12ba8c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12ba8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12ba90: 0x0  nop
    ctx->pc = 0x12ba90u;
    // NOP
    // 0x12ba94: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12ba94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ba98: 0x0  nop
    ctx->pc = 0x12ba98u;
    // NOP
    // 0x12ba9c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x12BA9Cu;
    {
        const bool branch_taken_0x12ba9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ba9c) {
            ctx->pc = 0x12BAB4u;
            goto label_12bab4;
        }
    }
    ctx->pc = 0x12BAA4u;
    // 0x12baa4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x12baa4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12baa8: 0x0  nop
    ctx->pc = 0x12baa8u;
    // NOP
    // 0x12baac: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x12BAACu;
    {
        const bool branch_taken_0x12baac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAACu;
        // 0x12bab0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12baac) {
            ctx->pc = 0x12BAE0u;
            goto label_12bae0;
        }
    }
    ctx->pc = 0x12BAB4u;
label_12bab4:
    // 0x12bab4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12bab4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bab8: 0x0  nop
    ctx->pc = 0x12bab8u;
    // NOP
    // 0x12babc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12babcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12bac0: 0x0  nop
    ctx->pc = 0x12bac0u;
    // NOP
    // 0x12bac4: 0x45010029  bc1t        . + 4 + (0x29 << 2)
    ctx->pc = 0x12BAC4u;
    {
        const bool branch_taken_0x12bac4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12bac4) {
            ctx->pc = 0x12BB6Cu;
            goto label_12bb6c;
        }
    }
    ctx->pc = 0x12BACCu;
    // 0x12bacc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x12baccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12bad0: 0x0  nop
    ctx->pc = 0x12bad0u;
    // NOP
    // 0x12bad4: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x12BAD4u;
    {
        const bool branch_taken_0x12bad4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12bad4) {
            ctx->pc = 0x12BB6Cu;
            goto label_12bb6c;
        }
    }
    ctx->pc = 0x12BADCu;
    // 0x12badc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12badcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_12bae0:
    // 0x12bae0: 0x1102000e  beq         $t0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x12BAE0u;
    {
        const bool branch_taken_0x12bae0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x12bae0) {
            ctx->pc = 0x12BB1Cu;
            goto label_12bb1c;
        }
    }
    ctx->pc = 0x12BAE8u;
    // 0x12bae8: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x12bae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x12baec: 0x8fa700cc  lw          $a3, 0xCC($sp)
    ctx->pc = 0x12baecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x12baf0: 0x8fa900c8  lw          $t1, 0xC8($sp)
    ctx->pc = 0x12baf0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x12baf4: 0x72c02628  paddub      $a0, $s6, $zero
    ctx->pc = 0x12baf4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x12baf8: 0x72e02e28  paddub      $a1, $s7, $zero
    ctx->pc = 0x12baf8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 23), GPR_VEC(ctx, 0)));
    // 0x12bafc: 0x73c03628  paddub      $a2, $fp, $zero
    ctx->pc = 0x12bafcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 30), GPR_VEC(ctx, 0)));
    // 0x12bb00: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x12bb00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x12bb04: 0xffb30008  sd          $s3, 0x8($sp)
    ctx->pc = 0x12bb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 19));
    // 0x12bb08: 0x72a05628  paddub      $t2, $s5, $zero
    ctx->pc = 0x12bb08u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x12bb0c: 0x72805e28  paddub      $t3, $s4, $zero
    ctx->pc = 0x12bb0cu;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x12bb10: 0xc04ae64  jal         func_12B990
    ctx->pc = 0x12BB10u;
    SET_GPR_U32(ctx, 31, 0x12BB18u);
    ctx->pc = 0x12BB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BB10u;
    // 0x12bb14: 0xffb20010  sd          $s2, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B990u;
    goto label_12b990;
    ctx->pc = 0x12BB18u;
label_12bb18:
    // 0x12bb18: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x12bb18u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_12bb1c:
    // 0x12bb1c: 0x1620003c  bnez        $s1, . + 4 + (0x3C << 2)
    ctx->pc = 0x12BB1Cu;
    {
        const bool branch_taken_0x12bb1c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x12BB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB1Cu;
        // 0x12bb20: 0x72201628  paddub      $v0, $s1, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bb1c) {
            ctx->pc = 0x12BC10u;
            goto label_12bc10;
        }
    }
    ctx->pc = 0x12BB24u;
    // 0x12bb24: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12bb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12bb28: 0x12020038  beq         $s0, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x12BB28u;
    {
        const bool branch_taken_0x12bb28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x12bb28) {
            ctx->pc = 0x12BC0Cu;
            goto label_12bc0c;
        }
    }
    ctx->pc = 0x12BB30u;
    // 0x12bb30: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x12bb30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x12bb34: 0x8fa700cc  lw          $a3, 0xCC($sp)
    ctx->pc = 0x12bb34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x12bb38: 0x8fa900c8  lw          $t1, 0xC8($sp)
    ctx->pc = 0x12bb38u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x12bb3c: 0x72c02628  paddub      $a0, $s6, $zero
    ctx->pc = 0x12bb3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x12bb40: 0x72e02e28  paddub      $a1, $s7, $zero
    ctx->pc = 0x12bb40u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 23), GPR_VEC(ctx, 0)));
    // 0x12bb44: 0x73c03628  paddub      $a2, $fp, $zero
    ctx->pc = 0x12bb44u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 30), GPR_VEC(ctx, 0)));
    // 0x12bb48: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x12bb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x12bb4c: 0xffb30008  sd          $s3, 0x8($sp)
    ctx->pc = 0x12bb4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 19));
    // 0x12bb50: 0x72004628  paddub      $t0, $s0, $zero
    ctx->pc = 0x12bb50u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12bb54: 0x72a05628  paddub      $t2, $s5, $zero
    ctx->pc = 0x12bb54u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x12bb58: 0x72805e28  paddub      $t3, $s4, $zero
    ctx->pc = 0x12bb58u;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x12bb5c: 0xc04ae64  jal         func_12B990
    ctx->pc = 0x12BB5Cu;
    SET_GPR_U32(ctx, 31, 0x12BB64u);
    ctx->pc = 0x12BB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BB5Cu;
    // 0x12bb60: 0xffb20010  sd          $s2, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B990u;
    goto label_12b990;
    ctx->pc = 0x12BB64u;
label_12bb64:
    // 0x12bb64: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x12BB64u;
    {
        const bool branch_taken_0x12bb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB64u;
        // 0x12bb68: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bb64) {
            ctx->pc = 0x12BC0Cu;
            goto label_12bc0c;
        }
    }
    ctx->pc = 0x12BB6Cu;
label_12bb6c:
    // 0x12bb6c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12bb6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bb70: 0x0  nop
    ctx->pc = 0x12bb70u;
    // NOP
    // 0x12bb74: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12bb74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12bb78: 0x0  nop
    ctx->pc = 0x12bb78u;
    // NOP
    // 0x12bb7c: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x12BB7Cu;
    {
        const bool branch_taken_0x12bb7c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB7Cu;
        // 0x12bb80: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bb7c) {
            ctx->pc = 0x12BBCCu;
            goto label_12bbcc;
        }
    }
    ctx->pc = 0x12BB84u;
    // 0x12bb84: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12bb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12bb88: 0x11020020  beq         $t0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x12BB88u;
    {
        const bool branch_taken_0x12bb88 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x12bb88) {
            ctx->pc = 0x12BC0Cu;
            goto label_12bc0c;
        }
    }
    ctx->pc = 0x12BB90u;
    // 0x12bb90: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x12bb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x12bb94: 0x8fa700cc  lw          $a3, 0xCC($sp)
    ctx->pc = 0x12bb94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x12bb98: 0x8fa900c8  lw          $t1, 0xC8($sp)
    ctx->pc = 0x12bb98u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x12bb9c: 0x72c02628  paddub      $a0, $s6, $zero
    ctx->pc = 0x12bb9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x12bba0: 0x72e02e28  paddub      $a1, $s7, $zero
    ctx->pc = 0x12bba0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 23), GPR_VEC(ctx, 0)));
    // 0x12bba4: 0x73c03628  paddub      $a2, $fp, $zero
    ctx->pc = 0x12bba4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 30), GPR_VEC(ctx, 0)));
    // 0x12bba8: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x12bba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x12bbac: 0xffb30008  sd          $s3, 0x8($sp)
    ctx->pc = 0x12bbacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 19));
    // 0x12bbb0: 0x72a05628  paddub      $t2, $s5, $zero
    ctx->pc = 0x12bbb0u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x12bbb4: 0x72805e28  paddub      $t3, $s4, $zero
    ctx->pc = 0x12bbb4u;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x12bbb8: 0xc04ae64  jal         func_12B990
    ctx->pc = 0x12BBB8u;
    SET_GPR_U32(ctx, 31, 0x12BBC0u);
    ctx->pc = 0x12BBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BBB8u;
    // 0x12bbbc: 0xffb20010  sd          $s2, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B990u;
    goto label_12b990;
    ctx->pc = 0x12BBC0u;
label_12bbc0:
    // 0x12bbc0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x12BBC0u;
    {
        const bool branch_taken_0x12bbc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BBC0u;
        // 0x12bbc4: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bbc0) {
            ctx->pc = 0x12BC0Cu;
            goto label_12bc0c;
        }
    }
    ctx->pc = 0x12BBC8u;
label_12bbc8:
    // 0x12bbc8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12bbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_12bbcc:
    // 0x12bbcc: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x12BBCCu;
    {
        const bool branch_taken_0x12bbcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x12bbcc) {
            ctx->pc = 0x12BC0Cu;
            goto label_12bc0c;
        }
    }
    ctx->pc = 0x12BBD4u;
    // 0x12bbd4: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x12bbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x12bbd8: 0x8fa700cc  lw          $a3, 0xCC($sp)
    ctx->pc = 0x12bbd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x12bbdc: 0x8fa900c8  lw          $t1, 0xC8($sp)
    ctx->pc = 0x12bbdcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x12bbe0: 0x72c02628  paddub      $a0, $s6, $zero
    ctx->pc = 0x12bbe0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x12bbe4: 0x72e02e28  paddub      $a1, $s7, $zero
    ctx->pc = 0x12bbe4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 23), GPR_VEC(ctx, 0)));
    // 0x12bbe8: 0x73c03628  paddub      $a2, $fp, $zero
    ctx->pc = 0x12bbe8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 30), GPR_VEC(ctx, 0)));
    // 0x12bbec: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x12bbecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x12bbf0: 0xffb30008  sd          $s3, 0x8($sp)
    ctx->pc = 0x12bbf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 19));
    // 0x12bbf4: 0x72004628  paddub      $t0, $s0, $zero
    ctx->pc = 0x12bbf4u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12bbf8: 0x72a05628  paddub      $t2, $s5, $zero
    ctx->pc = 0x12bbf8u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x12bbfc: 0x72805e28  paddub      $t3, $s4, $zero
    ctx->pc = 0x12bbfcu;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x12bc00: 0xc04ae64  jal         func_12B990
    ctx->pc = 0x12BC00u;
    SET_GPR_U32(ctx, 31, 0x12BC08u);
    ctx->pc = 0x12BC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BC00u;
    // 0x12bc04: 0xffb20010  sd          $s2, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B990u;
    goto label_12b990;
    ctx->pc = 0x12BC08u;
label_12bc08:
    // 0x12bc08: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x12bc08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_12bc0c:
    // 0x12bc0c: 0x72201628  paddub      $v0, $s1, $zero
    ctx->pc = 0x12bc0cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_12bc10:
    // 0x12bc10: 0x7bbf00b0  lq          $ra, 0xB0($sp)
    ctx->pc = 0x12bc10u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x12bc14: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x12bc14u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x12bc18: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x12bc18u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x12bc1c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x12bc1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x12bc20: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x12bc20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x12bc24: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x12bc24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12bc28: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x12bc28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12bc2c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x12bc2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12bc30: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x12bc30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12bc34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x12bc34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12bc38: 0x3e00008  jr          $ra
    ctx->pc = 0x12BC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC38u;
        // 0x12bc3c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12BC40u;
}
