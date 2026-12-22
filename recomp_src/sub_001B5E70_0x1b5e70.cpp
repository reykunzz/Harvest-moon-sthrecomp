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

// Function: sub_001B5E70
// Address: 0x1b5e70 - 0x1b6180
void sub_001B5E70_0x1b5e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5E70_0x1b5e70");
#endif

    switch (ctx->pc) {
        case 0x1b5ea0u: goto label_1b5ea0;
        case 0x1b5edcu: goto label_1b5edc;
        case 0x1b5f10u: goto label_1b5f10;
        case 0x1b601cu: goto label_1b601c;
        case 0x1b605cu: goto label_1b605c;
        case 0x1b6084u: goto label_1b6084;
        case 0x1b60b0u: goto label_1b60b0;
        case 0x1b60dcu: goto label_1b60dc;
        default: break;
    }

    ctx->pc = 0x1b5e70u;

    // 0x1b5e70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b5e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b5e74: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1b5e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1b5e78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b5e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b5e7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b5e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b5e80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b5e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b5e84: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1b5e84u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b5e88: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b5e88u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b5e8c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1b5e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b5e90: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1b5e90u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b5e94: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1b5e94u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b5e98: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x1B5E98u;
    {
        const bool branch_taken_0x1b5e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5e98) {
            ctx->pc = 0x1B6150u;
            goto label_1b6150;
        }
    }
    ctx->pc = 0x1B5EA0u;
label_1b5ea0:
    // 0x1b5ea0: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1b5ea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1b5ea4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b5ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b5ea8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b5ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5eac: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b5eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b5eb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b5eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5eb4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b5eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5eb8: 0x30644000  andi        $a0, $v1, 0x4000
    ctx->pc = 0x1b5eb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x1b5ebc: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x1b5ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1b5ec0: 0x148300a1  bne         $a0, $v1, . + 4 + (0xA1 << 2)
    ctx->pc = 0x1B5EC0u;
    {
        const bool branch_taken_0x1b5ec0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b5ec0) {
            ctx->pc = 0x1B6148u;
            goto label_1b6148;
        }
    }
    ctx->pc = 0x1B5EC8u;
    // 0x1b5ec8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1b5ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b5ecc: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1b5eccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b5ed0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b5ed0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b5ed4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1B5ED4u;
    {
        const bool branch_taken_0x1b5ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5ed4) {
            ctx->pc = 0x1B5F18u;
            goto label_1b5f18;
        }
    }
    ctx->pc = 0x1B5EDCu;
label_1b5edc:
    // 0x1b5edc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b5edcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b5ee0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b5ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b5ee4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b5ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5ee8: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b5ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b5eec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b5eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5ef0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b5ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5ef4: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b5ef4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b5ef8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b5ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5efc: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5EFCu;
    {
        const bool branch_taken_0x1b5efc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b5efc) {
            ctx->pc = 0x1B5F10u;
            goto label_1b5f10;
        }
    }
    ctx->pc = 0x1B5F04u;
    // 0x1b5f04: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x1b5f04u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b5f08: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B5F08u;
    {
        const bool branch_taken_0x1b5f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5f08) {
            ctx->pc = 0x1B5F28u;
            goto label_1b5f28;
        }
    }
    ctx->pc = 0x1B5F10u;
label_1b5f10:
    // 0x1b5f10: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1b5f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b5f14: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1b5f14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1b5f18:
    // 0x1b5f18: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b5f18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b5f1c: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x1b5f1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1b5f20: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1B5F20u;
    {
        const bool branch_taken_0x1b5f20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5f20) {
            ctx->pc = 0x1B5EDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5edc;
        }
    }
    ctx->pc = 0x1B5F28u;
label_1b5f28:
    // 0x1b5f28: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1b5f28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b5f2c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1b5f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b5f30: 0x10830085  beq         $a0, $v1, . + 4 + (0x85 << 2)
    ctx->pc = 0x1B5F30u;
    {
        const bool branch_taken_0x1b5f30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b5f30) {
            ctx->pc = 0x1B6148u;
            goto label_1b6148;
        }
    }
    ctx->pc = 0x1B5F38u;
    // 0x1b5f38: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x1b5f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x1b5f3c: 0x34440801  ori         $a0, $v0, 0x801
    ctx->pc = 0x1b5f3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2049);
    // 0x1b5f40: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1b5f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b5f44: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b5f44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b5f48: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b5f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b5f4c: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b5f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b5f50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b5f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b5f54: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1b5f54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1b5f58: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1b5f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1b5f5c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1b5f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b5f60: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b5f60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b5f64: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b5f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b5f68: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b5f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b5f6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b5f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b5f70: 0xa0440004  sb          $a0, 0x4($v0)
    ctx->pc = 0x1b5f70u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b5f74: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1b5f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b5f78: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1b5f78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b5f7c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1b5f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1b5f80: 0x24424330  addiu       $v0, $v0, 0x4330
    ctx->pc = 0x1b5f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17200));
    // 0x1b5f84: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1b5f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b5f88: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1b5f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b5f8c: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b5f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b5f90: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b5f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b5f94: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b5f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b5f98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b5f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b5f9c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1b5f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1b5fa0: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1b5fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1b5fa4: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1b5fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b5fa8: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1b5fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b5fac: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1b5facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b5fb0: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1b5fb0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1b5fb4: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1b5fb4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1b5fb8: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1b5fb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1b5fbc: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1b5fbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1b5fc0: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1b5fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1b5fc4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1b5fc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b5fc8: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b5fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b5fcc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b5fccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b5fd0: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b5fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b5fd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b5fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b5fd8: 0xa0440009  sb          $a0, 0x9($v0)
    ctx->pc = 0x1b5fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b5fdc: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1b5fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b5fe0: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b5fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b5fe4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b5fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b5fe8: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b5fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b5fec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b5fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b5ff0: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x1b5ff0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b5ff4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1b5ff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b5ff8: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b5ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b5ffc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b5ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b6000: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b6000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b6004: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b6004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b6008: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x1b6008u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b600c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b600cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b6010: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1b6010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b6014: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1B6014u;
    SET_GPR_U32(ctx, 31, 0x1B601Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1B6014u, 0x1B601Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B601Cu;
label_1b601c:
    // 0x1b601c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b601cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b6020: 0x10430037  beq         $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1B6020u;
    {
        const bool branch_taken_0x1b6020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6020) {
            ctx->pc = 0x1B6100u;
            goto label_1b6100;
        }
    }
    ctx->pc = 0x1B6028u;
    // 0x1b6028: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1b6028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b602c: 0x1043002b  beq         $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1B602Cu;
    {
        const bool branch_taken_0x1b602c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b602c) {
            ctx->pc = 0x1B60DCu;
            goto label_1b60dc;
        }
    }
    ctx->pc = 0x1B6034u;
    // 0x1b6034: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b6034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b6038: 0x1043001d  beq         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1B6038u;
    {
        const bool branch_taken_0x1b6038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6038) {
            ctx->pc = 0x1B60B0u;
            goto label_1b60b0;
        }
    }
    ctx->pc = 0x1B6040u;
    // 0x1b6040: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b6040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b6044: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1B6044u;
    {
        const bool branch_taken_0x1b6044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6044) {
            ctx->pc = 0x1B6084u;
            goto label_1b6084;
        }
    }
    ctx->pc = 0x1B604Cu;
    // 0x1b604c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B604Cu;
    {
        const bool branch_taken_0x1b604c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b604c) {
            ctx->pc = 0x1B605Cu;
            goto label_1b605c;
        }
    }
    ctx->pc = 0x1B6054u;
    // 0x1b6054: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1B6054u;
    {
        const bool branch_taken_0x1b6054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6054) {
            ctx->pc = 0x1B6100u;
            goto label_1b6100;
        }
    }
    ctx->pc = 0x1B605Cu;
label_1b605c:
    // 0x1b605c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1b605cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b6060: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b6060u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b6064: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b6064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b6068: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b6068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b606c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b606cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b6070: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b6070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b6074: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x1b6074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x1b6078: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b6078u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1b607c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1B607Cu;
    {
        const bool branch_taken_0x1b607c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b607c) {
            ctx->pc = 0x1B6100u;
            goto label_1b6100;
        }
    }
    ctx->pc = 0x1B6084u;
label_1b6084:
    // 0x1b6084: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1b6084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b6088: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b6088u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b608c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b608cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b6090: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b6090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b6094: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b6094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b6098: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b6098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b609c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1b609cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1b60a0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1b60a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1b60a4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b60a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b60a8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1B60A8u;
    {
        const bool branch_taken_0x1b60a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b60a8) {
            ctx->pc = 0x1B6100u;
            goto label_1b6100;
        }
    }
    ctx->pc = 0x1B60B0u;
label_1b60b0:
    // 0x1b60b0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1b60b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b60b4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b60b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b60b8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b60b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b60bc: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b60bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b60c0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b60c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b60c4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b60c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b60c8: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1b60c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1b60cc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1b60ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1b60d0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b60d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b60d4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1B60D4u;
    {
        const bool branch_taken_0x1b60d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b60d4) {
            ctx->pc = 0x1B6100u;
            goto label_1b6100;
        }
    }
    ctx->pc = 0x1B60DCu;
label_1b60dc:
    // 0x1b60dc: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1b60dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b60e0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b60e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b60e4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b60e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b60e8: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b60e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b60ec: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b60ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b60f0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b60f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b60f4: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1b60f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x1b60f8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1b60f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1b60fc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b60fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_1b6100:
    // 0x1b6100: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1b6100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1b6104: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b6104u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b6108: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b6108u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b610c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b610cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b6110: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b6110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b6114: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b6114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b6118: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x1b6118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x1b611c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b611cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b6120: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b6120u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b6124: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1b6124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1b6128: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b6128u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b612c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b612cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b6130: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b6130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b6134: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b6134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b6138: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b6138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b613c: 0x2403dfff  addiu       $v1, $zero, -0x2001
    ctx->pc = 0x1b613cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x1b6140: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b6140u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b6144: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b6144u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_1b6148:
    // 0x1b6148: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x1b6148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b614c: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x1b614cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1b6150:
    // 0x1b6150: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1b6150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1b6154: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x1b6154u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1b6158: 0x1460ff51  bnez        $v1, . + 4 + (-0xAF << 2)
    ctx->pc = 0x1B6158u;
    {
        const bool branch_taken_0x1b6158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b6158) {
            ctx->pc = 0x1B5EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5ea0;
        }
    }
    ctx->pc = 0x1B6160u;
    // 0x1b6160: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1b6160u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6164: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b6164u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b6168: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b6168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b616c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b616cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6170: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1b6170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b6174: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B617Cu;
    // 0x1b617c: 0x0  nop
    ctx->pc = 0x1b617cu;
    // NOP
    ctx->pc = 0x1b6180u;
}
