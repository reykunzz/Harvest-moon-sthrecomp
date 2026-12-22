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

// Function: sub_0013ABA0
// Address: 0x13aba0 - 0x13ae50
void sub_0013ABA0_0x13aba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013ABA0_0x13aba0");
#endif

    switch (ctx->pc) {
        case 0x13abe4u: goto label_13abe4;
        case 0x13ac84u: goto label_13ac84;
        case 0x13aca8u: goto label_13aca8;
        case 0x13acb4u: goto label_13acb4;
        case 0x13acf0u: goto label_13acf0;
        case 0x13ad04u: goto label_13ad04;
        case 0x13ad18u: goto label_13ad18;
        case 0x13ad2cu: goto label_13ad2c;
        case 0x13adb8u: goto label_13adb8;
        case 0x13ae00u: goto label_13ae00;
        default: break;
    }

    ctx->pc = 0x13aba0u;

    // 0x13aba0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x13aba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x13aba4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x13aba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x13aba8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13aba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13abac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13abacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13abb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13abb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13abb4: 0xa3a40088  sb          $a0, 0x88($sp)
    ctx->pc = 0x13abb4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 4));
    // 0x13abb8: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x13abb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
    // 0x13abbc: 0xe7ac0098  swc1        $f12, 0x98($sp)
    ctx->pc = 0x13abbcu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x13abc0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x13abc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13abc4: 0x0  nop
    ctx->pc = 0x13abc4u;
    // NOP
    // 0x13abc8: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x13abc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x13abcc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x13abccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13abd0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x13abd0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13abd4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x13abd4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13abd8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x13abd8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13abdc: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x13ABDCu;
    {
        const bool branch_taken_0x13abdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13abdc) {
            ctx->pc = 0x13AE18u;
            goto label_13ae18;
        }
    }
    ctx->pc = 0x13ABE4u;
label_13abe4:
    // 0x13abe4: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x13abe4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x13abe8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13abe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13abec: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13abecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13abf0: 0x10620087  beq         $v1, $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x13ABF0u;
    {
        const bool branch_taken_0x13abf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13abf0) {
            ctx->pc = 0x13AE10u;
            goto label_13ae10;
        }
    }
    ctx->pc = 0x13ABF8u;
    // 0x13abf8: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x13abf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x13abfc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13abfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13ac00: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13ac00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13ac04: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13ac04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13ac08: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13ac08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13ac0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ac0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ac10: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13ac10u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13ac14: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x13ac14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13ac18: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13ac18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13ac1c: 0x1062007c  beq         $v1, $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x13AC1Cu;
    {
        const bool branch_taken_0x13ac1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13ac1c) {
            ctx->pc = 0x13AE10u;
            goto label_13ae10;
        }
    }
    ctx->pc = 0x13AC24u;
    // 0x13ac24: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x13ac24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13ac28: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x13ac28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x13ac2c: 0x10620078  beq         $v1, $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x13AC2Cu;
    {
        const bool branch_taken_0x13ac2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13ac2c) {
            ctx->pc = 0x13AE10u;
            goto label_13ae10;
        }
    }
    ctx->pc = 0x13AC34u;
    // 0x13ac34: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13ac34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13ac38: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13ac38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13ac3c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13ac3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13ac40: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13ac40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13ac44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ac44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ac48: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13ac48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13ac4c: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x13ac4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x13ac50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13ac50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13ac54: 0x1462006e  bne         $v1, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x13AC54u;
    {
        const bool branch_taken_0x13ac54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13ac54) {
            ctx->pc = 0x13AE10u;
            goto label_13ae10;
        }
    }
    ctx->pc = 0x13AC5Cu;
    // 0x13ac5c: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x13ac5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x13ac60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13ac60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13ac64: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13ac64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13ac68: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13ac68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13ac6c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13ac6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13ac70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ac70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ac74: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13ac74u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13ac78: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x13ac78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x13ac7c: 0xc049060  jal         func_124180
    ctx->pc = 0x13AC7Cu;
    SET_GPR_U32(ctx, 31, 0x13AC84u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x13AC7Cu, 0x13AC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AC84u;
label_13ac84:
    // 0x13ac84: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13ac84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13ac88: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13ac88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13ac8c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13ac8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13ac90: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13ac90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13ac94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ac94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ac98: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13ac98u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13ac9c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x13ac9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x13aca0: 0xc049060  jal         func_124180
    ctx->pc = 0x13ACA0u;
    SET_GPR_U32(ctx, 31, 0x13ACA8u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x13ACA0u, 0x13ACA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ACA8u;
label_13aca8:
    // 0x13aca8: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x13aca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x13acac: 0xc04a240  jal         func_128900
    ctx->pc = 0x13ACACu;
    SET_GPR_U32(ctx, 31, 0x13ACB4u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x13ACACu, 0x13ACB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ACB4u;
label_13acb4:
    // 0x13acb4: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x13acb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13acb8: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x13acb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13acbc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13acbcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13acc0: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x13acc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x13acc4: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x13acc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13acc8: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x13acc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13accc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13acccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13acd0: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x13acd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x13acd4: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x13acd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13acd8: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x13acd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13acdc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13acdcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13ace0: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x13ace0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x13ace4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x13ace4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13ace8: 0xc04a240  jal         func_128900
    ctx->pc = 0x13ACE8u;
    SET_GPR_U32(ctx, 31, 0x13ACF0u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x13ACE8u, 0x13ACF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ACF0u;
label_13acf0:
    // 0x13acf0: 0x27a40074  addiu       $a0, $sp, 0x74
    ctx->pc = 0x13acf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x13acf4: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x13acf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x13acf8: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x13acf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13acfc: 0xc04a260  jal         func_128980
    ctx->pc = 0x13ACFCu;
    SET_GPR_U32(ctx, 31, 0x13AD04u);
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x13ACFCu, 0x13AD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AD04u;
label_13ad04:
    // 0x13ad04: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x13ad04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x13ad08: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x13ad08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x13ad0c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x13ad0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x13ad10: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x13AD10u;
    SET_GPR_U32(ctx, 31, 0x13AD18u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x13AD10u, 0x13AD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AD18u;
label_13ad18:
    // 0x13ad18: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x13ad18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x13ad1c: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x13ad1cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x13ad20: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x13ad20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13ad24: 0xc04e9d0  jal         func_13A740
    ctx->pc = 0x13AD24u;
    SET_GPR_U32(ctx, 31, 0x13AD2Cu);
    ctx->pc = 0x13A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A740u, 0x13AD24u, 0x13AD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AD2Cu;
label_13ad2c:
    // 0x13ad2c: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x13ad2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x13ad30: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x13ad30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13ad34: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x13ad34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x13ad38: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x13ad38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x13ad3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13ad3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13ad40: 0x0  nop
    ctx->pc = 0x13ad40u;
    // NOP
    // 0x13ad44: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x13ad44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13ad48: 0x0  nop
    ctx->pc = 0x13ad48u;
    // NOP
    // 0x13ad4c: 0x45010030  bc1t        . + 4 + (0x30 << 2)
    ctx->pc = 0x13AD4Cu;
    {
        const bool branch_taken_0x13ad4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x13ad4c) {
            ctx->pc = 0x13AE10u;
            goto label_13ae10;
        }
    }
    ctx->pc = 0x13AD54u;
    // 0x13ad54: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13ad54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13ad58: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13ad58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13ad5c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13ad5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13ad60: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13ad60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13ad64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ad64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ad68: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13ad68u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13ad6c: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x13ad6cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13ad70: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13ad70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x13ad74: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13ad74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x13ad78: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x13ad78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x13ad7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13ad7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13ad80: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13ad80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13ad84: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13ad84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13ad88: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13ad88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13ad8c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x13ad8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ad90: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13ad90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13ad94: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13ad94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13ad98: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13ad98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13ad9c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13ad9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13ada0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ada0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ada4: 0x94840008  lhu         $a0, 0x8($a0)
    ctx->pc = 0x13ada4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x13ada8: 0xc7ac0098  lwc1        $f12, 0x98($sp)
    ctx->pc = 0x13ada8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13adac: 0x94450008  lhu         $a1, 0x8($v0)
    ctx->pc = 0x13adacu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13adb0: 0xc0492f8  jal         func_124BE0
    ctx->pc = 0x13ADB0u;
    SET_GPR_U32(ctx, 31, 0x13ADB8u);
    ctx->pc = 0x124BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BE0u, 0x13ADB0u, 0x13ADB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ADB8u;
label_13adb8:
    // 0x13adb8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13adb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13adbc: 0x16420014  bne         $s2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x13ADBCu;
    {
        const bool branch_taken_0x13adbc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x13adbc) {
            ctx->pc = 0x13AE10u;
            goto label_13ae10;
        }
    }
    ctx->pc = 0x13ADC4u;
    // 0x13adc4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x13adc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x13adc8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x13adc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13adcc: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x13ADCCu;
    {
        const bool branch_taken_0x13adcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13adcc) {
            ctx->pc = 0x13AE00u;
            goto label_13ae00;
        }
    }
    ctx->pc = 0x13ADD4u;
    // 0x13add4: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x13add4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13add8: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
    ctx->pc = 0x13add8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13addc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x13addcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13ade0: 0x0  nop
    ctx->pc = 0x13ade0u;
    // NOP
    // 0x13ade4: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x13ADE4u;
    {
        const bool branch_taken_0x13ade4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x13ade4) {
            ctx->pc = 0x13AE10u;
            goto label_13ae10;
        }
    }
    ctx->pc = 0x13ADECu;
    // 0x13adec: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x13adecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13adf0: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x13adf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13adf4: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x13adf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x13adf8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x13ADF8u;
    {
        const bool branch_taken_0x13adf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13adf8) {
            ctx->pc = 0x13AE10u;
            goto label_13ae10;
        }
    }
    ctx->pc = 0x13AE00u;
label_13ae00:
    // 0x13ae00: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x13ae00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13ae04: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x13ae04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x13ae08: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x13ae08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13ae0c: 0x0  nop
    ctx->pc = 0x13ae0cu;
    // NOP
label_13ae10:
    // 0x13ae10: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x13ae10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13ae14: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x13ae14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13ae18:
    // 0x13ae18: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13ae18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13ae1c: 0x28420080  slti        $v0, $v0, 0x80
    ctx->pc = 0x13ae1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x13ae20: 0x1440ff70  bnez        $v0, . + 4 + (-0x90 << 2)
    ctx->pc = 0x13AE20u;
    {
        const bool branch_taken_0x13ae20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ae20) {
            ctx->pc = 0x13ABE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13abe4;
        }
    }
    ctx->pc = 0x13AE28u;
    // 0x13ae28: 0x72201628  paddub      $v0, $s1, $zero
    ctx->pc = 0x13ae28u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x13ae2c: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x13ae2cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13ae30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13ae30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13ae34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13ae34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ae38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13ae38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ae3c: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x13ae3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x13ae40: 0x3e00008  jr          $ra
    ctx->pc = 0x13AE40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AE40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13AE48u;
    // 0x13ae48: 0x0  nop
    ctx->pc = 0x13ae48u;
    // NOP
    // 0x13ae4c: 0x0  nop
    ctx->pc = 0x13ae4cu;
    // NOP
    ctx->pc = 0x13ae50u;
}
