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

// Function: sub_001D49C0
// Address: 0x1d49c0 - 0x1d4b40
void sub_001D49C0_0x1d49c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D49C0_0x1d49c0");
#endif

    switch (ctx->pc) {
        case 0x1d49e4u: goto label_1d49e4;
        case 0x1d4a34u: goto label_1d4a34;
        case 0x1d4ab0u: goto label_1d4ab0;
        case 0x1d4b10u: goto label_1d4b10;
        default: break;
    }

    ctx->pc = 0x1d49c0u;

    // 0x1d49c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d49c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d49c4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d49c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d49c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d49c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d49cc: 0xa3a40040  sb          $a0, 0x40($sp)
    ctx->pc = 0x1d49ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d49d0: 0xafa50048  sw          $a1, 0x48($sp)
    ctx->pc = 0x1d49d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
    // 0x1d49d4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d49d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d49d8: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x1d49d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1d49dc: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D49DCu;
    SET_GPR_U32(ctx, 31, 0x1D49E4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D49DCu, 0x1D49E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D49E4u;
label_1d49e4:
    // 0x1d49e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d49e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d49e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d49e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d49ec: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1d49ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1d49f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d49f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d49f4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1d49f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d49f8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1d49f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1d49fc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d49fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4a00: 0x80420184  lb          $v0, 0x184($v0)
    ctx->pc = 0x1d4a00u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 388)));
    // 0x1d4a04: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d4a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d4a08: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d4a08u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d4a0c: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D4A0Cu;
    {
        const bool branch_taken_0x1d4a0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d4a0c) {
            ctx->pc = 0x1D4A50u;
            goto label_1d4a50;
        }
    }
    ctx->pc = 0x1D4A14u;
    // 0x1d4a14: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1d4a14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d4a18: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d4a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d4a1c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D4A1Cu;
    {
        const bool branch_taken_0x1d4a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4a1c) {
            ctx->pc = 0x1D4A3Cu;
            goto label_1d4a3c;
        }
    }
    ctx->pc = 0x1D4A24u;
    // 0x1d4a24: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d4a24u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d4a28: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1d4a28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d4a2c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D4A2Cu;
    SET_GPR_U32(ctx, 31, 0x1D4A34u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D4A2Cu, 0x1D4A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4A34u;
label_1d4a34:
    // 0x1d4a34: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D4A34u;
    {
        const bool branch_taken_0x1d4a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4a34) {
            ctx->pc = 0x1D4A50u;
            goto label_1d4a50;
        }
    }
    ctx->pc = 0x1D4A3Cu;
label_1d4a3c:
    // 0x1d4a3c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1d4a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1d4a40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d4a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d4a44: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1d4a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1d4a48: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d4a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d4a4c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1d4a4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1d4a50:
    // 0x1d4a50: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1d4a50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1d4a54: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1d4a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d4a58: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1D4A58u;
    {
        const bool branch_taken_0x1d4a58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d4a58) {
            ctx->pc = 0x1D4AE4u;
            goto label_1d4ae4;
        }
    }
    ctx->pc = 0x1D4A60u;
    // 0x1d4a60: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4a64: 0x24430050  addiu       $v1, $v0, 0x50
    ctx->pc = 0x1d4a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x1d4a68: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1d4a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d4a6c: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1d4a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d4a70: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1d4a70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d4a74: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1d4a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d4a78: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1d4a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4a7c: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1d4a7cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d4a80: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1d4a80u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d4a84: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1d4a84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1d4a88: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1d4a88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1d4a8c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4a90: 0xc4400154  lwc1        $f0, 0x154($v0)
    ctx->pc = 0x1d4a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4a94: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1d4a94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1d4a98: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4a9c: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x1d4a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1d4aa0: 0x24450150  addiu       $a1, $v0, 0x150
    ctx->pc = 0x1d4aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
    // 0x1d4aa4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1d4aa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d4aa8: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1D4AA8u;
    SET_GPR_U32(ctx, 31, 0x1D4AB0u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1D4AA8u, 0x1D4AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4AB0u;
label_1d4ab0:
    // 0x1d4ab0: 0xc7a1003c  lwc1        $f1, 0x3C($sp)
    ctx->pc = 0x1d4ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d4ab4: 0x3c0243d2  lui         $v0, 0x43D2
    ctx->pc = 0x1d4ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17362 << 16));
    // 0x1d4ab8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d4ab8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4abc: 0x0  nop
    ctx->pc = 0x1d4abcu;
    // NOP
    // 0x1d4ac0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d4ac0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d4ac4: 0x0  nop
    ctx->pc = 0x1d4ac4u;
    // NOP
    // 0x1d4ac8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x1D4AC8u;
    {
        const bool branch_taken_0x1d4ac8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d4ac8) {
            ctx->pc = 0x1D4AE4u;
            goto label_1d4ae4;
        }
    }
    ctx->pc = 0x1D4AD0u;
    // 0x1d4ad0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1d4ad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1d4ad4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d4ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d4ad8: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1d4ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1d4adc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d4adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d4ae0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1d4ae0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1d4ae4:
    // 0x1d4ae4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1d4ae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1d4ae8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4aec: 0x80420184  lb          $v0, 0x184($v0)
    ctx->pc = 0x1d4aecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 388)));
    // 0x1d4af0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d4af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d4af4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d4af4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d4af8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D4AF8u;
    {
        const bool branch_taken_0x1d4af8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d4af8) {
            ctx->pc = 0x1D4B10u;
            goto label_1d4b10;
        }
    }
    ctx->pc = 0x1D4B00u;
    // 0x1d4b00: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x1d4b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1d4b04: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1d4b04u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d4b08: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D4B08u;
    {
        const bool branch_taken_0x1d4b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4b08) {
            ctx->pc = 0x1D4B1Cu;
            goto label_1d4b1c;
        }
    }
    ctx->pc = 0x1D4B10u;
label_1d4b10:
    // 0x1d4b10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d4b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d4b14: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x1d4b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1d4b18: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1d4b18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_1d4b1c:
    // 0x1d4b1c: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x1d4b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1d4b20: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d4b20u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d4b24: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d4b24u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4b28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4b28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4b2c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1d4b2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d4b30: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4B38u;
    // 0x1d4b38: 0x0  nop
    ctx->pc = 0x1d4b38u;
    // NOP
    // 0x1d4b3c: 0x0  nop
    ctx->pc = 0x1d4b3cu;
    // NOP
    ctx->pc = 0x1d4b40u;
}
