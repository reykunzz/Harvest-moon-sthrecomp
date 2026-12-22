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

// Function: sub_0012BE20
// Address: 0x12be20 - 0x12c390
void sub_0012BE20_0x12be20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012BE20_0x12be20");
#endif

    switch (ctx->pc) {
        case 0x12bfa4u: goto label_12bfa4;
        case 0x12bfbcu: goto label_12bfbc;
        case 0x12c188u: goto label_12c188;
        case 0x12c198u: goto label_12c198;
        case 0x12c364u: goto label_12c364;
        case 0x12c374u: goto label_12c374;
        default: break;
    }

    ctx->pc = 0x12be20u;

    // 0x12be20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x12be20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x12be24: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x12be24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x12be28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12be28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12be2c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x12be2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x12be30: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x12be30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x12be34: 0xa7a60030  sh          $a2, 0x30($sp)
    ctx->pc = 0x12be34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 6));
    // 0x12be38: 0xa7a70038  sh          $a3, 0x38($sp)
    ctx->pc = 0x12be38u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 7));
    // 0x12be3c: 0xa3a80040  sb          $t0, 0x40($sp)
    ctx->pc = 0x12be3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 8));
    // 0x12be40: 0xafa90048  sw          $t1, 0x48($sp)
    ctx->pc = 0x12be40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 9));
    // 0x12be44: 0xa3aa0050  sb          $t2, 0x50($sp)
    ctx->pc = 0x12be44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 10));
    // 0x12be48: 0xa3ab0058  sb          $t3, 0x58($sp)
    ctx->pc = 0x12be48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 11));
    // 0x12be4c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x12be4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x12be50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12be50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12be54: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12be54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12be58: 0xac22f2c0  sw          $v0, -0xD40($at)
    ctx->pc = 0x12be58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26F2C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F2C0u, _value); } while (0);
    // 0x12be5c: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x12be5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12be60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12be60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12be64: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12be64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12be68: 0xac22f2c4  sw          $v0, -0xD3C($at)
    ctx->pc = 0x12be68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26F2C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F2C4u, _value); } while (0);
    // 0x12be6c: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x12be6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x12be70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12be70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12be74: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12be74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12be78: 0xac22f2c8  sw          $v0, -0xD38($at)
    ctx->pc = 0x12be78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26F2C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F2C8u, _value); } while (0);
    // 0x12be7c: 0x93a20070  lbu         $v0, 0x70($sp)
    ctx->pc = 0x12be7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x12be80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12be80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12be84: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12be84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12be88: 0xac22f2cc  sw          $v0, -0xD34($at)
    ctx->pc = 0x12be88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26F2CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F2CCu, _value); } while (0);
    // 0x12be8c: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x12be8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12be90: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12be90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12be94: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x12be94u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
    // 0x12be98: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x12be98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x12be9c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12be9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12bea0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12bea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12bea4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12bea4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bea8: 0x0  nop
    ctx->pc = 0x12bea8u;
    // NOP
    // 0x12beac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12beacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12beb0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12beb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12beb4: 0xe420f280  swc1        $f0, -0xD80($at)
    ctx->pc = 0x12beb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26F280u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F280u, _value); } while (0); }
    // 0x12beb8: 0x97a20038  lhu         $v0, 0x38($sp)
    ctx->pc = 0x12beb8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12bebc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12bebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12bec0: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x12bec0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
    // 0x12bec4: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x12bec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x12bec8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12bec8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12becc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12beccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12bed0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12bed0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bed4: 0x0  nop
    ctx->pc = 0x12bed4u;
    // NOP
    // 0x12bed8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12bed8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12bedc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12bedcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12bee0: 0xe420f284  swc1        $f0, -0xD7C($at)
    ctx->pc = 0x12bee0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26F284u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F284u, _value); } while (0); }
    // 0x12bee4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12bee4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bee8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12bee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12beec: 0xe420f288  swc1        $f0, -0xD78($at)
    ctx->pc = 0x12beecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26F288u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F288u, _value); } while (0); }
    // 0x12bef0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12bef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12bef4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12bef4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bef8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12bef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12befc: 0xe420f28c  swc1        $f0, -0xD74($at)
    ctx->pc = 0x12befcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26F28Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F28Cu, _value); } while (0); }
    // 0x12bf00: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x12bf00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12bf04: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12bf04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12bf08: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x12bf08u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
    // 0x12bf0c: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x12bf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x12bf10: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x12bf10u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12bf14: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x12bf14u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12bf18: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12bf18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12bf1c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x12bf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x12bf20: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12bf20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12bf24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12bf24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bf28: 0x0  nop
    ctx->pc = 0x12bf28u;
    // NOP
    // 0x12bf2c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12bf2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12bf30: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12bf30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12bf34: 0xe420f290  swc1        $f0, -0xD70($at)
    ctx->pc = 0x12bf34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26F290u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F290u, _value); } while (0); }
    // 0x12bf38: 0x97a20038  lhu         $v0, 0x38($sp)
    ctx->pc = 0x12bf38u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12bf3c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12bf3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12bf40: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x12bf40u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
    // 0x12bf44: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x12bf44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x12bf48: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x12bf48u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12bf4c: 0x97a20038  lhu         $v0, 0x38($sp)
    ctx->pc = 0x12bf4cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12bf50: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12bf50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12bf54: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x12bf54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x12bf58: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12bf58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12bf5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12bf5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bf60: 0x0  nop
    ctx->pc = 0x12bf60u;
    // NOP
    // 0x12bf64: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12bf64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12bf68: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12bf68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12bf6c: 0xe420f294  swc1        $f0, -0xD6C($at)
    ctx->pc = 0x12bf6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26F294u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F294u, _value); } while (0); }
    // 0x12bf70: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12bf70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bf74: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12bf74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12bf78: 0xe420f298  swc1        $f0, -0xD68($at)
    ctx->pc = 0x12bf78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26F298u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F298u, _value); } while (0); }
    // 0x12bf7c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12bf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12bf80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12bf80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bf84: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12bf84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12bf88: 0xe420f29c  swc1        $f0, -0xD64($at)
    ctx->pc = 0x12bf88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26F29Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F29Cu, _value); } while (0); }
    // 0x12bf8c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12bf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12bf90: 0x2444f2a0  addiu       $a0, $v0, -0xD60
    ctx->pc = 0x12bf90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963872));
    // 0x12bf94: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12bf94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12bf98: 0x2445f280  addiu       $a1, $v0, -0xD80
    ctx->pc = 0x12bf98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963840));
    // 0x12bf9c: 0xc04a3e0  jal         func_128F80
    ctx->pc = 0x12BF9Cu;
    SET_GPR_U32(ctx, 31, 0x12BFA4u);
    ctx->pc = 0x128F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F80u, 0x12BF9Cu, 0x12BFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BFA4u;
label_12bfa4:
    // 0x12bfa4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12bfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12bfa8: 0x2444f2b0  addiu       $a0, $v0, -0xD50
    ctx->pc = 0x12bfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963888));
    // 0x12bfac: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12bfacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12bfb0: 0x2445f290  addiu       $a1, $v0, -0xD70
    ctx->pc = 0x12bfb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963856));
    // 0x12bfb4: 0xc04a3e0  jal         func_128F80
    ctx->pc = 0x12BFB4u;
    SET_GPR_U32(ctx, 31, 0x12BFBCu);
    ctx->pc = 0x128F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F80u, 0x12BFB4u, 0x12BFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BFBCu;
label_12bfbc:
    // 0x12bfbc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12bfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12bfc0: 0x2450f180  addiu       $s0, $v0, -0xE80
    ctx->pc = 0x12bfc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963584));
    // 0x12bfc4: 0x7e000000  sq          $zero, 0x0($s0)
    ctx->pc = 0x12bfc4u;
    do { __m128i _value = (GPR_VEC(ctx, 0)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x26F180u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x26F180u, _value); } while (0);
    // 0x12bfc8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x12bfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x12bfcc: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x12bfccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x12bfd0: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x12bfd0u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26F180u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x26F180u, _value); } while (0);
    // 0x12bfd4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x12bfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x12bfd8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x12bfd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12bfdc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x12bfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12bfe0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x12bfe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12bfe4: 0xfe020010  sd          $v0, 0x10($s0)
    ctx->pc = 0x12bfe4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 2));
    // 0x12bfe8: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x12bfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x12bfec: 0xfe020018  sd          $v0, 0x18($s0)
    ctx->pc = 0x12bfecu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 2));
    // 0x12bff0: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x12bff0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12bff4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x12bff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12bff8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x12bff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x12bffc: 0x31183  sra         $v0, $v1, 6
    ctx->pc = 0x12bffcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
    // 0x12c000: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x12c000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c004: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x12c004u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x12c008: 0x22438  dsll        $a0, $v0, 16
    ctx->pc = 0x12c008u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << 16);
    // 0x12c00c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x12c00cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12c010: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x12c010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x12c014: 0x312c2  srl         $v0, $v1, 11
    ctx->pc = 0x12c014u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 11));
    // 0x12c018: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x12c018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c01c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x12c01cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x12c020: 0x441825  or          $v1, $v0, $a0
    ctx->pc = 0x12c020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x12c024: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x12c024u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12c028: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12c028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12c02c: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x12c02cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x12c030: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x12c030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12c034: 0xfe020020  sd          $v0, 0x20($s0)
    ctx->pc = 0x12c034u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 2));
    // 0x12c038: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x12c038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x12c03c: 0xfe020028  sd          $v0, 0x28($s0)
    ctx->pc = 0x12c03cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 2));
    // 0x12c040: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x12c040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x12c044: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x12c044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x12c048: 0x312c2  srl         $v0, $v1, 11
    ctx->pc = 0x12c048u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 11));
    // 0x12c04c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x12c04cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c050: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x12c050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x12c054: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x12c054u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12c058: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12c058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12c05c: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x12c05cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x12c060: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x12c060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x12c064: 0xfe020030  sd          $v0, 0x30($s0)
    ctx->pc = 0x12c064u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 2));
    // 0x12c068: 0x2402004e  addiu       $v0, $zero, 0x4E
    ctx->pc = 0x12c068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x12c06c: 0xfe020038  sd          $v0, 0x38($s0)
    ctx->pc = 0x12c06cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 2));
    // 0x12c070: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x12c070u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12c074: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12c074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12c078: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x12c078u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
    // 0x12c07c: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x12c07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x12c080: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12c080u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12c084: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12c084u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12c088: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x12c088u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c08c: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x12c08cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x12c090: 0x97a20038  lhu         $v0, 0x38($sp)
    ctx->pc = 0x12c090u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12c094: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12c094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12c098: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x12c098u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
    // 0x12c09c: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x12c09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x12c0a0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12c0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12c0a4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12c0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12c0a8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x12c0a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c0ac: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x12c0acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x12c0b0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x12c0b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c0b4: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x12c0b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x12c0b8: 0xfe020040  sd          $v0, 0x40($s0)
    ctx->pc = 0x12c0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 2));
    // 0x12c0bc: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x12c0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x12c0c0: 0xfe020048  sd          $v0, 0x48($s0)
    ctx->pc = 0x12c0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 72), GPR_U64(ctx, 2));
    // 0x12c0c4: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x12c0c4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12c0c8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12c0c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12c0cc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x12c0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x12c0d0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x12c0d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c0d4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x12c0d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x12c0d8: 0x21c38  dsll        $v1, $v0, 16
    ctx->pc = 0x12c0d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 16);
    // 0x12c0dc: 0x97a20038  lhu         $v0, 0x38($sp)
    ctx->pc = 0x12c0dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12c0e0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12c0e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12c0e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x12c0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x12c0e8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x12c0e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c0ec: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x12c0ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x12c0f0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x12c0f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x12c0f4: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x12c0f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x12c0f8: 0xfe020050  sd          $v0, 0x50($s0)
    ctx->pc = 0x12c0f8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 80), GPR_U64(ctx, 2));
    // 0x12c0fc: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x12c0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x12c100: 0xfe020058  sd          $v0, 0x58($s0)
    ctx->pc = 0x12c100u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 88), GPR_U64(ctx, 2));
    // 0x12c104: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x12c104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x12c108: 0xfe020060  sd          $v0, 0x60($s0)
    ctx->pc = 0x12c108u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 96), GPR_U64(ctx, 2));
    // 0x12c10c: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x12c10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x12c110: 0xfe020068  sd          $v0, 0x68($s0)
    ctx->pc = 0x12c110u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 104), GPR_U64(ctx, 2));
    // 0x12c114: 0x3c023003  lui         $v0, 0x3003
    ctx->pc = 0x12c114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12291 << 16));
    // 0x12c118: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x12c118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x12c11c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x12c11cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c120: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x12c120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x12c124: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x12c124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12c128: 0xfe020070  sd          $v0, 0x70($s0)
    ctx->pc = 0x12c128u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 112), GPR_U64(ctx, 2));
    // 0x12c12c: 0x24020551  addiu       $v0, $zero, 0x551
    ctx->pc = 0x12c12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1361));
    // 0x12c130: 0xfe020078  sd          $v0, 0x78($s0)
    ctx->pc = 0x12c130u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 120), GPR_U64(ctx, 2));
    // 0x12c134: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12c134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12c138: 0x2442f2c0  addiu       $v0, $v0, -0xD40
    ctx->pc = 0x12c138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963904));
    // 0x12c13c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x12c13cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26F2C0u));
    // 0x12c140: 0x7e020080  sq          $v0, 0x80($s0)
    ctx->pc = 0x12c140u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 128), GPR_VEC(ctx, 2));
    // 0x12c144: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12c144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12c148: 0x2442f2a0  addiu       $v0, $v0, -0xD60
    ctx->pc = 0x12c148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963872));
    // 0x12c14c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x12c14cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26F2A0u));
    // 0x12c150: 0x7e020090  sq          $v0, 0x90($s0)
    ctx->pc = 0x12c150u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 144), GPR_VEC(ctx, 2));
    // 0x12c154: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12c154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12c158: 0x2442f2b0  addiu       $v0, $v0, -0xD50
    ctx->pc = 0x12c158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963888));
    // 0x12c15c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x12c15cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26F2B0u));
    // 0x12c160: 0x7e0200a0  sq          $v0, 0xA0($s0)
    ctx->pc = 0x12c160u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 160), GPR_VEC(ctx, 2));
    // 0x12c164: 0x7e0000b0  sq          $zero, 0xB0($s0)
    ctx->pc = 0x12c164u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), GPR_VEC(ctx, 0));
    // 0x12c168: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x12c168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x12c16c: 0xfe0200b0  sd          $v0, 0xB0($s0)
    ctx->pc = 0x12c16cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 176), GPR_U64(ctx, 2));
    // 0x12c170: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x12c170u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12c174: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12c174u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c178: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x12c178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12c17c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x12c17cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c180: 0xc047cc8  jal         func_11F320
    ctx->pc = 0x12C180u;
    SET_GPR_U32(ctx, 31, 0x12C188u);
    ctx->pc = 0x11F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F320u, 0x12C180u, 0x12C188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C188u;
label_12c188:
    // 0x12c188: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x12c188u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c18c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12c18cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c190: 0xc04039c  jal         func_100E70
    ctx->pc = 0x12C190u;
    SET_GPR_U32(ctx, 31, 0x12C198u);
    ctx->pc = 0x100E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100E70u, 0x12C190u, 0x12C198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C198u;
label_12c198:
    // 0x12c198: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12c198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12c19c: 0x2450f180  addiu       $s0, $v0, -0xE80
    ctx->pc = 0x12c19cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963584));
    // 0x12c1a0: 0x7e000000  sq          $zero, 0x0($s0)
    ctx->pc = 0x12c1a0u;
    do { __m128i _value = (GPR_VEC(ctx, 0)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x26F180u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x26F180u, _value); } while (0);
    // 0x12c1a4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x12c1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x12c1a8: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x12c1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x12c1ac: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x12c1acu;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26F180u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x26F180u, _value); } while (0);
    // 0x12c1b0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x12c1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x12c1b4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x12c1b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c1b8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x12c1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12c1bc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x12c1bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12c1c0: 0xfe020010  sd          $v0, 0x10($s0)
    ctx->pc = 0x12c1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 2));
    // 0x12c1c4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x12c1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x12c1c8: 0xfe020018  sd          $v0, 0x18($s0)
    ctx->pc = 0x12c1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 2));
    // 0x12c1cc: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x12c1ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12c1d0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x12c1d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12c1d4: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x12c1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x12c1d8: 0x31183  sra         $v0, $v1, 6
    ctx->pc = 0x12c1d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
    // 0x12c1dc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x12c1dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c1e0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x12c1e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x12c1e4: 0x22438  dsll        $a0, $v0, 16
    ctx->pc = 0x12c1e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << 16);
    // 0x12c1e8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x12c1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12c1ec: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x12c1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x12c1f0: 0x312c2  srl         $v0, $v1, 11
    ctx->pc = 0x12c1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 11));
    // 0x12c1f4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x12c1f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c1f8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x12c1f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x12c1fc: 0x441825  or          $v1, $v0, $a0
    ctx->pc = 0x12c1fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x12c200: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x12c200u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12c204: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12c204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12c208: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x12c208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x12c20c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x12c20cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12c210: 0xfe020020  sd          $v0, 0x20($s0)
    ctx->pc = 0x12c210u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 2));
    // 0x12c214: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x12c214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x12c218: 0xfe020028  sd          $v0, 0x28($s0)
    ctx->pc = 0x12c218u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 2));
    // 0x12c21c: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x12c21cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x12c220: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x12c220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x12c224: 0x312c2  srl         $v0, $v1, 11
    ctx->pc = 0x12c224u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 11));
    // 0x12c228: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x12c228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c22c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x12c22cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x12c230: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x12c230u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12c234: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12c234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12c238: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x12c238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x12c23c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x12c23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x12c240: 0xfe020030  sd          $v0, 0x30($s0)
    ctx->pc = 0x12c240u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 2));
    // 0x12c244: 0x2402004e  addiu       $v0, $zero, 0x4E
    ctx->pc = 0x12c244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x12c248: 0xfe020038  sd          $v0, 0x38($s0)
    ctx->pc = 0x12c248u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 2));
    // 0x12c24c: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x12c24cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12c250: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12c250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12c254: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x12c254u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
    // 0x12c258: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x12c258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x12c25c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12c25cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12c260: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12c260u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12c264: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x12c264u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c268: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x12c268u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x12c26c: 0x97a20038  lhu         $v0, 0x38($sp)
    ctx->pc = 0x12c26cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12c270: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12c270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12c274: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x12c274u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
    // 0x12c278: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x12c278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x12c27c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12c27cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12c280: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12c280u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12c284: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x12c284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c288: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x12c288u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x12c28c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x12c28cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c290: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x12c290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x12c294: 0xfe020040  sd          $v0, 0x40($s0)
    ctx->pc = 0x12c294u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 2));
    // 0x12c298: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x12c298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x12c29c: 0xfe020048  sd          $v0, 0x48($s0)
    ctx->pc = 0x12c29cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 72), GPR_U64(ctx, 2));
    // 0x12c2a0: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x12c2a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12c2a4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12c2a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12c2a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x12c2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x12c2ac: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x12c2acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c2b0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x12c2b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x12c2b4: 0x21c38  dsll        $v1, $v0, 16
    ctx->pc = 0x12c2b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 16);
    // 0x12c2b8: 0x97a20038  lhu         $v0, 0x38($sp)
    ctx->pc = 0x12c2b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12c2bc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12c2bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12c2c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x12c2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x12c2c4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x12c2c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c2c8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x12c2c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x12c2cc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x12c2ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x12c2d0: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x12c2d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x12c2d4: 0xfe020050  sd          $v0, 0x50($s0)
    ctx->pc = 0x12c2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 80), GPR_U64(ctx, 2));
    // 0x12c2d8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x12c2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x12c2dc: 0xfe020058  sd          $v0, 0x58($s0)
    ctx->pc = 0x12c2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 88), GPR_U64(ctx, 2));
    // 0x12c2e0: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x12c2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x12c2e4: 0xfe020060  sd          $v0, 0x60($s0)
    ctx->pc = 0x12c2e4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 96), GPR_U64(ctx, 2));
    // 0x12c2e8: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x12c2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x12c2ec: 0xfe020068  sd          $v0, 0x68($s0)
    ctx->pc = 0x12c2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 104), GPR_U64(ctx, 2));
    // 0x12c2f0: 0x3c023003  lui         $v0, 0x3003
    ctx->pc = 0x12c2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12291 << 16));
    // 0x12c2f4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x12c2f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x12c2f8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x12c2f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c2fc: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x12c2fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x12c300: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x12c300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12c304: 0xfe020070  sd          $v0, 0x70($s0)
    ctx->pc = 0x12c304u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 112), GPR_U64(ctx, 2));
    // 0x12c308: 0x24020551  addiu       $v0, $zero, 0x551
    ctx->pc = 0x12c308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1361));
    // 0x12c30c: 0xfe020078  sd          $v0, 0x78($s0)
    ctx->pc = 0x12c30cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 120), GPR_U64(ctx, 2));
    // 0x12c310: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12c310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12c314: 0x2442f2c0  addiu       $v0, $v0, -0xD40
    ctx->pc = 0x12c314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963904));
    // 0x12c318: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x12c318u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26F2C0u));
    // 0x12c31c: 0x7e020080  sq          $v0, 0x80($s0)
    ctx->pc = 0x12c31cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 128), GPR_VEC(ctx, 2));
    // 0x12c320: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12c320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12c324: 0x2442f2a0  addiu       $v0, $v0, -0xD60
    ctx->pc = 0x12c324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963872));
    // 0x12c328: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x12c328u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26F2A0u));
    // 0x12c32c: 0x7e020090  sq          $v0, 0x90($s0)
    ctx->pc = 0x12c32cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 144), GPR_VEC(ctx, 2));
    // 0x12c330: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12c330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12c334: 0x2442f2b0  addiu       $v0, $v0, -0xD50
    ctx->pc = 0x12c334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963888));
    // 0x12c338: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x12c338u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26F2B0u));
    // 0x12c33c: 0x7e0200a0  sq          $v0, 0xA0($s0)
    ctx->pc = 0x12c33cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 160), GPR_VEC(ctx, 2));
    // 0x12c340: 0x7e0000b0  sq          $zero, 0xB0($s0)
    ctx->pc = 0x12c340u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), GPR_VEC(ctx, 0));
    // 0x12c344: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x12c344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x12c348: 0xfe0200b0  sd          $v0, 0xB0($s0)
    ctx->pc = 0x12c348u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 176), GPR_U64(ctx, 2));
    // 0x12c34c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x12c34cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12c350: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12c350u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c354: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x12c354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12c358: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x12c358u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c35c: 0xc047cc8  jal         func_11F320
    ctx->pc = 0x12C35Cu;
    SET_GPR_U32(ctx, 31, 0x12C364u);
    ctx->pc = 0x11F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F320u, 0x12C35Cu, 0x12C364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C364u;
label_12c364:
    // 0x12c364: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x12c364u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c368: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12c368u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c36c: 0xc04039c  jal         func_100E70
    ctx->pc = 0x12C36Cu;
    SET_GPR_U32(ctx, 31, 0x12C374u);
    ctx->pc = 0x100E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100E70u, 0x12C36Cu, 0x12C374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C374u;
label_12c374:
    // 0x12c374: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x12c374u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12c378: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12c378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c37c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x12c37cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x12c380: 0x3e00008  jr          $ra
    ctx->pc = 0x12C380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C388u;
    // 0x12c388: 0x0  nop
    ctx->pc = 0x12c388u;
    // NOP
    // 0x12c38c: 0x0  nop
    ctx->pc = 0x12c38cu;
    // NOP
    ctx->pc = 0x12c390u;
}
