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

// Function: sub_0014CBB0
// Address: 0x14cbb0 - 0x14cfe0
void sub_0014CBB0_0x14cbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014CBB0_0x14cbb0");
#endif

    switch (ctx->pc) {
        case 0x14cc10u: goto label_14cc10;
        case 0x14cc50u: goto label_14cc50;
        case 0x14cc90u: goto label_14cc90;
        case 0x14ccf8u: goto label_14ccf8;
        case 0x14cd3cu: goto label_14cd3c;
        case 0x14cd68u: goto label_14cd68;
        case 0x14cd90u: goto label_14cd90;
        case 0x14cde4u: goto label_14cde4;
        case 0x14ce2cu: goto label_14ce2c;
        case 0x14ce84u: goto label_14ce84;
        case 0x14ced0u: goto label_14ced0;
        case 0x14cf0cu: goto label_14cf0c;
        case 0x14cf5cu: goto label_14cf5c;
        default: break;
    }

    ctx->pc = 0x14cbb0u;

    // 0x14cbb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14cbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x14cbb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14cbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14cbb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14cbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14cbbc: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x14cbbcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x14cbc0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14cbc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14cbc4: 0x0  nop
    ctx->pc = 0x14cbc4u;
    // NOP
    // 0x14cbc8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x14cbc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x14cbcc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x14cbccu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14cbd0: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x14cbd0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14cbd4: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x14cbd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14cbd8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14cbd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14cbdc: 0x2861003a  slti        $at, $v1, 0x3A
    ctx->pc = 0x14cbdcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x14cbe0: 0x10200063  beqz        $at, . + 4 + (0x63 << 2)
    ctx->pc = 0x14CBE0u;
    {
        const bool branch_taken_0x14cbe0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cbe0) {
            ctx->pc = 0x14CD70u;
            goto label_14cd70;
        }
    }
    ctx->pc = 0x14CBE8u;
    // 0x14cbe8: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x14cbe8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14cbec: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14cbecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14cbf0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x14cbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x14cbf4: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x14CBF4u;
    {
        const bool branch_taken_0x14cbf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14cbf4) {
            ctx->pc = 0x14CC50u;
            goto label_14cc50;
        }
    }
    ctx->pc = 0x14CBFCu;
    // 0x14cbfc: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x14cbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x14cc00: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CC00u;
    {
        const bool branch_taken_0x14cc00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14cc00) {
            ctx->pc = 0x14CC10u;
            goto label_14cc10;
        }
    }
    ctx->pc = 0x14CC08u;
    // 0x14cc08: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x14CC08u;
    {
        const bool branch_taken_0x14cc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cc08) {
            ctx->pc = 0x14CC90u;
            goto label_14cc90;
        }
    }
    ctx->pc = 0x14CC10u;
label_14cc10:
    // 0x14cc10: 0x93838942  lbu         $v1, -0x76BE($gp)
    ctx->pc = 0x14cc10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x14cc14: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14cc14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14cc18: 0x2471fff8  addiu       $s1, $v1, -0x8
    ctx->pc = 0x14cc18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x14cc1c: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x14cc1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14cc20: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14cc20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14cc24: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x14cc24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x14cc28: 0x2463a070  addiu       $v1, $v1, -0x5F90
    ctx->pc = 0x14cc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942832));
    // 0x14cc2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14cc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14cc30: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x14cc30u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14cc34: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x14cc34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x14cc38: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x14cc38u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x14cc3c: 0x93838940  lbu         $v1, -0x76C0($gp)
    ctx->pc = 0x14cc3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x14cc40: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14cc40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14cc44: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x14cc44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14cc48: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x14CC48u;
    {
        const bool branch_taken_0x14cc48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cc48) {
            ctx->pc = 0x14CCC4u;
            goto label_14ccc4;
        }
    }
    ctx->pc = 0x14CC50u;
label_14cc50:
    // 0x14cc50: 0x93838942  lbu         $v1, -0x76BE($gp)
    ctx->pc = 0x14cc50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x14cc54: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14cc54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14cc58: 0x2471fff4  addiu       $s1, $v1, -0xC
    ctx->pc = 0x14cc58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
    // 0x14cc5c: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x14cc5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14cc60: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14cc60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14cc64: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x14cc64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x14cc68: 0x2463a070  addiu       $v1, $v1, -0x5F90
    ctx->pc = 0x14cc68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942832));
    // 0x14cc6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14cc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14cc70: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x14cc70u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14cc74: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x14cc74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x14cc78: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x14cc78u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x14cc7c: 0x93838940  lbu         $v1, -0x76C0($gp)
    ctx->pc = 0x14cc7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x14cc80: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14cc80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14cc84: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x14cc84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14cc88: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x14CC88u;
    {
        const bool branch_taken_0x14cc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cc88) {
            ctx->pc = 0x14CCC4u;
            goto label_14ccc4;
        }
    }
    ctx->pc = 0x14CC90u;
label_14cc90:
    // 0x14cc90: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x14cc90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14cc94: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14cc94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14cc98: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x14cc98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x14cc9c: 0x2463a070  addiu       $v1, $v1, -0x5F90
    ctx->pc = 0x14cc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942832));
    // 0x14cca0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14cca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14cca4: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x14cca4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14cca8: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x14cca8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x14ccac: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x14ccacu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x14ccb0: 0x93838940  lbu         $v1, -0x76C0($gp)
    ctx->pc = 0x14ccb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x14ccb4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14ccb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14ccb8: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x14ccb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14ccbc: 0x93838942  lbu         $v1, -0x76BE($gp)
    ctx->pc = 0x14ccbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x14ccc0: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x14ccc0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_14ccc4:
    // 0x14ccc4: 0x93838941  lbu         $v1, -0x76BF($gp)
    ctx->pc = 0x14ccc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x14ccc8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14ccc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14cccc: 0x1203001d  beq         $s0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x14CCCCu;
    {
        const bool branch_taken_0x14cccc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x14cccc) {
            ctx->pc = 0x14CD44u;
            goto label_14cd44;
        }
    }
    ctx->pc = 0x14CCD4u;
    // 0x14ccd4: 0x93838941  lbu         $v1, -0x76BF($gp)
    ctx->pc = 0x14ccd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x14ccd8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14ccd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14ccdc: 0x70082a  slt         $at, $v1, $s0
    ctx->pc = 0x14ccdcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x14cce0: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x14CCE0u;
    {
        const bool branch_taken_0x14cce0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cce0) {
            ctx->pc = 0x14CCF8u;
            goto label_14ccf8;
        }
    }
    ctx->pc = 0x14CCE8u;
    // 0x14cce8: 0x93838941  lbu         $v1, -0x76BF($gp)
    ctx->pc = 0x14cce8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x14ccec: 0xa3838940  sb          $v1, -0x76C0($gp)
    ctx->pc = 0x14ccecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936896), (uint8_t)GPR_U32(ctx, 3));
    // 0x14ccf0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x14CCF0u;
    {
        const bool branch_taken_0x14ccf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ccf0) {
            ctx->pc = 0x14CD44u;
            goto label_14cd44;
        }
    }
    ctx->pc = 0x14CCF8u;
label_14ccf8:
    // 0x14ccf8: 0x6010010  bgez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x14CCF8u;
    {
        const bool branch_taken_0x14ccf8 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x14ccf8) {
            ctx->pc = 0x14CD3Cu;
            goto label_14cd3c;
        }
    }
    ctx->pc = 0x14CD00u;
    // 0x14cd00: 0xa3808940  sb          $zero, -0x76C0($gp)
    ctx->pc = 0x14cd00u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936896), (uint8_t)GPR_U32(ctx, 0));
    // 0x14cd04: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x14cd04u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x14cd08: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x14cd08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x14cd0c: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x14cd0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x14cd10: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x14cd10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14cd14: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x14CD14u;
    {
        const bool branch_taken_0x14cd14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14cd14) {
            ctx->pc = 0x14CD44u;
            goto label_14cd44;
        }
    }
    ctx->pc = 0x14CD1Cu;
    // 0x14cd1c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14cd1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14cd20: 0x0  nop
    ctx->pc = 0x14cd20u;
    // NOP
    // 0x14cd24: 0xe7808994  swc1        $f0, -0x766C($gp)
    ctx->pc = 0x14cd24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294936980), bits); }
    // 0x14cd28: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x14cd28u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x14cd2c: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x14cd2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x14cd30: 0xa7838998  sh          $v1, -0x7668($gp)
    ctx->pc = 0x14cd30u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 3));
    // 0x14cd34: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14CD34u;
    {
        const bool branch_taken_0x14cd34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cd34) {
            ctx->pc = 0x14CD44u;
            goto label_14cd44;
        }
    }
    ctx->pc = 0x14CD3Cu;
label_14cd3c:
    // 0x14cd3c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x14cd3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x14cd40: 0xa3838940  sb          $v1, -0x76C0($gp)
    ctx->pc = 0x14cd40u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936896), (uint8_t)GPR_U32(ctx, 3));
label_14cd44:
    // 0x14cd44: 0x93838942  lbu         $v1, -0x76BE($gp)
    ctx->pc = 0x14cd44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x14cd48: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14cd48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14cd4c: 0x12230008  beq         $s1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x14CD4Cu;
    {
        const bool branch_taken_0x14cd4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x14cd4c) {
            ctx->pc = 0x14CD70u;
            goto label_14cd70;
        }
    }
    ctx->pc = 0x14CD54u;
    // 0x14cd54: 0x6210004  bgez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14CD54u;
    {
        const bool branch_taken_0x14cd54 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x14cd54) {
            ctx->pc = 0x14CD68u;
            goto label_14cd68;
        }
    }
    ctx->pc = 0x14CD5Cu;
    // 0x14cd5c: 0xa3808942  sb          $zero, -0x76BE($gp)
    ctx->pc = 0x14cd5cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936898), (uint8_t)GPR_U32(ctx, 0));
    // 0x14cd60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14CD60u;
    {
        const bool branch_taken_0x14cd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cd60) {
            ctx->pc = 0x14CD70u;
            goto label_14cd70;
        }
    }
    ctx->pc = 0x14CD68u;
label_14cd68:
    // 0x14cd68: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x14cd68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x14cd6c: 0xa3838942  sb          $v1, -0x76BE($gp)
    ctx->pc = 0x14cd6cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936898), (uint8_t)GPR_U32(ctx, 3));
label_14cd70:
    // 0x14cd70: 0x93838941  lbu         $v1, -0x76BF($gp)
    ctx->pc = 0x14cd70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x14cd74: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14CD74u;
    {
        const bool branch_taken_0x14cd74 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x14cd74) {
            ctx->pc = 0x14CD90u;
            goto label_14cd90;
        }
    }
    ctx->pc = 0x14CD7Cu;
    // 0x14cd7c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14cd7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14cd80: 0x0  nop
    ctx->pc = 0x14cd80u;
    // NOP
    // 0x14cd84: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x14cd84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x14cd88: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14CD88u;
    {
        const bool branch_taken_0x14cd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cd88) {
            ctx->pc = 0x14CDACu;
            goto label_14cdac;
        }
    }
    ctx->pc = 0x14CD90u;
label_14cd90:
    // 0x14cd90: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x14cd90u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x14cd94: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x14cd94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x14cd98: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x14cd98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x14cd9c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x14cd9cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14cda0: 0x0  nop
    ctx->pc = 0x14cda0u;
    // NOP
    // 0x14cda4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x14cda4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x14cda8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x14cda8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_14cdac:
    // 0x14cdac: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x14cdacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x14cdb0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14cdb0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14cdb4: 0x0  nop
    ctx->pc = 0x14cdb4u;
    // NOP
    // 0x14cdb8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x14cdb8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x14cdbc: 0x0  nop
    ctx->pc = 0x14cdbcu;
    // NOP
    // 0x14cdc0: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x14cdc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x14cdc4: 0x93838941  lbu         $v1, -0x76BF($gp)
    ctx->pc = 0x14cdc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x14cdc8: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14CDC8u;
    {
        const bool branch_taken_0x14cdc8 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x14cdc8) {
            ctx->pc = 0x14CDE4u;
            goto label_14cde4;
        }
    }
    ctx->pc = 0x14CDD0u;
    // 0x14cdd0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14cdd0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14cdd4: 0x0  nop
    ctx->pc = 0x14cdd4u;
    // NOP
    // 0x14cdd8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x14cdd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x14cddc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14CDDCu;
    {
        const bool branch_taken_0x14cddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cddc) {
            ctx->pc = 0x14CE00u;
            goto label_14ce00;
        }
    }
    ctx->pc = 0x14CDE4u;
label_14cde4:
    // 0x14cde4: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x14cde4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x14cde8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x14cde8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x14cdec: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x14cdecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x14cdf0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x14cdf0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14cdf4: 0x0  nop
    ctx->pc = 0x14cdf4u;
    // NOP
    // 0x14cdf8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x14cdf8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x14cdfc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x14cdfcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_14ce00:
    // 0x14ce00: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x14ce00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14ce04: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x14ce04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14ce08: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x14ce08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x14ce0c: 0x93838941  lbu         $v1, -0x76BF($gp)
    ctx->pc = 0x14ce0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x14ce10: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14CE10u;
    {
        const bool branch_taken_0x14ce10 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x14ce10) {
            ctx->pc = 0x14CE2Cu;
            goto label_14ce2c;
        }
    }
    ctx->pc = 0x14CE18u;
    // 0x14ce18: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14ce18u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14ce1c: 0x0  nop
    ctx->pc = 0x14ce1cu;
    // NOP
    // 0x14ce20: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x14ce20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x14ce24: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14CE24u;
    {
        const bool branch_taken_0x14ce24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ce24) {
            ctx->pc = 0x14CE48u;
            goto label_14ce48;
        }
    }
    ctx->pc = 0x14CE2Cu;
label_14ce2c:
    // 0x14ce2c: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x14ce2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x14ce30: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x14ce30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x14ce34: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x14ce34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x14ce38: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x14ce38u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14ce3c: 0x0  nop
    ctx->pc = 0x14ce3cu;
    // NOP
    // 0x14ce40: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x14ce40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x14ce44: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x14ce44u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_14ce48:
    // 0x14ce48: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x14ce48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x14ce4c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x14ce4cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14ce50: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x14ce50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14ce54: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x14ce54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x14ce58: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x14ce58u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x14ce5c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x14ce5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x14ce60: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x14ce60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14ce64: 0x93838940  lbu         $v1, -0x76C0($gp)
    ctx->pc = 0x14ce64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x14ce68: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14CE68u;
    {
        const bool branch_taken_0x14ce68 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x14ce68) {
            ctx->pc = 0x14CE84u;
            goto label_14ce84;
        }
    }
    ctx->pc = 0x14CE70u;
    // 0x14ce70: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14ce70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14ce74: 0x0  nop
    ctx->pc = 0x14ce74u;
    // NOP
    // 0x14ce78: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14ce78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14ce7c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14CE7Cu;
    {
        const bool branch_taken_0x14ce7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ce7c) {
            ctx->pc = 0x14CEA0u;
            goto label_14cea0;
        }
    }
    ctx->pc = 0x14CE84u;
label_14ce84:
    // 0x14ce84: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x14ce84u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x14ce88: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x14ce88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x14ce8c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x14ce8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x14ce90: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x14ce90u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14ce94: 0x0  nop
    ctx->pc = 0x14ce94u;
    // NOP
    // 0x14ce98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14ce98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14ce9c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x14ce9cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_14cea0:
    // 0x14cea0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14cea0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14cea4: 0x0  nop
    ctx->pc = 0x14cea4u;
    // NOP
    // 0x14cea8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x14CEA8u;
    {
        const bool branch_taken_0x14cea8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14cea8) {
            ctx->pc = 0x14CED0u;
            goto label_14ced0;
        }
    }
    ctx->pc = 0x14CEB0u;
    // 0x14ceb0: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x14ceb0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x14ceb4: 0x3063fffe  andi        $v1, $v1, 0xFFFE
    ctx->pc = 0x14ceb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65534);
    // 0x14ceb8: 0xa7838998  sh          $v1, -0x7668($gp)
    ctx->pc = 0x14ceb8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 3));
    // 0x14cebc: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x14cebcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x14cec0: 0x3063fffd  andi        $v1, $v1, 0xFFFD
    ctx->pc = 0x14cec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65533);
    // 0x14cec4: 0xa7838998  sh          $v1, -0x7668($gp)
    ctx->pc = 0x14cec4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 3));
    // 0x14cec8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x14CEC8u;
    {
        const bool branch_taken_0x14cec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cec8) {
            ctx->pc = 0x14CF94u;
            goto label_14cf94;
        }
    }
    ctx->pc = 0x14CED0u;
label_14ced0:
    // 0x14ced0: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x14ced0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x14ced4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x14ced4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x14ced8: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x14ced8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x14cedc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x14cedcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14cee0: 0x1483002c  bne         $a0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x14CEE0u;
    {
        const bool branch_taken_0x14cee0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x14cee0) {
            ctx->pc = 0x14CF94u;
            goto label_14cf94;
        }
    }
    ctx->pc = 0x14CEE8u;
    // 0x14cee8: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x14cee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14ceec: 0x93838940  lbu         $v1, -0x76C0($gp)
    ctx->pc = 0x14ceecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x14cef0: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14CEF0u;
    {
        const bool branch_taken_0x14cef0 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x14cef0) {
            ctx->pc = 0x14CF0Cu;
            goto label_14cf0c;
        }
    }
    ctx->pc = 0x14CEF8u;
    // 0x14cef8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14cef8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14cefc: 0x0  nop
    ctx->pc = 0x14cefcu;
    // NOP
    // 0x14cf00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14cf00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14cf04: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14CF04u;
    {
        const bool branch_taken_0x14cf04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cf04) {
            ctx->pc = 0x14CF28u;
            goto label_14cf28;
        }
    }
    ctx->pc = 0x14CF0Cu;
label_14cf0c:
    // 0x14cf0c: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x14cf0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x14cf10: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x14cf10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x14cf14: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x14cf14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x14cf18: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x14cf18u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14cf1c: 0x0  nop
    ctx->pc = 0x14cf1cu;
    // NOP
    // 0x14cf20: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14cf20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14cf24: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x14cf24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_14cf28:
    // 0x14cf28: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14cf28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14cf2c: 0x0  nop
    ctx->pc = 0x14cf2cu;
    // NOP
    // 0x14cf30: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x14CF30u;
    {
        const bool branch_taken_0x14cf30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14cf30) {
            ctx->pc = 0x14CF94u;
            goto label_14cf94;
        }
    }
    ctx->pc = 0x14CF38u;
    // 0x14cf38: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x14cf38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14cf3c: 0x93838940  lbu         $v1, -0x76C0($gp)
    ctx->pc = 0x14cf3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x14cf40: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14CF40u;
    {
        const bool branch_taken_0x14cf40 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x14cf40) {
            ctx->pc = 0x14CF5Cu;
            goto label_14cf5c;
        }
    }
    ctx->pc = 0x14CF48u;
    // 0x14cf48: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14cf48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14cf4c: 0x0  nop
    ctx->pc = 0x14cf4cu;
    // NOP
    // 0x14cf50: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14cf50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14cf54: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14CF54u;
    {
        const bool branch_taken_0x14cf54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cf54) {
            ctx->pc = 0x14CF78u;
            goto label_14cf78;
        }
    }
    ctx->pc = 0x14CF5Cu;
label_14cf5c:
    // 0x14cf5c: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x14cf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x14cf60: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x14cf60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x14cf64: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x14cf64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x14cf68: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x14cf68u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14cf6c: 0x0  nop
    ctx->pc = 0x14cf6cu;
    // NOP
    // 0x14cf70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14cf70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14cf74: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x14cf74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_14cf78:
    // 0x14cf78: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14cf78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14cf7c: 0x0  nop
    ctx->pc = 0x14cf7cu;
    // NOP
    // 0x14cf80: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x14CF80u;
    {
        const bool branch_taken_0x14cf80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14cf80) {
            ctx->pc = 0x14CF94u;
            goto label_14cf94;
        }
    }
    ctx->pc = 0x14CF88u;
    // 0x14cf88: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x14cf88u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x14cf8c: 0x3063fffd  andi        $v1, $v1, 0xFFFD
    ctx->pc = 0x14cf8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65533);
    // 0x14cf90: 0xa7838998  sh          $v1, -0x7668($gp)
    ctx->pc = 0x14cf90u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 3));
label_14cf94:
    // 0x14cf94: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x14cf94u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x14cf98: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x14cf98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x14cf9c: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x14cf9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x14cfa0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x14cfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14cfa4: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x14CFA4u;
    {
        const bool branch_taken_0x14cfa4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x14cfa4) {
            ctx->pc = 0x14CFC8u;
            goto label_14cfc8;
        }
    }
    ctx->pc = 0x14CFACu;
    // 0x14cfac: 0x93838940  lbu         $v1, -0x76C0($gp)
    ctx->pc = 0x14cfacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x14cfb0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14cfb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14cfb4: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14CFB4u;
    {
        const bool branch_taken_0x14cfb4 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x14cfb4) {
            ctx->pc = 0x14CFC8u;
            goto label_14cfc8;
        }
    }
    ctx->pc = 0x14CFBCu;
    // 0x14cfbc: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x14cfbcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x14cfc0: 0x3063fff7  andi        $v1, $v1, 0xFFF7
    ctx->pc = 0x14cfc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65527);
    // 0x14cfc4: 0xa7838998  sh          $v1, -0x7668($gp)
    ctx->pc = 0x14cfc4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 3));
label_14cfc8:
    // 0x14cfc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14cfc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14cfcc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14cfccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14cfd0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x14cfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x14cfd4: 0x3e00008  jr          $ra
    ctx->pc = 0x14CFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14CFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14CFDCu;
    // 0x14cfdc: 0x0  nop
    ctx->pc = 0x14cfdcu;
    // NOP
    ctx->pc = 0x14cfe0u;
}
