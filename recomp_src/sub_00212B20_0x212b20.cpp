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

// Function: sub_00212B20
// Address: 0x212b20 - 0x213c20
void sub_00212B20_0x212b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00212B20_0x212b20");
#endif

    switch (ctx->pc) {
        case 0x212b80u: goto label_212b80;
        case 0x212b94u: goto label_212b94;
        case 0x212e28u: goto label_212e28;
        case 0x2130f0u: goto label_2130f0;
        case 0x2131b4u: goto label_2131b4;
        case 0x2131d4u: goto label_2131d4;
        case 0x2131dcu: goto label_2131dc;
        case 0x2131fcu: goto label_2131fc;
        case 0x213440u: goto label_213440;
        case 0x2135d0u: goto label_2135d0;
        case 0x21365cu: goto label_21365c;
        case 0x2136b8u: goto label_2136b8;
        case 0x2137ecu: goto label_2137ec;
        case 0x213810u: goto label_213810;
        case 0x213910u: goto label_213910;
        case 0x213944u: goto label_213944;
        case 0x213a08u: goto label_213a08;
        case 0x213b1cu: goto label_213b1c;
        case 0x213b64u: goto label_213b64;
        case 0x213ba0u: goto label_213ba0;
        case 0x213bacu: goto label_213bac;
        case 0x213bc8u: goto label_213bc8;
        default: break;
    }

    ctx->pc = 0x212b20u;

    // 0x212b20: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x212b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x212b24: 0x7fbf0060  sq          $ra, 0x60($sp)
    ctx->pc = 0x212b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 31));
    // 0x212b28: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x212b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x212b2c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x212b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x212b30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x212b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x212b34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x212b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x212b38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x212b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x212b3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x212b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x212b40: 0xa3a400c0  sb          $a0, 0xC0($sp)
    ctx->pc = 0x212b40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 4));
    // 0x212b44: 0xafa500c8  sw          $a1, 0xC8($sp)
    ctx->pc = 0x212b44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 5));
    // 0x212b48: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x212b48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x212b4c: 0x0  nop
    ctx->pc = 0x212b4cu;
    // NOP
    // 0x212b50: 0xe7a000b4  swc1        $f0, 0xB4($sp)
    ctx->pc = 0x212b50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x212b54: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x212b54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x212b58: 0x0  nop
    ctx->pc = 0x212b58u;
    // NOP
    // 0x212b5c: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x212b5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x212b60: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x212b60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x212b64: 0x0  nop
    ctx->pc = 0x212b64u;
    // NOP
    // 0x212b68: 0xe7a000bc  swc1        $f0, 0xBC($sp)
    ctx->pc = 0x212b68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
    // 0x212b6c: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x212b6cu;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x212b70: 0x93a500c0  lbu         $a1, 0xC0($sp)
    ctx->pc = 0x212b70u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x212b74: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x212b74u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x212b78: 0xc083ffc  jal         func_20FFF0
    ctx->pc = 0x212B78u;
    SET_GPR_U32(ctx, 31, 0x212B80u);
    ctx->pc = 0x20FFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FFF0u, 0x212B78u, 0x212B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212B80u;
label_212b80:
    // 0x212b80: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x212b80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x212b84: 0x70609628  paddub      $s2, $v1, $zero
    ctx->pc = 0x212b84u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x212b88: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x212b88u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x212b8c: 0xc050620  jal         func_141880
    ctx->pc = 0x212B8Cu;
    SET_GPR_U32(ctx, 31, 0x212B94u);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x212B8Cu, 0x212B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212B94u;
label_212b94:
    // 0x212b94: 0xe7a000bc  swc1        $f0, 0xBC($sp)
    ctx->pc = 0x212b94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
    // 0x212b98: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x212b98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x212b9c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x212b9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x212ba0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x212ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x212ba4: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x212ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212ba8: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x212ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x212bac: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212bacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x212bb0: 0x2462f090  addiu       $v0, $v1, -0xF70
    ctx->pc = 0x212bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x212bb4: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x212bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x212bb8: 0x93a300c0  lbu         $v1, 0xC0($sp)
    ctx->pc = 0x212bb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x212bbc: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x212bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212bc0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x212bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x212bc4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x212bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x212bc8: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x212bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x212bcc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212bccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x212bd0: 0x2462f090  addiu       $v0, $v1, -0xF70
    ctx->pc = 0x212bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x212bd4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x212bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x212bd8: 0x9044001a  lbu         $a0, 0x1A($v0)
    ctx->pc = 0x212bd8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x212bdc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x212bdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x212be0: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x212be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x212be4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x212be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x212be8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x212be8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x212bec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x212becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x212bf0: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x212bf0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x212bf4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x212bf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x212bf8: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x212bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x212bfc: 0x1062008a  beq         $v1, $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x212BFCu;
    {
        const bool branch_taken_0x212bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212bfc) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212C04u;
    // 0x212c04: 0x240200ba  addiu       $v0, $zero, 0xBA
    ctx->pc = 0x212c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
    // 0x212c08: 0x10620087  beq         $v1, $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x212C08u;
    {
        const bool branch_taken_0x212c08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212c08) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212C10u;
    // 0x212c10: 0x240500b8  addiu       $a1, $zero, 0xB8
    ctx->pc = 0x212c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    // 0x212c14: 0x10650084  beq         $v1, $a1, . + 4 + (0x84 << 2)
    ctx->pc = 0x212C14u;
    {
        const bool branch_taken_0x212c14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x212c14) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212C1Cu;
    // 0x212c1c: 0x240200b6  addiu       $v0, $zero, 0xB6
    ctx->pc = 0x212c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x212c20: 0x10620081  beq         $v1, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x212C20u;
    {
        const bool branch_taken_0x212c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212c20) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212C28u;
    // 0x212c28: 0x240400b4  addiu       $a0, $zero, 0xB4
    ctx->pc = 0x212c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x212c2c: 0x1064007e  beq         $v1, $a0, . + 4 + (0x7E << 2)
    ctx->pc = 0x212C2Cu;
    {
        const bool branch_taken_0x212c2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x212c2c) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212C34u;
    // 0x212c34: 0x240500b2  addiu       $a1, $zero, 0xB2
    ctx->pc = 0x212c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
    // 0x212c38: 0x1065007b  beq         $v1, $a1, . + 4 + (0x7B << 2)
    ctx->pc = 0x212C38u;
    {
        const bool branch_taken_0x212c38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x212c38) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212C40u;
    // 0x212c40: 0x240200b0  addiu       $v0, $zero, 0xB0
    ctx->pc = 0x212c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x212c44: 0x10620078  beq         $v1, $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x212C44u;
    {
        const bool branch_taken_0x212c44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212c44) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212C4Cu;
    // 0x212c4c: 0x240400ae  addiu       $a0, $zero, 0xAE
    ctx->pc = 0x212c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
    // 0x212c50: 0x10640075  beq         $v1, $a0, . + 4 + (0x75 << 2)
    ctx->pc = 0x212C50u;
    {
        const bool branch_taken_0x212c50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x212c50) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212C58u;
    // 0x212c58: 0x240200ac  addiu       $v0, $zero, 0xAC
    ctx->pc = 0x212c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x212c5c: 0x10620072  beq         $v1, $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x212C5Cu;
    {
        const bool branch_taken_0x212c5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212c5c) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212C64u;
    // 0x212c64: 0x240200aa  addiu       $v0, $zero, 0xAA
    ctx->pc = 0x212c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    // 0x212c68: 0x1062006f  beq         $v1, $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x212C68u;
    {
        const bool branch_taken_0x212c68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212c68) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212C70u;
    // 0x212c70: 0x240400a8  addiu       $a0, $zero, 0xA8
    ctx->pc = 0x212c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x212c74: 0x1064006c  beq         $v1, $a0, . + 4 + (0x6C << 2)
    ctx->pc = 0x212C74u;
    {
        const bool branch_taken_0x212c74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x212c74) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212C7Cu;
    // 0x212c7c: 0x240200a6  addiu       $v0, $zero, 0xA6
    ctx->pc = 0x212c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
    // 0x212c80: 0x10620069  beq         $v1, $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x212C80u;
    {
        const bool branch_taken_0x212c80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212c80) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212C88u;
    // 0x212c88: 0x240400a4  addiu       $a0, $zero, 0xA4
    ctx->pc = 0x212c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x212c8c: 0x10640066  beq         $v1, $a0, . + 4 + (0x66 << 2)
    ctx->pc = 0x212C8Cu;
    {
        const bool branch_taken_0x212c8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x212c8c) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212C94u;
    // 0x212c94: 0x240200a2  addiu       $v0, $zero, 0xA2
    ctx->pc = 0x212c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
    // 0x212c98: 0x10620063  beq         $v1, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x212C98u;
    {
        const bool branch_taken_0x212c98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212c98) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212CA0u;
    // 0x212ca0: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x212ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x212ca4: 0x10640060  beq         $v1, $a0, . + 4 + (0x60 << 2)
    ctx->pc = 0x212CA4u;
    {
        const bool branch_taken_0x212ca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x212ca4) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212CACu;
    // 0x212cac: 0x2402009e  addiu       $v0, $zero, 0x9E
    ctx->pc = 0x212cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
    // 0x212cb0: 0x1062005d  beq         $v1, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x212CB0u;
    {
        const bool branch_taken_0x212cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212cb0) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212CB8u;
    // 0x212cb8: 0x2402009d  addiu       $v0, $zero, 0x9D
    ctx->pc = 0x212cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
    // 0x212cbc: 0x1062005a  beq         $v1, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x212CBCu;
    {
        const bool branch_taken_0x212cbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212cbc) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212CC4u;
    // 0x212cc4: 0x2405009b  addiu       $a1, $zero, 0x9B
    ctx->pc = 0x212cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x212cc8: 0x10650057  beq         $v1, $a1, . + 4 + (0x57 << 2)
    ctx->pc = 0x212CC8u;
    {
        const bool branch_taken_0x212cc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x212cc8) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212CD0u;
    // 0x212cd0: 0x24040099  addiu       $a0, $zero, 0x99
    ctx->pc = 0x212cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x212cd4: 0x10640054  beq         $v1, $a0, . + 4 + (0x54 << 2)
    ctx->pc = 0x212CD4u;
    {
        const bool branch_taken_0x212cd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x212cd4) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212CDCu;
    // 0x212cdc: 0x24020097  addiu       $v0, $zero, 0x97
    ctx->pc = 0x212cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
    // 0x212ce0: 0x10620051  beq         $v1, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x212CE0u;
    {
        const bool branch_taken_0x212ce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212ce0) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212CE8u;
    // 0x212ce8: 0x24020095  addiu       $v0, $zero, 0x95
    ctx->pc = 0x212ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x212cec: 0x1062004e  beq         $v1, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x212CECu;
    {
        const bool branch_taken_0x212cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212cec) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212CF4u;
    // 0x212cf4: 0x24060093  addiu       $a2, $zero, 0x93
    ctx->pc = 0x212cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    // 0x212cf8: 0x1066004b  beq         $v1, $a2, . + 4 + (0x4B << 2)
    ctx->pc = 0x212CF8u;
    {
        const bool branch_taken_0x212cf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x212cf8) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212D00u;
    // 0x212d00: 0x24020091  addiu       $v0, $zero, 0x91
    ctx->pc = 0x212d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
    // 0x212d04: 0x10620048  beq         $v1, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x212D04u;
    {
        const bool branch_taken_0x212d04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212d04) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212D0Cu;
    // 0x212d0c: 0x2402008f  addiu       $v0, $zero, 0x8F
    ctx->pc = 0x212d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
    // 0x212d10: 0x10620045  beq         $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x212D10u;
    {
        const bool branch_taken_0x212d10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212d10) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212D18u;
    // 0x212d18: 0x2405008d  addiu       $a1, $zero, 0x8D
    ctx->pc = 0x212d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x212d1c: 0x10650042  beq         $v1, $a1, . + 4 + (0x42 << 2)
    ctx->pc = 0x212D1Cu;
    {
        const bool branch_taken_0x212d1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x212d1c) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212D24u;
    // 0x212d24: 0x2402008b  addiu       $v0, $zero, 0x8B
    ctx->pc = 0x212d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x212d28: 0x1062003f  beq         $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x212D28u;
    {
        const bool branch_taken_0x212d28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212d28) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212D30u;
    // 0x212d30: 0x24040089  addiu       $a0, $zero, 0x89
    ctx->pc = 0x212d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    // 0x212d34: 0x1064003c  beq         $v1, $a0, . + 4 + (0x3C << 2)
    ctx->pc = 0x212D34u;
    {
        const bool branch_taken_0x212d34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x212d34) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212D3Cu;
    // 0x212d3c: 0x24020087  addiu       $v0, $zero, 0x87
    ctx->pc = 0x212d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x212d40: 0x10620039  beq         $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x212D40u;
    {
        const bool branch_taken_0x212d40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212d40) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212D48u;
    // 0x212d48: 0x24040085  addiu       $a0, $zero, 0x85
    ctx->pc = 0x212d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x212d4c: 0x10640036  beq         $v1, $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x212D4Cu;
    {
        const bool branch_taken_0x212d4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x212d4c) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212D54u;
    // 0x212d54: 0x24050083  addiu       $a1, $zero, 0x83
    ctx->pc = 0x212d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x212d58: 0x10650033  beq         $v1, $a1, . + 4 + (0x33 << 2)
    ctx->pc = 0x212D58u;
    {
        const bool branch_taken_0x212d58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x212d58) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212D60u;
    // 0x212d60: 0x24020081  addiu       $v0, $zero, 0x81
    ctx->pc = 0x212d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x212d64: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x212D64u;
    {
        const bool branch_taken_0x212d64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212d64) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212D6Cu;
    // 0x212d6c: 0x2402009c  addiu       $v0, $zero, 0x9C
    ctx->pc = 0x212d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x212d70: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x212D70u;
    {
        const bool branch_taken_0x212d70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212d70) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212D78u;
    // 0x212d78: 0x2402009a  addiu       $v0, $zero, 0x9A
    ctx->pc = 0x212d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
    // 0x212d7c: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x212D7Cu;
    {
        const bool branch_taken_0x212d7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212d7c) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212D84u;
    // 0x212d84: 0x24040098  addiu       $a0, $zero, 0x98
    ctx->pc = 0x212d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x212d88: 0x10640027  beq         $v1, $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x212D88u;
    {
        const bool branch_taken_0x212d88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x212d88) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212D90u;
    // 0x212d90: 0x24040096  addiu       $a0, $zero, 0x96
    ctx->pc = 0x212d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x212d94: 0x10640024  beq         $v1, $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x212D94u;
    {
        const bool branch_taken_0x212d94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x212d94) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212D9Cu;
    // 0x212d9c: 0x24020094  addiu       $v0, $zero, 0x94
    ctx->pc = 0x212d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x212da0: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x212DA0u;
    {
        const bool branch_taken_0x212da0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212da0) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212DA8u;
    // 0x212da8: 0x24040092  addiu       $a0, $zero, 0x92
    ctx->pc = 0x212da8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x212dac: 0x1064001e  beq         $v1, $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x212DACu;
    {
        const bool branch_taken_0x212dac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x212dac) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212DB4u;
    // 0x212db4: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x212db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x212db8: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x212DB8u;
    {
        const bool branch_taken_0x212db8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212db8) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212DC0u;
    // 0x212dc0: 0x2410008e  addiu       $s0, $zero, 0x8E
    ctx->pc = 0x212dc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    // 0x212dc4: 0x10700018  beq         $v1, $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x212DC4u;
    {
        const bool branch_taken_0x212dc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x212dc4) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212DCCu;
    // 0x212dcc: 0x2405008c  addiu       $a1, $zero, 0x8C
    ctx->pc = 0x212dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x212dd0: 0x10650015  beq         $v1, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x212DD0u;
    {
        const bool branch_taken_0x212dd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x212dd0) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212DD8u;
    // 0x212dd8: 0x2404008a  addiu       $a0, $zero, 0x8A
    ctx->pc = 0x212dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    // 0x212ddc: 0x10640012  beq         $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x212DDCu;
    {
        const bool branch_taken_0x212ddc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x212ddc) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212DE4u;
    // 0x212de4: 0x24020088  addiu       $v0, $zero, 0x88
    ctx->pc = 0x212de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x212de8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x212DE8u;
    {
        const bool branch_taken_0x212de8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212de8) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212DF0u;
    // 0x212df0: 0x24020086  addiu       $v0, $zero, 0x86
    ctx->pc = 0x212df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
    // 0x212df4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x212DF4u;
    {
        const bool branch_taken_0x212df4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212df4) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212DFCu;
    // 0x212dfc: 0x24040084  addiu       $a0, $zero, 0x84
    ctx->pc = 0x212dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x212e00: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x212E00u;
    {
        const bool branch_taken_0x212e00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x212e00) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212E08u;
    // 0x212e08: 0x24020082  addiu       $v0, $zero, 0x82
    ctx->pc = 0x212e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x212e0c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x212E0Cu;
    {
        const bool branch_taken_0x212e0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212e0c) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212E14u;
    // 0x212e14: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x212e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x212e18: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x212E18u;
    {
        const bool branch_taken_0x212e18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212e18) {
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212E20u;
    // 0x212e20: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x212E20u;
    {
        const bool branch_taken_0x212e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212e20) {
            ctx->pc = 0x212E54u;
            goto label_212e54;
        }
    }
    ctx->pc = 0x212E28u;
label_212e28:
    // 0x212e28: 0x93a400c0  lbu         $a0, 0xC0($sp)
    ctx->pc = 0x212e28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x212e2c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x212e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x212e30: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x212e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x212e34: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x212e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x212e38: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x212e38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x212e3c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x212e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x212e40: 0x2443f090  addiu       $v1, $v0, -0xF70
    ctx->pc = 0x212e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x212e44: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x212e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212e48: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x212e48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x212e4c: 0x34430020  ori         $v1, $v0, 0x20
    ctx->pc = 0x212e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x212e50: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x212e50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_212e54:
    // 0x212e54: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x212e54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x212e58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x212e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x212e5c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x212e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x212e60: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x212e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x212e64: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x212e64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x212e68: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212e68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x212e6c: 0x2462f090  addiu       $v0, $v1, -0xF70
    ctx->pc = 0x212e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x212e70: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x212e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x212e74: 0x9043001a  lbu         $v1, 0x1A($v0)
    ctx->pc = 0x212e74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x212e78: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x212e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212e7c: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x212e7cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x212e80: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x212e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x212e84: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x212E84u;
    {
        const bool branch_taken_0x212e84 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x212e84) {
            ctx->pc = 0x212E98u;
            goto label_212e98;
        }
    }
    ctx->pc = 0x212E8Cu;
    // 0x212e8c: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x212e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x212e90: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x212e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212e94: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x212e94u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_212e98:
    // 0x212e98: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x212e98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x212e9c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x212e9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x212ea0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x212ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x212ea4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x212ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x212ea8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x212ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x212eac: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x212eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x212eb0: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x212eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x212eb4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x212eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x212eb8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x212eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x212ebc: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x212ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x212ec0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x212ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x212ec4: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x212ec4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x212ec8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x212ec8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x212ecc: 0x93a300c0  lbu         $v1, 0xC0($sp)
    ctx->pc = 0x212eccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x212ed0: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x212ed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212ed4: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x212ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x212ed8: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x212ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x212edc: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x212edcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x212ee0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x212ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x212ee4: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x212ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x212ee8: 0x46a821  addu        $s5, $v0, $a2
    ctx->pc = 0x212ee8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x212eec: 0x96a20018  lhu         $v0, 0x18($s5)
    ctx->pc = 0x212eecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x212ef0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x212ef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x212ef4: 0x7060ae28  paddub      $s5, $v1, $zero
    ctx->pc = 0x212ef4u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x212ef8: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x212ef8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x212efc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x212efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x212f00: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x212f00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x212f04: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x212f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x212f08: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x212f08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x212f0c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x212f10: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x212f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x212f14: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x212f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x212f18: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x212f18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x212f1c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x212f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x212f20: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x212f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x212f24: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x212f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212f28: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x212f28u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x212f2c: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x212f2cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x212f30: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x212f30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x212f34: 0x28830080  slti        $v1, $a0, 0x80
    ctx->pc = 0x212f34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x212f38: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x212F38u;
    {
        const bool branch_taken_0x212f38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x212f38) {
            ctx->pc = 0x212F50u;
            goto label_212f50;
        }
    }
    ctx->pc = 0x212F40u;
    // 0x212f40: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x212f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x212f44: 0x286100bc  slti        $at, $v1, 0xBC
    ctx->pc = 0x212f44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)188) ? 1 : 0);
    // 0x212f48: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x212F48u;
    {
        const bool branch_taken_0x212f48 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x212f48) {
            ctx->pc = 0x212F70u;
            goto label_212f70;
        }
    }
    ctx->pc = 0x212F50u;
label_212f50:
    // 0x212f50: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x212f50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x212f54: 0x240300fc  addiu       $v1, $zero, 0xFC
    ctx->pc = 0x212f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x212f58: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x212F58u;
    {
        const bool branch_taken_0x212f58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x212f58) {
            ctx->pc = 0x212F70u;
            goto label_212f70;
        }
    }
    ctx->pc = 0x212F60u;
    // 0x212f60: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x212f60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x212f64: 0x240400fd  addiu       $a0, $zero, 0xFD
    ctx->pc = 0x212f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x212f68: 0x14a40135  bne         $a1, $a0, . + 4 + (0x135 << 2)
    ctx->pc = 0x212F68u;
    {
        const bool branch_taken_0x212f68 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x212f68) {
            ctx->pc = 0x213440u;
            goto label_213440;
        }
    }
    ctx->pc = 0x212F70u;
label_212f70:
    // 0x212f70: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x212f70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x212f74: 0x240600fd  addiu       $a2, $zero, 0xFD
    ctx->pc = 0x212f74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x212f78: 0x1066005d  beq         $v1, $a2, . + 4 + (0x5D << 2)
    ctx->pc = 0x212F78u;
    {
        const bool branch_taken_0x212f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x212f78) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x212F80u;
    // 0x212f80: 0x2404009d  addiu       $a0, $zero, 0x9D
    ctx->pc = 0x212f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
    // 0x212f84: 0x1064005a  beq         $v1, $a0, . + 4 + (0x5A << 2)
    ctx->pc = 0x212F84u;
    {
        const bool branch_taken_0x212f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x212f84) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x212F8Cu;
    // 0x212f8c: 0x2405009b  addiu       $a1, $zero, 0x9B
    ctx->pc = 0x212f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x212f90: 0x10650057  beq         $v1, $a1, . + 4 + (0x57 << 2)
    ctx->pc = 0x212F90u;
    {
        const bool branch_taken_0x212f90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x212f90) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x212F98u;
    // 0x212f98: 0x24040099  addiu       $a0, $zero, 0x99
    ctx->pc = 0x212f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x212f9c: 0x10640054  beq         $v1, $a0, . + 4 + (0x54 << 2)
    ctx->pc = 0x212F9Cu;
    {
        const bool branch_taken_0x212f9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x212f9c) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x212FA4u;
    // 0x212fa4: 0x24040097  addiu       $a0, $zero, 0x97
    ctx->pc = 0x212fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
    // 0x212fa8: 0x10640051  beq         $v1, $a0, . + 4 + (0x51 << 2)
    ctx->pc = 0x212FA8u;
    {
        const bool branch_taken_0x212fa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x212fa8) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x212FB0u;
    // 0x212fb0: 0x24050095  addiu       $a1, $zero, 0x95
    ctx->pc = 0x212fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x212fb4: 0x1065004e  beq         $v1, $a1, . + 4 + (0x4E << 2)
    ctx->pc = 0x212FB4u;
    {
        const bool branch_taken_0x212fb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x212fb4) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x212FBCu;
    // 0x212fbc: 0x24130093  addiu       $s3, $zero, 0x93
    ctx->pc = 0x212fbcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    // 0x212fc0: 0x1073004b  beq         $v1, $s3, . + 4 + (0x4B << 2)
    ctx->pc = 0x212FC0u;
    {
        const bool branch_taken_0x212fc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x212fc0) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x212FC8u;
    // 0x212fc8: 0x24040091  addiu       $a0, $zero, 0x91
    ctx->pc = 0x212fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
    // 0x212fcc: 0x10640048  beq         $v1, $a0, . + 4 + (0x48 << 2)
    ctx->pc = 0x212FCCu;
    {
        const bool branch_taken_0x212fcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x212fcc) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x212FD4u;
    // 0x212fd4: 0x2405008f  addiu       $a1, $zero, 0x8F
    ctx->pc = 0x212fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
    // 0x212fd8: 0x10650045  beq         $v1, $a1, . + 4 + (0x45 << 2)
    ctx->pc = 0x212FD8u;
    {
        const bool branch_taken_0x212fd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x212fd8) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x212FE0u;
    // 0x212fe0: 0x2404008d  addiu       $a0, $zero, 0x8D
    ctx->pc = 0x212fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x212fe4: 0x10640042  beq         $v1, $a0, . + 4 + (0x42 << 2)
    ctx->pc = 0x212FE4u;
    {
        const bool branch_taken_0x212fe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x212fe4) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x212FECu;
    // 0x212fec: 0x2404008b  addiu       $a0, $zero, 0x8B
    ctx->pc = 0x212fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x212ff0: 0x1064003f  beq         $v1, $a0, . + 4 + (0x3F << 2)
    ctx->pc = 0x212FF0u;
    {
        const bool branch_taken_0x212ff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x212ff0) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x212FF8u;
    // 0x212ff8: 0x24060089  addiu       $a2, $zero, 0x89
    ctx->pc = 0x212ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    // 0x212ffc: 0x1066003c  beq         $v1, $a2, . + 4 + (0x3C << 2)
    ctx->pc = 0x212FFCu;
    {
        const bool branch_taken_0x212ffc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x212ffc) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x213004u;
    // 0x213004: 0x24050087  addiu       $a1, $zero, 0x87
    ctx->pc = 0x213004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x213008: 0x10650039  beq         $v1, $a1, . + 4 + (0x39 << 2)
    ctx->pc = 0x213008u;
    {
        const bool branch_taken_0x213008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x213008) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x213010u;
    // 0x213010: 0x24040085  addiu       $a0, $zero, 0x85
    ctx->pc = 0x213010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x213014: 0x10640036  beq         $v1, $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x213014u;
    {
        const bool branch_taken_0x213014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x213014) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x21301Cu;
    // 0x21301c: 0x24040083  addiu       $a0, $zero, 0x83
    ctx->pc = 0x21301cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x213020: 0x10640033  beq         $v1, $a0, . + 4 + (0x33 << 2)
    ctx->pc = 0x213020u;
    {
        const bool branch_taken_0x213020 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x213020) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x213028u;
    // 0x213028: 0x24060081  addiu       $a2, $zero, 0x81
    ctx->pc = 0x213028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x21302c: 0x10660030  beq         $v1, $a2, . + 4 + (0x30 << 2)
    ctx->pc = 0x21302Cu;
    {
        const bool branch_taken_0x21302c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x21302c) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x213034u;
    // 0x213034: 0x2405009c  addiu       $a1, $zero, 0x9C
    ctx->pc = 0x213034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x213038: 0x1065002d  beq         $v1, $a1, . + 4 + (0x2D << 2)
    ctx->pc = 0x213038u;
    {
        const bool branch_taken_0x213038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x213038) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x213040u;
    // 0x213040: 0x2404009a  addiu       $a0, $zero, 0x9A
    ctx->pc = 0x213040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
    // 0x213044: 0x1064002a  beq         $v1, $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x213044u;
    {
        const bool branch_taken_0x213044 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x213044) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x21304Cu;
    // 0x21304c: 0x24050098  addiu       $a1, $zero, 0x98
    ctx->pc = 0x21304cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x213050: 0x10650027  beq         $v1, $a1, . + 4 + (0x27 << 2)
    ctx->pc = 0x213050u;
    {
        const bool branch_taken_0x213050 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x213050) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x213058u;
    // 0x213058: 0x24040096  addiu       $a0, $zero, 0x96
    ctx->pc = 0x213058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x21305c: 0x10640024  beq         $v1, $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x21305Cu;
    {
        const bool branch_taken_0x21305c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x21305c) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x213064u;
    // 0x213064: 0x24040094  addiu       $a0, $zero, 0x94
    ctx->pc = 0x213064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x213068: 0x10640021  beq         $v1, $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x213068u;
    {
        const bool branch_taken_0x213068 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x213068) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x213070u;
    // 0x213070: 0x24020092  addiu       $v0, $zero, 0x92
    ctx->pc = 0x213070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x213074: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x213074u;
    {
        const bool branch_taken_0x213074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x213074) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x21307Cu;
    // 0x21307c: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x21307cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x213080: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x213080u;
    {
        const bool branch_taken_0x213080 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x213080) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x213088u;
    // 0x213088: 0x2405008e  addiu       $a1, $zero, 0x8E
    ctx->pc = 0x213088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    // 0x21308c: 0x10650018  beq         $v1, $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x21308Cu;
    {
        const bool branch_taken_0x21308c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x21308c) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x213094u;
    // 0x213094: 0x2404008c  addiu       $a0, $zero, 0x8C
    ctx->pc = 0x213094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x213098: 0x10640015  beq         $v1, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x213098u;
    {
        const bool branch_taken_0x213098 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x213098) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x2130A0u;
    // 0x2130a0: 0x2402008a  addiu       $v0, $zero, 0x8A
    ctx->pc = 0x2130a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    // 0x2130a4: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2130A4u;
    {
        const bool branch_taken_0x2130a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2130a4) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x2130ACu;
    // 0x2130ac: 0x24050088  addiu       $a1, $zero, 0x88
    ctx->pc = 0x2130acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x2130b0: 0x1065000f  beq         $v1, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x2130B0u;
    {
        const bool branch_taken_0x2130b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2130b0) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x2130B8u;
    // 0x2130b8: 0x24040086  addiu       $a0, $zero, 0x86
    ctx->pc = 0x2130b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
    // 0x2130bc: 0x1064000c  beq         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x2130BCu;
    {
        const bool branch_taken_0x2130bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2130bc) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x2130C4u;
    // 0x2130c4: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x2130c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x2130c8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2130C8u;
    {
        const bool branch_taken_0x2130c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2130c8) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x2130D0u;
    // 0x2130d0: 0x24040082  addiu       $a0, $zero, 0x82
    ctx->pc = 0x2130d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x2130d4: 0x10640006  beq         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2130D4u;
    {
        const bool branch_taken_0x2130d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2130d4) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x2130DCu;
    // 0x2130dc: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x2130dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2130e0: 0x10650003  beq         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2130E0u;
    {
        const bool branch_taken_0x2130e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2130e0) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x2130E8u;
    // 0x2130e8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2130E8u;
    {
        const bool branch_taken_0x2130e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2130e8) {
            ctx->pc = 0x21311Cu;
            goto label_21311c;
        }
    }
    ctx->pc = 0x2130F0u;
label_2130f0:
    // 0x2130f0: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x2130f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2130f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2130f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2130f8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2130f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2130fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2130fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213100: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x213100u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213104: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x213104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x213108: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x213108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x21310c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21310cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213110: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x213110u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x213114: 0x34a40020  ori         $a0, $a1, 0x20
    ctx->pc = 0x213114u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32);
    // 0x213118: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x213118u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_21311c:
    // 0x21311c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21311cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213120: 0x240500fd  addiu       $a1, $zero, 0xFD
    ctx->pc = 0x213120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x213124: 0x1065000f  beq         $v1, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x213124u;
    {
        const bool branch_taken_0x213124 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x213124) {
            ctx->pc = 0x213164u;
            goto label_213164;
        }
    }
    ctx->pc = 0x21312Cu;
    // 0x21312c: 0x93a300c0  lbu         $v1, 0xC0($sp)
    ctx->pc = 0x21312cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213130: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x213130u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x213134: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x213134u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x213138: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x213138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21313c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x21313cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213140: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x213140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x213144: 0x2462f090  addiu       $v0, $v1, -0xF70
    ctx->pc = 0x213144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x213148: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x213148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x21314c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x21314cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x213150: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x213150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x213154: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x213154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x213158: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x213158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x21315c: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x21315Cu;
    {
        const bool branch_taken_0x21315c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21315c) {
            ctx->pc = 0x2131DCu;
            goto label_2131dc;
        }
    }
    ctx->pc = 0x213164u;
label_213164:
    // 0x213164: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x213164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213168: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x213168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x21316c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x21316Cu;
    {
        const bool branch_taken_0x21316c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21316c) {
            ctx->pc = 0x2131B4u;
            goto label_2131b4;
        }
    }
    ctx->pc = 0x213174u;
    // 0x213174: 0x321300ff  andi        $s3, $s0, 0xFF
    ctx->pc = 0x213174u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213178: 0x2662ff80  addiu       $v0, $s3, -0x80
    ctx->pc = 0x213178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967168));
    // 0x21317c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x21317cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x213180: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x213180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x213184: 0x24422360  addiu       $v0, $v0, 0x2360
    ctx->pc = 0x213184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9056));
    // 0x213188: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x213188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21318c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x21318cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213190: 0x2442ff80  addiu       $v0, $v0, -0x80
    ctx->pc = 0x213190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967168));
    // 0x213194: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x213194u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x213198: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x213198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21319c: 0x24422360  addiu       $v0, $v0, 0x2360
    ctx->pc = 0x21319cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9056));
    // 0x2131a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2131a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2131a4: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x2131a4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2131a8: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x2131a8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2131ac: 0xc054080  jal         func_150200
    ctx->pc = 0x2131ACu;
    SET_GPR_U32(ctx, 31, 0x2131B4u);
    ctx->pc = 0x150200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150200u, 0x2131ACu, 0x2131B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2131B4u;
label_2131b4:
    // 0x2131b4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x2131b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2131b8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2131b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2131bc: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x2131bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x2131c0: 0xc7ad00bc  lwc1        $f13, 0xBC($sp)
    ctx->pc = 0x2131c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2131c4: 0xc7af00bc  lwc1        $f15, 0xBC($sp)
    ctx->pc = 0x2131c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x2131c8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2131c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2131cc: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x2131CCu;
    SET_GPR_U32(ctx, 31, 0x2131D4u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x2131CCu, 0x2131D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2131D4u;
label_2131d4:
    // 0x2131d4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2131D4u;
    {
        const bool branch_taken_0x2131d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2131d4) {
            ctx->pc = 0x2131FCu;
            goto label_2131fc;
        }
    }
    ctx->pc = 0x2131DCu;
label_2131dc:
    // 0x2131dc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x2131dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2131e0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2131e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2131e4: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x2131e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x2131e8: 0xc7ad00bc  lwc1        $f13, 0xBC($sp)
    ctx->pc = 0x2131e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2131ec: 0xc7af00bc  lwc1        $f15, 0xBC($sp)
    ctx->pc = 0x2131ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x2131f0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x2131f0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2131f4: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x2131F4u;
    SET_GPR_U32(ctx, 31, 0x2131FCu);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x2131F4u, 0x2131FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2131FCu;
label_2131fc:
    // 0x2131fc: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x2131fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213200: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x213200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213204: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x213204u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x213208: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21320c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x21320cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213210: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x213210u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x213214: 0x2462f090  addiu       $v0, $v1, -0xF70
    ctx->pc = 0x213214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x213218: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x213218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x21321c: 0x323400ff  andi        $s4, $s1, 0xFF
    ctx->pc = 0x21321cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x213220: 0x2682ffff  addiu       $v0, $s4, -0x1
    ctx->pc = 0x213220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x213224: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x213224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x213228: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x213228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21322c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x21322cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x213230: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x213230u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213234: 0x93a500c0  lbu         $a1, 0xC0($sp)
    ctx->pc = 0x213234u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213238: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x213238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x21323c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21323cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x213240: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x213240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213244: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x213244u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213248: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x213248u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x21324c: 0x2462f090  addiu       $v0, $v1, -0xF70
    ctx->pc = 0x21324cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x213250: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x213250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x213254: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x213254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213258: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x213258u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x21325c: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x21325cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x213260: 0xa21821  addu        $v1, $a1, $v0
    ctx->pc = 0x213260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x213264: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x213264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x213268: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x213268u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x21326c: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x21326cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213270: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x213270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213274: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x213274u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x213278: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x213278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21327c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x21327cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x213280: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x213280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x213284: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x213284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x213288: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x213288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21328c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21328cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213290: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x213290u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x213294: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x213294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x213298: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x213298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21329c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x21329cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2132a0: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x2132a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x2132a4: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x2132a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2132a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2132a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2132ac: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2132acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2132b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2132b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2132b4: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x2132b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2132b8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2132b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2132bc: 0x2444f090  addiu       $a0, $v0, -0xF70
    ctx->pc = 0x2132bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x2132c0: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x2132c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2132c4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2132c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2132c8: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x2132c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2132cc: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x2132ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x2132d0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2132d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2132d4: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x2132d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2132d8: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x2132d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x2132dc: 0x93a400c0  lbu         $a0, 0xC0($sp)
    ctx->pc = 0x2132dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2132e0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x2132e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2132e4: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x2132e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2132e8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2132e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2132ec: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x2132ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2132f0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2132f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2132f4: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x2132f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x2132f8: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x2132f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2132fc: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x2132fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x213300: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x213300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x213304: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x213304u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x213308: 0x8ca60014  lw          $a2, 0x14($a1)
    ctx->pc = 0x213308u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x21330c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x21330cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x213310: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x213310u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x213314: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x213314u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x213318: 0x70a09e28  paddub      $s3, $a1, $zero
    ctx->pc = 0x213318u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x21331c: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x21331cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213320: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x213320u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213324: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x213324u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x213328: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x213328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x21332c: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x21332cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x213330: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x213330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x213334: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x213334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x213338: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x213338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x21333c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x21333cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x213340: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x213340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x213344: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x213344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x213348: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x213348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x21334c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x21334cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x213350: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x213350u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213354: 0x93a500c0  lbu         $a1, 0xC0($sp)
    ctx->pc = 0x213354u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213358: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x213358u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x21335c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x21335cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x213360: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x213360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x213364: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x213364u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213368: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x213368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x21336c: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x21336cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x213370: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x213370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x213374: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x213374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213378: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x213378u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x21337c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x21337cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x213380: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x213380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213384: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x213384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x213388: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x213388u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x21338c: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x21338cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213390: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x213390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213394: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x213394u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x213398: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x213398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x21339c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21339cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2133a0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2133a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2133a4: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x2133a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x2133a8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2133a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2133ac: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2133acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2133b0: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x2133b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2133b4: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x2133b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2133b8: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x2133b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2133bc: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x2133bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2133c0: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x2133c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x2133c4: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x2133c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2133c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2133c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2133cc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2133ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2133d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2133d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2133d4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2133d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2133d8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2133d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2133dc: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x2133dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x2133e0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2133e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2133e4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2133e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2133e8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x2133e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2133ec: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x2133ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2133f0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2133f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2133f4: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x2133f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2133f8: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x2133f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x2133fc: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x2133fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213400: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x213400u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213404: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x213404u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x213408: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x213408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21340c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21340cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213410: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x213410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x213414: 0x2450f090  addiu       $s0, $v0, -0xF70
    ctx->pc = 0x213414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x213418: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x213418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x21341c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x21341cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x213420: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x213420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x213424: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x213424u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x213428: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x213428u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x21342c: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x21342cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x213430: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x213430u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x213434: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x213434u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x213438: 0x10000130  b           . + 4 + (0x130 << 2)
    ctx->pc = 0x213438u;
    {
        const bool branch_taken_0x213438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213438) {
            ctx->pc = 0x2138FCu;
            goto label_2138fc;
        }
    }
    ctx->pc = 0x213440u;
label_213440:
    // 0x213440: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x213440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213444: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x213444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x213448: 0x14430020  bne         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x213448u;
    {
        const bool branch_taken_0x213448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x213448) {
            ctx->pc = 0x2134CCu;
            goto label_2134cc;
        }
    }
    ctx->pc = 0x213450u;
    // 0x213450: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x213450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x213454: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x213454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213458: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x213458u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x21345c: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x21345cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213460: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x213460u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213464: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x213464u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x213468: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x213468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x21346c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21346cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x213470: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x213470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x213474: 0x24a3f090  addiu       $v1, $a1, -0xF70
    ctx->pc = 0x213474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
    // 0x213478: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x213478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21347c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x21347cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x213480: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x213480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x213484: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x213484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x213488: 0x90730000  lbu         $s3, 0x0($v1)
    ctx->pc = 0x213488u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21348c: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x21348cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x213490: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x213490u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x213494: 0x93a300c0  lbu         $v1, 0xC0($sp)
    ctx->pc = 0x213494u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213498: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x213498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21349c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x21349cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2134a0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2134a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2134a4: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2134a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2134a8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x2134a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x2134ac: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x2134acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
    // 0x2134b0: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x2134b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2134b4: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x2134b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2134b8: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x2134b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2134bc: 0x8cc40014  lw          $a0, 0x14($a2)
    ctx->pc = 0x2134bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x2134c0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2134c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2134c4: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x2134c4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2134c8: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x2134c8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_2134cc:
    // 0x2134cc: 0x93a400c0  lbu         $a0, 0xC0($sp)
    ctx->pc = 0x2134ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2134d0: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x2134d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2134d4: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x2134d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2134d8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2134d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2134dc: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x2134dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2134e0: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x2134e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x2134e4: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x2134e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
    // 0x2134e8: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x2134e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2134ec: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x2134ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2134f0: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x2134f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2134f4: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x2134f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2134f8: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x2134f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2134fc: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x2134fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x213500: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x213500u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x213504: 0x93a400c0  lbu         $a0, 0xC0($sp)
    ctx->pc = 0x213504u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213508: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x213508u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21350c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x21350cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x213510: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x213510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x213514: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x213514u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213518: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x213518u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x21351c: 0x2482f090  addiu       $v0, $a0, -0xF70
    ctx->pc = 0x21351cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
    // 0x213520: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x213520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x213524: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x213524u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213528: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x213528u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x21352c: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x21352cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x213530: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x213530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x213534: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x213534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x213538: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x213538u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x21353c: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x21353cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213540: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x213540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213544: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x213544u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x213548: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21354c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21354cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213550: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x213550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x213554: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x213554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x213558: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x213558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21355c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x21355cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213560: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x213560u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x213564: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x213564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x213568: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x213568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21356c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x21356cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x213570: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x213570u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x213574: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x213574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x213578: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x213578u;
    {
        const bool branch_taken_0x213578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x213578) {
            ctx->pc = 0x2135D0u;
            goto label_2135d0;
        }
    }
    ctx->pc = 0x213580u;
    // 0x213580: 0x93a400c0  lbu         $a0, 0xC0($sp)
    ctx->pc = 0x213580u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213584: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x213584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x213588: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x213588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21358c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x21358cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213590: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x213590u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x213594: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x213594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x213598: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x213598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x21359c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x21359cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2135a0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2135a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2135a4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2135a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2135a8: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x2135a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2135ac: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2135acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2135b0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2135b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2135b4: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x2135b4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2135b8: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x2135b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2135bc: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x2135bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2135c0: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x2135c0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2135c4: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x2135c4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x2135c8: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x2135C8u;
    {
        const bool branch_taken_0x2135c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2135c8) {
            ctx->pc = 0x2138FCu;
            goto label_2138fc;
        }
    }
    ctx->pc = 0x2135D0u;
label_2135d0:
    // 0x2135d0: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x2135d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2135d4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2135d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2135d8: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2135d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2135dc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2135dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2135e0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2135e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2135e4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2135e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2135e8: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x2135e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x2135ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2135ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2135f0: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x2135f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2135f4: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x2135f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2135f8: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x2135f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2135fc: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x2135fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x213600: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x213600u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x213604: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x213604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213608: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x213608u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x21360c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x21360cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213610: 0x28430080  slti        $v1, $v0, 0x80
    ctx->pc = 0x213610u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x213614: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x213614u;
    {
        const bool branch_taken_0x213614 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x213614) {
            ctx->pc = 0x21362Cu;
            goto label_21362c;
        }
    }
    ctx->pc = 0x21361Cu;
    // 0x21361c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x21361cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213620: 0x284100bc  slti        $at, $v0, 0xBC
    ctx->pc = 0x213620u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)188) ? 1 : 0);
    // 0x213624: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x213624u;
    {
        const bool branch_taken_0x213624 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x213624) {
            ctx->pc = 0x21364Cu;
            goto label_21364c;
        }
    }
    ctx->pc = 0x21362Cu;
label_21362c:
    // 0x21362c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x21362cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213630: 0x240400fc  addiu       $a0, $zero, 0xFC
    ctx->pc = 0x213630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x213634: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x213634u;
    {
        const bool branch_taken_0x213634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x213634) {
            ctx->pc = 0x21364Cu;
            goto label_21364c;
        }
    }
    ctx->pc = 0x21363Cu;
    // 0x21363c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21363cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213640: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x213640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x213644: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x213644u;
    {
        const bool branch_taken_0x213644 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x213644) {
            ctx->pc = 0x21365Cu;
            goto label_21365c;
        }
    }
    ctx->pc = 0x21364Cu;
label_21364c:
    // 0x21364c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21364cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213650: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x213650u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x213654: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x213654u;
    {
        const bool branch_taken_0x213654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213654) {
            ctx->pc = 0x213660u;
            goto label_213660;
        }
    }
    ctx->pc = 0x21365Cu;
label_21365c:
    // 0x21365c: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x21365cu;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_213660:
    // 0x213660: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x213660u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213664: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x213664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213668: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x213668u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21366c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21366cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213670: 0x28080  sll         $s0, $v0, 2
    ctx->pc = 0x213670u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213674: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x213674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x213678: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x213678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x21367c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x21367cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x213680: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x213680u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x213684: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x213684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213688: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x213688u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x21368c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x21368cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x213690: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x213690u;
    {
        const bool branch_taken_0x213690 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x213690) {
            ctx->pc = 0x2136B8u;
            goto label_2136b8;
        }
    }
    ctx->pc = 0x213698u;
    // 0x213698: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x213698u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21369c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x21369cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2136a0: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x2136a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x2136a4: 0xc7ad00bc  lwc1        $f13, 0xBC($sp)
    ctx->pc = 0x2136a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2136a8: 0xc7af00bc  lwc1        $f15, 0xBC($sp)
    ctx->pc = 0x2136a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x2136ac: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2136acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2136b0: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x2136B0u;
    SET_GPR_U32(ctx, 31, 0x2136B8u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x2136B0u, 0x2136B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2136B8u;
label_2136b8:
    // 0x2136b8: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x2136b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x2136bc: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x2136bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2136c0: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x2136c0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x2136c4: 0x93a400c0  lbu         $a0, 0xC0($sp)
    ctx->pc = 0x2136c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2136c8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2136c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2136cc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2136ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2136d0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2136d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2136d4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2136d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2136d8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2136d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2136dc: 0x2445f090  addiu       $a1, $v0, -0xF70
    ctx->pc = 0x2136dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x2136e0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2136e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2136e4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2136e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2136e8: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x2136e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2136ec: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2136ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2136f0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x2136f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2136f4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2136f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2136f8: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x2136f8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x2136fc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2136fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213700: 0x28420080  slti        $v0, $v0, 0x80
    ctx->pc = 0x213700u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x213704: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x213704u;
    {
        const bool branch_taken_0x213704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x213704) {
            ctx->pc = 0x21371Cu;
            goto label_21371c;
        }
    }
    ctx->pc = 0x21370Cu;
    // 0x21370c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x21370cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213710: 0x288100bc  slti        $at, $a0, 0xBC
    ctx->pc = 0x213710u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)188) ? 1 : 0);
    // 0x213714: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x213714u;
    {
        const bool branch_taken_0x213714 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x213714) {
            ctx->pc = 0x21373Cu;
            goto label_21373c;
        }
    }
    ctx->pc = 0x21371Cu;
label_21371c:
    // 0x21371c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21371cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213720: 0x240200fc  addiu       $v0, $zero, 0xFC
    ctx->pc = 0x213720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x213724: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x213724u;
    {
        const bool branch_taken_0x213724 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x213724) {
            ctx->pc = 0x21373Cu;
            goto label_21373c;
        }
    }
    ctx->pc = 0x21372Cu;
    // 0x21372c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21372cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213730: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x213730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x213734: 0x14620047  bne         $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x213734u;
    {
        const bool branch_taken_0x213734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x213734) {
            ctx->pc = 0x213854u;
            goto label_213854;
        }
    }
    ctx->pc = 0x21373Cu;
label_21373c:
    // 0x21373c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x21373cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213740: 0x240300fd  addiu       $v1, $zero, 0xFD
    ctx->pc = 0x213740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x213744: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x213744u;
    {
        const bool branch_taken_0x213744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x213744) {
            ctx->pc = 0x213784u;
            goto label_213784;
        }
    }
    ctx->pc = 0x21374Cu;
    // 0x21374c: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x21374cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213750: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x213750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213754: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x213754u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x213758: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x213758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x21375c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x21375cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213760: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x213760u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x213764: 0x24a2f090  addiu       $v0, $a1, -0xF70
    ctx->pc = 0x213764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
    // 0x213768: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x213768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x21376c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x21376cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x213770: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x213770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213774: 0x30440020  andi        $a0, $v0, 0x20
    ctx->pc = 0x213774u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x213778: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x213778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x21377c: 0x14820024  bne         $a0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x21377Cu;
    {
        const bool branch_taken_0x21377c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x21377c) {
            ctx->pc = 0x213810u;
            goto label_213810;
        }
    }
    ctx->pc = 0x213784u;
label_213784:
    // 0x213784: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x213784u;
    {
        const bool branch_taken_0x213784 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x213784) {
            ctx->pc = 0x21379Cu;
            goto label_21379c;
        }
    }
    ctx->pc = 0x21378Cu;
    // 0x21378c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x21378cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213790: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x213790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x213794: 0x1482001e  bne         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x213794u;
    {
        const bool branch_taken_0x213794 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x213794) {
            ctx->pc = 0x213810u;
            goto label_213810;
        }
    }
    ctx->pc = 0x21379Cu;
label_21379c:
    // 0x21379c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x21379cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2137a0: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x2137a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x2137a4: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2137A4u;
    {
        const bool branch_taken_0x2137a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2137a4) {
            ctx->pc = 0x2137ECu;
            goto label_2137ec;
        }
    }
    ctx->pc = 0x2137ACu;
    // 0x2137ac: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2137acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2137b0: 0x2445ff80  addiu       $a1, $v0, -0x80
    ctx->pc = 0x2137b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967168));
    // 0x2137b4: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x2137b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2137b8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x2137b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x2137bc: 0x24422360  addiu       $v0, $v0, 0x2360
    ctx->pc = 0x2137bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9056));
    // 0x2137c0: 0x443021  addu        $a2, $v0, $a0
    ctx->pc = 0x2137c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2137c4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2137c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2137c8: 0x2442ff80  addiu       $v0, $v0, -0x80
    ctx->pc = 0x2137c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967168));
    // 0x2137cc: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x2137ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2137d0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x2137d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x2137d4: 0x24442360  addiu       $a0, $v0, 0x2360
    ctx->pc = 0x2137d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 9056));
    // 0x2137d8: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x2137d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2137dc: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x2137dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2137e0: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x2137e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2137e4: 0xc054080  jal         func_150200
    ctx->pc = 0x2137E4u;
    SET_GPR_U32(ctx, 31, 0x2137ECu);
    ctx->pc = 0x150200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150200u, 0x2137E4u, 0x2137ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2137ECu;
label_2137ec:
    // 0x2137ec: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x2137ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2137f0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2137f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2137f4: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x2137f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x2137f8: 0xc7ad00bc  lwc1        $f13, 0xBC($sp)
    ctx->pc = 0x2137f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2137fc: 0xc7af00bc  lwc1        $f15, 0xBC($sp)
    ctx->pc = 0x2137fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x213800: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x213800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x213804: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x213804u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x213808: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x213808u;
    SET_GPR_U32(ctx, 31, 0x213810u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x213808u, 0x213810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213810u;
label_213810:
    // 0x213810: 0x2624ffff  addiu       $a0, $s1, -0x1
    ctx->pc = 0x213810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x213814: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x213814u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x213818: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x213818u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x21381c: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x21381cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213820: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x213820u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213824: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x213824u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x213828: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x213828u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x21382c: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x21382cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x213830: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x213830u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x213834: 0x2482f090  addiu       $v0, $a0, -0xF70
    ctx->pc = 0x213834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
    // 0x213838: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x213838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x21383c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x21383cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x213840: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x213840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x213844: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x213844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x213848: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x213848u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21384c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x21384cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x213850: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x213850u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_213854:
    // 0x213854: 0x93a300c0  lbu         $v1, 0xC0($sp)
    ctx->pc = 0x213854u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213858: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x213858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21385c: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x21385cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x213860: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x213860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x213864: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x213864u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213868: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x213868u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x21386c: 0x2482f090  addiu       $v0, $a0, -0xF70
    ctx->pc = 0x21386cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
    // 0x213870: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x213870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213874: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x213874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x213878: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x213878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x21387c: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x21387cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x213880: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x213880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213884: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x213884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x213888: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x213888u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x21388c: 0x93a400c0  lbu         $a0, 0xC0($sp)
    ctx->pc = 0x21388cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213890: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x213890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x213894: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x213894u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x213898: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21389c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21389cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2138a0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2138a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2138a4: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x2138a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x2138a8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2138a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2138ac: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2138acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2138b0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x2138b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2138b4: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x2138b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2138b8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2138b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2138bc: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x2138bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2138c0: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x2138c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x2138c4: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x2138c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2138c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2138c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2138cc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2138ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2138d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2138d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2138d4: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x2138d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2138d8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2138d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2138dc: 0x2462f090  addiu       $v0, $v1, -0xF70
    ctx->pc = 0x2138dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x2138e0: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2138e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2138e4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2138e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2138e8: 0x28100  sll         $s0, $v0, 4
    ctx->pc = 0x2138e8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2138ec: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x2138ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2138f0: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x2138f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2138f4: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x2138f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2138f8: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x2138f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
label_2138fc:
    // 0x2138fc: 0x27a400b4  addiu       $a0, $sp, 0xB4
    ctx->pc = 0x2138fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x213900: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x213900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x213904: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x213904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x213908: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x213908u;
    SET_GPR_U32(ctx, 31, 0x213910u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x213908u, 0x213910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213910u;
label_213910:
    // 0x213910: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x213910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x213914: 0x32b5ffff  andi        $s5, $s5, 0xFFFF
    ctx->pc = 0x213914u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x213918: 0x551023  subu        $v0, $v0, $s5
    ctx->pc = 0x213918u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x21391c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21391cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x213920: 0x0  nop
    ctx->pc = 0x213920u;
    // NOP
    // 0x213924: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x213924u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x213928: 0x6600006  bltz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x213928u;
    {
        const bool branch_taken_0x213928 = (GPR_S64(ctx, 19) < 0);
        if (branch_taken_0x213928) {
            ctx->pc = 0x213944u;
            goto label_213944;
        }
    }
    ctx->pc = 0x213930u;
    // 0x213930: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x213930u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x213934: 0x0  nop
    ctx->pc = 0x213934u;
    // NOP
    // 0x213938: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x213938u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x21393c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21393Cu;
    {
        const bool branch_taken_0x21393c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21393c) {
            ctx->pc = 0x213960u;
            goto label_213960;
        }
    }
    ctx->pc = 0x213944u;
label_213944:
    // 0x213944: 0x131842  srl         $v1, $s3, 1
    ctx->pc = 0x213944u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
    // 0x213948: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x213948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x21394c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x21394cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x213950: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x213950u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x213954: 0x0  nop
    ctx->pc = 0x213954u;
    // NOP
    // 0x213958: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x213958u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x21395c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x21395cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_213960:
    // 0x213960: 0x0  nop
    ctx->pc = 0x213960u;
    // NOP
    // 0x213964: 0x0  nop
    ctx->pc = 0x213964u;
    // NOP
    // 0x213968: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x213968u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x21396c: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x21396cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x213970: 0xc7a100b8  lwc1        $f1, 0xB8($sp)
    ctx->pc = 0x213970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x213974: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x213974u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x213978: 0x0  nop
    ctx->pc = 0x213978u;
    // NOP
    // 0x21397c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x21397cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x213980: 0x0  nop
    ctx->pc = 0x213980u;
    // NOP
    // 0x213984: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x213984u;
    {
        const bool branch_taken_0x213984 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x213984) {
            ctx->pc = 0x2139ACu;
            goto label_2139ac;
        }
    }
    ctx->pc = 0x21398Cu;
    // 0x21398c: 0xc7a100b8  lwc1        $f1, 0xB8($sp)
    ctx->pc = 0x21398cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x213990: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x213990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x213994: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x213994u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x213998: 0x0  nop
    ctx->pc = 0x213998u;
    // NOP
    // 0x21399c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x21399cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2139a0: 0x0  nop
    ctx->pc = 0x2139a0u;
    // NOP
    // 0x2139a4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x2139A4u;
    {
        const bool branch_taken_0x2139a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2139a4) {
            ctx->pc = 0x2139BCu;
            goto label_2139bc;
        }
    }
    ctx->pc = 0x2139ACu;
label_2139ac:
    // 0x2139ac: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2139acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2139b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2139b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2139b4: 0x0  nop
    ctx->pc = 0x2139b4u;
    // NOP
    // 0x2139b8: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x2139b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
label_2139bc:
    // 0x2139bc: 0xc7a100b4  lwc1        $f1, 0xB4($sp)
    ctx->pc = 0x2139bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2139c0: 0xc7a000b8  lwc1        $f0, 0xB8($sp)
    ctx->pc = 0x2139c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2139c4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2139c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2139c8: 0xe7a000b4  swc1        $f0, 0xB4($sp)
    ctx->pc = 0x2139c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x2139cc: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x2139ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2139d0: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x2139d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2139d4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2139d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2139d8: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x2139d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x2139dc: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x2139dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2139e0: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x2139e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2139e4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2139e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2139e8: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x2139e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x2139ec: 0xc7a10088  lwc1        $f1, 0x88($sp)
    ctx->pc = 0x2139ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2139f0: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x2139f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2139f4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2139f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2139f8: 0xe7a00098  swc1        $f0, 0x98($sp)
    ctx->pc = 0x2139f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x2139fc: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x2139fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x213a00: 0xc04a240  jal         func_128900
    ctx->pc = 0x213A00u;
    SET_GPR_U32(ctx, 31, 0x213A08u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x213A00u, 0x213A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213A08u;
label_213a08:
    // 0x213a08: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x213a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x213a0c: 0xc7a000b4  lwc1        $f0, 0xB4($sp)
    ctx->pc = 0x213a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x213a10: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x213a10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x213a14: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x213a14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x213a18: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x213a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x213a1c: 0xc7a000b4  lwc1        $f0, 0xB4($sp)
    ctx->pc = 0x213a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x213a20: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x213a20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x213a24: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x213a24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x213a28: 0xc7a10098  lwc1        $f1, 0x98($sp)
    ctx->pc = 0x213a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x213a2c: 0xc7a000b4  lwc1        $f0, 0xB4($sp)
    ctx->pc = 0x213a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x213a30: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x213a30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x213a34: 0xe7a00098  swc1        $f0, 0x98($sp)
    ctx->pc = 0x213a34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x213a38: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x213a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x213a3c: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x213a3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x213a40: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x213a40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x213a44: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x213a44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x213a48: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x213a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x213a4c: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x213a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x213a50: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x213a50u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x213a54: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x213a54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x213a58: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x213a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x213a5c: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x213a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x213a60: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x213a60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x213a64: 0xe7a00098  swc1        $f0, 0x98($sp)
    ctx->pc = 0x213a64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x213a68: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x213a68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x213a6c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x213a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x213a70: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x213a70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x213a74: 0x24a34050  addiu       $v1, $a1, 0x4050
    ctx->pc = 0x213a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x213a78: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x213a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213a7c: 0x94830008  lhu         $v1, 0x8($a0)
    ctx->pc = 0x213a7cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x213a80: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x213a80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x213a84: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x213a84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x213a88: 0x14830024  bne         $a0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x213A88u;
    {
        const bool branch_taken_0x213a88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x213a88) {
            ctx->pc = 0x213B1Cu;
            goto label_213b1c;
        }
    }
    ctx->pc = 0x213A90u;
    // 0x213a90: 0x93b300c0  lbu         $s3, 0xC0($sp)
    ctx->pc = 0x213a90u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213a94: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x213a94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x213a98: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x213a98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x213a9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213aa0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x213aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x213aa4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x213aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x213aa8: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x213aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x213aac: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x213aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x213ab0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x213ab0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x213ab4: 0x306600fe  andi        $a2, $v1, 0xFE
    ctx->pc = 0x213ab4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
    // 0x213ab8: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x213ab8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x213abc: 0x93a400c0  lbu         $a0, 0xC0($sp)
    ctx->pc = 0x213abcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213ac0: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x213ac0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x213ac4: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x213ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x213ac8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x213ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x213acc: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x213accu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x213ad0: 0x3c130086  lui         $s3, 0x86
    ctx->pc = 0x213ad0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)134 << 16));
    // 0x213ad4: 0x2664f090  addiu       $a0, $s3, -0xF70
    ctx->pc = 0x213ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963344));
    // 0x213ad8: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x213ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x213adc: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x213adcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x213ae0: 0x308400fd  andi        $a0, $a0, 0xFD
    ctx->pc = 0x213ae0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)253);
    // 0x213ae4: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x213ae4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x213ae8: 0x93a600c0  lbu         $a2, 0xC0($sp)
    ctx->pc = 0x213ae8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213aec: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x213aecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x213af0: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x213af0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x213af4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x213af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x213af8: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x213af8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x213afc: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x213afcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x213b00: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x213b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
    // 0x213b04: 0x862821  addu        $a1, $a0, $a2
    ctx->pc = 0x213b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x213b08: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x213b08u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x213b0c: 0x34840010  ori         $a0, $a0, 0x10
    ctx->pc = 0x213b0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16);
    // 0x213b10: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x213b10u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x213b14: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x213B14u;
    {
        const bool branch_taken_0x213b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213b14) {
            ctx->pc = 0x213BECu;
            goto label_213bec;
        }
    }
    ctx->pc = 0x213B1Cu;
label_213b1c:
    // 0x213b1c: 0x3c02461c  lui         $v0, 0x461C
    ctx->pc = 0x213b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
    // 0x213b20: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x213b20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x213b24: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x213b24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x213b28: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x213b28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x213b2c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x213b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x213b30: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x213b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x213b34: 0x24454050  addiu       $a1, $v0, 0x4050
    ctx->pc = 0x213b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x213b38: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x213b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x213b3c: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x213b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x213b40: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x213b40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x213b44: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x213b44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x213b48: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x213b48u;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x213b4c: 0x94840008  lhu         $a0, 0x8($a0)
    ctx->pc = 0x213b4cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x213b50: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x213b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x213b54: 0xc7ac0090  lwc1        $f12, 0x90($sp)
    ctx->pc = 0x213b54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x213b58: 0xc7ae0098  lwc1        $f14, 0x98($sp)
    ctx->pc = 0x213b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x213b5c: 0xc049330  jal         func_124CC0
    ctx->pc = 0x213B5Cu;
    SET_GPR_U32(ctx, 31, 0x213B64u);
    ctx->pc = 0x124CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124CC0u, 0x213B5Cu, 0x213B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213B64u;
label_213b64:
    // 0x213b64: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x213b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x213b68: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x213b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x213b6c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x213b6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x213b70: 0xc7a000a4  lwc1        $f0, 0xA4($sp)
    ctx->pc = 0x213b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x213b74: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x213b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x213b78: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x213b78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x213b7c: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x213b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x213b80: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x213b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x213b84: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x213b84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x213b88: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x213b88u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x213b8c: 0xc7ac0090  lwc1        $f12, 0x90($sp)
    ctx->pc = 0x213b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x213b90: 0xc7ad00a4  lwc1        $f13, 0xA4($sp)
    ctx->pc = 0x213b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x213b94: 0xc7ae0098  lwc1        $f14, 0x98($sp)
    ctx->pc = 0x213b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x213b98: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x213B98u;
    SET_GPR_U32(ctx, 31, 0x213BA0u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x213B98u, 0x213BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213BA0u;
label_213ba0:
    // 0x213ba0: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x213ba0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x213ba4: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x213BA4u;
    SET_GPR_U32(ctx, 31, 0x213BACu);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x213BA4u, 0x213BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213BACu;
label_213bac:
    // 0x213bac: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x213bacu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x213bb0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x213bb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x213bb4: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x213bb4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x213bb8: 0xc7ac0080  lwc1        $f12, 0x80($sp)
    ctx->pc = 0x213bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x213bbc: 0xc7ae0088  lwc1        $f14, 0x88($sp)
    ctx->pc = 0x213bbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x213bc0: 0xc04e1d8  jal         func_138760
    ctx->pc = 0x213BC0u;
    SET_GPR_U32(ctx, 31, 0x213BC8u);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x213BC0u, 0x213BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213BC8u;
label_213bc8:
    // 0x213bc8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x213bc8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x213bcc: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x213bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x213bd0: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x213bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x213bd4: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x213bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x213bd8: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x213bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x213bdc: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x213bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x213be0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x213be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x213be4: 0x34640100  ori         $a0, $v1, 0x100
    ctx->pc = 0x213be4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x213be8: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x213be8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_213bec:
    // 0x213bec: 0x7bbf0060  lq          $ra, 0x60($sp)
    ctx->pc = 0x213becu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x213bf0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x213bf0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x213bf4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x213bf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x213bf8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x213bf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x213bfc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x213bfcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x213c00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x213c00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213c04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x213c04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213c08: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x213c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x213c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x213C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213C14u;
    // 0x213c14: 0x0  nop
    ctx->pc = 0x213c14u;
    // NOP
    // 0x213c18: 0x0  nop
    ctx->pc = 0x213c18u;
    // NOP
    // 0x213c1c: 0x0  nop
    ctx->pc = 0x213c1cu;
    // NOP
    ctx->pc = 0x213c20u;
}
