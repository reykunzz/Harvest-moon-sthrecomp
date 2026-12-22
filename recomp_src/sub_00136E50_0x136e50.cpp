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

// Function: sub_00136E50
// Address: 0x136e50 - 0x137200
void sub_00136E50_0x136e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136E50_0x136e50");
#endif

    switch (ctx->pc) {
        case 0x136e68u: goto label_136e68;
        default: break;
    }

    ctx->pc = 0x136e50u;

    // 0x136e50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x136e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x136e54: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x136e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x136e58: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x136e58u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x136e5c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x136e5cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x136e60: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x136E60u;
    {
        const bool branch_taken_0x136e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x136e60) {
            ctx->pc = 0x1371D8u;
            goto label_1371d8;
        }
    }
    ctx->pc = 0x136E68u;
label_136e68:
    // 0x136e68: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x136e68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x136e6c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x136e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x136e70: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x136e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x136e74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x136e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x136e78: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x136e78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x136e7c: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x136e7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x136e80: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x136e80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x136e84: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x136e84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x136e88: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x136e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x136e8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x136e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x136e90: 0xa4650004  sh          $a1, 0x4($v1)
    ctx->pc = 0x136e90u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x136e94: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x136e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x136e98: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x136e98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x136e9c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x136e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x136ea0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x136ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x136ea4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x136ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x136ea8: 0xa0650006  sb          $a1, 0x6($v1)
    ctx->pc = 0x136ea8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 5));
    // 0x136eac: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x136eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x136eb0: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x136eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x136eb4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x136eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x136eb8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x136eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x136ebc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x136ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x136ec0: 0xa06500ed  sb          $a1, 0xED($v1)
    ctx->pc = 0x136ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 237), (uint8_t)GPR_U32(ctx, 5));
    // 0x136ec4: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x136ec4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x136ec8: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x136ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x136ecc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x136eccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x136ed0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x136ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x136ed4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x136ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x136ed8: 0xa4650008  sh          $a1, 0x8($v1)
    ctx->pc = 0x136ed8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x136edc: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x136edcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x136ee0: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x136ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x136ee4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x136ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x136ee8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x136ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x136eec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x136eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x136ef0: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x136ef0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x136ef4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136ef4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136ef8: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x136ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x136efc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x136efcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x136f00: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x136f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x136f04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x136f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x136f08: 0xe4600040  swc1        $f0, 0x40($v1)
    ctx->pc = 0x136f08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
    // 0x136f0c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136f0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136f10: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x136f10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x136f14: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x136f14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x136f18: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x136f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x136f1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x136f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x136f20: 0xe4600044  swc1        $f0, 0x44($v1)
    ctx->pc = 0x136f20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 68), bits); }
    // 0x136f24: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x136f24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x136f28: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x136f28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x136f2c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x136f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x136f30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x136f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x136f34: 0xa4600048  sh          $zero, 0x48($v1)
    ctx->pc = 0x136f34u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 72), (uint16_t)GPR_U32(ctx, 0));
    // 0x136f38: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136f38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136f3c: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x136f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x136f40: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x136f40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x136f44: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x136f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x136f48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x136f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x136f4c: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x136f4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x136f50: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136f50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136f54: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x136f54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x136f58: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x136f58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x136f5c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x136f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x136f60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x136f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x136f64: 0xe4600014  swc1        $f0, 0x14($v1)
    ctx->pc = 0x136f64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x136f68: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x136f68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x136f6c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x136f6cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136f70: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x136f70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x136f74: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x136f74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x136f78: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x136f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x136f7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x136f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x136f80: 0xe4600018  swc1        $f0, 0x18($v1)
    ctx->pc = 0x136f80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x136f84: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136f84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136f88: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x136f88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x136f8c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x136f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x136f90: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x136f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x136f94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x136f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x136f98: 0xe4600020  swc1        $f0, 0x20($v1)
    ctx->pc = 0x136f98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x136f9c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136f9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136fa0: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x136fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x136fa4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x136fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x136fa8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x136fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x136fac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x136facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x136fb0: 0xe4600024  swc1        $f0, 0x24($v1)
    ctx->pc = 0x136fb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
    // 0x136fb4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x136fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x136fb8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x136fb8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136fbc: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x136fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x136fc0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x136fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x136fc4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x136fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x136fc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x136fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x136fcc: 0xe4600028  swc1        $f0, 0x28($v1)
    ctx->pc = 0x136fccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
    // 0x136fd0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136fd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136fd4: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x136fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x136fd8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x136fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x136fdc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x136fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x136fe0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x136fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x136fe4: 0xe4600030  swc1        $f0, 0x30($v1)
    ctx->pc = 0x136fe4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 48), bits); }
    // 0x136fe8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136fe8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136fec: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x136fecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x136ff0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x136ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x136ff4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x136ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x136ff8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x136ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x136ffc: 0xe4600034  swc1        $f0, 0x34($v1)
    ctx->pc = 0x136ffcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 52), bits); }
    // 0x137000: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x137000u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x137004: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x137004u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x137008: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13700c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13700cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137010: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137014: 0xe4600038  swc1        $f0, 0x38($v1)
    ctx->pc = 0x137014u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
    // 0x137018: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x137018u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x13701c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13701cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x137020: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x137020u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x137024: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137028: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13702c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13702cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137030: 0xe460004c  swc1        $f0, 0x4C($v1)
    ctx->pc = 0x137030u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 76), bits); }
    // 0x137034: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x137034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x137038: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x137038u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x13703c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13703cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137040: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137044: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137048: 0xa0650050  sb          $a1, 0x50($v1)
    ctx->pc = 0x137048u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 80), (uint8_t)GPR_U32(ctx, 5));
    // 0x13704c: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x13704cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x137050: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137054: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137058: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13705c: 0xa0600051  sb          $zero, 0x51($v1)
    ctx->pc = 0x13705cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 81), (uint8_t)GPR_U32(ctx, 0));
    // 0x137060: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x137060u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x137064: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137068: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13706c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13706cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137070: 0xa4600052  sh          $zero, 0x52($v1)
    ctx->pc = 0x137070u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 82), (uint16_t)GPR_U32(ctx, 0));
    // 0x137074: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x137074u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x137078: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13707c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13707cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137080: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137084: 0xa0600054  sb          $zero, 0x54($v1)
    ctx->pc = 0x137084u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 84), (uint8_t)GPR_U32(ctx, 0));
    // 0x137088: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x137088u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x13708c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13708cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137090: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137094: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137098: 0xa0600055  sb          $zero, 0x55($v1)
    ctx->pc = 0x137098u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 85), (uint8_t)GPR_U32(ctx, 0));
    // 0x13709c: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x13709cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1370a0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1370a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1370a4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1370a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1370a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1370a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1370ac: 0xa4600056  sh          $zero, 0x56($v1)
    ctx->pc = 0x1370acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 86), (uint16_t)GPR_U32(ctx, 0));
    // 0x1370b0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1370b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1370b4: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1370b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1370b8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1370b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1370bc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1370bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1370c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1370c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1370c4: 0xa06500a0  sb          $a1, 0xA0($v1)
    ctx->pc = 0x1370c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 160), (uint8_t)GPR_U32(ctx, 5));
    // 0x1370c8: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1370c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1370cc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1370ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1370d0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1370d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1370d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1370d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1370d8: 0xa4600058  sh          $zero, 0x58($v1)
    ctx->pc = 0x1370d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 88), (uint16_t)GPR_U32(ctx, 0));
    // 0x1370dc: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1370dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1370e0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1370e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1370e4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1370e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1370e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1370e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1370ec: 0xa060005a  sb          $zero, 0x5A($v1)
    ctx->pc = 0x1370ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 90), (uint8_t)GPR_U32(ctx, 0));
    // 0x1370f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1370f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1370f4: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1370f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1370f8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1370f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1370fc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1370fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137100: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137104: 0xe460005c  swc1        $f0, 0x5C($v1)
    ctx->pc = 0x137104u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 92), bits); }
    // 0x137108: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x137108u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13710c: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x13710cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x137110: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137114: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137118: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13711c: 0xe4600060  swc1        $f0, 0x60($v1)
    ctx->pc = 0x13711cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 96), bits); }
    // 0x137120: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x137120u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x137124: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137128: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13712c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13712cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137130: 0xac6000f0  sw          $zero, 0xF0($v1)
    ctx->pc = 0x137130u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 240), GPR_U32(ctx, 0));
    // 0x137134: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x137134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x137138: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x137138u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x13713c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13713cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137140: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137144: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137148: 0xa06500d0  sb          $a1, 0xD0($v1)
    ctx->pc = 0x137148u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 208), (uint8_t)GPR_U32(ctx, 5));
    // 0x13714c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x13714cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x137150: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x137150u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x137154: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137158: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13715c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13715cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137160: 0xa06500d8  sb          $a1, 0xD8($v1)
    ctx->pc = 0x137160u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 216), (uint8_t)GPR_U32(ctx, 5));
    // 0x137164: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x137164u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x137168: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13716c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13716cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137170: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137174: 0xac6000d4  sw          $zero, 0xD4($v1)
    ctx->pc = 0x137174u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 212), GPR_U32(ctx, 0));
    // 0x137178: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x137178u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x13717c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13717cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137180: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137184: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137188: 0xa06000ec  sb          $zero, 0xEC($v1)
    ctx->pc = 0x137188u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 236), (uint8_t)GPR_U32(ctx, 0));
    // 0x13718c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x13718cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x137190: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x137190u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x137194: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137198: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13719c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13719cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1371a0: 0xa46500da  sh          $a1, 0xDA($v1)
    ctx->pc = 0x1371a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 218), (uint16_t)GPR_U32(ctx, 5));
    // 0x1371a4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1371a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1371a8: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1371a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1371ac: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1371acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1371b0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1371b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1371b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1371b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1371b8: 0xa46500de  sh          $a1, 0xDE($v1)
    ctx->pc = 0x1371b8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 222), (uint16_t)GPR_U32(ctx, 5));
    // 0x1371bc: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x1371bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1371c0: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x1371c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x1371c4: 0x2463d940  addiu       $v1, $v1, -0x26C0
    ctx->pc = 0x1371c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957376));
    // 0x1371c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1371c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1371cc: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x1371ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1371d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1371d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1371d4: 0x0  nop
    ctx->pc = 0x1371d4u;
    // NOP
label_1371d8:
    // 0x1371d8: 0x2a030080  slti        $v1, $s0, 0x80
    ctx->pc = 0x1371d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x1371dc: 0x1460ff22  bnez        $v1, . + 4 + (-0xDE << 2)
    ctx->pc = 0x1371DCu;
    {
        const bool branch_taken_0x1371dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1371dc) {
            ctx->pc = 0x136E68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136e68;
        }
    }
    ctx->pc = 0x1371E4u;
    // 0x1371e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1371e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1371e8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1371e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1371ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1371ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1371ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1371F4u;
    // 0x1371f4: 0x0  nop
    ctx->pc = 0x1371f4u;
    // NOP
    // 0x1371f8: 0x0  nop
    ctx->pc = 0x1371f8u;
    // NOP
    // 0x1371fc: 0x0  nop
    ctx->pc = 0x1371fcu;
    // NOP
    ctx->pc = 0x137200u;
}
