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

// Function: sub_001D2D20
// Address: 0x1d2d20 - 0x1d2fc0
void sub_001D2D20_0x1d2d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2D20_0x1d2d20");
#endif

    switch (ctx->pc) {
        case 0x1d2dd8u: goto label_1d2dd8;
        case 0x1d2e18u: goto label_1d2e18;
        case 0x1d2e48u: goto label_1d2e48;
        case 0x1d2e68u: goto label_1d2e68;
        case 0x1d2eb0u: goto label_1d2eb0;
        case 0x1d2f04u: goto label_1d2f04;
        default: break;
    }

    ctx->pc = 0x1d2d20u;

    // 0x1d2d20: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1d2d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1d2d24: 0x7fbf0060  sq          $ra, 0x60($sp)
    ctx->pc = 0x1d2d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 31));
    // 0x1d2d28: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d2d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d2d2c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d2d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d2d30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d2d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d2d34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d2d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d2d38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d2d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d2d3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d2d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d2d40: 0xe7ac0090  swc1        $f12, 0x90($sp)
    ctx->pc = 0x1d2d40u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1d2d44: 0xafa40098  sw          $a0, 0x98($sp)
    ctx->pc = 0x1d2d44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 4));
    // 0x1d2d48: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1d2d48u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d2d4c: 0x8fb00098  lw          $s0, 0x98($sp)
    ctx->pc = 0x1d2d4cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1d2d50: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1d2d50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1d2d54: 0x9023a2f8  lbu         $v1, -0x5D08($at)
    ctx->pc = 0x1d2d54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F8u));
    // 0x1d2d58: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1d2d58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d2d5c: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x1d2d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1d2d60: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1d2d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1d2d64: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x1d2d64u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1d2d68: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1d2d68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1d2d6c: 0x246346b0  addiu       $v1, $v1, 0x46B0
    ctx->pc = 0x1d2d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18096));
    // 0x1d2d70: 0x668821  addu        $s1, $v1, $a2
    ctx->pc = 0x1d2d70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1d2d74: 0x3c03447e  lui         $v1, 0x447E
    ctx->pc = 0x1d2d74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17534 << 16));
    // 0x1d2d78: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d2d78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2d7c: 0x0  nop
    ctx->pc = 0x1d2d7cu;
    // NOP
    // 0x1d2d80: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x1d2d80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1d2d84: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x1d2d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2d88: 0x3c034466  lui         $v1, 0x4466
    ctx->pc = 0x1d2d88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17510 << 16));
    // 0x1d2d8c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d2d8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2d90: 0x0  nop
    ctx->pc = 0x1d2d90u;
    // NOP
    // 0x1d2d94: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d2d94u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d2d98: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x1d2d98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1d2d9c: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x1d2d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2da0: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x1d2da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2da4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d2da4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d2da8: 0x0  nop
    ctx->pc = 0x1d2da8u;
    // NOP
    // 0x1d2dac: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x1D2DACu;
    {
        const bool branch_taken_0x1d2dac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d2dac) {
            ctx->pc = 0x1D2DD8u;
            goto label_1d2dd8;
        }
    }
    ctx->pc = 0x1D2DB4u;
    // 0x1d2db4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1d2db4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1d2db8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d2db8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2dbc: 0x0  nop
    ctx->pc = 0x1d2dbcu;
    // NOP
    // 0x1d2dc0: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x1d2dc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x1d2dc4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d2dc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2dc8: 0x0  nop
    ctx->pc = 0x1d2dc8u;
    // NOP
    // 0x1d2dcc: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x1d2dccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1d2dd0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1D2DD0u;
    {
        const bool branch_taken_0x1d2dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2dd0) {
            ctx->pc = 0x1D2E3Cu;
            goto label_1d2e3c;
        }
    }
    ctx->pc = 0x1D2DD8u;
label_1d2dd8:
    // 0x1d2dd8: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x1d2dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2ddc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d2ddcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2de0: 0x0  nop
    ctx->pc = 0x1d2de0u;
    // NOP
    // 0x1d2de4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d2de4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d2de8: 0x0  nop
    ctx->pc = 0x1d2de8u;
    // NOP
    // 0x1d2dec: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x1D2DECu;
    {
        const bool branch_taken_0x1d2dec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d2dec) {
            ctx->pc = 0x1D2E18u;
            goto label_1d2e18;
        }
    }
    ctx->pc = 0x1D2DF4u;
    // 0x1d2df4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d2df4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2df8: 0x0  nop
    ctx->pc = 0x1d2df8u;
    // NOP
    // 0x1d2dfc: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x1d2dfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x1d2e00: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1d2e00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1d2e04: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d2e04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2e08: 0x0  nop
    ctx->pc = 0x1d2e08u;
    // NOP
    // 0x1d2e0c: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x1d2e0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1d2e10: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1D2E10u;
    {
        const bool branch_taken_0x1d2e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2e10) {
            ctx->pc = 0x1D2E3Cu;
            goto label_1d2e3c;
        }
    }
    ctx->pc = 0x1D2E18u;
label_1d2e18:
    // 0x1d2e18: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x1d2e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2e1c: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x1d2e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2e20: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1d2e20u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d2e24: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x1d2e24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x1d2e28: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1d2e28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1d2e2c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d2e2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d2e30: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
    ctx->pc = 0x1d2e30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2e34: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d2e34u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d2e38: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x1d2e38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
label_1d2e3c:
    // 0x1d2e3c: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1d2e3cu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d2e40: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x1D2E40u;
    {
        const bool branch_taken_0x1d2e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2e40) {
            ctx->pc = 0x1D2F48u;
            goto label_1d2f48;
        }
    }
    ctx->pc = 0x1D2E48u;
label_1d2e48:
    // 0x1d2e48: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1d2e48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d2e4c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2E4Cu;
    {
        const bool branch_taken_0x1d2e4c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d2e4c) {
            ctx->pc = 0x1D2E68u;
            goto label_1d2e68;
        }
    }
    ctx->pc = 0x1D2E54u;
    // 0x1d2e54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d2e54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2e58: 0x0  nop
    ctx->pc = 0x1d2e58u;
    // NOP
    // 0x1d2e5c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d2e5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d2e60: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D2E60u;
    {
        const bool branch_taken_0x1d2e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2e60) {
            ctx->pc = 0x1D2E84u;
            goto label_1d2e84;
        }
    }
    ctx->pc = 0x1D2E68u;
label_1d2e68:
    // 0x1d2e68: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d2e68u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d2e6c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d2e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d2e70: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d2e70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d2e74: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d2e74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2e78: 0x0  nop
    ctx->pc = 0x1d2e78u;
    // NOP
    // 0x1d2e7c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d2e7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d2e80: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d2e80u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d2e84:
    // 0x1d2e84: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x1d2e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2e88: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d2e88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d2e8c: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x1d2e8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1d2e90: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x1d2e90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1d2e94: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2E94u;
    {
        const bool branch_taken_0x1d2e94 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d2e94) {
            ctx->pc = 0x1D2EB0u;
            goto label_1d2eb0;
        }
    }
    ctx->pc = 0x1D2E9Cu;
    // 0x1d2e9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d2e9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2ea0: 0x0  nop
    ctx->pc = 0x1d2ea0u;
    // NOP
    // 0x1d2ea4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d2ea4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d2ea8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D2EA8u;
    {
        const bool branch_taken_0x1d2ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2ea8) {
            ctx->pc = 0x1D2ECCu;
            goto label_1d2ecc;
        }
    }
    ctx->pc = 0x1D2EB0u;
label_1d2eb0:
    // 0x1d2eb0: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d2eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d2eb4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d2eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d2eb8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d2eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d2ebc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d2ebcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2ec0: 0x0  nop
    ctx->pc = 0x1d2ec0u;
    // NOP
    // 0x1d2ec4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d2ec4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d2ec8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d2ec8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d2ecc:
    // 0x1d2ecc: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
    ctx->pc = 0x1d2eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2ed0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d2ed0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d2ed4: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x1d2ed4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1d2ed8: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x1d2ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d2edc: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x1d2edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d2ee0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1d2ee0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d2ee4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1d2ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1d2ee8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d2ee8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2eec: 0x0  nop
    ctx->pc = 0x1d2eecu;
    // NOP
    // 0x1d2ef0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d2ef0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d2ef4: 0xe7a0008c  swc1        $f0, 0x8C($sp)
    ctx->pc = 0x1d2ef4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    // 0x1d2ef8: 0xc7ac008c  lwc1        $f12, 0x8C($sp)
    ctx->pc = 0x1d2ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d2efc: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x1D2EFCu;
    SET_GPR_U32(ctx, 31, 0x1D2F04u);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x1D2EFCu, 0x1D2F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2F04u;
label_1d2f04:
    // 0x1d2f04: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x1d2f04u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d2f08: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x1d2f08u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x1d2f0c: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x1d2f0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1d2f10: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1d2f10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d2f14: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1d2f14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d2f18: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d2f18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d2f1c: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x1d2f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x1d2f20: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x1d2f20u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1d2f24: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1d2f24u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x1d2f28: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1d2f28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d2f2c: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x1d2f2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1d2f30: 0x72403628  paddub      $a2, $s2, $zero
    ctx->pc = 0x1d2f30u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1d2f34: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x1d2f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1d2f38: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x1d2f38u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1d2f3c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1d2f3cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1d2f40: 0x6ac3c  dsll32      $s5, $a2, 16
    ctx->pc = 0x1d2f40u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) << (32 + 16));
    // 0x1d2f44: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x1d2f44u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_1d2f48:
    // 0x1d2f48: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x1d2f48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1d2f4c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d2f4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d2f50: 0x28630009  slti        $v1, $v1, 0x9
    ctx->pc = 0x1d2f50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1d2f54: 0x1460ffbc  bnez        $v1, . + 4 + (-0x44 << 2)
    ctx->pc = 0x1D2F54u;
    {
        const bool branch_taken_0x1d2f54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2f54) {
            ctx->pc = 0x1D2E48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2e48;
        }
    }
    ctx->pc = 0x1D2F5Cu;
    // 0x1d2f5c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1d2f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1d2f60: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x1d2f60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x1d2f64: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d2f64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d2f68: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x1d2f68u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1d2f6c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1d2f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1d2f70: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d2f70u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d2f74: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x1d2f74u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1d2f78: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1d2f78u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x1d2f7c: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x1d2f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1d2f80: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x1d2f80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1d2f84: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1d2f84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d2f88: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1d2f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d2f8c: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x1d2f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1d2f90: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1d2f90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d2f94: 0x7bbf0060  lq          $ra, 0x60($sp)
    ctx->pc = 0x1d2f94u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d2f98: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d2f98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d2f9c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d2f9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d2fa0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d2fa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d2fa4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d2fa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d2fa8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d2fa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2fac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d2facu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d2fb0: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x1d2fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d2fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2FBCu;
    // 0x1d2fbc: 0x0  nop
    ctx->pc = 0x1d2fbcu;
    // NOP
    ctx->pc = 0x1d2fc0u;
}
