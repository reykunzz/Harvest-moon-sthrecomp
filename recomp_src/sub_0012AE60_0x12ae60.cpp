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

// Function: sub_0012AE60
// Address: 0x12ae60 - 0x12b0b0
void sub_0012AE60_0x12ae60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012AE60_0x12ae60");
#endif

    switch (ctx->pc) {
        case 0x12af44u: goto label_12af44;
        case 0x12af94u: goto label_12af94;
        case 0x12af9cu: goto label_12af9c;
        case 0x12afc4u: goto label_12afc4;
        case 0x12afccu: goto label_12afcc;
        case 0x12afd8u: goto label_12afd8;
        case 0x12b000u: goto label_12b000;
        case 0x12b008u: goto label_12b008;
        case 0x12b038u: goto label_12b038;
        case 0x12b040u: goto label_12b040;
        case 0x12b054u: goto label_12b054;
        case 0x12b06cu: goto label_12b06c;
        case 0x12b088u: goto label_12b088;
        default: break;
    }

    ctx->pc = 0x12ae60u;

label_12ae60:
    // 0x12ae60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x12ae60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x12ae64: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x12ae64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x12ae68: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x12ae68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x12ae6c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x12ae6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x12ae70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12ae70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x12ae74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12ae74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12ae78: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x12ae78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x12ae7c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12ae7cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12ae80: 0x244288c0  addiu       $v0, $v0, -0x7740
    ctx->pc = 0x12ae80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936768));
    // 0x12ae84: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x12ae84u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x12ae88: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x12ae88u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x2288C0u));
    // 0x12ae8c: 0x70809e28  paddub      $s3, $a0, $zero
    ctx->pc = 0x12ae8cu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x12ae90: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x12ae90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x12ae94: 0x70a09628  paddub      $s2, $a1, $zero
    ctx->pc = 0x12ae94u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x12ae98: 0x70c08e28  paddub      $s1, $a2, $zero
    ctx->pc = 0x12ae98u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x12ae9c: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x12ae9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x12aea0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x12aea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x12aea4: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x12aea4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x12aea8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12aea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12aeac: 0xc22821  addu        $a1, $a2, $v0
    ctx->pc = 0x12aeacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x12aeb0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x12aeb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12aeb4: 0x27a30064  addiu       $v1, $sp, 0x64
    ctx->pc = 0x12aeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x12aeb8: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x12aeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x12aebc: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x12aebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x12aec0: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x12aec0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x12aec4: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x12aec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12aec8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12aec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12aecc: 0x71008628  paddub      $s0, $t0, $zero
    ctx->pc = 0x12aeccu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x12aed0: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x12aed0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x12aed4: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x12aed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12aed8: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x12aed8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x12aedc: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x12aedcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12aee0: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x12aee0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x12aee4: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x12aee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12aee8: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x12aee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12aeec: 0xc7a40060  lwc1        $f4, 0x60($sp)
    ctx->pc = 0x12aeecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12aef0: 0xc5050004  lwc1        $f5, 0x4($t0)
    ctx->pc = 0x12aef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12aef4: 0xc5030000  lwc1        $f3, 0x0($t0)
    ctx->pc = 0x12aef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12aef8: 0x8ca90014  lw          $t1, 0x14($a1)
    ctx->pc = 0x12aef8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x12aefc: 0x46000987  neg.s       $f6, $f1
    ctx->pc = 0x12aefcu;
    ctx->f[6] = FPU_NEG_S(ctx->f[1]);
    // 0x12af00: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x12af00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x12af04: 0x8ca40018  lw          $a0, 0x18($a1)
    ctx->pc = 0x12af04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x12af08: 0x46002107  neg.s       $f4, $f4
    ctx->pc = 0x12af08u;
    ctx->f[4] = FPU_NEG_S(ctx->f[4]);
    // 0x12af0c: 0xc5010008  lwc1        $f1, 0x8($t0)
    ctx->pc = 0x12af0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12af10: 0x46053142  mul.s       $f5, $f6, $f5
    ctx->pc = 0x12af10u;
    ctx->f[5] = FPU_MUL_S(ctx->f[6], ctx->f[5]);
    // 0x12af14: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x12af14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12af18: 0x8ca5001c  lw          $a1, 0x1C($a1)
    ctx->pc = 0x12af18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x12af1c: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x12af1cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x12af20: 0x46051818  adda.s      $f3, $f5
    ctx->pc = 0x12af20u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[5]));
    // 0x12af24: 0x4601105c  madd.s      $f1, $f2, $f1
    ctx->pc = 0x12af24u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x12af28: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12AF28u;
    {
        const bool branch_taken_0x12af28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x12AF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AF28u;
        // 0x12af2c: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12af28) {
            ctx->pc = 0x12AF44u;
            goto label_12af44;
        }
    }
    ctx->pc = 0x12AF30u;
    // 0x12af30: 0x15220004  bne         $t1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12AF30u;
    {
        const bool branch_taken_0x12af30 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        if (branch_taken_0x12af30) {
            ctx->pc = 0x12AF44u;
            goto label_12af44;
        }
    }
    ctx->pc = 0x12AF38u;
    // 0x12af38: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x12af38u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
    // 0x12af3c: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x12AF3Cu;
    {
        const bool branch_taken_0x12af3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AF3Cu;
        // 0x12af40: 0xae450000  sw          $a1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12af3c) {
            ctx->pc = 0x12B08Cu;
            goto label_12b08c;
        }
    }
    ctx->pc = 0x12AF44u;
label_12af44:
    // 0x12af44: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12af44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12af48: 0x0  nop
    ctx->pc = 0x12af48u;
    // NOP
    // 0x12af4c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12af4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12af50: 0x0  nop
    ctx->pc = 0x12af50u;
    // NOP
    // 0x12af54: 0x45010021  bc1t        . + 4 + (0x21 << 2)
    ctx->pc = 0x12AF54u;
    {
        const bool branch_taken_0x12af54 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12AF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AF54u;
        // 0x12af58: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12af54) {
            ctx->pc = 0x12AFDCu;
            goto label_12afdc;
        }
    }
    ctx->pc = 0x12AF5Cu;
    // 0x12af5c: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x12af5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12af60: 0x0  nop
    ctx->pc = 0x12af60u;
    // NOP
    // 0x12af64: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x12AF64u;
    {
        const bool branch_taken_0x12af64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12AF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AF64u;
        // 0x12af68: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12af64) {
            ctx->pc = 0x12AFA0u;
            goto label_12afa0;
        }
    }
    ctx->pc = 0x12AF6Cu;
    // 0x12af6c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12af6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12af70: 0x1122000a  beq         $t1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x12AF70u;
    {
        const bool branch_taken_0x12af70 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        if (branch_taken_0x12af70) {
            ctx->pc = 0x12AF9Cu;
            goto label_12af9c;
        }
    }
    ctx->pc = 0x12AF78u;
    // 0x12af78: 0x72602628  paddub      $a0, $s3, $zero
    ctx->pc = 0x12af78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x12af7c: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x12af7cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x12af80: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x12af80u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x12af84: 0x71203e28  paddub      $a3, $t1, $zero
    ctx->pc = 0x12af84u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x12af88: 0x72004628  paddub      $t0, $s0, $zero
    ctx->pc = 0x12af88u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12af8c: 0xc04ab98  jal         func_12AE60
    ctx->pc = 0x12AF8Cu;
    SET_GPR_U32(ctx, 31, 0x12AF94u);
    ctx->pc = 0x12AF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AF8Cu;
    // 0x12af90: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12AE60u;
    goto label_12ae60;
    ctx->pc = 0x12AF94u;
label_12af94:
    // 0x12af94: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x12AF94u;
    {
        const bool branch_taken_0x12af94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AF94u;
        // 0x12af98: 0x70403e28  paddub      $a3, $v0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12af94) {
            ctx->pc = 0x12B08Cu;
            goto label_12b08c;
        }
    }
    ctx->pc = 0x12AF9Cu;
label_12af9c:
    // 0x12af9c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x12af9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_12afa0:
    // 0x12afa0: 0x1067000a  beq         $v1, $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x12AFA0u;
    {
        const bool branch_taken_0x12afa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x12afa0) {
            ctx->pc = 0x12AFCCu;
            goto label_12afcc;
        }
    }
    ctx->pc = 0x12AFA8u;
    // 0x12afa8: 0x72602628  paddub      $a0, $s3, $zero
    ctx->pc = 0x12afa8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x12afac: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x12afacu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x12afb0: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x12afb0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x12afb4: 0x70603e28  paddub      $a3, $v1, $zero
    ctx->pc = 0x12afb4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x12afb8: 0x72004628  paddub      $t0, $s0, $zero
    ctx->pc = 0x12afb8u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12afbc: 0xc04ab98  jal         func_12AE60
    ctx->pc = 0x12AFBCu;
    SET_GPR_U32(ctx, 31, 0x12AFC4u);
    ctx->pc = 0x12AFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AFBCu;
    // 0x12afc0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12AE60u;
    goto label_12ae60;
    ctx->pc = 0x12AFC4u;
label_12afc4:
    // 0x12afc4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x12AFC4u;
    {
        const bool branch_taken_0x12afc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AFC4u;
        // 0x12afc8: 0x70403e28  paddub      $a3, $v0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12afc4) {
            ctx->pc = 0x12B08Cu;
            goto label_12b08c;
        }
    }
    ctx->pc = 0x12AFCCu;
label_12afcc:
    // 0x12afcc: 0xae670000  sw          $a3, 0x0($s3)
    ctx->pc = 0x12afccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 7));
    // 0x12afd0: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x12AFD0u;
    {
        const bool branch_taken_0x12afd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AFD0u;
        // 0x12afd4: 0xae470000  sw          $a3, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12afd0) {
            ctx->pc = 0x12B08Cu;
            goto label_12b08c;
        }
    }
    ctx->pc = 0x12AFD8u;
label_12afd8:
    // 0x12afd8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12afd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_12afdc:
    // 0x12afdc: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x12AFDCu;
    {
        const bool branch_taken_0x12afdc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x12AFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AFDCu;
        // 0x12afe0: 0x4600a007  neg.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12afdc) {
            ctx->pc = 0x12B00Cu;
            goto label_12b00c;
        }
    }
    ctx->pc = 0x12AFE4u;
    // 0x12afe4: 0x72602628  paddub      $a0, $s3, $zero
    ctx->pc = 0x12afe4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x12afe8: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x12afe8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x12afec: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x12afecu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x12aff0: 0x71203e28  paddub      $a3, $t1, $zero
    ctx->pc = 0x12aff0u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x12aff4: 0x72004628  paddub      $t0, $s0, $zero
    ctx->pc = 0x12aff4u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12aff8: 0xc04ab98  jal         func_12AE60
    ctx->pc = 0x12AFF8u;
    SET_GPR_U32(ctx, 31, 0x12B000u);
    ctx->pc = 0x12AFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AFF8u;
    // 0x12affc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12AE60u;
    goto label_12ae60;
    ctx->pc = 0x12B000u;
label_12b000:
    // 0x12b000: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x12B000u;
    {
        const bool branch_taken_0x12b000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B000u;
        // 0x12b004: 0x70403e28  paddub      $a3, $v0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b000) {
            ctx->pc = 0x12B08Cu;
            goto label_12b08c;
        }
    }
    ctx->pc = 0x12B008u;
label_12b008:
    // 0x12b008: 0x4600a007  neg.s       $f0, $f20
    ctx->pc = 0x12b008u;
    ctx->f[0] = FPU_NEG_S(ctx->f[20]);
label_12b00c:
    // 0x12b00c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x12b00cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b010: 0x0  nop
    ctx->pc = 0x12b010u;
    // NOP
    // 0x12b014: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x12B014u;
    {
        const bool branch_taken_0x12b014 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B014u;
        // 0x12b018: 0x70602e28  paddub      $a1, $v1, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b014) {
            ctx->pc = 0x12B044u;
            goto label_12b044;
        }
    }
    ctx->pc = 0x12B01Cu;
    // 0x12b01c: 0x72602628  paddub      $a0, $s3, $zero
    ctx->pc = 0x12b01cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x12b020: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x12b020u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x12b024: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x12b024u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x12b028: 0x70603e28  paddub      $a3, $v1, $zero
    ctx->pc = 0x12b028u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x12b02c: 0x72004628  paddub      $t0, $s0, $zero
    ctx->pc = 0x12b02cu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12b030: 0xc04ab98  jal         func_12AE60
    ctx->pc = 0x12B030u;
    SET_GPR_U32(ctx, 31, 0x12B038u);
    ctx->pc = 0x12B034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B030u;
    // 0x12b034: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12AE60u;
    goto label_12ae60;
    ctx->pc = 0x12B038u;
label_12b038:
    // 0x12b038: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x12B038u;
    {
        const bool branch_taken_0x12b038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B038u;
        // 0x12b03c: 0x70403e28  paddub      $a3, $v0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b038) {
            ctx->pc = 0x12B08Cu;
            goto label_12b08c;
        }
    }
    ctx->pc = 0x12B040u;
label_12b040:
    // 0x12b040: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x12b040u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_12b044:
    // 0x12b044: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x12b044u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x12b048: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x12b048u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12b04c: 0xc04ab48  jal         func_12AD20
    ctx->pc = 0x12B04Cu;
    SET_GPR_U32(ctx, 31, 0x12B054u);
    ctx->pc = 0x12B050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B04Cu;
    // 0x12b050: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12AD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12AD20u, 0x12B04Cu, 0x12B054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B054u;
label_12b054:
    // 0x12b054: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x12b054u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12b058: 0x14470005  bne         $v0, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x12B058u;
    {
        const bool branch_taken_0x12b058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x12B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B058u;
        // 0x12b05c: 0x72602628  paddub      $a0, $s3, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b058) {
            ctx->pc = 0x12B070u;
            goto label_12b070;
        }
    }
    ctx->pc = 0x12B060u;
    // 0x12b060: 0xae670000  sw          $a3, 0x0($s3)
    ctx->pc = 0x12b060u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 7));
    // 0x12b064: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x12B064u;
    {
        const bool branch_taken_0x12b064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B064u;
        // 0x12b068: 0xae470000  sw          $a3, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b064) {
            ctx->pc = 0x12B08Cu;
            goto label_12b08c;
        }
    }
    ctx->pc = 0x12B06Cu;
label_12b06c:
    // 0x12b06c: 0x72602628  paddub      $a0, $s3, $zero
    ctx->pc = 0x12b06cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
label_12b070:
    // 0x12b070: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x12b070u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x12b074: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x12b074u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x12b078: 0x72004628  paddub      $t0, $s0, $zero
    ctx->pc = 0x12b078u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12b07c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x12b07cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x12b080: 0xc04ab98  jal         func_12AE60
    ctx->pc = 0x12B080u;
    SET_GPR_U32(ctx, 31, 0x12B088u);
    ctx->pc = 0x12B084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B080u;
    // 0x12b084: 0x70403e28  paddub      $a3, $v0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12AE60u;
    goto label_12ae60;
    ctx->pc = 0x12B088u;
label_12b088:
    // 0x12b088: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x12b088u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_12b08c:
    // 0x12b08c: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x12b08cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12b090: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x12b090u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12b094: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x12b094u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12b098: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12b098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12b09c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12b09cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12b0a0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12b0a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12b0a4: 0x70e01628  paddub      $v0, $a3, $zero
    ctx->pc = 0x12b0a4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x12b0a8: 0x3e00008  jr          $ra
    ctx->pc = 0x12B0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B0A8u;
        // 0x12b0ac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B0B0u;
}
