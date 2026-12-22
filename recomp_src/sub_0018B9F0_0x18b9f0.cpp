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

// Function: sub_0018B9F0
// Address: 0x18b9f0 - 0x18bb80
void sub_0018B9F0_0x18b9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B9F0_0x18b9f0");
#endif

    switch (ctx->pc) {
        case 0x18ba14u: goto label_18ba14;
        case 0x18ba2cu: goto label_18ba2c;
        case 0x18ba4cu: goto label_18ba4c;
        case 0x18ba70u: goto label_18ba70;
        case 0x18baa0u: goto label_18baa0;
        case 0x18bad0u: goto label_18bad0;
        case 0x18bb00u: goto label_18bb00;
        case 0x18bb34u: goto label_18bb34;
        default: break;
    }

    ctx->pc = 0x18b9f0u;

    // 0x18b9f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18b9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18b9f4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x18b9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x18b9f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18b9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18b9fc: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x18b9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x18ba00: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x18ba00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x18ba04: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x18ba04u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ba08: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x18ba08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18ba0c: 0xc04a21c  jal         func_128870
    ctx->pc = 0x18BA0Cu;
    SET_GPR_U32(ctx, 31, 0x18BA14u);
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x18BA0Cu, 0x18BA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA14u;
label_18ba14:
    // 0x18ba14: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18ba14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ba18: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x18ba18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18ba1c: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x18ba1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x18ba20: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ba20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ba24: 0xc04b898  jal         func_12E260
    ctx->pc = 0x18BA24u;
    SET_GPR_U32(ctx, 31, 0x18BA2Cu);
    ctx->pc = 0x12E260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E260u, 0x18BA24u, 0x18BA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA2Cu;
label_18ba2c:
    // 0x18ba2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18ba2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ba30: 0x0  nop
    ctx->pc = 0x18ba30u;
    // NOP
    // 0x18ba34: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18ba34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18ba38: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x18ba38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18ba3c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x18ba3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x18ba40: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ba40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ba44: 0xc04b8a8  jal         func_12E2A0
    ctx->pc = 0x18BA44u;
    SET_GPR_U32(ctx, 31, 0x18BA4Cu);
    ctx->pc = 0x12E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E2A0u, 0x18BA44u, 0x18BA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA4Cu;
label_18ba4c:
    // 0x18ba4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18ba4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ba50: 0x0  nop
    ctx->pc = 0x18ba50u;
    // NOP
    // 0x18ba54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18ba54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18ba58: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x18ba58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18ba5c: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x18ba5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x18ba60: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ba60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ba64: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x18ba64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x18ba68: 0xc04b848  jal         func_12E120
    ctx->pc = 0x18BA68u;
    SET_GPR_U32(ctx, 31, 0x18BA70u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x18BA68u, 0x18BA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA70u;
label_18ba70:
    // 0x18ba70: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18BA70u;
    {
        const bool branch_taken_0x18ba70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ba70) {
            ctx->pc = 0x18BA90u;
            goto label_18ba90;
        }
    }
    ctx->pc = 0x18BA78u;
    // 0x18ba78: 0x3c02c300  lui         $v0, 0xC300
    ctx->pc = 0x18ba78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49920 << 16));
    // 0x18ba7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18ba7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ba80: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x18ba80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18ba84: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x18ba84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x18ba88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18ba88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ba8c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18ba8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18ba90:
    // 0x18ba90: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ba90u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ba94: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x18ba94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x18ba98: 0xc04b848  jal         func_12E120
    ctx->pc = 0x18BA98u;
    SET_GPR_U32(ctx, 31, 0x18BAA0u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x18BA98u, 0x18BAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BAA0u;
label_18baa0:
    // 0x18baa0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18BAA0u;
    {
        const bool branch_taken_0x18baa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18baa0) {
            ctx->pc = 0x18BAC0u;
            goto label_18bac0;
        }
    }
    ctx->pc = 0x18BAA8u;
    // 0x18baa8: 0x3c0242fe  lui         $v0, 0x42FE
    ctx->pc = 0x18baa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17150 << 16));
    // 0x18baac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18baacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18bab0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x18bab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18bab4: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x18bab4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x18bab8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18bab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18babc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18babcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18bac0:
    // 0x18bac0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18bac0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18bac4: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x18bac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x18bac8: 0xc04b848  jal         func_12E120
    ctx->pc = 0x18BAC8u;
    SET_GPR_U32(ctx, 31, 0x18BAD0u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x18BAC8u, 0x18BAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BAD0u;
label_18bad0:
    // 0x18bad0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18BAD0u;
    {
        const bool branch_taken_0x18bad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bad0) {
            ctx->pc = 0x18BAF0u;
            goto label_18baf0;
        }
    }
    ctx->pc = 0x18BAD8u;
    // 0x18bad8: 0x3c0242fe  lui         $v0, 0x42FE
    ctx->pc = 0x18bad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17150 << 16));
    // 0x18badc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18badcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18bae0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x18bae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18bae4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x18bae4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x18bae8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18bae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18baec: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18baecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18baf0:
    // 0x18baf0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18baf0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18baf4: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x18baf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x18baf8: 0xc04b848  jal         func_12E120
    ctx->pc = 0x18BAF8u;
    SET_GPR_U32(ctx, 31, 0x18BB00u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x18BAF8u, 0x18BB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BB00u;
label_18bb00:
    // 0x18bb00: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18BB00u;
    {
        const bool branch_taken_0x18bb00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bb00) {
            ctx->pc = 0x18BB20u;
            goto label_18bb20;
        }
    }
    ctx->pc = 0x18BB08u;
    // 0x18bb08: 0x3c02c300  lui         $v0, 0xC300
    ctx->pc = 0x18bb08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49920 << 16));
    // 0x18bb0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18bb0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18bb10: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x18bb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18bb14: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x18bb14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x18bb18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18bb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18bb1c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18bb1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18bb20:
    // 0x18bb20: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x18bb20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18bb24: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x18bb24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18bb28: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x18bb28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18bb2c: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x18BB2Cu;
    SET_GPR_U32(ctx, 31, 0x18BB34u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x18BB2Cu, 0x18BB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BB34u;
label_18bb34:
    // 0x18bb34: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x18bb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18bb38: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x18bb38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18bb3c: 0x3c02428c  lui         $v0, 0x428C
    ctx->pc = 0x18bb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17036 << 16));
    // 0x18bb40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18bb40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18bb44: 0x0  nop
    ctx->pc = 0x18bb44u;
    // NOP
    // 0x18bb48: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x18bb48u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18bb4c: 0x0  nop
    ctx->pc = 0x18bb4cu;
    // NOP
    // 0x18bb50: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x18BB50u;
    {
        const bool branch_taken_0x18bb50 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18bb50) {
            ctx->pc = 0x18BB60u;
            goto label_18bb60;
        }
    }
    ctx->pc = 0x18BB58u;
    // 0x18bb58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18bb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18bb5c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18bb5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18bb60:
    // 0x18bb60: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x18bb60u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x18bb64: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x18bb64u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18bb68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18bb68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18bb6c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x18bb6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x18bb70: 0x3e00008  jr          $ra
    ctx->pc = 0x18BB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BB70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BB78u;
    // 0x18bb78: 0x0  nop
    ctx->pc = 0x18bb78u;
    // NOP
    // 0x18bb7c: 0x0  nop
    ctx->pc = 0x18bb7cu;
    // NOP
    ctx->pc = 0x18bb80u;
}
