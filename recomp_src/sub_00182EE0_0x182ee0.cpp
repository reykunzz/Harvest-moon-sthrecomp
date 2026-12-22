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

// Function: sub_00182EE0
// Address: 0x182ee0 - 0x183190
void sub_00182EE0_0x182ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182EE0_0x182ee0");
#endif

    switch (ctx->pc) {
        case 0x182f1cu: goto label_182f1c;
        case 0x182f94u: goto label_182f94;
        case 0x183038u: goto label_183038;
        case 0x183044u: goto label_183044;
        case 0x183098u: goto label_183098;
        case 0x1830e8u: goto label_1830e8;
        case 0x183150u: goto label_183150;
        default: break;
    }

    ctx->pc = 0x182ee0u;

    // 0x182ee0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x182ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x182ee4: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x182ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x182ee8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x182ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x182eec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x182eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x182ef0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x182ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x182ef4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x182ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x182ef8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x182ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x182efc: 0xa3a40088  sb          $a0, 0x88($sp)
    ctx->pc = 0x182efcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 4));
    // 0x182f00: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x182f00u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x182f04: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x182f04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182f08: 0x0  nop
    ctx->pc = 0x182f08u;
    // NOP
    // 0x182f0c: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x182f0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x182f10: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x182f10u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x182f14: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x182F14u;
    {
        const bool branch_taken_0x182f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x182f14) {
            ctx->pc = 0x183158u;
            goto label_183158;
        }
    }
    ctx->pc = 0x182F1Cu;
label_182f1c:
    // 0x182f1c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x182f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x182f20: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x182f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x182f24: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x182f24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x182f28: 0x246398d0  addiu       $v1, $v1, -0x6730
    ctx->pc = 0x182f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940880));
    // 0x182f2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x182f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182f30: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x182f30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x182f34: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x182f34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182f38: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x182f38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x182f3c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x182f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x182f40: 0x14830083  bne         $a0, $v1, . + 4 + (0x83 << 2)
    ctx->pc = 0x182F40u;
    {
        const bool branch_taken_0x182f40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x182f40) {
            ctx->pc = 0x183150u;
            goto label_183150;
        }
    }
    ctx->pc = 0x182F48u;
    // 0x182f48: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x182f48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x182f4c: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x182f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x182f50: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x182f50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x182f54: 0x246398d0  addiu       $v1, $v1, -0x6730
    ctx->pc = 0x182f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940880));
    // 0x182f58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x182f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182f5c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x182f5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x182f60: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x182f60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x182f64: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x182f64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x182f68: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x182f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x182f6c: 0x14830078  bne         $a0, $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x182F6Cu;
    {
        const bool branch_taken_0x182f6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x182f6c) {
            ctx->pc = 0x183150u;
            goto label_183150;
        }
    }
    ctx->pc = 0x182F74u;
    // 0x182f74: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x182F74u;
    {
        const bool branch_taken_0x182f74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x182f74) {
            ctx->pc = 0x182F94u;
            goto label_182f94;
        }
    }
    ctx->pc = 0x182F7Cu;
    // 0x182f7c: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x182f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x182f80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182f80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182f84: 0x0  nop
    ctx->pc = 0x182f84u;
    // NOP
    // 0x182f88: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x182f88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x182f8c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x182F8Cu;
    {
        const bool branch_taken_0x182f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x182f8c) {
            ctx->pc = 0x182FA0u;
            goto label_182fa0;
        }
    }
    ctx->pc = 0x182F94u;
label_182f94:
    // 0x182f94: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x182f94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182f98: 0x0  nop
    ctx->pc = 0x182f98u;
    // NOP
    // 0x182f9c: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x182f9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
label_182fa0:
    // 0x182fa0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x182fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x182fa4: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x182fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x182fa8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x182fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x182fac: 0x244298d0  addiu       $v0, $v0, -0x6730
    ctx->pc = 0x182facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940880));
    // 0x182fb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x182fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x182fb4: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x182fb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x182fb8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x182fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182fbc: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x182fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x182fc0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x182fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182fc4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x182fc4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182fc8: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x182fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x182fcc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x182fccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x182fd0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x182fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x182fd4: 0x24429850  addiu       $v0, $v0, -0x67B0
    ctx->pc = 0x182fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
    // 0x182fd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x182fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x182fdc: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x182fdcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x182fe0: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x182fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x182fe4: 0x27828080  addiu       $v0, $gp, -0x7F80
    ctx->pc = 0x182fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934656));
    // 0x182fe8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x182fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x182fec: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x182fecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x182ff0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x182ff0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x182ff4: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x182ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x182ff8: 0x27828080  addiu       $v0, $gp, -0x7F80
    ctx->pc = 0x182ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934656));
    // 0x182ffc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x182ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183000: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x183000u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x183004: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x183004u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183008: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x183008u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x18300c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18300cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183010: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x183010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x183014: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x183014u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183018: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x183018u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x18301c: 0x72603628  paddub      $a2, $s3, $zero
    ctx->pc = 0x18301cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x183020: 0x72803e28  paddub      $a3, $s4, $zero
    ctx->pc = 0x183020u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x183024: 0xc7ac007c  lwc1        $f12, 0x7C($sp)
    ctx->pc = 0x183024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x183028: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x183028u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18302c: 0x240900d3  addiu       $t1, $zero, 0xD3
    ctx->pc = 0x18302cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x183030: 0xc061010  jal         func_184040
    ctx->pc = 0x183030u;
    SET_GPR_U32(ctx, 31, 0x183038u);
    ctx->pc = 0x184040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184040u, 0x183030u, 0x183038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183038u;
label_183038:
    // 0x183038: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x183038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18303c: 0xc04a21c  jal         func_128870
    ctx->pc = 0x18303Cu;
    SET_GPR_U32(ctx, 31, 0x183044u);
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x18303Cu, 0x183044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183044u;
label_183044:
    // 0x183044: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x183044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x183048: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x183048u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18304c: 0x0  nop
    ctx->pc = 0x18304cu;
    // NOP
    // 0x183050: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x183050u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x183054: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x183054u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x183058: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x183058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x18305c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x18305cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x183060: 0x244298b0  addiu       $v0, $v0, -0x6750
    ctx->pc = 0x183060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940848));
    // 0x183064: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x183064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183068: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x183068u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18306c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18306cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183070: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x183070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x183074: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x183074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x183078: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x183078u;
    {
        const bool branch_taken_0x183078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x183078) {
            ctx->pc = 0x183098u;
            goto label_183098;
        }
    }
    ctx->pc = 0x183080u;
    // 0x183080: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x183080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x183084: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x183084u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183088: 0x0  nop
    ctx->pc = 0x183088u;
    // NOP
    // 0x18308c: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x18308cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x183090: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x183090u;
    {
        const bool branch_taken_0x183090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183090) {
            ctx->pc = 0x183130u;
            goto label_183130;
        }
    }
    ctx->pc = 0x183098u;
label_183098:
    // 0x183098: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x183098u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x18309c: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x18309cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1830a0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1830a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1830a4: 0x244298b0  addiu       $v0, $v0, -0x6750
    ctx->pc = 0x1830a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940848));
    // 0x1830a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1830a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1830ac: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1830acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1830b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1830b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1830b4: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x1830b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x1830b8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1830b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1830bc: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1830BCu;
    {
        const bool branch_taken_0x1830bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1830bc) {
            ctx->pc = 0x1830E8u;
            goto label_1830e8;
        }
    }
    ctx->pc = 0x1830C4u;
    // 0x1830c4: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1830c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1830c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1830c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1830cc: 0x0  nop
    ctx->pc = 0x1830ccu;
    // NOP
    // 0x1830d0: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1830d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1830d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1830d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1830d8: 0x0  nop
    ctx->pc = 0x1830d8u;
    // NOP
    // 0x1830dc: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1830dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1830e0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1830E0u;
    {
        const bool branch_taken_0x1830e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1830e0) {
            ctx->pc = 0x183130u;
            goto label_183130;
        }
    }
    ctx->pc = 0x1830E8u;
label_1830e8:
    // 0x1830e8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1830e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1830ec: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x1830ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1830f0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1830f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1830f4: 0x244298b0  addiu       $v0, $v0, -0x6750
    ctx->pc = 0x1830f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940848));
    // 0x1830f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1830f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1830fc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1830fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x183100: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183104: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x183104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x183108: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x183108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x18310c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x18310Cu;
    {
        const bool branch_taken_0x18310c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18310c) {
            ctx->pc = 0x183130u;
            goto label_183130;
        }
    }
    ctx->pc = 0x183114u;
    // 0x183114: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x183114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x183118: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x183118u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18311c: 0x0  nop
    ctx->pc = 0x18311cu;
    // NOP
    // 0x183120: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x183120u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x183124: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x183124u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183128: 0x0  nop
    ctx->pc = 0x183128u;
    // NOP
    // 0x18312c: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x18312cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
label_183130:
    // 0x183130: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x183130u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x183134: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183138: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x183138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x18313c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x18313cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x183140: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x183140u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183144: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x183144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x183148: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x183148u;
    SET_GPR_U32(ctx, 31, 0x183150u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x183148u, 0x183150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183150u;
label_183150:
    // 0x183150: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x183150u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x183154: 0x0  nop
    ctx->pc = 0x183154u;
    // NOP
label_183158:
    // 0x183158: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x183158u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x18315c: 0x1460ff6f  bnez        $v1, . + 4 + (-0x91 << 2)
    ctx->pc = 0x18315Cu;
    {
        const bool branch_taken_0x18315c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18315c) {
            ctx->pc = 0x182F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182f1c;
        }
    }
    ctx->pc = 0x183164u;
    // 0x183164: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x183164u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x183168: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x183168u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18316c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18316cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x183170: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x183170u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x183174: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x183174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x183178: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x183178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18317c: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x18317cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x183180: 0x3e00008  jr          $ra
    ctx->pc = 0x183180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183188u;
    // 0x183188: 0x0  nop
    ctx->pc = 0x183188u;
    // NOP
    // 0x18318c: 0x0  nop
    ctx->pc = 0x18318cu;
    // NOP
    ctx->pc = 0x183190u;
}
