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

// Function: sub_001E1EC0
// Address: 0x1e1ec0 - 0x1e2120
void sub_001E1EC0_0x1e1ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1EC0_0x1e1ec0");
#endif

    switch (ctx->pc) {
        case 0x1e2068u: goto label_1e2068;
        case 0x1e2088u: goto label_1e2088;
        case 0x1e20a8u: goto label_1e20a8;
        case 0x1e20c8u: goto label_1e20c8;
        case 0x1e20fcu: goto label_1e20fc;
        case 0x1e2104u: goto label_1e2104;
        default: break;
    }

    ctx->pc = 0x1e1ec0u;

    // 0x1e1ec0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e1ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e1ec4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e1ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e1ec8: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1e1ec8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e1ecc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1e1eccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e1ed0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e1ed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1ed4: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1e1ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e1ed8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1e1ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1e1edc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e1edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e1ee0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e1ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e1ee4: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e1ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e1ee8: 0x244249f0  addiu       $v0, $v0, 0x49F0
    ctx->pc = 0x1e1ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18928));
    // 0x1e1eec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e1eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e1ef0: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x1e1ef0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1e1ef4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e1ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1ef8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e1ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e1efc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e1efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e1f00: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x1e1f00u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1e1f04: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1e1f04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e1f08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e1f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1f0c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1e1f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e1f10: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1e1f10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1e1f14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e1f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e1f18: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e1f18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e1f1c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e1f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e1f20: 0x244249f0  addiu       $v0, $v0, 0x49F0
    ctx->pc = 0x1e1f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18928));
    // 0x1e1f24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e1f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e1f28: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1e1f28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e1f2c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e1f2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e1f30: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e1f30u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e1f34: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1e1f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1e1f38: 0x2442fec0  addiu       $v0, $v0, -0x140
    ctx->pc = 0x1e1f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966976));
    // 0x1e1f3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e1f3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e1f40: 0x0  nop
    ctx->pc = 0x1e1f40u;
    // NOP
    // 0x1e1f44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e1f44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e1f48: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1e1f48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1e1f4c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1e1f4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e1f50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e1f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1f54: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1e1f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e1f58: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1e1f58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1e1f5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e1f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e1f60: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e1f60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e1f64: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e1f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e1f68: 0x244249f0  addiu       $v0, $v0, 0x49F0
    ctx->pc = 0x1e1f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18928));
    // 0x1e1f6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e1f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e1f70: 0x9042000b  lbu         $v0, 0xB($v0)
    ctx->pc = 0x1e1f70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1e1f74: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e1f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1f78: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e1f78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e1f7c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e1f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e1f80: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x1e1f80u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1e1f84: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1e1f84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e1f88: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e1f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1f8c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1e1f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e1f90: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1e1f90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1e1f94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e1f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e1f98: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e1f98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e1f9c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e1f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e1fa0: 0x244249f0  addiu       $v0, $v0, 0x49F0
    ctx->pc = 0x1e1fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18928));
    // 0x1e1fa4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e1fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e1fa8: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1e1fa8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e1fac: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e1facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e1fb0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e1fb0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e1fb4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1e1fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1e1fb8: 0x2442ff20  addiu       $v0, $v0, -0xE0
    ctx->pc = 0x1e1fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967072));
    // 0x1e1fbc: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1e1fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1e1fc0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e1fc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e1fc4: 0x0  nop
    ctx->pc = 0x1e1fc4u;
    // NOP
    // 0x1e1fc8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e1fc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e1fcc: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1e1fccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1e1fd0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1e1fd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e1fd4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e1fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1fd8: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1e1fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e1fdc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1e1fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1e1fe0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e1fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e1fe4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e1fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e1fe8: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e1fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e1fec: 0x244249f0  addiu       $v0, $v0, 0x49F0
    ctx->pc = 0x1e1fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18928));
    // 0x1e1ff0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e1ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e1ff4: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x1e1ff4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1e1ff8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e1ff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1ffc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e1ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e2000: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1e2000u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1e2004: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e2004u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e2008: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e2008u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e200c: 0x0  nop
    ctx->pc = 0x1e200cu;
    // NOP
    // 0x1e2010: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1e2010u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e2014: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1e2014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1e2018: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e2018u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e201c: 0x0  nop
    ctx->pc = 0x1e201cu;
    // NOP
    // 0x1e2020: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1e2020u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e2024: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1e2024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e2028: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1e2028u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1e202c: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1e202cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1e2030: 0xc7a1001c  lwc1        $f1, 0x1C($sp)
    ctx->pc = 0x1e2030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e2034: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1e2034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1e2038: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e2038u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e203c: 0x0  nop
    ctx->pc = 0x1e203cu;
    // NOP
    // 0x1e2040: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e2040u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e2044: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1e2044u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1e2048: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1e2048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1e204c: 0x34424800  ori         $v0, $v0, 0x4800
    ctx->pc = 0x1e204cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18432);
    // 0x1e2050: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e2050u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e2054: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1e2054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e2058: 0xc7ac0018  lwc1        $f12, 0x18($sp)
    ctx->pc = 0x1e2058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e205c: 0xc7ad001c  lwc1        $f13, 0x1C($sp)
    ctx->pc = 0x1e205cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1e2060: 0xc057340  jal         func_15CD00
    ctx->pc = 0x1E2060u;
    SET_GPR_U32(ctx, 31, 0x1E2068u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1E2060u, 0x1E2068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2068u;
label_1e2068:
    // 0x1e2068: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e2068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e206c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1e206cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e2070: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e2070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e2074: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e2074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e2078: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e2078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e207c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1e207cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e2080: 0xc057074  jal         func_15C1D0
    ctx->pc = 0x1E2080u;
    SET_GPR_U32(ctx, 31, 0x1E2088u);
    ctx->pc = 0x15C1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C1D0u, 0x1E2080u, 0x1E2088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2088u;
label_1e2088:
    // 0x1e2088: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e2088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e208c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1e208cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e2090: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e2090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e2094: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1e2094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1e2098: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e2098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e209c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1e209cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e20a0: 0xc057074  jal         func_15C1D0
    ctx->pc = 0x1E20A0u;
    SET_GPR_U32(ctx, 31, 0x1E20A8u);
    ctx->pc = 0x15C1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C1D0u, 0x1E20A0u, 0x1E20A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E20A8u;
label_1e20a8:
    // 0x1e20a8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e20a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e20ac: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1e20acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e20b0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e20b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e20b4: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1e20b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1e20b8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e20b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e20bc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1e20bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e20c0: 0xc057074  jal         func_15C1D0
    ctx->pc = 0x1E20C0u;
    SET_GPR_U32(ctx, 31, 0x1E20C8u);
    ctx->pc = 0x15C1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C1D0u, 0x1E20C0u, 0x1E20C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E20C8u;
label_1e20c8:
    // 0x1e20c8: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e20c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e20cc: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e20ccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e20d0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e20d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e20d4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e20d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e20d8: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1e20d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e20dc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e20dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e20e0: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1e20e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e20e4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e20e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e20e8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e20e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e20ec: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e20ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e20f0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1e20f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e20f4: 0xc057074  jal         func_15C1D0
    ctx->pc = 0x1E20F4u;
    SET_GPR_U32(ctx, 31, 0x1E20FCu);
    ctx->pc = 0x15C1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C1D0u, 0x1E20F4u, 0x1E20FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E20FCu;
label_1e20fc:
    // 0x1e20fc: 0xc078bcc  jal         func_1E2F30
    ctx->pc = 0x1E20FCu;
    SET_GPR_U32(ctx, 31, 0x1E2104u);
    ctx->pc = 0x1E2F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2F30u, 0x1E20FCu, 0x1E2104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2104u;
label_1e2104:
    // 0x1e2104: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e2104u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2108: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1e2108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e210c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E210Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E210Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2114u;
    // 0x1e2114: 0x0  nop
    ctx->pc = 0x1e2114u;
    // NOP
    // 0x1e2118: 0x0  nop
    ctx->pc = 0x1e2118u;
    // NOP
    // 0x1e211c: 0x0  nop
    ctx->pc = 0x1e211cu;
    // NOP
    ctx->pc = 0x1e2120u;
}
