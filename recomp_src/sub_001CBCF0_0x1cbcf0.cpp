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

// Function: sub_001CBCF0
// Address: 0x1cbcf0 - 0x1cc050
void sub_001CBCF0_0x1cbcf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CBCF0_0x1cbcf0");
#endif

    switch (ctx->pc) {
        case 0x1cbd2cu: goto label_1cbd2c;
        case 0x1cbd68u: goto label_1cbd68;
        case 0x1cbdc8u: goto label_1cbdc8;
        case 0x1cbdfcu: goto label_1cbdfc;
        case 0x1cbe20u: goto label_1cbe20;
        case 0x1cbe5cu: goto label_1cbe5c;
        case 0x1cbeb4u: goto label_1cbeb4;
        case 0x1cbee8u: goto label_1cbee8;
        case 0x1cbf28u: goto label_1cbf28;
        case 0x1cbf8cu: goto label_1cbf8c;
        case 0x1cc020u: goto label_1cc020;
        case 0x1cc030u: goto label_1cc030;
        default: break;
    }

    ctx->pc = 0x1cbcf0u;

    // 0x1cbcf0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1cbcf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1cbcf4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1cbcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1cbcf8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cbcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cbcfc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cbcfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cbd00: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cbd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cbd04: 0xa3a40070  sb          $a0, 0x70($sp)
    ctx->pc = 0x1cbd04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cbd08: 0xa3a50078  sb          $a1, 0x78($sp)
    ctx->pc = 0x1cbd08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 120), (uint8_t)GPR_U32(ctx, 5));
    // 0x1cbd0c: 0x93828942  lbu         $v0, -0x76BE($gp)
    ctx->pc = 0x1cbd0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x1cbd10: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CBD10u;
    {
        const bool branch_taken_0x1cbd10 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1cbd10) {
            ctx->pc = 0x1CBD2Cu;
            goto label_1cbd2c;
        }
    }
    ctx->pc = 0x1CBD18u;
    // 0x1cbd18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cbd18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cbd1c: 0x0  nop
    ctx->pc = 0x1cbd1cu;
    // NOP
    // 0x1cbd20: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cbd20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cbd24: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CBD24u;
    {
        const bool branch_taken_0x1cbd24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbd24) {
            ctx->pc = 0x1CBD48u;
            goto label_1cbd48;
        }
    }
    ctx->pc = 0x1CBD2Cu;
label_1cbd2c:
    // 0x1cbd2c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1cbd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1cbd30: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1cbd30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1cbd34: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1cbd34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1cbd38: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cbd38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cbd3c: 0x0  nop
    ctx->pc = 0x1cbd3cu;
    // NOP
    // 0x1cbd40: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cbd40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cbd44: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1cbd44u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1cbd48:
    // 0x1cbd48: 0x93828943  lbu         $v0, -0x76BD($gp)
    ctx->pc = 0x1cbd48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936899)));
    // 0x1cbd4c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CBD4Cu;
    {
        const bool branch_taken_0x1cbd4c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1cbd4c) {
            ctx->pc = 0x1CBD68u;
            goto label_1cbd68;
        }
    }
    ctx->pc = 0x1CBD54u;
    // 0x1cbd54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cbd54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cbd58: 0x0  nop
    ctx->pc = 0x1cbd58u;
    // NOP
    // 0x1cbd5c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cbd5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cbd60: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CBD60u;
    {
        const bool branch_taken_0x1cbd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbd60) {
            ctx->pc = 0x1CBD84u;
            goto label_1cbd84;
        }
    }
    ctx->pc = 0x1CBD68u;
label_1cbd68:
    // 0x1cbd68: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1cbd68u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1cbd6c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1cbd6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1cbd70: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1cbd70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1cbd74: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cbd74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cbd78: 0x0  nop
    ctx->pc = 0x1cbd78u;
    // NOP
    // 0x1cbd7c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cbd7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cbd80: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1cbd80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1cbd84:
    // 0x1cbd84: 0x0  nop
    ctx->pc = 0x1cbd84u;
    // NOP
    // 0x1cbd88: 0x0  nop
    ctx->pc = 0x1cbd88u;
    // NOP
    // 0x1cbd8c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1cbd8cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1cbd90: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x1cbd90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x1cbd94: 0xc7a1006c  lwc1        $f1, 0x6C($sp)
    ctx->pc = 0x1cbd94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cbd98: 0x3c023f40  lui         $v0, 0x3F40
    ctx->pc = 0x1cbd98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16192 << 16));
    // 0x1cbd9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cbd9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cbda0: 0x0  nop
    ctx->pc = 0x1cbda0u;
    // NOP
    // 0x1cbda4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1cbda4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cbda8: 0x0  nop
    ctx->pc = 0x1cbda8u;
    // NOP
    // 0x1cbdac: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x1CBDACu;
    {
        const bool branch_taken_0x1cbdac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cbdac) {
            ctx->pc = 0x1CBDC8u;
            goto label_1cbdc8;
        }
    }
    ctx->pc = 0x1CBDB4u;
    // 0x1cbdb4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1cbdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cbdb8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1cbdb8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cbdbc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1cbdbcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1cbdc0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1CBDC0u;
    {
        const bool branch_taken_0x1cbdc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbdc0) {
            ctx->pc = 0x1CBE00u;
            goto label_1cbe00;
        }
    }
    ctx->pc = 0x1CBDC8u;
label_1cbdc8:
    // 0x1cbdc8: 0xc7a1006c  lwc1        $f1, 0x6C($sp)
    ctx->pc = 0x1cbdc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cbdcc: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1cbdccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1cbdd0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cbdd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cbdd4: 0x0  nop
    ctx->pc = 0x1cbdd4u;
    // NOP
    // 0x1cbdd8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1cbdd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cbddc: 0x0  nop
    ctx->pc = 0x1cbddcu;
    // NOP
    // 0x1cbde0: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x1CBDE0u;
    {
        const bool branch_taken_0x1cbde0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cbde0) {
            ctx->pc = 0x1CBDFCu;
            goto label_1cbdfc;
        }
    }
    ctx->pc = 0x1CBDE8u;
    // 0x1cbde8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cbde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cbdec: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1cbdecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cbdf0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1cbdf0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1cbdf4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CBDF4u;
    {
        const bool branch_taken_0x1cbdf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbdf4) {
            ctx->pc = 0x1CBE00u;
            goto label_1cbe00;
        }
    }
    ctx->pc = 0x1CBDFCu;
label_1cbdfc:
    // 0x1cbdfc: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1cbdfcu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1cbe00:
    // 0x1cbe00: 0x93828940  lbu         $v0, -0x76C0($gp)
    ctx->pc = 0x1cbe00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x1cbe04: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CBE04u;
    {
        const bool branch_taken_0x1cbe04 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1cbe04) {
            ctx->pc = 0x1CBE20u;
            goto label_1cbe20;
        }
    }
    ctx->pc = 0x1CBE0Cu;
    // 0x1cbe0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cbe0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cbe10: 0x0  nop
    ctx->pc = 0x1cbe10u;
    // NOP
    // 0x1cbe14: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cbe14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cbe18: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CBE18u;
    {
        const bool branch_taken_0x1cbe18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbe18) {
            ctx->pc = 0x1CBE3Cu;
            goto label_1cbe3c;
        }
    }
    ctx->pc = 0x1CBE20u;
label_1cbe20:
    // 0x1cbe20: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1cbe20u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1cbe24: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1cbe24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1cbe28: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1cbe28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1cbe2c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cbe2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cbe30: 0x0  nop
    ctx->pc = 0x1cbe30u;
    // NOP
    // 0x1cbe34: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cbe34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cbe38: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1cbe38u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1cbe3c:
    // 0x1cbe3c: 0x93828941  lbu         $v0, -0x76BF($gp)
    ctx->pc = 0x1cbe3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x1cbe40: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CBE40u;
    {
        const bool branch_taken_0x1cbe40 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1cbe40) {
            ctx->pc = 0x1CBE5Cu;
            goto label_1cbe5c;
        }
    }
    ctx->pc = 0x1CBE48u;
    // 0x1cbe48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cbe48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cbe4c: 0x0  nop
    ctx->pc = 0x1cbe4cu;
    // NOP
    // 0x1cbe50: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cbe50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cbe54: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CBE54u;
    {
        const bool branch_taken_0x1cbe54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbe54) {
            ctx->pc = 0x1CBE78u;
            goto label_1cbe78;
        }
    }
    ctx->pc = 0x1CBE5Cu;
label_1cbe5c:
    // 0x1cbe5c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1cbe5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1cbe60: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1cbe60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1cbe64: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1cbe64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1cbe68: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cbe68u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cbe6c: 0x0  nop
    ctx->pc = 0x1cbe6cu;
    // NOP
    // 0x1cbe70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cbe70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cbe74: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1cbe74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1cbe78:
    // 0x1cbe78: 0x0  nop
    ctx->pc = 0x1cbe78u;
    // NOP
    // 0x1cbe7c: 0x0  nop
    ctx->pc = 0x1cbe7cu;
    // NOP
    // 0x1cbe80: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1cbe80u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1cbe84: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x1cbe84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x1cbe88: 0xc7a1006c  lwc1        $f1, 0x6C($sp)
    ctx->pc = 0x1cbe88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cbe8c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1cbe8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1cbe90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cbe90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cbe94: 0x0  nop
    ctx->pc = 0x1cbe94u;
    // NOP
    // 0x1cbe98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1cbe98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cbe9c: 0x0  nop
    ctx->pc = 0x1cbe9cu;
    // NOP
    // 0x1cbea0: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1CBEA0u;
    {
        const bool branch_taken_0x1cbea0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cbea0) {
            ctx->pc = 0x1CBEB4u;
            goto label_1cbeb4;
        }
    }
    ctx->pc = 0x1CBEA8u;
    // 0x1cbea8: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1cbea8u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cbeac: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1CBEACu;
    {
        const bool branch_taken_0x1cbeac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbeac) {
            ctx->pc = 0x1CBEF4u;
            goto label_1cbef4;
        }
    }
    ctx->pc = 0x1CBEB4u;
label_1cbeb4:
    // 0x1cbeb4: 0xc7a1006c  lwc1        $f1, 0x6C($sp)
    ctx->pc = 0x1cbeb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cbeb8: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x1cbeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x1cbebc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cbebcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cbec0: 0x0  nop
    ctx->pc = 0x1cbec0u;
    // NOP
    // 0x1cbec4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1cbec4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cbec8: 0x0  nop
    ctx->pc = 0x1cbec8u;
    // NOP
    // 0x1cbecc: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x1CBECCu;
    {
        const bool branch_taken_0x1cbecc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cbecc) {
            ctx->pc = 0x1CBEE8u;
            goto label_1cbee8;
        }
    }
    ctx->pc = 0x1CBED4u;
    // 0x1cbed4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cbed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cbed8: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1cbed8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cbedc: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1cbedcu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1cbee0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CBEE0u;
    {
        const bool branch_taken_0x1cbee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbee0) {
            ctx->pc = 0x1CBEF4u;
            goto label_1cbef4;
        }
    }
    ctx->pc = 0x1CBEE8u;
label_1cbee8:
    // 0x1cbee8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1cbee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cbeec: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1cbeecu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cbef0: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1cbef0u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_1cbef4:
    // 0x1cbef4: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x1cbef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1cbef8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cbef8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cbefc: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1cbefcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1cbf00: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1cbf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cbf04: 0x31083  sra         $v0, $v1, 2
    ctx->pc = 0x1cbf04u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
    // 0x1cbf08: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1cbf08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1cbf0c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1cbf0cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1cbf10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cbf10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cbf14: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x1cbf14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
    // 0x1cbf18: 0xa0224584  sb          $v0, 0x4584($at)
    ctx->pc = 0x1cbf18u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x244584u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x244584u, _value); } while (0);
    // 0x1cbf1c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1cbf1cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cbf20: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1CBF20u;
    {
        const bool branch_taken_0x1cbf20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbf20) {
            ctx->pc = 0x1CBF98u;
            goto label_1cbf98;
        }
    }
    ctx->pc = 0x1CBF28u;
label_1cbf28:
    // 0x1cbf28: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cbf28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cbf2c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cbf2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cbf30: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1cbf30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1cbf34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cbf34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cbf38: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1cbf38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cbf3c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1cbf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1cbf40: 0x24424580  addiu       $v0, $v0, 0x4580
    ctx->pc = 0x1cbf40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17792));
    // 0x1cbf44: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1cbf44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cbf48: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cbf48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cbf4c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cbf4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cbf50: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1cbf50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1cbf54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cbf54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cbf58: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1cbf58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cbf5c: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x1cbf5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1cbf60: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1cbf60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1cbf64: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cbf64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cbf68: 0x244200cf  addiu       $v0, $v0, 0xCF
    ctx->pc = 0x1cbf68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 207));
    // 0x1cbf6c: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x1cbf6cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cbf70: 0x24650040  addiu       $a1, $v1, 0x40
    ctx->pc = 0x1cbf70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x1cbf74: 0x93a60078  lbu         $a2, 0x78($sp)
    ctx->pc = 0x1cbf74u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1cbf78: 0x83a70070  lb          $a3, 0x70($sp)
    ctx->pc = 0x1cbf78u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cbf7c: 0x24090100  addiu       $t1, $zero, 0x100
    ctx->pc = 0x1cbf7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1cbf80: 0x240a0100  addiu       $t2, $zero, 0x100
    ctx->pc = 0x1cbf80u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1cbf84: 0xc073014  jal         func_1CC050
    ctx->pc = 0x1CBF84u;
    SET_GPR_U32(ctx, 31, 0x1CBF8Cu);
    ctx->pc = 0x1CC050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC050u, 0x1CBF84u, 0x1CBF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBF8Cu;
label_1cbf8c:
    // 0x1cbf8c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1cbf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cbf90: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1cbf90u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cbf94: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1cbf94u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1cbf98:
    // 0x1cbf98: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1cbf98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cbf9c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cbf9cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cbfa0: 0x1840ffe1  blez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1CBFA0u;
    {
        const bool branch_taken_0x1cbfa0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1cbfa0) {
            ctx->pc = 0x1CBF28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbf28;
        }
    }
    ctx->pc = 0x1CBFA8u;
    // 0x1cbfa8: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x1cbfa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
    // 0x1cbfac: 0x90224585  lbu         $v0, 0x4585($at)
    ctx->pc = 0x1cbfacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x244585u));
    // 0x1cbfb0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cbfb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cbfb4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1cbfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cbfb8: 0x2442001f  addiu       $v0, $v0, 0x1F
    ctx->pc = 0x1cbfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
    // 0x1cbfbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cbfbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cbfc0: 0x0  nop
    ctx->pc = 0x1cbfc0u;
    // NOP
    // 0x1cbfc4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cbfc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cbfc8: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1cbfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1cbfcc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cbfccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cbfd0: 0x0  nop
    ctx->pc = 0x1cbfd0u;
    // NOP
    // 0x1cbfd4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1cbfd4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1cbfd8: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1cbfd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1cbfdc: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x1cbfdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
    // 0x1cbfe0: 0x90224584  lbu         $v0, 0x4584($at)
    ctx->pc = 0x1cbfe0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x244584u));
    // 0x1cbfe4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cbfe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cbfe8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1cbfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cbfec: 0x2442001f  addiu       $v0, $v0, 0x1F
    ctx->pc = 0x1cbfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
    // 0x1cbff0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cbff0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cbff4: 0x0  nop
    ctx->pc = 0x1cbff4u;
    // NOP
    // 0x1cbff8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cbff8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cbffc: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1cbffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1cc000: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cc000u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc004: 0x0  nop
    ctx->pc = 0x1cc004u;
    // NOP
    // 0x1cc008: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1cc008u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1cc00c: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x1cc00cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1cc010: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cc010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cc014: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1cc014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1cc018: 0xc0777b0  jal         func_1DDEC0
    ctx->pc = 0x1CC018u;
    SET_GPR_U32(ctx, 31, 0x1CC020u);
    ctx->pc = 0x1DDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDEC0u, 0x1CC018u, 0x1CC020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC020u;
label_1cc020:
    // 0x1cc020: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cc020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cc024: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1cc024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1cc028: 0xc0777fc  jal         func_1DDFF0
    ctx->pc = 0x1CC028u;
    SET_GPR_U32(ctx, 31, 0x1CC030u);
    ctx->pc = 0x1DDFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDFF0u, 0x1CC028u, 0x1CC030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC030u;
label_1cc030:
    // 0x1cc030: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1cc030u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cc034: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cc034u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cc038: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cc038u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc03c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cc03cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc040: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x1cc040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1cc044: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC04Cu;
    // 0x1cc04c: 0x0  nop
    ctx->pc = 0x1cc04cu;
    // NOP
    ctx->pc = 0x1cc050u;
}
