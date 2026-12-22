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

// Function: sub_0015AE30
// Address: 0x15ae30 - 0x15bcd0
void sub_0015AE30_0x15ae30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015AE30_0x15ae30");
#endif

    ctx->pc = 0x15ae30u;

    // 0x15ae30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15ae30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x15ae34: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x15ae34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x15ae38: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x15ae38u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x15ae3c: 0xa7a60028  sh          $a2, 0x28($sp)
    ctx->pc = 0x15ae3cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 6));
    // 0x15ae40: 0xe7ac0030  swc1        $f12, 0x30($sp)
    ctx->pc = 0x15ae40u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x15ae44: 0xe7ad0038  swc1        $f13, 0x38($sp)
    ctx->pc = 0x15ae44u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x15ae48: 0xe7ae0040  swc1        $f14, 0x40($sp)
    ctx->pc = 0x15ae48u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x15ae4c: 0xe7af0048  swc1        $f15, 0x48($sp)
    ctx->pc = 0x15ae4cu;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x15ae50: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x15ae50u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ae54: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x15ae54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15ae58: 0x62023  negu        $a0, $a2
    ctx->pc = 0x15ae58u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x15ae5c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x15ae5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15ae60: 0x42843  sra         $a1, $a0, 1
    ctx->pc = 0x15ae60u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 4), 1));
    // 0x15ae64: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x15ae64u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15ae68: 0x0  nop
    ctx->pc = 0x15ae68u;
    // NOP
    // 0x15ae6c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x15ae6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x15ae70: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x15ae70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x15ae74: 0x97a30028  lhu         $v1, 0x28($sp)
    ctx->pc = 0x15ae74u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15ae78: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15ae78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15ae7c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x15ae7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15ae80: 0x43043  sra         $a2, $a0, 1
    ctx->pc = 0x15ae80u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 4), 1));
    // 0x15ae84: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x15ae84u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x15ae88: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x15ae88u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15ae8c: 0x0  nop
    ctx->pc = 0x15ae8cu;
    // NOP
    // 0x15ae90: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x15ae90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x15ae94: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x15ae94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x15ae98: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x15ae98u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ae9c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15ae9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15aea0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x15aea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15aea4: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x15aea4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x15aea8: 0x70802e28  paddub      $a1, $a0, $zero
    ctx->pc = 0x15aea8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x15aeac: 0x70a01e28  paddub      $v1, $a1, $zero
    ctx->pc = 0x15aeacu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x15aeb0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15aeb0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15aeb4: 0x0  nop
    ctx->pc = 0x15aeb4u;
    // NOP
    // 0x15aeb8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x15aeb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x15aebc: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x15aebcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x15aec0: 0x97a30028  lhu         $v1, 0x28($sp)
    ctx->pc = 0x15aec0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15aec4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x15aec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15aec8: 0x32823  negu        $a1, $v1
    ctx->pc = 0x15aec8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x15aecc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x15aeccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15aed0: 0x51843  sra         $v1, $a1, 1
    ctx->pc = 0x15aed0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 1));
    // 0x15aed4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15aed4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15aed8: 0x0  nop
    ctx->pc = 0x15aed8u;
    // NOP
    // 0x15aedc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x15aedcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x15aee0: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x15aee0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x15aee4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x15aee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15aee8: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x15aee8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15aeec: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x15aeecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x15aef0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15aef0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15aef4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15aef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15aef8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15aef8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15aefc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15aefcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15af00: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15af00u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15af04: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15af04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15af08: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15af08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15af0c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15af0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15af10: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x15af10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x15af14: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x15af14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15af18: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15af18u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15af1c: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15af1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15af20: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15af20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15af24: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15af24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15af28: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15af28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15af2c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15af2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15af30: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15af30u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15af34: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15af34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15af38: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15af38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15af3c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15af3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15af40: 0xe4600014  swc1        $f0, 0x14($v1)
    ctx->pc = 0x15af40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x15af44: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15af44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15af48: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15af48u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15af4c: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15af4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15af50: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15af50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15af54: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15af54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15af58: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15af58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15af5c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15af5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15af60: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15af60u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15af64: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15af64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15af68: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15af68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15af6c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15af6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15af70: 0xe4600018  swc1        $f0, 0x18($v1)
    ctx->pc = 0x15af70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x15af74: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15af74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15af78: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15af78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15af7c: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x15af7cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15af80: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x15af80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x15af84: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15af84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15af88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15af88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15af8c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15af8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15af90: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x15af90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15af94: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x15af94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x15af98: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15af98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15af9c: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15af9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15afa0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15afa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15afa4: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x15afa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x15afa8: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x15afa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15afac: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15afacu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15afb0: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15afb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15afb4: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15afb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15afb8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15afb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15afbc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15afbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15afc0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15afc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15afc4: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15afc4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15afc8: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15afc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15afcc: 0x2464dcc0  addiu       $a0, $v1, -0x2340
    ctx->pc = 0x15afccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15afd0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15afd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15afd4: 0xe4600020  swc1        $f0, 0x20($v1)
    ctx->pc = 0x15afd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x15afd8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x15afd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15afdc: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15afdcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15afe0: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15afe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15afe4: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x15afe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15afe8: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x15afe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15afec: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15afecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15aff0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15aff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15aff4: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15aff4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15aff8: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15aff8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15affc: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15affcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15b000: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b004: 0xe4600024  swc1        $f0, 0x24($v1)
    ctx->pc = 0x15b004u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
    // 0x15b008: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b008u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b00c: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b00cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b010: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b010u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b014: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15b014u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b018: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b01c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b01cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b020: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b024: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15b024u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b028: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b028u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b02c: 0x2464dcc0  addiu       $a0, $v1, -0x2340
    ctx->pc = 0x15b02cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b030: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b034: 0xe4600028  swc1        $f0, 0x28($v1)
    ctx->pc = 0x15b034u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
    // 0x15b038: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15b038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15b03c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15b03cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b040: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b040u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b044: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b044u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b048: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15b048u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b04c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b050: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b050u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b054: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x15b054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b058: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x15b058u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x15b05c: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15b05cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15b060: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15b060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15b064: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b068: 0xe460002c  swc1        $f0, 0x2C($v1)
    ctx->pc = 0x15b068u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 44), bits); }
    // 0x15b06c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x15b06cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b070: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b070u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b074: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b074u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b078: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15b078u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b07c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b080: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b080u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b084: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b088: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15b088u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b08c: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15b08cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15b090: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15b090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15b094: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b098: 0xe4600030  swc1        $f0, 0x30($v1)
    ctx->pc = 0x15b098u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 48), bits); }
    // 0x15b09c: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x15b09cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b0a0: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b0a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b0a4: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b0a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b0a8: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15b0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b0ac: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b0b0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b0b4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b0b8: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15b0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b0bc: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b0c0: 0x2464dcc0  addiu       $a0, $v1, -0x2340
    ctx->pc = 0x15b0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b0c4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b0c8: 0xe4600034  swc1        $f0, 0x34($v1)
    ctx->pc = 0x15b0c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 52), bits); }
    // 0x15b0cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b0ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b0d0: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b0d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b0d4: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b0d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b0d8: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x15b0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b0dc: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x15b0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b0e0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15b0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15b0e4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b0e8: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15b0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b0ec: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b0f0: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b0f4: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x15b0f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b0f8: 0xe4c00038  swc1        $f0, 0x38($a2)
    ctx->pc = 0x15b0f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 56), bits); }
    // 0x15b0fc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15b0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15b100: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15b100u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b104: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x15b104u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b108: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x15b108u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x15b10c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x15b10cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b110: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x15b110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b114: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15b114u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15b118: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x15b118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b11c: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x15b11cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15b120: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b120u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b124: 0x2466dcc0  addiu       $a2, $v1, -0x2340
    ctx->pc = 0x15b124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b128: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x15b128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x15b12c: 0xe460003c  swc1        $f0, 0x3C($v1)
    ctx->pc = 0x15b12cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 60), bits); }
    // 0x15b130: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x15b130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b134: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x15b134u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b138: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x15b138u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x15b13c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x15b13cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b140: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x15b140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b144: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15b144u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15b148: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b14c: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15b14cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b150: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b154: 0x2464dcc0  addiu       $a0, $v1, -0x2340
    ctx->pc = 0x15b154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b158: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b15c: 0xe4600040  swc1        $f0, 0x40($v1)
    ctx->pc = 0x15b15cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
    // 0x15b160: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x15b160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b164: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b164u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b168: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b168u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b16c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x15b16cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b170: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x15b170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b174: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15b174u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15b178: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b17c: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15b17cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b180: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b180u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b184: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b188: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15b188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b18c: 0xe4a00044  swc1        $f0, 0x44($a1)
    ctx->pc = 0x15b18cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 68), bits); }
    // 0x15b190: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b190u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b194: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b194u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b198: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15b198u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b19c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15b19cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15b1a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b1a4: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x15b1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b1a8: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x15b1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x15b1ac: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15b1acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b1b0: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b1b4: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b1b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b1bc: 0xe4600048  swc1        $f0, 0x48($v1)
    ctx->pc = 0x15b1bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 72), bits); }
    // 0x15b1c0: 0x3c063f80  lui         $a2, 0x3F80
    ctx->pc = 0x15b1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
    // 0x15b1c4: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x15b1c4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b1c8: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x15b1c8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b1cc: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x15b1ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x15b1d0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15b1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15b1d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b1d8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b1dc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15b1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b1e0: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x15b1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15b1e4: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b1e8: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b1ec: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x15b1ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b1f0: 0xe4c0004c  swc1        $f0, 0x4C($a2)
    ctx->pc = 0x15b1f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 76), bits); }
    // 0x15b1f4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x15b1f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b1f8: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x15b1f8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b1fc: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x15b1fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x15b200: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15b200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15b204: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b208: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x15b208u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b20c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x15b20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x15b210: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15b210u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b214: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b214u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b218: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b21c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15b21cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b220: 0xe4a00050  swc1        $f0, 0x50($a1)
    ctx->pc = 0x15b220u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 80), bits); }
    // 0x15b224: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x15b224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b228: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b228u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b22c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15b22cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b230: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15b230u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15b234: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b238: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x15b238u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b23c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x15b23cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x15b240: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15b240u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b244: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b248: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b24c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b250: 0xe4600054  swc1        $f0, 0x54($v1)
    ctx->pc = 0x15b250u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 84), bits); }
    // 0x15b254: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b254u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b258: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x15b258u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b25c: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x15b25cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x15b260: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15b260u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15b264: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b268: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b268u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b26c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15b26cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b270: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x15b270u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15b274: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b278: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b27c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b280: 0xe4600058  swc1        $f0, 0x58($v1)
    ctx->pc = 0x15b280u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 88), bits); }
    // 0x15b284: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15b284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15b288: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15b288u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b28c: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x15b28cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b290: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x15b290u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x15b294: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15b294u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15b298: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b29c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b29cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b2a0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15b2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b2a4: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x15b2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15b2a8: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b2ac: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b2b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b2b4: 0xe460005c  swc1        $f0, 0x5C($v1)
    ctx->pc = 0x15b2b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 92), bits); }
    // 0x15b2b8: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x15b2b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b2bc: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b2bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b2c0: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x15b2c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b2c4: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x15b2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x15b2c8: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x15b2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x15b2cc: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x15b2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b2d0: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x15b2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x15b2d4: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x15b2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15b2d8: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b2dc: 0x2464dcc0  addiu       $a0, $v1, -0x2340
    ctx->pc = 0x15b2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b2e0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b2e4: 0xe4600060  swc1        $f0, 0x60($v1)
    ctx->pc = 0x15b2e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 96), bits); }
    // 0x15b2e8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x15b2e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b2ec: 0x97a60018  lhu         $a2, 0x18($sp)
    ctx->pc = 0x15b2ecu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b2f0: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x15b2f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x15b2f4: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x15b2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x15b2f8: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x15b2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x15b2fc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x15b2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b300: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x15b300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x15b304: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15b304u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b308: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15b308u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15b30c: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15b30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15b310: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b314: 0xe4600064  swc1        $f0, 0x64($v1)
    ctx->pc = 0x15b314u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 100), bits); }
    // 0x15b318: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b318u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b31c: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b31cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b320: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b320u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b324: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15b324u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b328: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b32c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b32cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b330: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b334: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15b334u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b338: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15b338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15b33c: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15b33cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15b340: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b344: 0xe4600068  swc1        $f0, 0x68($v1)
    ctx->pc = 0x15b344u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 104), bits); }
    // 0x15b348: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15b348u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15b34c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15b34cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b350: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b350u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b354: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b354u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b358: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15b358u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b35c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b360: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b364: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b368: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15b368u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b36c: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15b36cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15b370: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15b370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15b374: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b378: 0xe460006c  swc1        $f0, 0x6C($v1)
    ctx->pc = 0x15b378u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 108), bits); }
    // 0x15b37c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b37cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b380: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b380u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b384: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b384u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b388: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15b388u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b38c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b390: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b390u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b394: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b398: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15b398u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b39c: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15b39cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15b3a0: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15b3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15b3a4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b3a8: 0xe4600070  swc1        $f0, 0x70($v1)
    ctx->pc = 0x15b3a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 112), bits); }
    // 0x15b3ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b3acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b3b0: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b3b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b3b4: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b3b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b3b8: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15b3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b3bc: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b3c0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b3c4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b3c8: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15b3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b3cc: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15b3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15b3d0: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15b3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15b3d4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b3d8: 0xe4600074  swc1        $f0, 0x74($v1)
    ctx->pc = 0x15b3d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 116), bits); }
    // 0x15b3dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b3dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b3e0: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b3e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b3e4: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x15b3e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b3e8: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x15b3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x15b3ec: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x15b3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x15b3f0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15b3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15b3f4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x15b3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x15b3f8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x15b3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b3fc: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x15b3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x15b400: 0x24a4dcc0  addiu       $a0, $a1, -0x2340
    ctx->pc = 0x15b400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958272));
    // 0x15b404: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x15b404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15b408: 0xe4600078  swc1        $f0, 0x78($v1)
    ctx->pc = 0x15b408u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 120), bits); }
    // 0x15b40c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15b40cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15b410: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15b410u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b414: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b414u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b418: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b418u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b41c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x15b41cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b420: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x15b420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b424: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15b424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15b428: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b42c: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15b42cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b430: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b434: 0x2464dcc0  addiu       $a0, $v1, -0x2340
    ctx->pc = 0x15b434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b438: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b43c: 0xe460007c  swc1        $f0, 0x7C($v1)
    ctx->pc = 0x15b43cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 124), bits); }
    // 0x15b440: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b440u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b444: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b444u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b448: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b448u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b44c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15b44cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b450: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b454: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b454u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b458: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b45c: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15b45cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b460: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15b460u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15b464: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15b464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15b468: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b46c: 0xe4600080  swc1        $f0, 0x80($v1)
    ctx->pc = 0x15b46cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 128), bits); }
    // 0x15b470: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b470u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b474: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b474u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b478: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b478u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b47c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x15b47cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b480: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x15b480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b484: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15b484u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15b488: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b48c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x15b48cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b490: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x15b490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x15b494: 0x24a4dcc0  addiu       $a0, $a1, -0x2340
    ctx->pc = 0x15b494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958272));
    // 0x15b498: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x15b498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15b49c: 0xe4600084  swc1        $f0, 0x84($v1)
    ctx->pc = 0x15b49cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 132), bits); }
    // 0x15b4a0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b4a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b4a4: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b4a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b4a8: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x15b4a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b4ac: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x15b4acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x15b4b0: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x15b4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x15b4b4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15b4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15b4b8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x15b4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x15b4bc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x15b4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b4c0: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x15b4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x15b4c4: 0x24a4dcc0  addiu       $a0, $a1, -0x2340
    ctx->pc = 0x15b4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958272));
    // 0x15b4c8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x15b4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15b4cc: 0xe4600088  swc1        $f0, 0x88($v1)
    ctx->pc = 0x15b4ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 136), bits); }
    // 0x15b4d0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15b4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15b4d4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15b4d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b4d8: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b4d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b4dc: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b4dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b4e0: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15b4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b4e4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b4e8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b4ec: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b4f0: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15b4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b4f4: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15b4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15b4f8: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15b4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15b4fc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b500: 0xe460008c  swc1        $f0, 0x8C($v1)
    ctx->pc = 0x15b500u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 140), bits); }
    // 0x15b504: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b504u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b508: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b508u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b50c: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b50cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b510: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x15b510u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b514: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x15b514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b518: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15b518u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15b51c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b51cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b520: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15b520u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b524: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b528: 0x2464dcc0  addiu       $a0, $v1, -0x2340
    ctx->pc = 0x15b528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b52c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b530: 0xe4600090  swc1        $f0, 0x90($v1)
    ctx->pc = 0x15b530u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 144), bits); }
    // 0x15b534: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b534u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b538: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b538u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b53c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15b53cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b540: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15b540u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15b544: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b548: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x15b548u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b54c: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x15b54cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x15b550: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15b550u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b554: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x15b554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x15b558: 0x24a3dcc0  addiu       $v1, $a1, -0x2340
    ctx->pc = 0x15b558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958272));
    // 0x15b55c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15b55cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b560: 0xe4800094  swc1        $f0, 0x94($a0)
    ctx->pc = 0x15b560u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 148), bits); }
    // 0x15b564: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b564u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b568: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b568u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b56c: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b56cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b570: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15b570u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b574: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b578: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x15b578u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b57c: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x15b57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x15b580: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15b580u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b584: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x15b584u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x15b588: 0x24a3dcc0  addiu       $v1, $a1, -0x2340
    ctx->pc = 0x15b588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958272));
    // 0x15b58c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15b58cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b590: 0xe4800098  swc1        $f0, 0x98($a0)
    ctx->pc = 0x15b590u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 152), bits); }
    // 0x15b594: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15b594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15b598: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15b598u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b59c: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b59cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b5a0: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b5a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b5a4: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x15b5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b5a8: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x15b5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b5ac: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15b5acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15b5b0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b5b4: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15b5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b5b8: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b5bc: 0x2464dcc0  addiu       $a0, $v1, -0x2340
    ctx->pc = 0x15b5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b5c0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b5c4: 0xe460009c  swc1        $f0, 0x9C($v1)
    ctx->pc = 0x15b5c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 156), bits); }
    // 0x15b5c8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b5c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b5cc: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b5ccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b5d0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15b5d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b5d4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15b5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15b5d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b5dc: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x15b5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b5e0: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x15b5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x15b5e4: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15b5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b5e8: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b5ec: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b5f0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15b5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b5f4: 0xe4a000a0  swc1        $f0, 0xA0($a1)
    ctx->pc = 0x15b5f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 160), bits); }
    // 0x15b5f8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b5f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b5fc: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b5fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b600: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15b600u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b604: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15b604u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15b608: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b60c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b60cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b610: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x15b610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b614: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x15b614u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x15b618: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15b618u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15b61c: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15b61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15b620: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b624: 0xe46000a4  swc1        $f0, 0xA4($v1)
    ctx->pc = 0x15b624u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 164), bits); }
    // 0x15b628: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b628u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b62c: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b62cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b630: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b630u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b634: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15b634u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b638: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b63c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b63cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b640: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x15b640u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b644: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x15b644u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x15b648: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15b648u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15b64c: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15b64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15b650: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b654: 0xe46000a8  swc1        $f0, 0xA8($v1)
    ctx->pc = 0x15b654u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 168), bits); }
    // 0x15b658: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x15b658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x15b65c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x15b65cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b660: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b660u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b664: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15b664u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b668: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15b668u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15b66c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b670: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x15b670u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b674: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x15b674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x15b678: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15b678u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b67c: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b67cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b680: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b684: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15b684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b688: 0xe4a000ac  swc1        $f0, 0xAC($a1)
    ctx->pc = 0x15b688u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 172), bits); }
    // 0x15b68c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b68cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b690: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b690u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b694: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15b694u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b698: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15b698u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15b69c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b6a0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b6a4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15b6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b6a8: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x15b6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15b6ac: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b6acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b6b0: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b6b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b6b8: 0xe46000b0  swc1        $f0, 0xB0($v1)
    ctx->pc = 0x15b6b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 176), bits); }
    // 0x15b6bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b6bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b6c0: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x15b6c0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b6c4: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x15b6c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x15b6c8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15b6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15b6cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b6d0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b6d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b6d8: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15b6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b6dc: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15b6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15b6e0: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15b6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15b6e4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b6e8: 0xe46000b4  swc1        $f0, 0xB4($v1)
    ctx->pc = 0x15b6e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 180), bits); }
    // 0x15b6ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b6ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b6f0: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b6f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b6f4: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x15b6f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b6f8: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x15b6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x15b6fc: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x15b6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x15b700: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x15b700u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b704: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x15b704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x15b708: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x15b708u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15b70c: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b70cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b710: 0x2464dcc0  addiu       $a0, $v1, -0x2340
    ctx->pc = 0x15b710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b714: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b718: 0xe46000b8  swc1        $f0, 0xB8($v1)
    ctx->pc = 0x15b718u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 184), bits); }
    // 0x15b71c: 0x3c063f80  lui         $a2, 0x3F80
    ctx->pc = 0x15b71cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
    // 0x15b720: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x15b720u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b724: 0x97a60018  lhu         $a2, 0x18($sp)
    ctx->pc = 0x15b724u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b728: 0x30c5ffff  andi        $a1, $a2, 0xFFFF
    ctx->pc = 0x15b728u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x15b72c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x15b72cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b730: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x15b730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b734: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15b734u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15b738: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x15b738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b73c: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x15b73cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15b740: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b744: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b748: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b74c: 0xe46000bc  swc1        $f0, 0xBC($v1)
    ctx->pc = 0x15b74cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 188), bits); }
    // 0x15b750: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b750u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b754: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x15b754u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b758: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x15b758u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x15b75c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15b75cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15b760: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b764: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b764u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b768: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15b768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b76c: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x15b76cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15b770: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b774: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b778: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b77c: 0xe46000c0  swc1        $f0, 0xC0($v1)
    ctx->pc = 0x15b77cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 192), bits); }
    // 0x15b780: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b780u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b784: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b784u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b788: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b788u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b78c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15b78cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b790: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b794: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b798: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b79c: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15b79cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b7a0: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15b7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15b7a4: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15b7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15b7a8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b7ac: 0xe46000c4  swc1        $f0, 0xC4($v1)
    ctx->pc = 0x15b7acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 196), bits); }
    // 0x15b7b0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15b7b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b7b4: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b7b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b7b8: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b7b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b7bc: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15b7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b7c0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b7c4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b7c8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b7cc: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15b7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b7d0: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15b7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15b7d4: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15b7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15b7d8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b7dc: 0xe46000c8  swc1        $f0, 0xC8($v1)
    ctx->pc = 0x15b7dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 200), bits); }
    // 0x15b7e0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15b7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15b7e4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15b7e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b7e8: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x15b7e8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b7ec: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x15b7ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x15b7f0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15b7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15b7f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b7f8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b7fc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15b7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b800: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x15b800u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15b804: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b808: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b80c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b810: 0xe46000cc  swc1        $f0, 0xCC($v1)
    ctx->pc = 0x15b810u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 204), bits); }
    // 0x15b814: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x15b814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b818: 0x97a60018  lhu         $a2, 0x18($sp)
    ctx->pc = 0x15b818u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b81c: 0x30c5ffff  andi        $a1, $a2, 0xFFFF
    ctx->pc = 0x15b81cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x15b820: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15b820u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b824: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b828: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b828u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b82c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b830: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15b830u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b834: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15b834u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15b838: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15b838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15b83c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b83cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b840: 0xe46000d0  swc1        $f0, 0xD0($v1)
    ctx->pc = 0x15b840u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 208), bits); }
    // 0x15b844: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x15b844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b848: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b848u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b84c: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15b84cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b850: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x15b850u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15b854: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x15b854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b858: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15b858u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15b85c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15b85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15b860: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15b860u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b864: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b864u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b868: 0x2464dcc0  addiu       $a0, $v1, -0x2340
    ctx->pc = 0x15b868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b86c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15b86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b870: 0xe46000d4  swc1        $f0, 0xD4($v1)
    ctx->pc = 0x15b870u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 212), bits); }
    // 0x15b874: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15b874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15b878: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15b878u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b87c: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x15b87cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b880: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x15b880u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x15b884: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15b884u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15b888: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b88c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b88cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b890: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15b890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b894: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x15b894u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15b898: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b89c: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b8a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b8a4: 0xe46000d8  swc1        $f0, 0xD8($v1)
    ctx->pc = 0x15b8a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 216), bits); }
    // 0x15b8a8: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x15b8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x15b8ac: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x15b8acu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b8b0: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b8b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b8b4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15b8b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b8b8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15b8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15b8bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b8c0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b8c4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15b8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b8c8: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x15b8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15b8cc: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b8d0: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b8d4: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x15b8d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b8d8: 0xe4c000dc  swc1        $f0, 0xDC($a2)
    ctx->pc = 0x15b8d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 220), bits); }
    // 0x15b8dc: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x15b8dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b8e0: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x15b8e0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b8e4: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x15b8e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x15b8e8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15b8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15b8ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b8f0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b8f4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15b8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b8f8: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x15b8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15b8fc: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b900: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b904: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b908: 0xe46000e0  swc1        $f0, 0xE0($v1)
    ctx->pc = 0x15b908u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 224), bits); }
    // 0x15b90c: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x15b90cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b910: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x15b910u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b914: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x15b914u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x15b918: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15b918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15b91c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b920: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15b920u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b924: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15b924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b928: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x15b928u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15b92c: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b92cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b930: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b934: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b938: 0xe46000e4  swc1        $f0, 0xE4($v1)
    ctx->pc = 0x15b938u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 228), bits); }
    // 0x15b93c: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x15b93cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x15b940: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x15b940u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b944: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b944u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b948: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15b948u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b94c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15b94cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15b950: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b954: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x15b954u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b958: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x15b958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x15b95c: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15b95cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b960: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b960u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b964: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b968: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15b968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b96c: 0xe48000e8  swc1        $f0, 0xE8($a0)
    ctx->pc = 0x15b96cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 232), bits); }
    // 0x15b970: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15b970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15b974: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15b974u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15b978: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b978u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b97c: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x15b97cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b980: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x15b980u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x15b984: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x15b984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x15b988: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x15b988u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15b98c: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x15b98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x15b990: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15b990u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b994: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b998: 0x2465dcc0  addiu       $a1, $v1, -0x2340
    ctx->pc = 0x15b998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b99c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x15b99cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x15b9a0: 0xe48000ec  swc1        $f0, 0xEC($a0)
    ctx->pc = 0x15b9a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 236), bits); }
    // 0x15b9a4: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x15b9a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b9a8: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b9a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b9ac: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x15b9acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b9b0: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x15b9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x15b9b4: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x15b9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x15b9b8: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x15b9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15b9bc: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x15b9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x15b9c0: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15b9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b9c4: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b9c8: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b9cc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15b9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b9d0: 0xe4a000f0  swc1        $f0, 0xF0($a1)
    ctx->pc = 0x15b9d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 240), bits); }
    // 0x15b9d4: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x15b9d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b9d8: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15b9d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b9dc: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15b9dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15b9e0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15b9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15b9e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b9e8: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x15b9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15b9ec: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x15b9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x15b9f0: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15b9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b9f4: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15b9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15b9f8: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15b9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15b9fc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15b9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ba00: 0xe48000f4  swc1        $f0, 0xF4($a0)
    ctx->pc = 0x15ba00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 244), bits); }
    // 0x15ba04: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15ba04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15ba08: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15ba08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15ba0c: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15ba0cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15ba10: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15ba10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15ba14: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x15ba14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15ba18: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x15ba18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15ba1c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15ba1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15ba20: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15ba20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15ba24: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15ba24u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15ba28: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15ba28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15ba2c: 0x2464dcc0  addiu       $a0, $v1, -0x2340
    ctx->pc = 0x15ba2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15ba30: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15ba30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15ba34: 0xe46000f8  swc1        $f0, 0xF8($v1)
    ctx->pc = 0x15ba34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 248), bits); }
    // 0x15ba38: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15ba38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15ba3c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15ba3cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15ba40: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15ba40u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15ba44: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x15ba44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15ba48: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x15ba48u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x15ba4c: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x15ba4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x15ba50: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15ba50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15ba54: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x15ba54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x15ba58: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x15ba58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15ba5c: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x15ba5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x15ba60: 0x24a4dcc0  addiu       $a0, $a1, -0x2340
    ctx->pc = 0x15ba60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958272));
    // 0x15ba64: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x15ba64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15ba68: 0xe46000fc  swc1        $f0, 0xFC($v1)
    ctx->pc = 0x15ba68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 252), bits); }
    // 0x15ba6c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x15ba6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15ba70: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15ba70u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15ba74: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x15ba74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15ba78: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x15ba78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x15ba7c: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x15ba7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x15ba80: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15ba80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15ba84: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x15ba84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x15ba88: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15ba88u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15ba8c: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15ba8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15ba90: 0x2464dcc0  addiu       $a0, $v1, -0x2340
    ctx->pc = 0x15ba90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15ba94: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15ba94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15ba98: 0xe4600100  swc1        $f0, 0x100($v1)
    ctx->pc = 0x15ba98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 256), bits); }
    // 0x15ba9c: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x15ba9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15baa0: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15baa0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15baa4: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15baa4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15baa8: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x15baa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15baac: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x15baacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15bab0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15bab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15bab4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15bab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15bab8: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15bab8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15babc: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15babcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15bac0: 0x2464dcc0  addiu       $a0, $v1, -0x2340
    ctx->pc = 0x15bac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15bac4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15bac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15bac8: 0xe4600104  swc1        $f0, 0x104($v1)
    ctx->pc = 0x15bac8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 260), bits); }
    // 0x15bacc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15baccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15bad0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15bad0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15bad4: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15bad4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15bad8: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15bad8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15badc: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15badcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15bae0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15bae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15bae4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15bae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15bae8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15bae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15baec: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15baecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15baf0: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15baf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15baf4: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15baf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15baf8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15baf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15bafc: 0xe4600108  swc1        $f0, 0x108($v1)
    ctx->pc = 0x15bafcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 264), bits); }
    // 0x15bb00: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15bb00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15bb04: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15bb04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15bb08: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15bb08u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15bb0c: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15bb0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15bb10: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15bb10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15bb14: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15bb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15bb18: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15bb18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15bb1c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15bb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15bb20: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15bb20u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15bb24: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15bb24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15bb28: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15bb28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15bb2c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15bb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15bb30: 0xe460010c  swc1        $f0, 0x10C($v1)
    ctx->pc = 0x15bb30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 268), bits); }
    // 0x15bb34: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x15bb34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15bb38: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15bb38u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15bb3c: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x15bb3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15bb40: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x15bb40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x15bb44: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x15bb44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x15bb48: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x15bb48u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15bb4c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x15bb4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x15bb50: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x15bb50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15bb54: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15bb54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15bb58: 0x2464dcc0  addiu       $a0, $v1, -0x2340
    ctx->pc = 0x15bb58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15bb5c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x15bb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15bb60: 0xe4600110  swc1        $f0, 0x110($v1)
    ctx->pc = 0x15bb60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 272), bits); }
    // 0x15bb64: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x15bb64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15bb68: 0x97a60018  lhu         $a2, 0x18($sp)
    ctx->pc = 0x15bb68u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15bb6c: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x15bb6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x15bb70: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x15bb70u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x15bb74: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x15bb74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x15bb78: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x15bb78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15bb7c: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x15bb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x15bb80: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x15bb80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15bb84: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x15bb84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x15bb88: 0x2483dcc0  addiu       $v1, $a0, -0x2340
    ctx->pc = 0x15bb88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958272));
    // 0x15bb8c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15bb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15bb90: 0xe4600114  swc1        $f0, 0x114($v1)
    ctx->pc = 0x15bb90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 276), bits); }
    // 0x15bb94: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15bb94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15bb98: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15bb98u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15bb9c: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x15bb9cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15bba0: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x15bba0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x15bba4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15bba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15bba8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bbac: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15bbacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15bbb0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15bbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bbb4: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x15bbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15bbb8: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15bbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15bbbc: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15bbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15bbc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bbc4: 0xe4600118  swc1        $f0, 0x118($v1)
    ctx->pc = 0x15bbc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 280), bits); }
    // 0x15bbc8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15bbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15bbcc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15bbccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15bbd0: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x15bbd0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15bbd4: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x15bbd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x15bbd8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15bbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15bbdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bbe0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15bbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15bbe4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15bbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bbe8: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x15bbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15bbec: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15bbecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15bbf0: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15bbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15bbf4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bbf8: 0xe460011c  swc1        $f0, 0x11C($v1)
    ctx->pc = 0x15bbf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 284), bits); }
    // 0x15bbfc: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x15bbfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15bc00: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x15bc00u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15bc04: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x15bc04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x15bc08: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15bc08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15bc0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bc10: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15bc10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15bc14: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15bc14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bc18: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x15bc18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15bc1c: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15bc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15bc20: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15bc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15bc24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bc28: 0xe4600120  swc1        $f0, 0x120($v1)
    ctx->pc = 0x15bc28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 288), bits); }
    // 0x15bc2c: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x15bc2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15bc30: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x15bc30u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15bc34: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x15bc34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x15bc38: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15bc38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15bc3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bc40: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15bc40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15bc44: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15bc44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bc48: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x15bc48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15bc4c: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15bc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15bc50: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15bc50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15bc54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bc54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bc58: 0xe4600124  swc1        $f0, 0x124($v1)
    ctx->pc = 0x15bc58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 292), bits); }
    // 0x15bc5c: 0x3c063f80  lui         $a2, 0x3F80
    ctx->pc = 0x15bc5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
    // 0x15bc60: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x15bc60u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15bc64: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x15bc64u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15bc68: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x15bc68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x15bc6c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15bc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15bc70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bc74: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15bc74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15bc78: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15bc78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bc7c: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x15bc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15bc80: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15bc80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15bc84: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15bc84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15bc88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bc88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bc8c: 0xe4600128  swc1        $f0, 0x128($v1)
    ctx->pc = 0x15bc8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 296), bits); }
    // 0x15bc90: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x15bc90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x15bc94: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x15bc94u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15bc98: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15bc98u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15bc9c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15bc9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15bca0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15bca0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15bca4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bca8: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x15bca8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15bcac: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x15bcacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x15bcb0: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15bcb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15bcb4: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15bcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15bcb8: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15bcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15bcbc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15bcbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bcc0: 0xe4a0012c  swc1        $f0, 0x12C($a1)
    ctx->pc = 0x15bcc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 300), bits); }
    // 0x15bcc4: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x15bcc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x15bcc8: 0x3e00008  jr          $ra
    ctx->pc = 0x15BCC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15BCC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15BCD0u;
}
