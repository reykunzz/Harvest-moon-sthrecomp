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

// Function: sub_001389E0
// Address: 0x1389e0 - 0x138ca0
void sub_001389E0_0x1389e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001389E0_0x1389e0");
#endif

    switch (ctx->pc) {
        case 0x138a5cu: goto label_138a5c;
        case 0x138aa0u: goto label_138aa0;
        case 0x138ad0u: goto label_138ad0;
        case 0x138b00u: goto label_138b00;
        case 0x138b18u: goto label_138b18;
        case 0x138b5cu: goto label_138b5c;
        case 0x138b8cu: goto label_138b8c;
        case 0x138bbcu: goto label_138bbc;
        case 0x138bd4u: goto label_138bd4;
        case 0x138c28u: goto label_138c28;
        case 0x138c80u: goto label_138c80;
        case 0x138c8cu: goto label_138c8c;
        default: break;
    }

    ctx->pc = 0x1389e0u;

    // 0x1389e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1389e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1389e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1389e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1389e8: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x1389e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x1389ec: 0xe7ac0028  swc1        $f12, 0x28($sp)
    ctx->pc = 0x1389ecu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1389f0: 0xe7ad0030  swc1        $f13, 0x30($sp)
    ctx->pc = 0x1389f0u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1389f4: 0xe7ae0038  swc1        $f14, 0x38($sp)
    ctx->pc = 0x1389f4u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1389f8: 0x3c034100  lui         $v1, 0x4100
    ctx->pc = 0x1389f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16640 << 16));
    // 0x1389fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1389fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138a00: 0x0  nop
    ctx->pc = 0x138a00u;
    // NOP
    // 0x138a04: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x138a04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x138a08: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x138a08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138a0c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x138a0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x138a10: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x138a10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x138a14: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x138a14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x138a18: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x138a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x138a1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x138a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x138a20: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x138a20u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x138a24: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x138a24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x138a28: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x138a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x138a2c: 0x10830097  beq         $a0, $v1, . + 4 + (0x97 << 2)
    ctx->pc = 0x138A2Cu;
    {
        const bool branch_taken_0x138a2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x138a2c) {
            ctx->pc = 0x138C8Cu;
            goto label_138c8c;
        }
    }
    ctx->pc = 0x138A34u;
    // 0x138a34: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x138a34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138a38: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138a3c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x138A3Cu;
    {
        const bool branch_taken_0x138a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x138a3c) {
            ctx->pc = 0x138A5Cu;
            goto label_138a5c;
        }
    }
    ctx->pc = 0x138A44u;
    // 0x138a44: 0x3c024110  lui         $v0, 0x4110
    ctx->pc = 0x138a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16656 << 16));
    // 0x138a48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138a48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138a4c: 0x0  nop
    ctx->pc = 0x138a4cu;
    // NOP
    // 0x138a50: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x138a50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x138a54: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x138A54u;
    {
        const bool branch_taken_0x138a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138a54) {
            ctx->pc = 0x138C0Cu;
            goto label_138c0c;
        }
    }
    ctx->pc = 0x138A5Cu;
label_138a5c:
    // 0x138a5c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x138a5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138a60: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x138a60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138a64: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x138a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x138a68: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x138A68u;
    {
        const bool branch_taken_0x138a68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x138a68) {
            ctx->pc = 0x138B18u;
            goto label_138b18;
        }
    }
    ctx->pc = 0x138A70u;
    // 0x138a70: 0x97828834  lhu         $v0, -0x77CC($gp)
    ctx->pc = 0x138a70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x138a74: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x138a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x138a78: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x138a78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x138a7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x138a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x138a80: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x138A80u;
    {
        const bool branch_taken_0x138a80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x138a80) {
            ctx->pc = 0x138AA0u;
            goto label_138aa0;
        }
    }
    ctx->pc = 0x138A88u;
    // 0x138a88: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x138a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x138a8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138a8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138a90: 0x0  nop
    ctx->pc = 0x138a90u;
    // NOP
    // 0x138a94: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x138a94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x138a98: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x138A98u;
    {
        const bool branch_taken_0x138a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138a98) {
            ctx->pc = 0x138C0Cu;
            goto label_138c0c;
        }
    }
    ctx->pc = 0x138AA0u;
label_138aa0:
    // 0x138aa0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x138aa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x138aa4: 0x90229fc8  lbu         $v0, -0x6038($at)
    ctx->pc = 0x138aa4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x138aa8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138aac: 0x284200c8  slti        $v0, $v0, 0xC8
    ctx->pc = 0x138aacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x138ab0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x138AB0u;
    {
        const bool branch_taken_0x138ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x138ab0) {
            ctx->pc = 0x138AD0u;
            goto label_138ad0;
        }
    }
    ctx->pc = 0x138AB8u;
    // 0x138ab8: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x138ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x138abc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138abcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138ac0: 0x0  nop
    ctx->pc = 0x138ac0u;
    // NOP
    // 0x138ac4: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x138ac4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x138ac8: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x138AC8u;
    {
        const bool branch_taken_0x138ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138ac8) {
            ctx->pc = 0x138C0Cu;
            goto label_138c0c;
        }
    }
    ctx->pc = 0x138AD0u;
label_138ad0:
    // 0x138ad0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x138ad0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x138ad4: 0x90229fc8  lbu         $v0, -0x6038($at)
    ctx->pc = 0x138ad4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x138ad8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138adc: 0x2842008c  slti        $v0, $v0, 0x8C
    ctx->pc = 0x138adcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)140) ? 1 : 0);
    // 0x138ae0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x138AE0u;
    {
        const bool branch_taken_0x138ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x138ae0) {
            ctx->pc = 0x138B00u;
            goto label_138b00;
        }
    }
    ctx->pc = 0x138AE8u;
    // 0x138ae8: 0x3c024160  lui         $v0, 0x4160
    ctx->pc = 0x138ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16736 << 16));
    // 0x138aec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138aecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138af0: 0x0  nop
    ctx->pc = 0x138af0u;
    // NOP
    // 0x138af4: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x138af4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x138af8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x138AF8u;
    {
        const bool branch_taken_0x138af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138af8) {
            ctx->pc = 0x138C0Cu;
            goto label_138c0c;
        }
    }
    ctx->pc = 0x138B00u;
label_138b00:
    // 0x138b00: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x138b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x138b04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138b04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138b08: 0x0  nop
    ctx->pc = 0x138b08u;
    // NOP
    // 0x138b0c: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x138b0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x138b10: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x138B10u;
    {
        const bool branch_taken_0x138b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138b10) {
            ctx->pc = 0x138C0Cu;
            goto label_138c0c;
        }
    }
    ctx->pc = 0x138B18u;
label_138b18:
    // 0x138b18: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x138b18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138b1c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x138b1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138b20: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x138b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x138b24: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x138B24u;
    {
        const bool branch_taken_0x138b24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x138b24) {
            ctx->pc = 0x138BD4u;
            goto label_138bd4;
        }
    }
    ctx->pc = 0x138B2Cu;
    // 0x138b2c: 0x97828834  lhu         $v0, -0x77CC($gp)
    ctx->pc = 0x138b2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x138b30: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x138b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x138b34: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x138b34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x138b38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x138b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x138b3c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x138B3Cu;
    {
        const bool branch_taken_0x138b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x138b3c) {
            ctx->pc = 0x138B5Cu;
            goto label_138b5c;
        }
    }
    ctx->pc = 0x138B44u;
    // 0x138b44: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x138b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x138b48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138b48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138b4c: 0x0  nop
    ctx->pc = 0x138b4cu;
    // NOP
    // 0x138b50: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x138b50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x138b54: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x138B54u;
    {
        const bool branch_taken_0x138b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138b54) {
            ctx->pc = 0x138C0Cu;
            goto label_138c0c;
        }
    }
    ctx->pc = 0x138B5Cu;
label_138b5c:
    // 0x138b5c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x138b5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x138b60: 0x90229ffa  lbu         $v0, -0x6006($at)
    ctx->pc = 0x138b60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x138b64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138b68: 0x284200c8  slti        $v0, $v0, 0xC8
    ctx->pc = 0x138b68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x138b6c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x138B6Cu;
    {
        const bool branch_taken_0x138b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x138b6c) {
            ctx->pc = 0x138B8Cu;
            goto label_138b8c;
        }
    }
    ctx->pc = 0x138B74u;
    // 0x138b74: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x138b74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x138b78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138b78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138b7c: 0x0  nop
    ctx->pc = 0x138b7cu;
    // NOP
    // 0x138b80: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x138b80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x138b84: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x138B84u;
    {
        const bool branch_taken_0x138b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138b84) {
            ctx->pc = 0x138C0Cu;
            goto label_138c0c;
        }
    }
    ctx->pc = 0x138B8Cu;
label_138b8c:
    // 0x138b8c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x138b8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x138b90: 0x90229ffa  lbu         $v0, -0x6006($at)
    ctx->pc = 0x138b90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x138b94: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138b98: 0x2842008c  slti        $v0, $v0, 0x8C
    ctx->pc = 0x138b98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)140) ? 1 : 0);
    // 0x138b9c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x138B9Cu;
    {
        const bool branch_taken_0x138b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x138b9c) {
            ctx->pc = 0x138BBCu;
            goto label_138bbc;
        }
    }
    ctx->pc = 0x138BA4u;
    // 0x138ba4: 0x3c024110  lui         $v0, 0x4110
    ctx->pc = 0x138ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16656 << 16));
    // 0x138ba8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138ba8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138bac: 0x0  nop
    ctx->pc = 0x138bacu;
    // NOP
    // 0x138bb0: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x138bb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x138bb4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x138BB4u;
    {
        const bool branch_taken_0x138bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138bb4) {
            ctx->pc = 0x138C0Cu;
            goto label_138c0c;
        }
    }
    ctx->pc = 0x138BBCu;
label_138bbc:
    // 0x138bbc: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x138bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x138bc0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138bc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138bc4: 0x0  nop
    ctx->pc = 0x138bc4u;
    // NOP
    // 0x138bc8: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x138bc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x138bcc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x138BCCu;
    {
        const bool branch_taken_0x138bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138bcc) {
            ctx->pc = 0x138C0Cu;
            goto label_138c0c;
        }
    }
    ctx->pc = 0x138BD4u;
label_138bd4:
    // 0x138bd4: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x138bd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138bd8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138bdc: 0x2842001b  slti        $v0, $v0, 0x1B
    ctx->pc = 0x138bdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x138be0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x138BE0u;
    {
        const bool branch_taken_0x138be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x138be0) {
            ctx->pc = 0x138C0Cu;
            goto label_138c0c;
        }
    }
    ctx->pc = 0x138BE8u;
    // 0x138be8: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x138be8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138bec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138bf0: 0x28410021  slti        $at, $v0, 0x21
    ctx->pc = 0x138bf0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x138bf4: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x138BF4u;
    {
        const bool branch_taken_0x138bf4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x138bf4) {
            ctx->pc = 0x138C0Cu;
            goto label_138c0c;
        }
    }
    ctx->pc = 0x138BFCu;
    // 0x138bfc: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x138bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x138c00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138c00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138c04: 0x0  nop
    ctx->pc = 0x138c04u;
    // NOP
    // 0x138c08: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x138c08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
label_138c0c:
    // 0x138c0c: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x138c0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138c10: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    ctx->pc = 0x138c10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x138c14: 0xc7ad0030  lwc1        $f13, 0x30($sp)
    ctx->pc = 0x138c14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x138c18: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x138c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x138c1c: 0xc7af001c  lwc1        $f15, 0x1C($sp)
    ctx->pc = 0x138c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x138c20: 0xc05171c  jal         func_145C70
    ctx->pc = 0x138C20u;
    SET_GPR_U32(ctx, 31, 0x138C28u);
    ctx->pc = 0x145C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145C70u, 0x138C20u, 0x138C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138C28u;
label_138c28:
    // 0x138c28: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x138C28u;
    {
        const bool branch_taken_0x138c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x138c28) {
            ctx->pc = 0x138C8Cu;
            goto label_138c8c;
        }
    }
    ctx->pc = 0x138C30u;
    // 0x138c30: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x138c30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138c34: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138c38: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x138c38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x138c3c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x138c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x138c40: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x138c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x138c44: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x138c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x138c48: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x138c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x138c4c: 0x2402feff  addiu       $v0, $zero, -0x101
    ctx->pc = 0x138c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x138c50: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x138c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x138c54: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x138c54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x138c58: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x138c58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138c5c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138c60: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x138c60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x138c64: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x138c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x138c68: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x138c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x138c6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x138c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x138c70: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x138c70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138c74: 0x24450010  addiu       $a1, $v0, 0x10
    ctx->pc = 0x138c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x138c78: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x138C78u;
    SET_GPR_U32(ctx, 31, 0x138C80u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x138C78u, 0x138C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138C80u;
label_138c80:
    // 0x138c80: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x138c80u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138c84: 0xc051af0  jal         func_146BC0
    ctx->pc = 0x138C84u;
    SET_GPR_U32(ctx, 31, 0x138C8Cu);
    ctx->pc = 0x146BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146BC0u, 0x138C84u, 0x138C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138C8Cu;
label_138c8c:
    // 0x138c8c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x138c8cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138c90: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x138c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x138c94: 0x3e00008  jr          $ra
    ctx->pc = 0x138C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138C9Cu;
    // 0x138c9c: 0x0  nop
    ctx->pc = 0x138c9cu;
    // NOP
    ctx->pc = 0x138ca0u;
}
