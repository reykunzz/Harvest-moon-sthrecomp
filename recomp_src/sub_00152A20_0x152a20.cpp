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

// Function: sub_00152A20
// Address: 0x152a20 - 0x152ed0
void sub_00152A20_0x152a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152A20_0x152a20");
#endif

    switch (ctx->pc) {
        case 0x152accu: goto label_152acc;
        case 0x152ad8u: goto label_152ad8;
        case 0x152c2cu: goto label_152c2c;
        case 0x152d54u: goto label_152d54;
        case 0x152e6cu: goto label_152e6c;
        case 0x152e84u: goto label_152e84;
        case 0x152e9cu: goto label_152e9c;
        case 0x152eb4u: goto label_152eb4;
        default: break;
    }

    ctx->pc = 0x152a20u;

    // 0x152a20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x152a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x152a24: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x152a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x152a28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x152a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x152a2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x152a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x152a30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x152a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x152a34: 0xa3a40050  sb          $a0, 0x50($sp)
    ctx->pc = 0x152a34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 4));
    // 0x152a38: 0xe7ac0058  swc1        $f12, 0x58($sp)
    ctx->pc = 0x152a38u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x152a3c: 0xe7ad0060  swc1        $f13, 0x60($sp)
    ctx->pc = 0x152a3cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x152a40: 0xe7ae0068  swc1        $f14, 0x68($sp)
    ctx->pc = 0x152a40u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x152a44: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x152a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x152a48: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x152a48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x152a4c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x152a4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x152a50: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x152a50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x152a54: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x152a54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152a58: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x152a58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152a5c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x152a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x152a60: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x152a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x152a64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x152a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152a68: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x152a68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x152a6c: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x152a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x152a70: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x152a70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x152a74: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x152a74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x152a78: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x152a78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x152a7c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x152a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152a80: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x152a80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152a84: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x152a84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x152a88: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x152a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x152a8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x152a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152a90: 0xe4600020  swc1        $f0, 0x20($v1)
    ctx->pc = 0x152a90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x152a94: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x152a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x152a98: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x152a98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x152a9c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x152a9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x152aa0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x152aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x152aa4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x152aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152aa8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x152aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152aac: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x152aacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x152ab0: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x152ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x152ab4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x152ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152ab8: 0xe4600024  swc1        $f0, 0x24($v1)
    ctx->pc = 0x152ab8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
    // 0x152abc: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x152abcu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x152ac0: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x152ac0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x152ac4: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x152AC4u;
    {
        const bool branch_taken_0x152ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x152ac4) {
            ctx->pc = 0x152C70u;
            goto label_152c70;
        }
    }
    ctx->pc = 0x152ACCu;
label_152acc:
    // 0x152acc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x152accu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x152ad0: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x152AD0u;
    {
        const bool branch_taken_0x152ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x152ad0) {
            ctx->pc = 0x152C38u;
            goto label_152c38;
        }
    }
    ctx->pc = 0x152AD8u;
label_152ad8:
    // 0x152ad8: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x152ad8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x152adc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x152adcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152ae0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152ae4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x152ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152ae8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x152ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152aec: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152aecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152af0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x152af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x152af4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152af8: 0xc442001c  lwc1        $f2, 0x1C($v0)
    ctx->pc = 0x152af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x152afc: 0x3c0241b8  lui         $v0, 0x41B8
    ctx->pc = 0x152afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16824 << 16));
    // 0x152b00: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x152b00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x152b04: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x152b04u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152b08: 0x0  nop
    ctx->pc = 0x152b08u;
    // NOP
    // 0x152b0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x152b0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x152b10: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x152b10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x152b14: 0x46020040  add.s       $f1, $f0, $f2
    ctx->pc = 0x152b14u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x152b18: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x152b18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x152b1c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x152b1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152b20: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152b20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152b24: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x152b24u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152b28: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x152b28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152b2c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152b30: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x152b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x152b34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152b38: 0x9042000e  lbu         $v0, 0xE($v0)
    ctx->pc = 0x152b38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x152b3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x152b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152b40: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x152b40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x152b44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x152b44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152b48: 0x0  nop
    ctx->pc = 0x152b48u;
    // NOP
    // 0x152b4c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x152b4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x152b50: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x152b50u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x152b54: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x152b54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x152b58: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x152b58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152b5c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152b60: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x152b60u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152b64: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x152b64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152b68: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152b6c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x152b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x152b70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152b74: 0xc4420020  lwc1        $f2, 0x20($v0)
    ctx->pc = 0x152b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x152b78: 0x3c02c1b8  lui         $v0, 0xC1B8
    ctx->pc = 0x152b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49592 << 16));
    // 0x152b7c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x152b7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x152b80: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x152b80u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152b84: 0x0  nop
    ctx->pc = 0x152b84u;
    // NOP
    // 0x152b88: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x152b88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x152b8c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x152b8cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x152b90: 0x46020040  add.s       $f1, $f0, $f2
    ctx->pc = 0x152b90u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x152b94: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x152b94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x152b98: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x152b98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152b9c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152ba0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x152ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152ba4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x152ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152ba8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152bac: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x152bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x152bb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152bb4: 0x9042000f  lbu         $v0, 0xF($v0)
    ctx->pc = 0x152bb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 15)));
    // 0x152bb8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x152bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152bbc: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x152bbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x152bc0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x152bc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152bc4: 0x0  nop
    ctx->pc = 0x152bc4u;
    // NOP
    // 0x152bc8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x152bc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x152bcc: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x152bccu;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x152bd0: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x152bd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x152bd4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x152bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152bd8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152bdc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x152bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152be0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x152be0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152be4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152be8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x152be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x152bec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152bf0: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x152bf0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x152bf4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x152bf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x152bf8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x152bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x152bfc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x152bfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x152c00: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x152c00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x152c04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x152c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152c08: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152c08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152c0c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x152c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152c10: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x152c10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152c14: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152c18: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x152c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x152c1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152c20: 0xc44e0024  lwc1        $f14, 0x24($v0)
    ctx->pc = 0x152c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x152c24: 0xc057010  jal         func_15C040
    ctx->pc = 0x152C24u;
    SET_GPR_U32(ctx, 31, 0x152C2Cu);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x152C24u, 0x152C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152C2Cu;
label_152c2c:
    // 0x152c2c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x152c2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x152c30: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x152c30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x152c34: 0x0  nop
    ctx->pc = 0x152c34u;
    // NOP
label_152c38:
    // 0x152c38: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x152c38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x152c3c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x152c3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x152c40: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x152c40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x152c44: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x152c44u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152c48: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x152c48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152c4c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x152c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x152c50: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x152c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x152c54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x152c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152c58: 0x90630012  lbu         $v1, 0x12($v1)
    ctx->pc = 0x152c58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x152c5c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x152c5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x152c60: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x152c60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x152c64: 0x1460ff9c  bnez        $v1, . + 4 + (-0x64 << 2)
    ctx->pc = 0x152C64u;
    {
        const bool branch_taken_0x152c64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x152c64) {
            ctx->pc = 0x152AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152ad8;
        }
    }
    ctx->pc = 0x152C6Cu;
    // 0x152c6c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x152c6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_152c70:
    // 0x152c70: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x152c70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x152c74: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x152c74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x152c78: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x152c78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x152c7c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x152c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152c80: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x152c80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152c84: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x152c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x152c88: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x152c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x152c8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x152c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152c90: 0x90630013  lbu         $v1, 0x13($v1)
    ctx->pc = 0x152c90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x152c94: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x152c94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x152c98: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x152c98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x152c9c: 0x1460ff8b  bnez        $v1, . + 4 + (-0x75 << 2)
    ctx->pc = 0x152C9Cu;
    {
        const bool branch_taken_0x152c9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x152c9c) {
            ctx->pc = 0x152ACCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152acc;
        }
    }
    ctx->pc = 0x152CA4u;
    // 0x152ca4: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x152ca4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x152ca8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x152ca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x152cac: 0x14600081  bnez        $v1, . + 4 + (0x81 << 2)
    ctx->pc = 0x152CACu;
    {
        const bool branch_taken_0x152cac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x152cac) {
            ctx->pc = 0x152EB4u;
            goto label_152eb4;
        }
    }
    ctx->pc = 0x152CB4u;
    // 0x152cb4: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x152cb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x152cb8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x152cb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152cbc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152cc0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x152cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152cc4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x152cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152cc8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152ccc: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x152cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x152cd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152cd4: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x152cd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x152cd8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x152cd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152cdc: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x152cdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x152ce0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x152ce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152ce4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152ce8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x152ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152cec: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x152cecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152cf0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152cf4: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x152cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x152cf8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152cfc: 0x9042000e  lbu         $v0, 0xE($v0)
    ctx->pc = 0x152cfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x152d00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x152d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152d04: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x152d04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x152d08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x152d08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152d0c: 0x0  nop
    ctx->pc = 0x152d0cu;
    // NOP
    // 0x152d10: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x152d10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x152d14: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x152d14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x152d18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x152d18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152d1c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152d20: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x152d20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152d24: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x152d24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152d28: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152d2c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x152d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x152d30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152d34: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x152d34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x152d38: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x152D38u;
    {
        const bool branch_taken_0x152d38 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x152d38) {
            ctx->pc = 0x152D54u;
            goto label_152d54;
        }
    }
    ctx->pc = 0x152D40u;
    // 0x152d40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x152d40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152d44: 0x0  nop
    ctx->pc = 0x152d44u;
    // NOP
    // 0x152d48: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x152d48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x152d4c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x152D4Cu;
    {
        const bool branch_taken_0x152d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x152d4c) {
            ctx->pc = 0x152D70u;
            goto label_152d70;
        }
    }
    ctx->pc = 0x152D54u;
label_152d54:
    // 0x152d54: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x152d54u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x152d58: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x152d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x152d5c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x152d5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x152d60: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x152d60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152d64: 0x0  nop
    ctx->pc = 0x152d64u;
    // NOP
    // 0x152d68: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x152d68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x152d6c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x152d6cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_152d70:
    // 0x152d70: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x152d70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x152d74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x152d74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152d78: 0x0  nop
    ctx->pc = 0x152d78u;
    // NOP
    // 0x152d7c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x152d7cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x152d80: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x152d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x152d84: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x152d84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x152d88: 0x46020040  add.s       $f1, $f0, $f2
    ctx->pc = 0x152d88u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x152d8c: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x152d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x152d90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x152d90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152d94: 0x0  nop
    ctx->pc = 0x152d94u;
    // NOP
    // 0x152d98: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x152d98u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x152d9c: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x152d9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x152da0: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x152da0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x152da4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x152da4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152da8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152da8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152dac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x152dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152db0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x152db0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152db4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152db8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x152db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x152dbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152dc0: 0x90420013  lbu         $v0, 0x13($v0)
    ctx->pc = 0x152dc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x152dc4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x152dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152dc8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x152dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x152dcc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x152dccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152dd0: 0x0  nop
    ctx->pc = 0x152dd0u;
    // NOP
    // 0x152dd4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x152dd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x152dd8: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x152dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x152ddc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x152ddcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152de0: 0x0  nop
    ctx->pc = 0x152de0u;
    // NOP
    // 0x152de4: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x152de4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x152de8: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x152de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x152dec: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x152decu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x152df0: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x152df0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x152df4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x152df4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152df8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x152df8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152dfc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x152dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152e00: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x152e00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152e04: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x152e08: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x152e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x152e0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152e10: 0x90420013  lbu         $v0, 0x13($v0)
    ctx->pc = 0x152e10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x152e14: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x152e14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152e18: 0x21023  negu        $v0, $v0
    ctx->pc = 0x152e18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x152e1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x152e1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152e20: 0x0  nop
    ctx->pc = 0x152e20u;
    // NOP
    // 0x152e24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x152e24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x152e28: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x152e28u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x152e2c: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x152e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x152e30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x152e30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152e34: 0x0  nop
    ctx->pc = 0x152e34u;
    // NOP
    // 0x152e38: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x152e38u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x152e3c: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x152e3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x152e40: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x152e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x152e44: 0x34424b00  ori         $v0, $v0, 0x4B00
    ctx->pc = 0x152e44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19200);
    // 0x152e48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x152e48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152e4c: 0x0  nop
    ctx->pc = 0x152e4cu;
    // NOP
    // 0x152e50: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x152e50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x152e54: 0x24040108  addiu       $a0, $zero, 0x108
    ctx->pc = 0x152e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x152e58: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x152e58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x152e5c: 0xc7ad0048  lwc1        $f13, 0x48($sp)
    ctx->pc = 0x152e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x152e60: 0xc7ae004c  lwc1        $f14, 0x4C($sp)
    ctx->pc = 0x152e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x152e64: 0xc057010  jal         func_15C040
    ctx->pc = 0x152E64u;
    SET_GPR_U32(ctx, 31, 0x152E6Cu);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x152E64u, 0x152E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152E6Cu;
label_152e6c:
    // 0x152e6c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x152e6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x152e70: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x152e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x152e74: 0xc7ad0048  lwc1        $f13, 0x48($sp)
    ctx->pc = 0x152e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x152e78: 0xc7ae004c  lwc1        $f14, 0x4C($sp)
    ctx->pc = 0x152e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x152e7c: 0xc057340  jal         func_15CD00
    ctx->pc = 0x152E7Cu;
    SET_GPR_U32(ctx, 31, 0x152E84u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x152E7Cu, 0x152E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152E84u;
label_152e84:
    // 0x152e84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x152e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x152e88: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x152e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x152e8c: 0xc7ad0048  lwc1        $f13, 0x48($sp)
    ctx->pc = 0x152e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x152e90: 0xc7ae004c  lwc1        $f14, 0x4C($sp)
    ctx->pc = 0x152e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x152e94: 0xc057340  jal         func_15CD00
    ctx->pc = 0x152E94u;
    SET_GPR_U32(ctx, 31, 0x152E9Cu);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x152E94u, 0x152E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152E9Cu;
label_152e9c:
    // 0x152e9c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x152e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x152ea0: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x152ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x152ea4: 0xc7ad0048  lwc1        $f13, 0x48($sp)
    ctx->pc = 0x152ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x152ea8: 0xc7ae004c  lwc1        $f14, 0x4C($sp)
    ctx->pc = 0x152ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x152eac: 0xc057340  jal         func_15CD00
    ctx->pc = 0x152EACu;
    SET_GPR_U32(ctx, 31, 0x152EB4u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x152EACu, 0x152EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152EB4u;
label_152eb4:
    // 0x152eb4: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x152eb4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x152eb8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x152eb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x152ebc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x152ebcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x152ec0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x152ec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x152ec4: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x152ec4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x152ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x152EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152ED0u;
}
