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

// Function: sub_001B2B30
// Address: 0x1b2b30 - 0x1b3220
void sub_001B2B30_0x1b2b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2B30_0x1b2b30");
#endif

    switch (ctx->pc) {
        case 0x1b2bb8u: goto label_1b2bb8;
        case 0x1b2bd4u: goto label_1b2bd4;
        case 0x1b2be8u: goto label_1b2be8;
        case 0x1b2c04u: goto label_1b2c04;
        case 0x1b2c48u: goto label_1b2c48;
        case 0x1b2c64u: goto label_1b2c64;
        case 0x1b2ea4u: goto label_1b2ea4;
        case 0x1b302cu: goto label_1b302c;
        default: break;
    }

    ctx->pc = 0x1b2b30u;

    // 0x1b2b30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1b2b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1b2b34: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1b2b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1b2b38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b2b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b2b3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b2b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b2b40: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x1b2b40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b2b44: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b2b44u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b2b48: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1b2b48u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b2b4c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1b2b4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1b2b50: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b2b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2b54: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2b54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2b58: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2b5c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b2b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b2b60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2b64: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b2b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b2b68: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b2b68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b2b6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2b70: 0x148301a5  bne         $a0, $v1, . + 4 + (0x1A5 << 2)
    ctx->pc = 0x1B2B70u;
    {
        const bool branch_taken_0x1b2b70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b2b70) {
            ctx->pc = 0x1B3208u;
            goto label_1b3208;
        }
    }
    ctx->pc = 0x1B2B78u;
    // 0x1b2b78: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1b2b78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1b2b7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b2b7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b2b80: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1b2b80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b2b84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b2b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2b88: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B2B88u;
    {
        const bool branch_taken_0x1b2b88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b2b88) {
            ctx->pc = 0x1B2BB8u;
            goto label_1b2bb8;
        }
    }
    ctx->pc = 0x1B2B90u;
    // 0x1b2b90: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b2b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2b94: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1b2b94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1b2b98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b2b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b2b9c: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b2b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b2ba0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b2ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b2ba4: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b2ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b2ba8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b2ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b2bac: 0xa0440009  sb          $a0, 0x9($v0)
    ctx->pc = 0x1b2bacu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b2bb0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B2BB0u;
    {
        const bool branch_taken_0x1b2bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2bb0) {
            ctx->pc = 0x1B2BD4u;
            goto label_1b2bd4;
        }
    }
    ctx->pc = 0x1B2BB8u;
label_1b2bb8:
    // 0x1b2bb8: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1b2bb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1b2bbc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b2bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b2bc0: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b2bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b2bc4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b2bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b2bc8: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b2bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b2bcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b2bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b2bd0: 0xa0400009  sb          $zero, 0x9($v0)
    ctx->pc = 0x1b2bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 0));
label_1b2bd4:
    // 0x1b2bd4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1b2bd4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b2bd8: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x1b2bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1b2bdc: 0x24050a00  addiu       $a1, $zero, 0xA00
    ctx->pc = 0x1b2bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
    // 0x1b2be0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1B2BE0u;
    SET_GPR_U32(ctx, 31, 0x1B2BE8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1B2BE0u, 0x1B2BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2BE8u;
label_1b2be8:
    // 0x1b2be8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B2BE8u;
    {
        const bool branch_taken_0x1b2be8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1b2be8) {
            ctx->pc = 0x1B2C04u;
            goto label_1b2c04;
        }
    }
    ctx->pc = 0x1B2BF0u;
    // 0x1b2bf0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b2bf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2bf4: 0x0  nop
    ctx->pc = 0x1b2bf4u;
    // NOP
    // 0x1b2bf8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b2bf8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b2bfc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B2BFCu;
    {
        const bool branch_taken_0x1b2bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2bfc) {
            ctx->pc = 0x1B2C20u;
            goto label_1b2c20;
        }
    }
    ctx->pc = 0x1B2C04u;
label_1b2c04:
    // 0x1b2c04: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1b2c04u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1b2c08: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1b2c08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b2c0c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1b2c0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1b2c10: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2c10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2c14: 0x0  nop
    ctx->pc = 0x1b2c14u;
    // NOP
    // 0x1b2c18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b2c18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b2c1c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1b2c1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1b2c20:
    // 0x1b2c20: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x1b2c20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1b2c24: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x1b2c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2c28: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1b2c28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1b2c2c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b2c2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2c30: 0x0  nop
    ctx->pc = 0x1b2c30u;
    // NOP
    // 0x1b2c34: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x1b2c34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1b2c38: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b2c38u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b2c3c: 0x24050900  addiu       $a1, $zero, 0x900
    ctx->pc = 0x1b2c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2304));
    // 0x1b2c40: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1B2C40u;
    SET_GPR_U32(ctx, 31, 0x1B2C48u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1B2C40u, 0x1B2C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2C48u;
label_1b2c48:
    // 0x1b2c48: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B2C48u;
    {
        const bool branch_taken_0x1b2c48 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1b2c48) {
            ctx->pc = 0x1B2C64u;
            goto label_1b2c64;
        }
    }
    ctx->pc = 0x1B2C50u;
    // 0x1b2c50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b2c50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2c54: 0x0  nop
    ctx->pc = 0x1b2c54u;
    // NOP
    // 0x1b2c58: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b2c58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b2c5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B2C5Cu;
    {
        const bool branch_taken_0x1b2c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2c5c) {
            ctx->pc = 0x1B2C80u;
            goto label_1b2c80;
        }
    }
    ctx->pc = 0x1B2C64u;
label_1b2c64:
    // 0x1b2c64: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x1b2c64u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1b2c68: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1b2c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b2c6c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1b2c6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1b2c70: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1b2c70u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2c74: 0x0  nop
    ctx->pc = 0x1b2c74u;
    // NOP
    // 0x1b2c78: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b2c78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b2c7c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1b2c7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1b2c80:
    // 0x1b2c80: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x1b2c80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1b2c84: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x1b2c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2c88: 0x3c034440  lui         $v1, 0x4440
    ctx->pc = 0x1b2c88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17472 << 16));
    // 0x1b2c8c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2c8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2c90: 0x0  nop
    ctx->pc = 0x1b2c90u;
    // NOP
    // 0x1b2c94: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b2c94u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b2c98: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1b2c98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1b2c9c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b2c9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2ca0: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b2ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b2ca4: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b2ca4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b2ca8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2cac: 0x1483003a  bne         $a0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x1B2CACu;
    {
        const bool branch_taken_0x1b2cac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b2cac) {
            ctx->pc = 0x1B2D98u;
            goto label_1b2d98;
        }
    }
    ctx->pc = 0x1B2CB4u;
    // 0x1b2cb4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b2cb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2cb8: 0x9023a004  lbu         $v1, -0x5FFC($at)
    ctx->pc = 0x1b2cb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b2cbc: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1b2cbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2cc0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1b2cc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1b2cc4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b2cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2cc8: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2ccc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2cccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2cd0: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b2cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b2cd4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2cd8: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x1b2cd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1b2cdc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b2cdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2ce0: 0x14a3002d  bne         $a1, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1B2CE0u;
    {
        const bool branch_taken_0x1b2ce0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b2ce0) {
            ctx->pc = 0x1B2D98u;
            goto label_1b2d98;
        }
    }
    ctx->pc = 0x1B2CE8u;
    // 0x1b2ce8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b2ce8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2cec: 0xc421a010  lwc1        $f1, -0x5FF0($at)
    ctx->pc = 0x1b2cecu;
    { uint32_t bits = FAST_READ32(0x85A010u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2cf0: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b2cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b2cf4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2cf4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2cf8: 0x0  nop
    ctx->pc = 0x1b2cf8u;
    // NOP
    // 0x1b2cfc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1b2cfcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b2d00: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1b2d00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2d04: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b2d04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2d08: 0x0  nop
    ctx->pc = 0x1b2d08u;
    // NOP
    // 0x1b2d0c: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x1B2D0Cu;
    {
        const bool branch_taken_0x1b2d0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2d0c) {
            ctx->pc = 0x1B2D98u;
            goto label_1b2d98;
        }
    }
    ctx->pc = 0x1B2D14u;
    // 0x1b2d14: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b2d14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b2d18: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b2d18u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b2d1c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b2d1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2d20: 0xc420a010  lwc1        $f0, -0x5FF0($at)
    ctx->pc = 0x1b2d20u;
    { uint32_t bits = FAST_READ32(0x85A010u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2d24: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1b2d24u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b2d28: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1b2d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2d2c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b2d2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2d30: 0x0  nop
    ctx->pc = 0x1b2d30u;
    // NOP
    // 0x1b2d34: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x1B2D34u;
    {
        const bool branch_taken_0x1b2d34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2d34) {
            ctx->pc = 0x1B2D98u;
            goto label_1b2d98;
        }
    }
    ctx->pc = 0x1B2D3Cu;
    // 0x1b2d3c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b2d3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2d40: 0xc421a018  lwc1        $f1, -0x5FE8($at)
    ctx->pc = 0x1b2d40u;
    { uint32_t bits = FAST_READ32(0x85A018u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2d44: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b2d44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b2d48: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2d48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2d4c: 0x0  nop
    ctx->pc = 0x1b2d4cu;
    // NOP
    // 0x1b2d50: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1b2d50u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b2d54: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1b2d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2d58: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b2d58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2d5c: 0x0  nop
    ctx->pc = 0x1b2d5cu;
    // NOP
    // 0x1b2d60: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x1B2D60u;
    {
        const bool branch_taken_0x1b2d60 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2d60) {
            ctx->pc = 0x1B2D98u;
            goto label_1b2d98;
        }
    }
    ctx->pc = 0x1B2D68u;
    // 0x1b2d68: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b2d68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b2d6c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b2d6cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b2d70: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b2d70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2d74: 0xc420a018  lwc1        $f0, -0x5FE8($at)
    ctx->pc = 0x1b2d74u;
    { uint32_t bits = FAST_READ32(0x85A018u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2d78: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1b2d78u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b2d7c: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1b2d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2d80: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b2d80u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2d84: 0x0  nop
    ctx->pc = 0x1b2d84u;
    // NOP
    // 0x1b2d88: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2D88u;
    {
        const bool branch_taken_0x1b2d88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2d88) {
            ctx->pc = 0x1B2D98u;
            goto label_1b2d98;
        }
    }
    ctx->pc = 0x1B2D90u;
    // 0x1b2d90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2d94: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1b2d94u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1b2d98:
    // 0x1b2d98: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b2d98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2d9c: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b2d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b2da0: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b2da0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b2da4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2da8: 0x1483003b  bne         $a0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1B2DA8u;
    {
        const bool branch_taken_0x1b2da8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b2da8) {
            ctx->pc = 0x1B2E98u;
            goto label_1b2e98;
        }
    }
    ctx->pc = 0x1B2DB0u;
    // 0x1b2db0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b2db0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2db4: 0x90239fc9  lbu         $v1, -0x6037($at)
    ctx->pc = 0x1b2db4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC9u));
    // 0x1b2db8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1b2db8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2dbc: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1b2dbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1b2dc0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b2dc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2dc4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2dc8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2dcc: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b2dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b2dd0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2dd4: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x1b2dd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1b2dd8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b2dd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2ddc: 0x14a3002e  bne         $a1, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1B2DDCu;
    {
        const bool branch_taken_0x1b2ddc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b2ddc) {
            ctx->pc = 0x1B2E98u;
            goto label_1b2e98;
        }
    }
    ctx->pc = 0x1B2DE4u;
    // 0x1b2de4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b2de4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2de8: 0xc4219fd0  lwc1        $f1, -0x6030($at)
    ctx->pc = 0x1b2de8u;
    { uint32_t bits = FAST_READ32(0x859FD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2dec: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b2decu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b2df0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2df0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2df4: 0x0  nop
    ctx->pc = 0x1b2df4u;
    // NOP
    // 0x1b2df8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1b2df8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b2dfc: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1b2dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2e00: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b2e00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2e04: 0x0  nop
    ctx->pc = 0x1b2e04u;
    // NOP
    // 0x1b2e08: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x1B2E08u;
    {
        const bool branch_taken_0x1b2e08 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2e08) {
            ctx->pc = 0x1B2E98u;
            goto label_1b2e98;
        }
    }
    ctx->pc = 0x1B2E10u;
    // 0x1b2e10: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b2e10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b2e14: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b2e14u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b2e18: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b2e18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2e1c: 0xc4209fd0  lwc1        $f0, -0x6030($at)
    ctx->pc = 0x1b2e1cu;
    { uint32_t bits = FAST_READ32(0x859FD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2e20: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1b2e20u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b2e24: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1b2e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2e28: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b2e28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2e2c: 0x0  nop
    ctx->pc = 0x1b2e2cu;
    // NOP
    // 0x1b2e30: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    ctx->pc = 0x1B2E30u;
    {
        const bool branch_taken_0x1b2e30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2e30) {
            ctx->pc = 0x1B2E98u;
            goto label_1b2e98;
        }
    }
    ctx->pc = 0x1B2E38u;
    // 0x1b2e38: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b2e38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2e3c: 0xc4219fd8  lwc1        $f1, -0x6028($at)
    ctx->pc = 0x1b2e3cu;
    { uint32_t bits = FAST_READ32(0x859FD8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2e40: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b2e40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b2e44: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2e44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2e48: 0x0  nop
    ctx->pc = 0x1b2e48u;
    // NOP
    // 0x1b2e4c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1b2e4cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b2e50: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1b2e50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2e54: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b2e54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2e58: 0x0  nop
    ctx->pc = 0x1b2e58u;
    // NOP
    // 0x1b2e5c: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x1B2E5Cu;
    {
        const bool branch_taken_0x1b2e5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2e5c) {
            ctx->pc = 0x1B2E98u;
            goto label_1b2e98;
        }
    }
    ctx->pc = 0x1B2E64u;
    // 0x1b2e64: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b2e64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b2e68: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b2e68u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b2e6c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b2e6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2e70: 0xc4209fd8  lwc1        $f0, -0x6028($at)
    ctx->pc = 0x1b2e70u;
    { uint32_t bits = FAST_READ32(0x859FD8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2e74: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1b2e74u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b2e78: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1b2e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2e7c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b2e7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2e80: 0x0  nop
    ctx->pc = 0x1b2e80u;
    // NOP
    // 0x1b2e84: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1B2E84u;
    {
        const bool branch_taken_0x1b2e84 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2e84) {
            ctx->pc = 0x1B2E98u;
            goto label_1b2e98;
        }
    }
    ctx->pc = 0x1B2E8Cu;
    // 0x1b2e8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2e90: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1b2e90u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2e94: 0x0  nop
    ctx->pc = 0x1b2e94u;
    // NOP
label_1b2e98:
    // 0x1b2e98: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b2e98u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b2e9c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x1B2E9Cu;
    {
        const bool branch_taken_0x1b2e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2e9c) {
            ctx->pc = 0x1B3010u;
            goto label_1b3010;
        }
    }
    ctx->pc = 0x1B2EA4u;
label_1b2ea4:
    // 0x1b2ea4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b2ea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b2ea8: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2eac: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2eacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2eb0: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b2eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b2eb4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2eb8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b2eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b2ebc: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b2ebcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b2ec0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2ec4: 0x14830050  bne         $a0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x1B2EC4u;
    {
        const bool branch_taken_0x1b2ec4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b2ec4) {
            ctx->pc = 0x1B3008u;
            goto label_1b3008;
        }
    }
    ctx->pc = 0x1B2ECCu;
    // 0x1b2ecc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b2eccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b2ed0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2ed4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2ed8: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b2ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b2edc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2ee0: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x1b2ee0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1b2ee4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1b2ee4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2ee8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1b2ee8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1b2eec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b2eecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2ef0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2ef4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2ef8: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b2ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b2efc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2f00: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x1b2f00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1b2f04: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b2f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2f08: 0x14a3003f  bne         $a1, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x1B2F08u;
    {
        const bool branch_taken_0x1b2f08 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b2f08) {
            ctx->pc = 0x1B3008u;
            goto label_1b3008;
        }
    }
    ctx->pc = 0x1B2F10u;
    // 0x1b2f10: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b2f10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b2f14: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2f14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2f18: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2f18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2f1c: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b2f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b2f20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2f24: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x1b2f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2f28: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b2f28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b2f2c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2f2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2f30: 0x0  nop
    ctx->pc = 0x1b2f30u;
    // NOP
    // 0x1b2f34: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1b2f34u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b2f38: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1b2f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2f3c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b2f3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2f40: 0x0  nop
    ctx->pc = 0x1b2f40u;
    // NOP
    // 0x1b2f44: 0x45000030  bc1f        . + 4 + (0x30 << 2)
    ctx->pc = 0x1B2F44u;
    {
        const bool branch_taken_0x1b2f44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2f44) {
            ctx->pc = 0x1B3008u;
            goto label_1b3008;
        }
    }
    ctx->pc = 0x1B2F4Cu;
    // 0x1b2f4c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b2f4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b2f50: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2f50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2f54: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2f54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2f58: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b2f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b2f5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2f60: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x1b2f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2f64: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b2f64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b2f68: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2f68u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2f6c: 0x0  nop
    ctx->pc = 0x1b2f6cu;
    // NOP
    // 0x1b2f70: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1b2f70u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1b2f74: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1b2f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2f78: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b2f78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2f7c: 0x0  nop
    ctx->pc = 0x1b2f7cu;
    // NOP
    // 0x1b2f80: 0x45010021  bc1t        . + 4 + (0x21 << 2)
    ctx->pc = 0x1B2F80u;
    {
        const bool branch_taken_0x1b2f80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2f80) {
            ctx->pc = 0x1B3008u;
            goto label_1b3008;
        }
    }
    ctx->pc = 0x1B2F88u;
    // 0x1b2f88: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b2f88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b2f8c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2f90: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2f90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2f94: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b2f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b2f98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2f9c: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x1b2f9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2fa0: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b2fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b2fa4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2fa4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2fa8: 0x0  nop
    ctx->pc = 0x1b2fa8u;
    // NOP
    // 0x1b2fac: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1b2facu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b2fb0: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1b2fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2fb4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b2fb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2fb8: 0x0  nop
    ctx->pc = 0x1b2fb8u;
    // NOP
    // 0x1b2fbc: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x1B2FBCu;
    {
        const bool branch_taken_0x1b2fbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2fbc) {
            ctx->pc = 0x1B3008u;
            goto label_1b3008;
        }
    }
    ctx->pc = 0x1B2FC4u;
    // 0x1b2fc4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b2fc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b2fc8: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2fcc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2fccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2fd0: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b2fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b2fd4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2fd8: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x1b2fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2fdc: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b2fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b2fe0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2fe0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2fe4: 0x0  nop
    ctx->pc = 0x1b2fe4u;
    // NOP
    // 0x1b2fe8: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1b2fe8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1b2fec: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1b2fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2ff0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b2ff0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2ff4: 0x0  nop
    ctx->pc = 0x1b2ff4u;
    // NOP
    // 0x1b2ff8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2FF8u;
    {
        const bool branch_taken_0x1b2ff8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2ff8) {
            ctx->pc = 0x1B3008u;
            goto label_1b3008;
        }
    }
    ctx->pc = 0x1B3000u;
    // 0x1b3000: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b3000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3004: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1b3004u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1b3008:
    // 0x1b3008: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1b3008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b300c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1b300cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1b3010:
    // 0x1b3010: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b3010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b3014: 0x28630006  slti        $v1, $v1, 0x6
    ctx->pc = 0x1b3014u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b3018: 0x1460ffa2  bnez        $v1, . + 4 + (-0x5E << 2)
    ctx->pc = 0x1B3018u;
    {
        const bool branch_taken_0x1b3018 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3018) {
            ctx->pc = 0x1B2EA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2ea4;
        }
    }
    ctx->pc = 0x1B3020u;
    // 0x1b3020: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b3020u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b3024: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x1B3024u;
    {
        const bool branch_taken_0x1b3024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3024) {
            ctx->pc = 0x1B31B0u;
            goto label_1b31b0;
        }
    }
    ctx->pc = 0x1B302Cu;
label_1b302c:
    // 0x1b302c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1b302cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b3030: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1b3030u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1b3034: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b3034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b3038: 0x1083005b  beq         $a0, $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x1B3038u;
    {
        const bool branch_taken_0x1b3038 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b3038) {
            ctx->pc = 0x1B31A8u;
            goto label_1b31a8;
        }
    }
    ctx->pc = 0x1B3040u;
    // 0x1b3040: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b3040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b3044: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b3044u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b3048: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b3048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b304c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b304cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b3050: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b3050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b3054: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b3054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b3058: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b3058u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b305c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b305cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3060: 0x14830051  bne         $a0, $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x1B3060u;
    {
        const bool branch_taken_0x1b3060 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b3060) {
            ctx->pc = 0x1B31A8u;
            goto label_1b31a8;
        }
    }
    ctx->pc = 0x1B3068u;
    // 0x1b3068: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b3068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b306c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b306cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b3070: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b3070u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b3074: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b3074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b3078: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b3078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b307c: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x1b307cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1b3080: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1b3080u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b3084: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1b3084u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1b3088: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b3088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b308c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b308cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b3090: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b3090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b3094: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b3094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b3098: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b3098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b309c: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x1b309cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1b30a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b30a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b30a4: 0x14a30040  bne         $a1, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x1B30A4u;
    {
        const bool branch_taken_0x1b30a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b30a4) {
            ctx->pc = 0x1B31A8u;
            goto label_1b31a8;
        }
    }
    ctx->pc = 0x1B30ACu;
    // 0x1b30ac: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b30acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b30b0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b30b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b30b4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b30b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b30b8: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b30b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b30bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b30bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b30c0: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x1b30c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b30c4: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b30c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b30c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b30c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b30cc: 0x0  nop
    ctx->pc = 0x1b30ccu;
    // NOP
    // 0x1b30d0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1b30d0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b30d4: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1b30d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b30d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b30d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b30dc: 0x0  nop
    ctx->pc = 0x1b30dcu;
    // NOP
    // 0x1b30e0: 0x45000031  bc1f        . + 4 + (0x31 << 2)
    ctx->pc = 0x1B30E0u;
    {
        const bool branch_taken_0x1b30e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b30e0) {
            ctx->pc = 0x1B31A8u;
            goto label_1b31a8;
        }
    }
    ctx->pc = 0x1B30E8u;
    // 0x1b30e8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b30e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b30ec: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b30ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b30f0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b30f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b30f4: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b30f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b30f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b30f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b30fc: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x1b30fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b3100: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b3100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b3104: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b3104u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3108: 0x0  nop
    ctx->pc = 0x1b3108u;
    // NOP
    // 0x1b310c: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1b310cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1b3110: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1b3110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3114: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b3114u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b3118: 0x0  nop
    ctx->pc = 0x1b3118u;
    // NOP
    // 0x1b311c: 0x45010022  bc1t        . + 4 + (0x22 << 2)
    ctx->pc = 0x1B311Cu;
    {
        const bool branch_taken_0x1b311c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b311c) {
            ctx->pc = 0x1B31A8u;
            goto label_1b31a8;
        }
    }
    ctx->pc = 0x1B3124u;
    // 0x1b3124: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b3124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b3128: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b3128u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b312c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b312cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b3130: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b3130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b3134: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b3134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b3138: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x1b3138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b313c: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b313cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b3140: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b3140u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3144: 0x0  nop
    ctx->pc = 0x1b3144u;
    // NOP
    // 0x1b3148: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1b3148u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b314c: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1b314cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3150: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b3150u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b3154: 0x0  nop
    ctx->pc = 0x1b3154u;
    // NOP
    // 0x1b3158: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x1B3158u;
    {
        const bool branch_taken_0x1b3158 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b3158) {
            ctx->pc = 0x1B31A8u;
            goto label_1b31a8;
        }
    }
    ctx->pc = 0x1B3160u;
    // 0x1b3160: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b3160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b3164: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b3164u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b3168: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b3168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b316c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b316cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b3170: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b3170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b3174: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x1b3174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b3178: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b3178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b317c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b317cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3180: 0x0  nop
    ctx->pc = 0x1b3180u;
    // NOP
    // 0x1b3184: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1b3184u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1b3188: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1b3188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b318c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b318cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b3190: 0x0  nop
    ctx->pc = 0x1b3190u;
    // NOP
    // 0x1b3194: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1B3194u;
    {
        const bool branch_taken_0x1b3194 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b3194) {
            ctx->pc = 0x1B31A8u;
            goto label_1b31a8;
        }
    }
    ctx->pc = 0x1B319Cu;
    // 0x1b319c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b319cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b31a0: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1b31a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b31a4: 0x0  nop
    ctx->pc = 0x1b31a4u;
    // NOP
label_1b31a8:
    // 0x1b31a8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1b31a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b31ac: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1b31acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1b31b0:
    // 0x1b31b0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b31b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b31b4: 0x28630006  slti        $v1, $v1, 0x6
    ctx->pc = 0x1b31b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b31b8: 0x1460ff9c  bnez        $v1, . + 4 + (-0x64 << 2)
    ctx->pc = 0x1B31B8u;
    {
        const bool branch_taken_0x1b31b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b31b8) {
            ctx->pc = 0x1B302Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b302c;
        }
    }
    ctx->pc = 0x1B31C0u;
    // 0x1b31c0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1b31c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1b31c4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b31c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b31c8: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b31c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b31cc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b31ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b31d0: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b31d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b31d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b31d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b31d8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1b31d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b31dc: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1b31dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1b31e0: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1b31e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1b31e4: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1b31e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b31e8: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1b31e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b31ec: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1b31ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b31f0: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1b31f0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1b31f4: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1b31f4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1b31f8: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1b31f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1b31fc: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1b31fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1b3200: 0x1620fe74  bnez        $s1, . + 4 + (-0x18C << 2)
    ctx->pc = 0x1B3200u;
    {
        const bool branch_taken_0x1b3200 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3200) {
            ctx->pc = 0x1B2BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2bd4;
        }
    }
    ctx->pc = 0x1B3208u;
label_1b3208:
    // 0x1b3208: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1b3208u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b320c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b320cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b3210: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b3210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3214: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1b3214u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1b3218: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3220u;
}
