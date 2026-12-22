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

// Function: sub_0015CF30
// Address: 0x15cf30 - 0x15d180
void sub_0015CF30_0x15cf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015CF30_0x15cf30");
#endif

    switch (ctx->pc) {
        case 0x15d168u: goto label_15d168;
        default: break;
    }

    ctx->pc = 0x15cf30u;

    // 0x15cf30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15cf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15cf34: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x15cf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x15cf38: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x15cf38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x15cf3c: 0xe7ac0028  swc1        $f12, 0x28($sp)
    ctx->pc = 0x15cf3cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x15cf40: 0xe7ad0030  swc1        $f13, 0x30($sp)
    ctx->pc = 0x15cf40u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x15cf44: 0xe7ae0038  swc1        $f14, 0x38($sp)
    ctx->pc = 0x15cf44u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x15cf48: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x15cf48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15cf4c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15cf4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15cf50: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15cf50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15cf54: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15cf54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15cf58: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15cf58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15cf5c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15cf5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15cf60: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15cf60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15cf64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15cf64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15cf68: 0xc461000c  lwc1        $f1, 0xC($v1)
    ctx->pc = 0x15cf68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15cf6c: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x15cf6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15cf70: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x15cf70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x15cf74: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x15cf74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x15cf78: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x15cf78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15cf7c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15cf7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15cf80: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15cf80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15cf84: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15cf84u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15cf88: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15cf88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15cf8c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15cf8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15cf90: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15cf90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15cf94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15cf94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15cf98: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x15cf98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15cf9c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x15cf9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15cfa0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x15cfa0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x15cfa4: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x15cfa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x15cfa8: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x15cfa8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15cfac: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15cfacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15cfb0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15cfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15cfb4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15cfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15cfb8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15cfb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15cfbc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15cfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15cfc0: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15cfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15cfc4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15cfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15cfc8: 0xc4610014  lwc1        $f1, 0x14($v1)
    ctx->pc = 0x15cfc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15cfcc: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x15cfccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15cfd0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x15cfd0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x15cfd4: 0xe4600014  swc1        $f0, 0x14($v1)
    ctx->pc = 0x15cfd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x15cfd8: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x15cfd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15cfdc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15cfdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15cfe0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15cfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15cfe4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15cfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15cfe8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15cfe8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15cfec: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15cfecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15cff0: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15cff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15cff4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15cff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15cff8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x15cff8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15cffc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x15cffcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15d000: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x15d000u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x15d004: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15d004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15d008: 0x14830057  bne         $a0, $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x15D008u;
    {
        const bool branch_taken_0x15d008 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x15d008) {
            ctx->pc = 0x15D168u;
            goto label_15d168;
        }
    }
    ctx->pc = 0x15D010u;
    // 0x15d010: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x15d010u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15d014: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15d014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15d018: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15d018u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15d01c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15d01cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d020: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d024: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d028: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d02c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d030: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15d030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15d034: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x15d034u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15d038: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15d038u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15d03c: 0x0  nop
    ctx->pc = 0x15d03cu;
    // NOP
    // 0x15d040: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x15d040u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15d044: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x15d044u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15d048: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15d048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15d04c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15d04cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15d050: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15d050u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d054: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d054u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d058: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d05c: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d060: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d064: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x15d064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15d068: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x15d068u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x15d06c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x15d06cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x15d070: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x15d070u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15d074: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15d074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15d078: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15d078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15d07c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15d07cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d080: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d080u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d084: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d088: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d08c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d090: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15d090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15d094: 0x80420003  lb          $v0, 0x3($v0)
    ctx->pc = 0x15d094u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x15d098: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15d098u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15d09c: 0x0  nop
    ctx->pc = 0x15d09cu;
    // NOP
    // 0x15d0a0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x15d0a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15d0a4: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x15d0a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15d0a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15d0a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15d0ac: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15d0acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15d0b0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15d0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d0b4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d0b8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d0bc: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d0c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d0c4: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x15d0c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15d0c8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x15d0c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x15d0cc: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x15d0ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x15d0d0: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x15d0d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15d0d4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15d0d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15d0d8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15d0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15d0dc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15d0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d0e0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d0e4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d0e8: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d0ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d0f0: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15d0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15d0f4: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x15d0f4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15d0f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15d0f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15d0fc: 0x0  nop
    ctx->pc = 0x15d0fcu;
    // NOP
    // 0x15d100: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x15d100u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15d104: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x15d104u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15d108: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15d108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15d10c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15d10cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15d110: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15d110u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d114: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d114u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d118: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d11c: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d120: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d124: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x15d124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15d128: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x15d128u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x15d12c: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x15d12cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x15d130: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x15d130u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15d134: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15d134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15d138: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15d138u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15d13c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15d13cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d140: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d144: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d148: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d14c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d150: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x15d150u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15d154: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x15d154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x15d158: 0xc7ad0018  lwc1        $f13, 0x18($sp)
    ctx->pc = 0x15d158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x15d15c: 0xc7ae001c  lwc1        $f14, 0x1C($sp)
    ctx->pc = 0x15d15cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x15d160: 0xc057010  jal         func_15C040
    ctx->pc = 0x15D160u;
    SET_GPR_U32(ctx, 31, 0x15D168u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x15D160u, 0x15D168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D168u;
label_15d168:
    // 0x15d168: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x15d168u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15d16c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x15d16cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x15d170: 0x3e00008  jr          $ra
    ctx->pc = 0x15D170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D178u;
    // 0x15d178: 0x0  nop
    ctx->pc = 0x15d178u;
    // NOP
    // 0x15d17c: 0x0  nop
    ctx->pc = 0x15d17cu;
    // NOP
    ctx->pc = 0x15d180u;
}
