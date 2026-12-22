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

// Function: sub_0013CAE0
// Address: 0x13cae0 - 0x13d410
void sub_0013CAE0_0x13cae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013CAE0_0x13cae0");
#endif

    switch (ctx->pc) {
        case 0x13cb2cu: goto label_13cb2c;
        case 0x13cb50u: goto label_13cb50;
        case 0x13cbfcu: goto label_13cbfc;
        case 0x13ceb0u: goto label_13ceb0;
        case 0x13cee8u: goto label_13cee8;
        case 0x13cf20u: goto label_13cf20;
        case 0x13cf80u: goto label_13cf80;
        case 0x13cf88u: goto label_13cf88;
        case 0x13d234u: goto label_13d234;
        case 0x13d268u: goto label_13d268;
        case 0x13d2a0u: goto label_13d2a0;
        case 0x13d318u: goto label_13d318;
        default: break;
    }

    ctx->pc = 0x13cae0u;

    // 0x13cae0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x13cae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x13cae4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x13cae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x13cae8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13cae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13caec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13caecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13caf0: 0xa3a40060  sb          $a0, 0x60($sp)
    ctx->pc = 0x13caf0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 4));
    // 0x13caf4: 0xa3a50068  sb          $a1, 0x68($sp)
    ctx->pc = 0x13caf4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 5));
    // 0x13caf8: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x13caf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13cafc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13cafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13cb00: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13cb00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13cb04: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13cb04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13cb08: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13cb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13cb0c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x13cb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13cb10: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13cb10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13cb14: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x13cb14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x13cb18: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x13cb18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13cb1c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x13cb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x13cb20: 0x93a40060  lbu         $a0, 0x60($sp)
    ctx->pc = 0x13cb20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13cb24: 0xc050610  jal         func_141840
    ctx->pc = 0x13CB24u;
    SET_GPR_U32(ctx, 31, 0x13CB2Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x13CB24u, 0x13CB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CB2Cu;
label_13cb2c:
    // 0x13cb2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13cb2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13cb30: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13cb30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13cb34: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x13cb34u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x13cb38: 0x93a40060  lbu         $a0, 0x60($sp)
    ctx->pc = 0x13cb38u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13cb3c: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x13cb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x13cb40: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x13cb40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x13cb44: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x13cb44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x13cb48: 0xc0519d4  jal         func_146750
    ctx->pc = 0x13CB48u;
    SET_GPR_U32(ctx, 31, 0x13CB50u);
    ctx->pc = 0x146750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146750u, 0x13CB48u, 0x13CB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CB50u;
label_13cb50:
    // 0x13cb50: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13cb50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13cb54: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13cb54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13cb58: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x13CB58u;
    {
        const bool branch_taken_0x13cb58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13cb58) {
            ctx->pc = 0x13CBFCu;
            goto label_13cbfc;
        }
    }
    ctx->pc = 0x13CB60u;
    // 0x13cb60: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x13cb60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cb64: 0x0  nop
    ctx->pc = 0x13cb64u;
    // NOP
    // 0x13cb68: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x13cb68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x13cb6c: 0x3c033f99  lui         $v1, 0x3F99
    ctx->pc = 0x13cb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16281 << 16));
    // 0x13cb70: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x13cb70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x13cb74: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13cb74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cb78: 0x0  nop
    ctx->pc = 0x13cb78u;
    // NOP
    // 0x13cb7c: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x13cb7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x13cb80: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x13cb80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cb84: 0x0  nop
    ctx->pc = 0x13cb84u;
    // NOP
    // 0x13cb88: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x13cb88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x13cb8c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x13cb8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cb90: 0x93a40060  lbu         $a0, 0x60($sp)
    ctx->pc = 0x13cb90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13cb94: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x13cb94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x13cb98: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x13cb98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13cb9c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x13cb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x13cba0: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x13cba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x13cba4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13cba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13cba8: 0xe46000bc  swc1        $f0, 0xBC($v1)
    ctx->pc = 0x13cba8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 188), bits); }
    // 0x13cbac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x13cbacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cbb0: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13cbb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13cbb4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13cbb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13cbb8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13cbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13cbbc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13cbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13cbc0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13cbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13cbc4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13cbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13cbc8: 0xe48000cc  swc1        $f0, 0xCC($a0)
    ctx->pc = 0x13cbc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 204), bits); }
    // 0x13cbcc: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x13cbccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13cbd0: 0x3c0341c0  lui         $v1, 0x41C0
    ctx->pc = 0x13cbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16832 << 16));
    // 0x13cbd4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13cbd4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cbd8: 0x0  nop
    ctx->pc = 0x13cbd8u;
    // NOP
    // 0x13cbdc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13cbdcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13cbe0: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x13cbe0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x13cbe4: 0x2403002a  addiu       $v1, $zero, 0x2A
    ctx->pc = 0x13cbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x13cbe8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x13cbe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x13cbec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x13cbecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x13cbf0: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x13cbf0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x13cbf4: 0x100001aa  b           . + 4 + (0x1AA << 2)
    ctx->pc = 0x13CBF4u;
    {
        const bool branch_taken_0x13cbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13cbf4) {
            ctx->pc = 0x13D2A0u;
            goto label_13d2a0;
        }
    }
    ctx->pc = 0x13CBFCu;
label_13cbfc:
    // 0x13cbfc: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13cbfcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13cc00: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13cc00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13cc04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13cc04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13cc08: 0x148300df  bne         $a0, $v1, . + 4 + (0xDF << 2)
    ctx->pc = 0x13CC08u;
    {
        const bool branch_taken_0x13cc08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13cc08) {
            ctx->pc = 0x13CF88u;
            goto label_13cf88;
        }
    }
    ctx->pc = 0x13CC10u;
    // 0x13cc10: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x13cc10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13cc14: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13cc14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13cc18: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13cc18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13cc1c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x13cc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13cc20: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13cc20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13cc24: 0x24629310  addiu       $v0, $v1, -0x6CF0
    ctx->pc = 0x13cc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939408));
    // 0x13cc28: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13cc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13cc2c: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x13cc2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13cc30: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13cc30u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cc34: 0x0  nop
    ctx->pc = 0x13cc34u;
    // NOP
    // 0x13cc38: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x13cc38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x13cc3c: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x13cc3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13cc40: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x13cc40u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x13cc44: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x13cc44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x13cc48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13cc48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cc4c: 0x0  nop
    ctx->pc = 0x13cc4cu;
    // NOP
    // 0x13cc50: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x13cc50u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x13cc54: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x13cc54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x13cc58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13cc58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cc5c: 0x0  nop
    ctx->pc = 0x13cc5cu;
    // NOP
    // 0x13cc60: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x13cc60u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13cc64: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x13cc64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x13cc68: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x13cc68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13cc6c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13cc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13cc70: 0x438823  subu        $s1, $v0, $v1
    ctx->pc = 0x13cc70u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13cc74: 0x112040  sll         $a0, $s1, 1
    ctx->pc = 0x13cc74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x13cc78: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13cc78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13cc7c: 0x24439310  addiu       $v1, $v0, -0x6CF0
    ctx->pc = 0x13cc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x13cc80: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x13cc80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13cc84: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x13cc84u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x13cc88: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13cc88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cc8c: 0x0  nop
    ctx->pc = 0x13cc8cu;
    // NOP
    // 0x13cc90: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x13cc90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x13cc94: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x13cc94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13cc98: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x13cc98u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x13cc9c: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x13cc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x13cca0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13cca0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cca4: 0x0  nop
    ctx->pc = 0x13cca4u;
    // NOP
    // 0x13cca8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x13cca8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13ccac: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x13ccacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x13ccb0: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x13ccb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13ccb4: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x13ccb4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x13ccb8: 0xa41023  subu        $v0, $a1, $a0
    ctx->pc = 0x13ccb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x13ccbc: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x13ccbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13ccc0: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13ccc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13ccc4: 0x24439310  addiu       $v1, $v0, -0x6CF0
    ctx->pc = 0x13ccc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x13ccc8: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x13ccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13cccc: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x13ccccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x13ccd0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13ccd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13ccd4: 0x0  nop
    ctx->pc = 0x13ccd4u;
    // NOP
    // 0x13ccd8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x13ccd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x13ccdc: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x13ccdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13cce0: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x13cce0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x13cce4: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x13cce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x13cce8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13cce8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13ccec: 0x0  nop
    ctx->pc = 0x13ccecu;
    // NOP
    // 0x13ccf0: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x13ccf0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x13ccf4: 0x3c0441a0  lui         $a0, 0x41A0
    ctx->pc = 0x13ccf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16800 << 16));
    // 0x13ccf8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x13ccf8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13ccfc: 0x0  nop
    ctx->pc = 0x13ccfcu;
    // NOP
    // 0x13cd00: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x13cd00u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13cd04: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x13cd04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x13cd08: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x13cd08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13cd0c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x13cd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x13cd10: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x13cd10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x13cd14: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x13cd14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13cd18: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13cd18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13cd1c: 0x24439310  addiu       $v1, $v0, -0x6CF0
    ctx->pc = 0x13cd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x13cd20: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x13cd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13cd24: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x13cd24u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13cd28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13cd28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cd2c: 0x0  nop
    ctx->pc = 0x13cd2cu;
    // NOP
    // 0x13cd30: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13cd30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13cd34: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x13cd34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13cd38: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x13cd38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13cd3c: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x13cd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x13cd40: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13cd40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13cd44: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13cd44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13cd48: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x13cd48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13cd4c: 0xe44000cc  swc1        $f0, 0xCC($v0)
    ctx->pc = 0x13cd4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 204), bits); }
    // 0x13cd50: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x13cd50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13cd54: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x13cd54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x13cd58: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x13cd58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x13cd5c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13cd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13cd60: 0x3c070023  lui         $a3, 0x23
    ctx->pc = 0x13cd60u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)35 << 16));
    // 0x13cd64: 0x24e29310  addiu       $v0, $a3, -0x6CF0
    ctx->pc = 0x13cd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294939408));
    // 0x13cd68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13cd68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13cd6c: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x13cd6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13cd70: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13cd70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cd74: 0x0  nop
    ctx->pc = 0x13cd74u;
    // NOP
    // 0x13cd78: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x13cd78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x13cd7c: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x13cd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x13cd80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13cd80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cd84: 0x0  nop
    ctx->pc = 0x13cd84u;
    // NOP
    // 0x13cd88: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13cd88u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13cd8c: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x13cd8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x13cd90: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x13cd90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13cd94: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x13cd94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x13cd98: 0xa22023  subu        $a0, $a1, $v0
    ctx->pc = 0x13cd98u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x13cd9c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13cd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13cda0: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13cda0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13cda4: 0x24429310  addiu       $v0, $v0, -0x6CF0
    ctx->pc = 0x13cda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x13cda8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13cda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13cdac: 0x84460002  lh          $a2, 0x2($v0)
    ctx->pc = 0x13cdacu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x13cdb0: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x13cdb0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cdb4: 0x0  nop
    ctx->pc = 0x13cdb4u;
    // NOP
    // 0x13cdb8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13cdb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13cdbc: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x13cdbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x13cdc0: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x13cdc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13cdc4: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x13cdc4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x13cdc8: 0xa41023  subu        $v0, $a1, $a0
    ctx->pc = 0x13cdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x13cdcc: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x13cdccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13cdd0: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13cdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13cdd4: 0x24649310  addiu       $a0, $v1, -0x6CF0
    ctx->pc = 0x13cdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939408));
    // 0x13cdd8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x13cdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x13cddc: 0x84630004  lh          $v1, 0x4($v1)
    ctx->pc = 0x13cddcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x13cde0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13cde0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cde4: 0x0  nop
    ctx->pc = 0x13cde4u;
    // NOP
    // 0x13cde8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x13cde8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x13cdec: 0x3c0340c0  lui         $v1, 0x40C0
    ctx->pc = 0x13cdecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16576 << 16));
    // 0x13cdf0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13cdf0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cdf4: 0x0  nop
    ctx->pc = 0x13cdf4u;
    // NOP
    // 0x13cdf8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13cdf8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13cdfc: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x13cdfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x13ce00: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x13ce00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13ce04: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13ce04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x13ce08: 0x642823  subu        $a1, $v1, $a0
    ctx->pc = 0x13ce08u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ce0c: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x13ce0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x13ce10: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13ce10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13ce14: 0x24639310  addiu       $v1, $v1, -0x6CF0
    ctx->pc = 0x13ce14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939408));
    // 0x13ce18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13ce18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ce1c: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x13ce1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x13ce20: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x13ce20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x13ce24: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x13ce24u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x13ce28: 0x70a08e28  paddub      $s1, $a1, $zero
    ctx->pc = 0x13ce28u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x13ce2c: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x13ce2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13ce30: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13ce30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x13ce34: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x13ce34u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ce38: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x13ce38u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13ce3c: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13ce3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13ce40: 0x24649310  addiu       $a0, $v1, -0x6CF0
    ctx->pc = 0x13ce40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939408));
    // 0x13ce44: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x13ce44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x13ce48: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x13ce48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x13ce4c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13ce4cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13ce50: 0x0  nop
    ctx->pc = 0x13ce50u;
    // NOP
    // 0x13ce54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13ce54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13ce58: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x13ce58u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x13ce5c: 0x3c0341e0  lui         $v1, 0x41E0
    ctx->pc = 0x13ce5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16864 << 16));
    // 0x13ce60: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13ce60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13ce64: 0x0  nop
    ctx->pc = 0x13ce64u;
    // NOP
    // 0x13ce68: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x13ce68u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13ce6c: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13ce6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13ce70: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13ce70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ce74: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13ce74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13ce78: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13ce78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13ce7c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13ce7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13ce80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13ce80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ce84: 0xe46000bc  swc1        $f0, 0xBC($v1)
    ctx->pc = 0x13ce84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 188), bits); }
    // 0x13ce88: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13ce88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13ce8c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13ce8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ce90: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13ce90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13ce94: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13ce94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13ce98: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13ce98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13ce9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13ce9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13cea0: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x13cea0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x13cea4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x13cea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x13cea8: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x13CEA8u;
    SET_GPR_U32(ctx, 31, 0x13CEB0u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x13CEA8u, 0x13CEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CEB0u;
label_13ceb0:
    // 0x13ceb0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x13ceb0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x13ceb4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13ceb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x13ceb8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13ceb8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x13cebc: 0x9383884c  lbu         $v1, -0x77B4($gp)
    ctx->pc = 0x13cebcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13cec0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13cec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13cec4: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x13cec4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13cec8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13cec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13cecc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13ceccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13ced0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ced0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ced4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x13ced4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x13ced8: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13ced8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13cedc: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x13cedcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13cee0: 0xc0491bc  jal         func_1246F0
    ctx->pc = 0x13CEE0u;
    SET_GPR_U32(ctx, 31, 0x13CEE8u);
    ctx->pc = 0x1246F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1246F0u, 0x13CEE0u, 0x13CEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CEE8u;
label_13cee8:
    // 0x13cee8: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x13cee8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13ceec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13ceecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13cef0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13cef0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13cef4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13cef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13cef8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13cef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13cefc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13cefcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13cf00: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13cf00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x13cf04: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13cf04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x13cf08: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x13cf08u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x13cf0c: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x13cf0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13cf10: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x13cf10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x13cf14: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x13cf14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x13cf18: 0xc049144  jal         func_124510
    ctx->pc = 0x13CF18u;
    SET_GPR_U32(ctx, 31, 0x13CF20u);
    ctx->pc = 0x124510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124510u, 0x13CF18u, 0x13CF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CF20u;
label_13cf20:
    // 0x13cf20: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13cf20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x13cf24: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x13cf24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13cf28: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13cf28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13cf2c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13cf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13cf30: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13cf30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13cf34: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13cf34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13cf38: 0x24429310  addiu       $v0, $v0, -0x6CF0
    ctx->pc = 0x13cf38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x13cf3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13cf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13cf40: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x13cf40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x13cf44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13cf44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cf48: 0x0  nop
    ctx->pc = 0x13cf48u;
    // NOP
    // 0x13cf4c: 0x468003e0  cvt.s.w     $f15, $f0
    ctx->pc = 0x13cf4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
    // 0x13cf50: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x13cf50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13cf54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13cf54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13cf58: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13cf58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13cf5c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13cf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13cf60: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13cf60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13cf64: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13cf64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13cf68: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13cf68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x13cf6c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13cf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x13cf70: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13cf70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x13cf74: 0x9464000a  lhu         $a0, 0xA($v1)
    ctx->pc = 0x13cf74u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x13cf78: 0xc048610  jal         func_121840
    ctx->pc = 0x13CF78u;
    SET_GPR_U32(ctx, 31, 0x13CF80u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13CF78u, 0x13CF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CF80u;
label_13cf80:
    // 0x13cf80: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x13CF80u;
    {
        const bool branch_taken_0x13cf80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13cf80) {
            ctx->pc = 0x13D2A0u;
            goto label_13d2a0;
        }
    }
    ctx->pc = 0x13CF88u;
label_13cf88:
    // 0x13cf88: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13cf88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13cf8c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13cf8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13cf90: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x13cf90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13cf94: 0x148300c2  bne         $a0, $v1, . + 4 + (0xC2 << 2)
    ctx->pc = 0x13CF94u;
    {
        const bool branch_taken_0x13cf94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13cf94) {
            ctx->pc = 0x13D2A0u;
            goto label_13d2a0;
        }
    }
    ctx->pc = 0x13CF9Cu;
    // 0x13cf9c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x13cf9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13cfa0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13cfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13cfa4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13cfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13cfa8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13cfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13cfac: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13cfacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13cfb0: 0x24429310  addiu       $v0, $v0, -0x6CF0
    ctx->pc = 0x13cfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x13cfb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13cfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13cfb8: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x13cfb8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x13cfbc: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x13cfbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13cfc0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x13cfc0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x13cfc4: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x13cfc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13cfc8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13cfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13cfcc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13cfccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13cfd0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13cfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13cfd4: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13cfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13cfd8: 0x24429310  addiu       $v0, $v0, -0x6CF0
    ctx->pc = 0x13cfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x13cfdc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13cfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13cfe0: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x13cfe0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13cfe4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x13cfe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13cfe8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x13cfe8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x13cfec: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x13cfecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x13cff0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x13cff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13cff4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x13cff4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x13cff8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x13cff8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13cffc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x13cffcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x13d000: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x13d000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13d004: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13d004u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13d008: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13d008u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d00c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13d00cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13d010: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13d010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13d014: 0x24429310  addiu       $v0, $v0, -0x6CF0
    ctx->pc = 0x13d014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x13d018: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13d018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d01c: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x13d01cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13d020: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13d020u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d024: 0x0  nop
    ctx->pc = 0x13d024u;
    // NOP
    // 0x13d028: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x13d028u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x13d02c: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x13d02cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d030: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x13d030u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x13d034: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x13d034u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d038: 0x0  nop
    ctx->pc = 0x13d038u;
    // NOP
    // 0x13d03c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13d03cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13d040: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x13d040u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13d044: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x13d044u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x13d048: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x13d048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13d04c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13d04cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13d050: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13d050u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d054: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13d054u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13d058: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13d058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13d05c: 0x24429310  addiu       $v0, $v0, -0x6CF0
    ctx->pc = 0x13d05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x13d060: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13d060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d064: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x13d064u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x13d068: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13d068u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d06c: 0x0  nop
    ctx->pc = 0x13d06cu;
    // NOP
    // 0x13d070: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x13d070u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x13d074: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x13d074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d078: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x13d078u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x13d07c: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x13d07cu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d080: 0x0  nop
    ctx->pc = 0x13d080u;
    // NOP
    // 0x13d084: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13d084u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13d088: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x13d088u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13d08c: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x13d08cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x13d090: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x13d090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13d094: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13d094u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13d098: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13d098u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d09c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13d09cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13d0a0: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13d0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13d0a4: 0x24429310  addiu       $v0, $v0, -0x6CF0
    ctx->pc = 0x13d0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x13d0a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13d0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d0ac: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x13d0acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x13d0b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13d0b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d0b4: 0x0  nop
    ctx->pc = 0x13d0b4u;
    // NOP
    // 0x13d0b8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x13d0b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x13d0bc: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x13d0bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d0c0: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x13d0c0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x13d0c4: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x13d0c4u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d0c8: 0x0  nop
    ctx->pc = 0x13d0c8u;
    // NOP
    // 0x13d0cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13d0ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13d0d0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x13d0d0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13d0d4: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x13d0d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x13d0d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x13d0d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d0dc: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x13d0dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13d0e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13d0e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13d0e4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13d0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13d0e8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13d0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13d0ec: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13d0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13d0f0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x13d0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d0f4: 0xe48000cc  swc1        $f0, 0xCC($a0)
    ctx->pc = 0x13d0f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 204), bits); }
    // 0x13d0f8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x13d0f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13d0fc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13d0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13d100: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13d100u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d104: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x13d104u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13d108: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13d108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13d10c: 0x24429310  addiu       $v0, $v0, -0x6CF0
    ctx->pc = 0x13d10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x13d110: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13d110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13d114: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x13d114u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13d118: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x13d118u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d11c: 0x0  nop
    ctx->pc = 0x13d11cu;
    // NOP
    // 0x13d120: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13d120u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13d124: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x13d124u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x13d128: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x13d128u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13d12c: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x13d12cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x13d130: 0xc53823  subu        $a3, $a2, $a1
    ctx->pc = 0x13d130u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x13d134: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x13d134u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x13d138: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13d138u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13d13c: 0x24639310  addiu       $v1, $v1, -0x6CF0
    ctx->pc = 0x13d13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939408));
    // 0x13d140: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x13d140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13d144: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x13d144u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x13d148: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d148u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d14c: 0x0  nop
    ctx->pc = 0x13d14cu;
    // NOP
    // 0x13d150: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13d150u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13d154: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x13d154u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x13d158: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x13d158u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13d15c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13d15cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x13d160: 0x642823  subu        $a1, $v1, $a0
    ctx->pc = 0x13d160u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d164: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x13d164u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x13d168: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13d168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13d16c: 0x24639310  addiu       $v1, $v1, -0x6CF0
    ctx->pc = 0x13d16cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939408));
    // 0x13d170: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d174: 0x84630004  lh          $v1, 0x4($v1)
    ctx->pc = 0x13d174u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x13d178: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d178u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d17c: 0x0  nop
    ctx->pc = 0x13d17cu;
    // NOP
    // 0x13d180: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13d180u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13d184: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x13d184u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x13d188: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x13d188u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13d18c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13d18cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x13d190: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x13d190u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d194: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x13d194u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13d198: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13d198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13d19c: 0x24639310  addiu       $v1, $v1, -0x6CF0
    ctx->pc = 0x13d19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939408));
    // 0x13d1a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d1a4: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x13d1a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x13d1a8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13d1a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d1ac: 0x0  nop
    ctx->pc = 0x13d1acu;
    // NOP
    // 0x13d1b0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13d1b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13d1b4: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x13d1b4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x13d1b8: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x13d1b8u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13d1bc: 0x0  nop
    ctx->pc = 0x13d1bcu;
    // NOP
    // 0x13d1c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13d1c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13d1c4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x13d1c4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13d1c8: 0x93a40060  lbu         $a0, 0x60($sp)
    ctx->pc = 0x13d1c8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13d1cc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x13d1ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x13d1d0: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x13d1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d1d4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13d1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13d1d8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13d1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13d1dc: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x13d1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d1e0: 0xe48000bc  swc1        $f0, 0xBC($a0)
    ctx->pc = 0x13d1e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 188), bits); }
    // 0x13d1e4: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x13d1e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13d1e8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13d1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13d1ec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13d1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d1f0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13d1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13d1f4: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13d1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13d1f8: 0x24429310  addiu       $v0, $v0, -0x6CF0
    ctx->pc = 0x13d1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x13d1fc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13d1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d200: 0x8462000a  lh          $v0, 0xA($v1)
    ctx->pc = 0x13d200u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x13d204: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x13d204u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13d208: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x13d208u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x13d20c: 0x93a40060  lbu         $a0, 0x60($sp)
    ctx->pc = 0x13d20cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13d210: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x13d210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x13d214: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13d214u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13d218: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13d218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13d21c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13d21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13d220: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13d220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d224: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13d224u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13d228: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x13d228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x13d22c: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x13D22Cu;
    SET_GPR_U32(ctx, 31, 0x13D234u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x13D22Cu, 0x13D234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D234u;
label_13d234:
    // 0x13d234: 0x9384884c  lbu         $a0, -0x77B4($gp)
    ctx->pc = 0x13d234u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13d238: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x13d238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x13d23c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13d23cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13d240: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13d240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13d244: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13d244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13d248: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13d248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d24c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13d24cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x13d250: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x13d250u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x13d254: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13d254u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x13d258: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13d258u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13d25c: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x13d25cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13d260: 0xc0491bc  jal         func_1246F0
    ctx->pc = 0x13D260u;
    SET_GPR_U32(ctx, 31, 0x13D268u);
    ctx->pc = 0x1246F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1246F0u, 0x13D260u, 0x13D268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D268u;
label_13d268:
    // 0x13d268: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13d268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x13d26c: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13d26cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x13d270: 0x9384884c  lbu         $a0, -0x77B4($gp)
    ctx->pc = 0x13d270u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13d274: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x13d274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x13d278: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13d278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13d27c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13d27cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13d280: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13d280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13d284: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13d284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d288: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13d288u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13d28c: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x13d28cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13d290: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x13d290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x13d294: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x13d294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x13d298: 0xc049144  jal         func_124510
    ctx->pc = 0x13D298u;
    SET_GPR_U32(ctx, 31, 0x13D2A0u);
    ctx->pc = 0x124510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124510u, 0x13D298u, 0x13D2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D2A0u;
label_13d2a0:
    // 0x13d2a0: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13d2a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13d2a4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d2a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d2a8: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x13D2A8u;
    {
        const bool branch_taken_0x13d2a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13d2a8) {
            ctx->pc = 0x13D318u;
            goto label_13d318;
        }
    }
    ctx->pc = 0x13D2B0u;
    // 0x13d2b0: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x13d2b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13d2b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13d2b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13d2b8: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x13d2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13d2bc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13d2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13d2c0: 0x24434050  addiu       $v1, $v0, 0x4050
    ctx->pc = 0x13d2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13d2c4: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x13d2c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d2c8: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x13d2c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13d2cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13d2ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13d2d0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13d2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13d2d4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13d2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13d2d8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13d2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13d2dc: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x13d2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d2e0: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x13d2e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x13d2e4: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13d2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13d2e8: 0x24628a90  addiu       $v0, $v1, -0x7570
    ctx->pc = 0x13d2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937232));
    // 0x13d2ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13d2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13d2f0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x13d2f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13d2f4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x13d2f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13d2f8: 0x94e40008  lhu         $a0, 0x8($a3)
    ctx->pc = 0x13d2f8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x13d2fc: 0x94a50008  lhu         $a1, 0x8($a1)
    ctx->pc = 0x13d2fcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x13d300: 0xc7ac0048  lwc1        $f12, 0x48($sp)
    ctx->pc = 0x13d300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13d304: 0xc7ad004c  lwc1        $f13, 0x4C($sp)
    ctx->pc = 0x13d304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x13d308: 0xc7ae0050  lwc1        $f14, 0x50($sp)
    ctx->pc = 0x13d308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x13d30c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x13d30cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13d310: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x13D310u;
    SET_GPR_U32(ctx, 31, 0x13D318u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x13D310u, 0x13D318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D318u;
label_13d318:
    // 0x13d318: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x13d318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d31c: 0x93a50060  lbu         $a1, 0x60($sp)
    ctx->pc = 0x13d31cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13d320: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x13d320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x13d324: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d324u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d328: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d32c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d330: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d334: 0xe46000b0  swc1        $f0, 0xB0($v1)
    ctx->pc = 0x13d334u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 176), bits); }
    // 0x13d338: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x13d338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d33c: 0x93a40060  lbu         $a0, 0x60($sp)
    ctx->pc = 0x13d33cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13d340: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x13d340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x13d344: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x13d344u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d348: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x13d348u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x13d34c: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x13d34cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x13d350: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13d350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13d354: 0xe46000b4  swc1        $f0, 0xB4($v1)
    ctx->pc = 0x13d354u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 180), bits); }
    // 0x13d358: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x13d358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d35c: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13d35cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13d360: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d364: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x13d364u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d368: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x13d368u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x13d36c: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x13d36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x13d370: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13d370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13d374: 0xe46000b8  swc1        $f0, 0xB8($v1)
    ctx->pc = 0x13d374u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 184), bits); }
    // 0x13d378: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x13d378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d37c: 0x93a50060  lbu         $a1, 0x60($sp)
    ctx->pc = 0x13d37cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13d380: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x13d380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x13d384: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d384u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d388: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d388u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d38c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d390: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d394: 0xe46000c0  swc1        $f0, 0xC0($v1)
    ctx->pc = 0x13d394u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 192), bits); }
    // 0x13d398: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x13d398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d39c: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13d39cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13d3a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d3a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d3a4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d3a8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d3ac: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d3b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d3b4: 0xe46000c4  swc1        $f0, 0xC4($v1)
    ctx->pc = 0x13d3b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 196), bits); }
    // 0x13d3b8: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x13d3b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d3bc: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13d3bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13d3c0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13d3c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13d3c4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13d3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13d3c8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d3cc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d3d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d3d4: 0xe46000c8  swc1        $f0, 0xC8($v1)
    ctx->pc = 0x13d3d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 200), bits); }
    // 0x13d3d8: 0x93a40060  lbu         $a0, 0x60($sp)
    ctx->pc = 0x13d3d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13d3dc: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x13d3dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x13d3e0: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x13d3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x13d3e4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13d3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13d3e8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13d3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13d3ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13d3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13d3f0: 0xa4710058  sh          $s1, 0x58($v1)
    ctx->pc = 0x13d3f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 88), (uint16_t)GPR_U32(ctx, 17));
    // 0x13d3f4: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x13d3f4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13d3f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13d3f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13d3fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13d3fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13d400: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x13d400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x13d404: 0x3e00008  jr          $ra
    ctx->pc = 0x13D404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D40Cu;
    // 0x13d40c: 0x0  nop
    ctx->pc = 0x13d40cu;
    // NOP
    ctx->pc = 0x13d410u;
}
