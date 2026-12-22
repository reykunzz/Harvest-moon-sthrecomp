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

// Function: sub_0012AD20
// Address: 0x12ad20 - 0x12ae60
void sub_0012AD20_0x12ad20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012AD20_0x12ad20");
#endif

    switch (ctx->pc) {
        case 0x12adecu: goto label_12adec;
        case 0x12adf4u: goto label_12adf4;
        case 0x12ae14u: goto label_12ae14;
        case 0x12ae38u: goto label_12ae38;
        case 0x12ae44u: goto label_12ae44;
        case 0x12ae4cu: goto label_12ae4c;
        default: break;
    }

    ctx->pc = 0x12ad20u;

label_12ad20:
    // 0x12ad20: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x12ad20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x12ad24: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x12ad24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x12ad28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12ad28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12ad2c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12ad2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12ad30: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x12ad30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x12ad34: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12ad34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12ad38: 0x8c480020  lw          $t0, 0x20($v0)
    ctx->pc = 0x12ad38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x12ad3c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x12ad3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x12ad40: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x12ad40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x12ad44: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x12ad44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x12ad48: 0x244288b0  addiu       $v0, $v0, -0x7750
    ctx->pc = 0x12ad48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936752));
    // 0x12ad4c: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x12ad4cu;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x2288B0u));
    // 0x12ad50: 0x810c0  sll         $v0, $t0, 3
    ctx->pc = 0x12ad50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x12ad54: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12ad54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12ad58: 0x7ce30000  sq          $v1, 0x0($a3)
    ctx->pc = 0x12ad58u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 3));
    // 0x12ad5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12ad5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12ad60: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x12ad60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x12ad64: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x12ad64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ad68: 0x27a30014  addiu       $v1, $sp, 0x14
    ctx->pc = 0x12ad68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x12ad6c: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x12ad6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x12ad70: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x12ad70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x12ad74: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x12ad74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ad78: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x12ad78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x12ad7c: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x12ad7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ad80: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x12ad80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x12ad84: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x12ad84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ad88: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x12ad88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x12ad8c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x12ad8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12ad90: 0xc7a40010  lwc1        $f4, 0x10($sp)
    ctx->pc = 0x12ad90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12ad94: 0xc4c50004  lwc1        $f5, 0x4($a2)
    ctx->pc = 0x12ad94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12ad98: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x12ad98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12ad9c: 0xc4e20000  lwc1        $f2, 0x0($a3)
    ctx->pc = 0x12ad9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12ada0: 0xc5200000  lwc1        $f0, 0x0($t1)
    ctx->pc = 0x12ada0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ada4: 0x46000987  neg.s       $f6, $f1
    ctx->pc = 0x12ada4u;
    ctx->f[6] = FPU_NEG_S(ctx->f[1]);
    // 0x12ada8: 0x46002107  neg.s       $f4, $f4
    ctx->pc = 0x12ada8u;
    ctx->f[4] = FPU_NEG_S(ctx->f[4]);
    // 0x12adac: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x12adacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12adb0: 0x46053142  mul.s       $f5, $f6, $f5
    ctx->pc = 0x12adb0u;
    ctx->f[5] = FPU_MUL_S(ctx->f[6], ctx->f[5]);
    // 0x12adb4: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x12adb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x12adb8: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x12adb8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x12adbc: 0x46051818  adda.s      $f3, $f5
    ctx->pc = 0x12adbcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[5]));
    // 0x12adc0: 0x4601105c  madd.s      $f1, $f2, $f1
    ctx->pc = 0x12adc0u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x12adc4: 0x10a00021  beqz        $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x12ADC4u;
    {
        const bool branch_taken_0x12adc4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x12ADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ADC4u;
        // 0x12adc8: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12adc4) {
            ctx->pc = 0x12AE4Cu;
            goto label_12ae4c;
        }
    }
    ctx->pc = 0x12ADCCu;
    // 0x12adcc: 0x10450005  beq         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12ADCCu;
    {
        const bool branch_taken_0x12adcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x12ADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ADCCu;
        // 0x12add0: 0x71002e28  paddub      $a1, $t0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12adcc) {
            ctx->pc = 0x12ADE4u;
            goto label_12ade4;
        }
    }
    ctx->pc = 0x12ADD4u;
    // 0x12add4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12add4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12add8: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x12ADD8u;
    {
        const bool branch_taken_0x12add8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12add8) {
            ctx->pc = 0x12ADF4u;
            goto label_12adf4;
        }
    }
    ctx->pc = 0x12ADE0u;
    // 0x12ade0: 0x71002e28  paddub      $a1, $t0, $zero
    ctx->pc = 0x12ade0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
label_12ade4:
    // 0x12ade4: 0xc04ab48  jal         func_12AD20
    ctx->pc = 0x12ADE4u;
    SET_GPR_U32(ctx, 31, 0x12ADECu);
    ctx->pc = 0x12AD20u;
    goto label_12ad20;
    ctx->pc = 0x12ADECu;
label_12adec:
    // 0x12adec: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x12ADECu;
    {
        const bool branch_taken_0x12adec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12ADF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ADECu;
        // 0x12adf0: 0x7bbf0000  lq          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12adec) {
            ctx->pc = 0x12AE54u;
            goto label_12ae54;
        }
    }
    ctx->pc = 0x12ADF4u;
label_12adf4:
    // 0x12adf4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12adf4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12adf8: 0x0  nop
    ctx->pc = 0x12adf8u;
    // NOP
    // 0x12adfc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12adfcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ae00: 0x0  nop
    ctx->pc = 0x12ae00u;
    // NOP
    // 0x12ae04: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x12AE04u;
    {
        const bool branch_taken_0x12ae04 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12AE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AE04u;
        // 0x12ae08: 0x46006007  neg.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ae04) {
            ctx->pc = 0x12AE18u;
            goto label_12ae18;
        }
    }
    ctx->pc = 0x12AE0Cu;
    // 0x12ae0c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x12AE0Cu;
    {
        const bool branch_taken_0x12ae0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ae0c) {
            ctx->pc = 0x12AE50u;
            goto label_12ae50;
        }
    }
    ctx->pc = 0x12AE14u;
label_12ae14:
    // 0x12ae14: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x12ae14u;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
label_12ae18:
    // 0x12ae18: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x12ae18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ae1c: 0x0  nop
    ctx->pc = 0x12ae1cu;
    // NOP
    // 0x12ae20: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x12AE20u;
    {
        const bool branch_taken_0x12ae20 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12AE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AE20u;
        // 0x12ae24: 0x71002e28  paddub      $a1, $t0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ae20) {
            ctx->pc = 0x12AE3Cu;
            goto label_12ae3c;
        }
    }
    ctx->pc = 0x12AE28u;
    // 0x12ae28: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12AE28u;
    {
        const bool branch_taken_0x12ae28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12ae28) {
            ctx->pc = 0x12AE38u;
            goto label_12ae38;
        }
    }
    ctx->pc = 0x12AE30u;
    // 0x12ae30: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x12AE30u;
    {
        const bool branch_taken_0x12ae30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ae30) {
            ctx->pc = 0x12AE50u;
            goto label_12ae50;
        }
    }
    ctx->pc = 0x12AE38u;
label_12ae38:
    // 0x12ae38: 0x71002e28  paddub      $a1, $t0, $zero
    ctx->pc = 0x12ae38u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
label_12ae3c:
    // 0x12ae3c: 0xc04ab48  jal         func_12AD20
    ctx->pc = 0x12AE3Cu;
    SET_GPR_U32(ctx, 31, 0x12AE44u);
    ctx->pc = 0x12AD20u;
    goto label_12ad20;
    ctx->pc = 0x12AE44u;
label_12ae44:
    // 0x12ae44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12AE44u;
    {
        const bool branch_taken_0x12ae44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ae44) {
            ctx->pc = 0x12AE50u;
            goto label_12ae50;
        }
    }
    ctx->pc = 0x12AE4Cu;
label_12ae4c:
    // 0x12ae4c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12ae4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_12ae50:
    // 0x12ae50: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12ae50u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_12ae54:
    // 0x12ae54: 0x3e00008  jr          $ra
    ctx->pc = 0x12AE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AE54u;
        // 0x12ae58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12AE5Cu;
    // 0x12ae5c: 0x0  nop
    ctx->pc = 0x12ae5cu;
    // NOP
    ctx->pc = 0x12ae60u;
}
