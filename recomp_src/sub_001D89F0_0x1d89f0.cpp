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

// Function: sub_001D89F0
// Address: 0x1d89f0 - 0x1d8c30
void sub_001D89F0_0x1d89f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D89F0_0x1d89f0");
#endif

    switch (ctx->pc) {
        case 0x1d8a48u: goto label_1d8a48;
        case 0x1d8aa0u: goto label_1d8aa0;
        case 0x1d8accu: goto label_1d8acc;
        case 0x1d8af4u: goto label_1d8af4;
        case 0x1d8becu: goto label_1d8bec;
        case 0x1d8c00u: goto label_1d8c00;
        case 0x1d8c14u: goto label_1d8c14;
        default: break;
    }

    ctx->pc = 0x1d89f0u;

    // 0x1d89f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d89f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d89f4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d89f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d89f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d89f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d89fc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d89fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8a00: 0xc44101a0  lwc1        $f1, 0x1A0($v0)
    ctx->pc = 0x1d8a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8a04: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8a08: 0xc44001a4  lwc1        $f0, 0x1A4($v0)
    ctx->pc = 0x1d8a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8a0c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1d8a0cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d8a10: 0x3c0243b9  lui         $v0, 0x43B9
    ctx->pc = 0x1d8a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17337 << 16));
    // 0x1d8a14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8a14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8a18: 0x0  nop
    ctx->pc = 0x1d8a18u;
    // NOP
    // 0x1d8a1c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d8a1cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d8a20: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1d8a20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1d8a24: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8a28: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x1d8a28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1d8a2c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D8A2Cu;
    {
        const bool branch_taken_0x1d8a2c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d8a2c) {
            ctx->pc = 0x1D8A48u;
            goto label_1d8a48;
        }
    }
    ctx->pc = 0x1D8A34u;
    // 0x1d8a34: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8a34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8a38: 0x0  nop
    ctx->pc = 0x1d8a38u;
    // NOP
    // 0x1d8a3c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d8a3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d8a40: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D8A40u;
    {
        const bool branch_taken_0x1d8a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8a40) {
            ctx->pc = 0x1D8A64u;
            goto label_1d8a64;
        }
    }
    ctx->pc = 0x1D8A48u;
label_1d8a48:
    // 0x1d8a48: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d8a48u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d8a4c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d8a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d8a50: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d8a50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d8a54: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d8a54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8a58: 0x0  nop
    ctx->pc = 0x1d8a58u;
    // NOP
    // 0x1d8a5c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d8a5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d8a60: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d8a60u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d8a64:
    // 0x1d8a64: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1d8a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1d8a68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8a68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8a6c: 0x0  nop
    ctx->pc = 0x1d8a6cu;
    // NOP
    // 0x1d8a70: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d8a70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d8a74: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x1d8a74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1d8a78: 0xc7a1002c  lwc1        $f1, 0x2C($sp)
    ctx->pc = 0x1d8a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8a7c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d8a7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8a80: 0x0  nop
    ctx->pc = 0x1d8a80u;
    // NOP
    // 0x1d8a84: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d8a84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8a88: 0x0  nop
    ctx->pc = 0x1d8a88u;
    // NOP
    // 0x1d8a8c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1D8A8Cu;
    {
        const bool branch_taken_0x1d8a8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d8a8c) {
            ctx->pc = 0x1D8AA0u;
            goto label_1d8aa0;
        }
    }
    ctx->pc = 0x1D8A94u;
    // 0x1d8a94: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1d8a94u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d8a98: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x1D8A98u;
    {
        const bool branch_taken_0x1d8a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8a98) {
            ctx->pc = 0x1D8C18u;
            goto label_1d8c18;
        }
    }
    ctx->pc = 0x1D8AA0u;
label_1d8aa0:
    // 0x1d8aa0: 0xc7a1002c  lwc1        $f1, 0x2C($sp)
    ctx->pc = 0x1d8aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8aa4: 0x3c0244f2  lui         $v0, 0x44F2
    ctx->pc = 0x1d8aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17650 << 16));
    // 0x1d8aa8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8aa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8aac: 0x0  nop
    ctx->pc = 0x1d8aacu;
    // NOP
    // 0x1d8ab0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d8ab0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8ab4: 0x0  nop
    ctx->pc = 0x1d8ab4u;
    // NOP
    // 0x1d8ab8: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1D8AB8u;
    {
        const bool branch_taken_0x1d8ab8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d8ab8) {
            ctx->pc = 0x1D8ACCu;
            goto label_1d8acc;
        }
    }
    ctx->pc = 0x1D8AC0u;
    // 0x1d8ac0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d8ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8ac4: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x1D8AC4u;
    {
        const bool branch_taken_0x1d8ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8ac4) {
            ctx->pc = 0x1D8C18u;
            goto label_1d8c18;
        }
    }
    ctx->pc = 0x1D8ACCu;
label_1d8acc:
    // 0x1d8acc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d8accu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d8ad0: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d8ad0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d8ad4: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x1d8ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x1d8ad8: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x1d8ad8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x1d8adc: 0x3c0244c3  lui         $v0, 0x44C3
    ctx->pc = 0x1d8adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17603 << 16));
    // 0x1d8ae0: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1d8ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1d8ae4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1d8ae4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d8ae8: 0xc7ac002c  lwc1        $f12, 0x2C($sp)
    ctx->pc = 0x1d8ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d8aec: 0xc0764f8  jal         func_1D93E0
    ctx->pc = 0x1D8AECu;
    SET_GPR_U32(ctx, 31, 0x1D8AF4u);
    ctx->pc = 0x1D93E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D93E0u, 0x1D8AECu, 0x1D8AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8AF4u;
label_1d8af4:
    // 0x1d8af4: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1d8af4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1d8af8: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x1d8af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x1d8afc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d8afcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d8b00: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x1d8b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8b04: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d8b04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d8b08: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1d8b08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1d8b0c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8b10: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x1d8b10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1d8b14: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d8b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d8b18: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1d8b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d8b1c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1d8b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d8b20: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1d8b20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1d8b24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8b24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8b28: 0x0  nop
    ctx->pc = 0x1d8b28u;
    // NOP
    // 0x1d8b2c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d8b2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d8b30: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x1d8b30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1d8b34: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8b38: 0x8042017e  lb          $v0, 0x17E($v0)
    ctx->pc = 0x1d8b38u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 382)));
    // 0x1d8b3c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d8b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d8b40: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d8b40u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d8b44: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1d8b44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1d8b48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8b48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8b4c: 0x0  nop
    ctx->pc = 0x1d8b4cu;
    // NOP
    // 0x1d8b50: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d8b50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d8b54: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1d8b54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1d8b58: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8b5c: 0x8042017d  lb          $v0, 0x17D($v0)
    ctx->pc = 0x1d8b5cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 381)));
    // 0x1d8b60: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d8b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d8b64: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d8b64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d8b68: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d8b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d8b6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8b6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8b70: 0x0  nop
    ctx->pc = 0x1d8b70u;
    // NOP
    // 0x1d8b74: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d8b74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d8b78: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d8b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d8b7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8b7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8b80: 0x0  nop
    ctx->pc = 0x1d8b80u;
    // NOP
    // 0x1d8b84: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1d8b84u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d8b88: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x1d8b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x1d8b8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8b8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8b90: 0x0  nop
    ctx->pc = 0x1d8b90u;
    // NOP
    // 0x1d8b94: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1d8b94u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d8b98: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1d8b98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1d8b9c: 0xc7a20030  lwc1        $f2, 0x30($sp)
    ctx->pc = 0x1d8b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d8ba0: 0xc7a1002c  lwc1        $f1, 0x2C($sp)
    ctx->pc = 0x1d8ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8ba4: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x1d8ba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8ba8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d8ba8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d8bac: 0x46001040  add.s       $f1, $f2, $f0
    ctx->pc = 0x1d8bacu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1d8bb0: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1d8bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8bb4: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1d8bb4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d8bb8: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x1d8bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x1d8bbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8bbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8bc0: 0x0  nop
    ctx->pc = 0x1d8bc0u;
    // NOP
    // 0x1d8bc4: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1d8bc4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d8bc8: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1d8bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1d8bcc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8bccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8bd0: 0x0  nop
    ctx->pc = 0x1d8bd0u;
    // NOP
    // 0x1d8bd4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1d8bd4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d8bd8: 0x0  nop
    ctx->pc = 0x1d8bd8u;
    // NOP
    // 0x1d8bdc: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x1d8bdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x1d8be0: 0xc7ac003c  lwc1        $f12, 0x3C($sp)
    ctx->pc = 0x1d8be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d8be4: 0xc047406  jal         func_11D018
    ctx->pc = 0x1D8BE4u;
    SET_GPR_U32(ctx, 31, 0x1D8BECu);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1D8BE4u, 0x1D8BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8BECu;
label_1d8bec:
    // 0x1d8bec: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1d8becu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d8bf0: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x1d8bf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1d8bf4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d8bf4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d8bf8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D8BF8u;
    SET_GPR_U32(ctx, 31, 0x1D8C00u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D8BF8u, 0x1D8C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8C00u;
label_1d8c00:
    // 0x1d8c00: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D8C00u;
    {
        const bool branch_taken_0x1d8c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8c00) {
            ctx->pc = 0x1D8C14u;
            goto label_1d8c14;
        }
    }
    ctx->pc = 0x1D8C08u;
    // 0x1d8c08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d8c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8c0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D8C0Cu;
    {
        const bool branch_taken_0x1d8c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8c0c) {
            ctx->pc = 0x1D8C18u;
            goto label_1d8c18;
        }
    }
    ctx->pc = 0x1D8C14u;
label_1d8c14:
    // 0x1d8c14: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1d8c14u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d8c18:
    // 0x1d8c18: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d8c18u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d8c1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d8c1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d8c20: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1d8c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d8c24: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8C2Cu;
    // 0x1d8c2c: 0x0  nop
    ctx->pc = 0x1d8c2cu;
    // NOP
    ctx->pc = 0x1d8c30u;
}
