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

// Function: sub_0015CD00
// Address: 0x15cd00 - 0x15cf30
void sub_0015CD00_0x15cd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015CD00_0x15cd00");
#endif

    switch (ctx->pc) {
        case 0x15cf20u: goto label_15cf20;
        default: break;
    }

    ctx->pc = 0x15cd00u;

    // 0x15cd00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15cd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15cd04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x15cd04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x15cd08: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x15cd08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x15cd0c: 0xe7ac0028  swc1        $f12, 0x28($sp)
    ctx->pc = 0x15cd0cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x15cd10: 0xe7ad0030  swc1        $f13, 0x30($sp)
    ctx->pc = 0x15cd10u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x15cd14: 0xe7ae0038  swc1        $f14, 0x38($sp)
    ctx->pc = 0x15cd14u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x15cd18: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x15cd18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15cd1c: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x15cd1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15cd20: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15cd20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15cd24: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15cd24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15cd28: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15cd28u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15cd2c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15cd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15cd30: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15cd30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15cd34: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15cd34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15cd38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15cd38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15cd3c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x15cd3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x15cd40: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x15cd40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15cd44: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x15cd44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15cd48: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15cd48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15cd4c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15cd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15cd50: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15cd50u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15cd54: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15cd54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15cd58: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15cd58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15cd5c: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15cd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15cd60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15cd60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15cd64: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x15cd64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x15cd68: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x15cd68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15cd6c: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x15cd6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15cd70: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15cd70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15cd74: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15cd74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15cd78: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15cd78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15cd7c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15cd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15cd80: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15cd80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15cd84: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15cd84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15cd88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15cd88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15cd8c: 0xe4600014  swc1        $f0, 0x14($v1)
    ctx->pc = 0x15cd8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x15cd90: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x15cd90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15cd94: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15cd94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15cd98: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15cd98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15cd9c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15cd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15cda0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15cda0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15cda4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15cda4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15cda8: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15cda8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15cdac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15cdacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15cdb0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x15cdb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15cdb4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x15cdb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15cdb8: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x15cdb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x15cdbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15cdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15cdc0: 0x14830057  bne         $a0, $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x15CDC0u;
    {
        const bool branch_taken_0x15cdc0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x15cdc0) {
            ctx->pc = 0x15CF20u;
            goto label_15cf20;
        }
    }
    ctx->pc = 0x15CDC8u;
    // 0x15cdc8: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x15cdc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15cdcc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15cdccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15cdd0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15cdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15cdd4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15cdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cdd8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15cdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15cddc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15cddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15cde0: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15cde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15cde4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15cde4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cde8: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15cde8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15cdec: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x15cdecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15cdf0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15cdf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15cdf4: 0x0  nop
    ctx->pc = 0x15cdf4u;
    // NOP
    // 0x15cdf8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x15cdf8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15cdfc: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x15cdfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ce00: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15ce00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15ce04: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15ce04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ce08: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15ce08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ce0c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15ce0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15ce10: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15ce10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15ce14: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15ce14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15ce18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ce18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ce1c: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x15ce1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15ce20: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x15ce20u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x15ce24: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x15ce24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x15ce28: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x15ce28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ce2c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15ce2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15ce30: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15ce30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ce34: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15ce34u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ce38: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15ce38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15ce3c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15ce3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15ce40: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15ce40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15ce44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ce44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ce48: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15ce48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15ce4c: 0x80420003  lb          $v0, 0x3($v0)
    ctx->pc = 0x15ce4cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x15ce50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15ce50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15ce54: 0x0  nop
    ctx->pc = 0x15ce54u;
    // NOP
    // 0x15ce58: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x15ce58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15ce5c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x15ce5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ce60: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15ce60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15ce64: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15ce64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ce68: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15ce68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ce6c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15ce6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15ce70: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15ce70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15ce74: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15ce74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15ce78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ce78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ce7c: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x15ce7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15ce80: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x15ce80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x15ce84: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x15ce84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x15ce88: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x15ce88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ce8c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15ce8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15ce90: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15ce90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ce94: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15ce94u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ce98: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15ce98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15ce9c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15ce9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15cea0: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15cea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15cea4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15cea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cea8: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15cea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15ceac: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x15ceacu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15ceb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15ceb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15ceb4: 0x0  nop
    ctx->pc = 0x15ceb4u;
    // NOP
    // 0x15ceb8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x15ceb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15cebc: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x15cebcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15cec0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15cec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15cec4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15cec4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15cec8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15cec8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cecc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15ceccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15ced0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15ced0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15ced4: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15ced4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15ced8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ced8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cedc: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x15cedcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15cee0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x15cee0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x15cee4: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x15cee4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x15cee8: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x15cee8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ceec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15ceecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15cef0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15cef0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15cef4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15cef4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cef8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15cef8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15cefc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15cefcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15cf00: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15cf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15cf04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15cf04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15cf08: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x15cf08u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15cf0c: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x15cf0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x15cf10: 0xc7ad0018  lwc1        $f13, 0x18($sp)
    ctx->pc = 0x15cf10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x15cf14: 0xc7ae001c  lwc1        $f14, 0x1C($sp)
    ctx->pc = 0x15cf14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x15cf18: 0xc057010  jal         func_15C040
    ctx->pc = 0x15CF18u;
    SET_GPR_U32(ctx, 31, 0x15CF20u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x15CF18u, 0x15CF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CF20u;
label_15cf20:
    // 0x15cf20: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x15cf20u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15cf24: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x15cf24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x15cf28: 0x3e00008  jr          $ra
    ctx->pc = 0x15CF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15CF28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15CF30u;
}
