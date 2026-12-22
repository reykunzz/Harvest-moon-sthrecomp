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

// Function: sub_001CFBD0
// Address: 0x1cfbd0 - 0x1cfe40
void sub_001CFBD0_0x1cfbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CFBD0_0x1cfbd0");
#endif

    switch (ctx->pc) {
        case 0x1cfbe4u: goto label_1cfbe4;
        case 0x1cfbf0u: goto label_1cfbf0;
        case 0x1cfc1cu: goto label_1cfc1c;
        case 0x1cfc50u: goto label_1cfc50;
        case 0x1cfc94u: goto label_1cfc94;
        case 0x1cfc9cu: goto label_1cfc9c;
        case 0x1cfcacu: goto label_1cfcac;
        case 0x1cfcc8u: goto label_1cfcc8;
        case 0x1cfd4cu: goto label_1cfd4c;
        case 0x1cfdd0u: goto label_1cfdd0;
        case 0x1cfde8u: goto label_1cfde8;
        case 0x1cfdfcu: goto label_1cfdfc;
        case 0x1cfe1cu: goto label_1cfe1c;
        case 0x1cfe24u: goto label_1cfe24;
        default: break;
    }

    ctx->pc = 0x1cfbd0u;

    // 0x1cfbd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1cfbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1cfbd4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1cfbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1cfbd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cfbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cfbdc: 0xc077cc8  jal         func_1DF320
    ctx->pc = 0x1CFBDCu;
    SET_GPR_U32(ctx, 31, 0x1CFBE4u);
    ctx->pc = 0x1DF320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF320u, 0x1CFBDCu, 0x1CFBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFBE4u;
label_1cfbe4:
    // 0x1cfbe4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1cfbe4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cfbe8: 0xc077ccc  jal         func_1DF330
    ctx->pc = 0x1CFBE8u;
    SET_GPR_U32(ctx, 31, 0x1CFBF0u);
    ctx->pc = 0x1DF330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF330u, 0x1CFBE8u, 0x1CFBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFBF0u;
label_1cfbf0:
    // 0x1cfbf0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cfbf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cfbf4: 0x304200f0  andi        $v0, $v0, 0xF0
    ctx->pc = 0x1cfbf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1cfbf8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CFBF8u;
    {
        const bool branch_taken_0x1cfbf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfbf8) {
            ctx->pc = 0x1CFC0Cu;
            goto label_1cfc0c;
        }
    }
    ctx->pc = 0x1CFC00u;
    // 0x1cfc00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cfc00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cfc04: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfc04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfc08: 0xa04301a8  sb          $v1, 0x1A8($v0)
    ctx->pc = 0x1cfc08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 424), (uint8_t)GPR_U32(ctx, 3));
label_1cfc0c:
    // 0x1cfc0c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cfc0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cfc10: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1cfc10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1cfc14: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1CFC14u;
    SET_GPR_U32(ctx, 31, 0x1CFC1Cu);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1CFC14u, 0x1CFC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFC1Cu;
label_1cfc1c:
    // 0x1cfc1c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1CFC1Cu;
    {
        const bool branch_taken_0x1cfc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfc1c) {
            ctx->pc = 0x1CFC9Cu;
            goto label_1cfc9c;
        }
    }
    ctx->pc = 0x1CFC24u;
    // 0x1cfc24: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1cfc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cfc28: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfc28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfc2c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1cfc2cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cfc30: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfc34: 0xa4400112  sh          $zero, 0x112($v0)
    ctx->pc = 0x1cfc34u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 274), (uint16_t)GPR_U32(ctx, 0));
    // 0x1cfc38: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfc3c: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1cfc3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1cfc40: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1cfc40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cfc44: 0x24050056  addiu       $a1, $zero, 0x56
    ctx->pc = 0x1cfc44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x1cfc48: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1CFC48u;
    SET_GPR_U32(ctx, 31, 0x1CFC50u);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1CFC48u, 0x1CFC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFC50u;
label_1cfc50:
    // 0x1cfc50: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1cfc50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfc54: 0x3c024334  lui         $v0, 0x4334
    ctx->pc = 0x1cfc54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17204 << 16));
    // 0x1cfc58: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cfc58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cfc5c: 0xc46000f0  lwc1        $f0, 0xF0($v1)
    ctx->pc = 0x1cfc5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cfc60: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1cfc60u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1cfc64: 0x3c024048  lui         $v0, 0x4048
    ctx->pc = 0x1cfc64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16456 << 16));
    // 0x1cfc68: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x1cfc68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x1cfc6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cfc6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cfc70: 0x0  nop
    ctx->pc = 0x1cfc70u;
    // NOP
    // 0x1cfc74: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1cfc74u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1cfc78: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x1cfc78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x1cfc7c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfc80: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x1cfc80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cfc84: 0x46000307  neg.s       $f12, $f0
    ctx->pc = 0x1cfc84u;
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    // 0x1cfc88: 0x244400b0  addiu       $a0, $v0, 0xB0
    ctx->pc = 0x1cfc88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x1cfc8c: 0xc04a408  jal         func_129020
    ctx->pc = 0x1CFC8Cu;
    SET_GPR_U32(ctx, 31, 0x1CFC94u);
    ctx->pc = 0x129020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129020u, 0x1CFC8Cu, 0x1CFC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFC94u;
label_1cfc94:
    // 0x1cfc94: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x1CFC94u;
    {
        const bool branch_taken_0x1cfc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfc94) {
            ctx->pc = 0x1CFDD8u;
            goto label_1cfdd8;
        }
    }
    ctx->pc = 0x1CFC9Cu;
label_1cfc9c:
    // 0x1cfc9c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cfc9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cfca0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1cfca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1cfca4: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1CFCA4u;
    SET_GPR_U32(ctx, 31, 0x1CFCACu);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1CFCA4u, 0x1CFCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFCACu;
label_1cfcac:
    // 0x1cfcac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CFCACu;
    {
        const bool branch_taken_0x1cfcac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfcac) {
            ctx->pc = 0x1CFCC8u;
            goto label_1cfcc8;
        }
    }
    ctx->pc = 0x1CFCB4u;
    // 0x1cfcb4: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x1cfcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1cfcb8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfcbc: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1cfcbcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cfcc0: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1CFCC0u;
    {
        const bool branch_taken_0x1cfcc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfcc0) {
            ctx->pc = 0x1CFDD8u;
            goto label_1cfdd8;
        }
    }
    ctx->pc = 0x1CFCC8u;
label_1cfcc8:
    // 0x1cfcc8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfccc: 0x904201a8  lbu         $v0, 0x1A8($v0)
    ctx->pc = 0x1cfcccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 424)));
    // 0x1cfcd0: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1CFCD0u;
    {
        const bool branch_taken_0x1cfcd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfcd0) {
            ctx->pc = 0x1CFDD8u;
            goto label_1cfdd8;
        }
    }
    ctx->pc = 0x1CFCD8u;
    // 0x1cfcd8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1cfcd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1cfcdc: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x1cfcdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x1cfce0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1CFCE0u;
    {
        const bool branch_taken_0x1cfce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfce0) {
            ctx->pc = 0x1CFD4Cu;
            goto label_1cfd4c;
        }
    }
    ctx->pc = 0x1CFCE8u;
    // 0x1cfce8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1cfce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfcec: 0xc46100f8  lwc1        $f1, 0xF8($v1)
    ctx->pc = 0x1cfcecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cfcf0: 0x3c023d75  lui         $v0, 0x3D75
    ctx->pc = 0x1cfcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15733 << 16));
    // 0x1cfcf4: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x1cfcf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x1cfcf8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cfcf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cfcfc: 0x0  nop
    ctx->pc = 0x1cfcfcu;
    // NOP
    // 0x1cfd00: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cfd00u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1cfd04: 0xe46000f8  swc1        $f0, 0xF8($v1)
    ctx->pc = 0x1cfd04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 248), bits); }
    // 0x1cfd08: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfd08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfd0c: 0xc44100f8  lwc1        $f1, 0xF8($v0)
    ctx->pc = 0x1cfd0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cfd10: 0x3c02bf48  lui         $v0, 0xBF48
    ctx->pc = 0x1cfd10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48968 << 16));
    // 0x1cfd14: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x1cfd14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x1cfd18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cfd18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cfd1c: 0x0  nop
    ctx->pc = 0x1cfd1cu;
    // NOP
    // 0x1cfd20: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1cfd20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cfd24: 0x0  nop
    ctx->pc = 0x1cfd24u;
    // NOP
    // 0x1cfd28: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x1CFD28u;
    {
        const bool branch_taken_0x1cfd28 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cfd28) {
            ctx->pc = 0x1CFDB8u;
            goto label_1cfdb8;
        }
    }
    ctx->pc = 0x1CFD30u;
    // 0x1cfd30: 0x3c02bf48  lui         $v0, 0xBF48
    ctx->pc = 0x1cfd30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48968 << 16));
    // 0x1cfd34: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x1cfd34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x1cfd38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cfd38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cfd3c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfd40: 0xe44000f8  swc1        $f0, 0xF8($v0)
    ctx->pc = 0x1cfd40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 248), bits); }
    // 0x1cfd44: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1CFD44u;
    {
        const bool branch_taken_0x1cfd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfd44) {
            ctx->pc = 0x1CFDB8u;
            goto label_1cfdb8;
        }
    }
    ctx->pc = 0x1CFD4Cu;
label_1cfd4c:
    // 0x1cfd4c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1cfd4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1cfd50: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x1cfd50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1cfd54: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1CFD54u;
    {
        const bool branch_taken_0x1cfd54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfd54) {
            ctx->pc = 0x1CFDB8u;
            goto label_1cfdb8;
        }
    }
    ctx->pc = 0x1CFD5Cu;
    // 0x1cfd5c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1cfd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfd60: 0xc46100f8  lwc1        $f1, 0xF8($v1)
    ctx->pc = 0x1cfd60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cfd64: 0x3c023d75  lui         $v0, 0x3D75
    ctx->pc = 0x1cfd64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15733 << 16));
    // 0x1cfd68: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x1cfd68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x1cfd6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cfd6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cfd70: 0x0  nop
    ctx->pc = 0x1cfd70u;
    // NOP
    // 0x1cfd74: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cfd74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cfd78: 0xe46000f8  swc1        $f0, 0xF8($v1)
    ctx->pc = 0x1cfd78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 248), bits); }
    // 0x1cfd7c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfd80: 0xc44100f8  lwc1        $f1, 0xF8($v0)
    ctx->pc = 0x1cfd80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cfd84: 0x3c023f48  lui         $v0, 0x3F48
    ctx->pc = 0x1cfd84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16200 << 16));
    // 0x1cfd88: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x1cfd88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x1cfd8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cfd8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cfd90: 0x0  nop
    ctx->pc = 0x1cfd90u;
    // NOP
    // 0x1cfd94: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1cfd94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cfd98: 0x0  nop
    ctx->pc = 0x1cfd98u;
    // NOP
    // 0x1cfd9c: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x1CFD9Cu;
    {
        const bool branch_taken_0x1cfd9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cfd9c) {
            ctx->pc = 0x1CFDB8u;
            goto label_1cfdb8;
        }
    }
    ctx->pc = 0x1CFDA4u;
    // 0x1cfda4: 0x3c023f48  lui         $v0, 0x3F48
    ctx->pc = 0x1cfda4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16200 << 16));
    // 0x1cfda8: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x1cfda8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x1cfdac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cfdacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cfdb0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfdb4: 0xe44000f8  swc1        $f0, 0xF8($v0)
    ctx->pc = 0x1cfdb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 248), bits); }
label_1cfdb8:
    // 0x1cfdb8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1cfdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfdbc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfdc0: 0xc46c00f4  lwc1        $f12, 0xF4($v1)
    ctx->pc = 0x1cfdc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1cfdc4: 0xc44d00f8  lwc1        $f13, 0xF8($v0)
    ctx->pc = 0x1cfdc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1cfdc8: 0xc0746f0  jal         func_1D1BC0
    ctx->pc = 0x1CFDC8u;
    SET_GPR_U32(ctx, 31, 0x1CFDD0u);
    ctx->pc = 0x1D1BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1BC0u, 0x1CFDC8u, 0x1CFDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFDD0u;
label_1cfdd0:
    // 0x1cfdd0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfdd4: 0xe44000f0  swc1        $f0, 0xF0($v0)
    ctx->pc = 0x1cfdd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 240), bits); }
label_1cfdd8:
    // 0x1cfdd8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfddc: 0xc44c00f0  lwc1        $f12, 0xF0($v0)
    ctx->pc = 0x1cfddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1cfde0: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1CFDE0u;
    SET_GPR_U32(ctx, 31, 0x1CFDE8u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1CFDE0u, 0x1CFDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFDE8u;
label_1cfde8:
    // 0x1cfde8: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1cfde8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1cfdec: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfdecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfdf0: 0xc44c00f0  lwc1        $f12, 0xF0($v0)
    ctx->pc = 0x1cfdf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1cfdf4: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1CFDF4u;
    SET_GPR_U32(ctx, 31, 0x1CFDFCu);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1CFDF4u, 0x1CFDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFDFCu;
label_1cfdfc:
    // 0x1cfdfc: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1cfdfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1cfe00: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cfe00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cfe04: 0x0  nop
    ctx->pc = 0x1cfe04u;
    // NOP
    // 0x1cfe08: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1cfe08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1cfe0c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cfe0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cfe10: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1cfe10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cfe14: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1CFE14u;
    SET_GPR_U32(ctx, 31, 0x1CFE1Cu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1CFE14u, 0x1CFE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFE1Cu;
label_1cfe1c:
    // 0x1cfe1c: 0xc0745e4  jal         func_1D1790
    ctx->pc = 0x1CFE1Cu;
    SET_GPR_U32(ctx, 31, 0x1CFE24u);
    ctx->pc = 0x1D1790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1790u, 0x1CFE1Cu, 0x1CFE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFE24u;
label_1cfe24:
    // 0x1cfe24: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1cfe24u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cfe28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cfe28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cfe2c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1cfe2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1cfe30: 0x3e00008  jr          $ra
    ctx->pc = 0x1CFE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CFE38u;
    // 0x1cfe38: 0x0  nop
    ctx->pc = 0x1cfe38u;
    // NOP
    // 0x1cfe3c: 0x0  nop
    ctx->pc = 0x1cfe3cu;
    // NOP
    ctx->pc = 0x1cfe40u;
}
