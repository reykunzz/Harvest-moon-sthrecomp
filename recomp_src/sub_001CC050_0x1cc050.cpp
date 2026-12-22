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

// Function: sub_001CC050
// Address: 0x1cc050 - 0x1cc310
void sub_001CC050_0x1cc050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC050_0x1cc050");
#endif

    ctx->pc = 0x1cc050u;

    // 0x1cc050: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1cc050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1cc054: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1cc054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1cc058: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x1cc058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x1cc05c: 0xa3a60018  sb          $a2, 0x18($sp)
    ctx->pc = 0x1cc05cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 6));
    // 0x1cc060: 0xa3a70020  sb          $a3, 0x20($sp)
    ctx->pc = 0x1cc060u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 7));
    // 0x1cc064: 0xa3a80028  sb          $t0, 0x28($sp)
    ctx->pc = 0x1cc064u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 8));
    // 0x1cc068: 0xa7a90030  sh          $t1, 0x30($sp)
    ctx->pc = 0x1cc068u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 9));
    // 0x1cc06c: 0xa7aa0038  sh          $t2, 0x38($sp)
    ctx->pc = 0x1cc06cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 10));
    // 0x1cc070: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1cc070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1cc074: 0x90630007  lbu         $v1, 0x7($v1)
    ctx->pc = 0x1cc074u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x1cc078: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1cc078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc07c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1cc07cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cc080: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cc080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc084: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1cc084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1cc088: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1cc088u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc08c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1cc08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc090: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x1cc090u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cc094: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1cc094u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cc098: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1cc098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc09c: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x1cc09cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cc0a0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1cc0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1cc0a4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1cc0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc0a8: 0xa0640003  sb          $a0, 0x3($v1)
    ctx->pc = 0x1cc0a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cc0ac: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1cc0acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1cc0b0: 0x9063000a  lbu         $v1, 0xA($v1)
    ctx->pc = 0x1cc0b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x1cc0b4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cc0b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc0b8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1cc0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc0bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1cc0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cc0c0: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x1cc0c0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x1cc0c4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1cc0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1cc0c8: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1cc0c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cc0cc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1cc0ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1cc0d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cc0d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cc0d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cc0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cc0d8: 0x2463fec0  addiu       $v1, $v1, -0x140
    ctx->pc = 0x1cc0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966976));
    // 0x1cc0dc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc0dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc0e0: 0x0  nop
    ctx->pc = 0x1cc0e0u;
    // NOP
    // 0x1cc0e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cc0e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cc0e8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1cc0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc0ec: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1cc0ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1cc0f0: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1cc0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1cc0f4: 0x9063000b  lbu         $v1, 0xB($v1)
    ctx->pc = 0x1cc0f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x1cc0f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cc0f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc0fc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1cc0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc100: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1cc100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cc104: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x1cc104u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x1cc108: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1cc108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1cc10c: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x1cc10cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1cc110: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1cc110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1cc114: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cc114u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cc118: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cc118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cc11c: 0x2463ff20  addiu       $v1, $v1, -0xE0
    ctx->pc = 0x1cc11cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967072));
    // 0x1cc120: 0x31823  negu        $v1, $v1
    ctx->pc = 0x1cc120u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1cc124: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc124u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc128: 0x0  nop
    ctx->pc = 0x1cc128u;
    // NOP
    // 0x1cc12c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cc12cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cc130: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1cc130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc134: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x1cc134u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1cc138: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1cc138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1cc13c: 0x80630006  lb          $v1, 0x6($v1)
    ctx->pc = 0x1cc13cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1cc140: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1cc140u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1cc144: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1cc144u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1cc148: 0x83a30020  lb          $v1, 0x20($sp)
    ctx->pc = 0x1cc148u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cc14c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1cc14cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1cc150: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1cc150u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1cc154: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1cc154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1cc158: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc158u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc15c: 0x0  nop
    ctx->pc = 0x1cc15cu;
    // NOP
    // 0x1cc160: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cc160u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cc164: 0x3c0347c3  lui         $v1, 0x47C3
    ctx->pc = 0x1cc164u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18371 << 16));
    // 0x1cc168: 0x34635000  ori         $v1, $v1, 0x5000
    ctx->pc = 0x1cc168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20480);
    // 0x1cc16c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc16cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc170: 0x0  nop
    ctx->pc = 0x1cc170u;
    // NOP
    // 0x1cc174: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1cc174u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1cc178: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1cc178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc17c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1cc17cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1cc180: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1cc180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1cc184: 0x90630004  lbu         $v1, 0x4($v1)
    ctx->pc = 0x1cc184u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1cc188: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cc188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc18c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1cc18cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc190: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc190u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc194: 0x0  nop
    ctx->pc = 0x1cc194u;
    // NOP
    // 0x1cc198: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cc198u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cc19c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1cc19cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1cc1a0: 0x90630008  lbu         $v1, 0x8($v1)
    ctx->pc = 0x1cc1a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1cc1a4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cc1a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc1a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1cc1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc1ac: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc1acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc1b0: 0x0  nop
    ctx->pc = 0x1cc1b0u;
    // NOP
    // 0x1cc1b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cc1b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cc1b8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1cc1b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cc1bc: 0x87a30030  lh          $v1, 0x30($sp)
    ctx->pc = 0x1cc1bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cc1c0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc1c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc1c4: 0x0  nop
    ctx->pc = 0x1cc1c4u;
    // NOP
    // 0x1cc1c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cc1c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cc1cc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1cc1ccu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1cc1d0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1cc1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc1d4: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x1cc1d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x1cc1d8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1cc1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1cc1dc: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x1cc1dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1cc1e0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cc1e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc1e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1cc1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc1e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc1e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc1ec: 0x0  nop
    ctx->pc = 0x1cc1ecu;
    // NOP
    // 0x1cc1f0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cc1f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cc1f4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1cc1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1cc1f8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc1f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc1fc: 0x0  nop
    ctx->pc = 0x1cc1fcu;
    // NOP
    // 0x1cc200: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1cc200u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1cc204: 0x87a30038  lh          $v1, 0x38($sp)
    ctx->pc = 0x1cc204u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1cc208: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc208u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc20c: 0x0  nop
    ctx->pc = 0x1cc20cu;
    // NOP
    // 0x1cc210: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cc210u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cc214: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1cc214u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1cc218: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1cc218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc21c: 0xe4600014  swc1        $f0, 0x14($v1)
    ctx->pc = 0x1cc21cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x1cc220: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1cc220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1cc224: 0x90630004  lbu         $v1, 0x4($v1)
    ctx->pc = 0x1cc224u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1cc228: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cc228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc22c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1cc22cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc230: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc230u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc234: 0x0  nop
    ctx->pc = 0x1cc234u;
    // NOP
    // 0x1cc238: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cc238u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cc23c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1cc23cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1cc240: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc240u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc244: 0x0  nop
    ctx->pc = 0x1cc244u;
    // NOP
    // 0x1cc248: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1cc248u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1cc24c: 0x87a30030  lh          $v1, 0x30($sp)
    ctx->pc = 0x1cc24cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cc250: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc250u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc254: 0x0  nop
    ctx->pc = 0x1cc254u;
    // NOP
    // 0x1cc258: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cc258u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cc25c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1cc25cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1cc260: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1cc260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc264: 0xe4600018  swc1        $f0, 0x18($v1)
    ctx->pc = 0x1cc264u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x1cc268: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1cc268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1cc26c: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x1cc26cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1cc270: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cc270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc274: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1cc274u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc278: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc278u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc27c: 0x0  nop
    ctx->pc = 0x1cc27cu;
    // NOP
    // 0x1cc280: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cc280u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cc284: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1cc284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1cc288: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x1cc288u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1cc28c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cc28cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc290: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1cc290u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc294: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc294u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc298: 0x0  nop
    ctx->pc = 0x1cc298u;
    // NOP
    // 0x1cc29c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cc29cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cc2a0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1cc2a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cc2a4: 0x87a30038  lh          $v1, 0x38($sp)
    ctx->pc = 0x1cc2a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1cc2a8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cc2a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc2ac: 0x0  nop
    ctx->pc = 0x1cc2acu;
    // NOP
    // 0x1cc2b0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cc2b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cc2b4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1cc2b4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1cc2b8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1cc2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc2bc: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x1cc2bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x1cc2c0: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1cc2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1cc2c4: 0x9063000a  lbu         $v1, 0xA($v1)
    ctx->pc = 0x1cc2c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x1cc2c8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cc2c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc2cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1cc2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc2d0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1cc2d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1cc2d4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1cc2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc2d8: 0xa4640020  sh          $a0, 0x20($v1)
    ctx->pc = 0x1cc2d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cc2dc: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1cc2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1cc2e0: 0x9063000b  lbu         $v1, 0xB($v1)
    ctx->pc = 0x1cc2e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x1cc2e4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cc2e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc2e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1cc2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc2ec: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1cc2ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1cc2f0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1cc2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc2f4: 0xa4640022  sh          $a0, 0x22($v1)
    ctx->pc = 0x1cc2f4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 34), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cc2f8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1cc2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1cc2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC304u;
    // 0x1cc304: 0x0  nop
    ctx->pc = 0x1cc304u;
    // NOP
    // 0x1cc308: 0x0  nop
    ctx->pc = 0x1cc308u;
    // NOP
    // 0x1cc30c: 0x0  nop
    ctx->pc = 0x1cc30cu;
    // NOP
    ctx->pc = 0x1cc310u;
}
