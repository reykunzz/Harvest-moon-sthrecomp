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

// Function: sub_001DDC20
// Address: 0x1ddc20 - 0x1ddec0
void sub_001DDC20_0x1ddc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DDC20_0x1ddc20");
#endif

    switch (ctx->pc) {
        case 0x1ddc68u: goto label_1ddc68;
        case 0x1ddcd0u: goto label_1ddcd0;
        case 0x1ddd0cu: goto label_1ddd0c;
        case 0x1ddd58u: goto label_1ddd58;
        case 0x1ddd88u: goto label_1ddd88;
        case 0x1ddda0u: goto label_1ddda0;
        case 0x1dddecu: goto label_1dddec;
        default: break;
    }

    ctx->pc = 0x1ddc20u;

    // 0x1ddc20: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1ddc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1ddc24: 0x7fbf0090  sq          $ra, 0x90($sp)
    ctx->pc = 0x1ddc24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 31));
    // 0x1ddc28: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1ddc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1ddc2c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1ddc2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1ddc30: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ddc30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1ddc34: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ddc34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ddc38: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ddc38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ddc3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ddc3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ddc40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ddc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ddc44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ddc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ddc48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ddc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ddc4c: 0xafa400d0  sw          $a0, 0xD0($sp)
    ctx->pc = 0x1ddc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 4));
    // 0x1ddc50: 0xafa500d8  sw          $a1, 0xD8($sp)
    ctx->pc = 0x1ddc50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 5));
    // 0x1ddc54: 0xa7a600e0  sh          $a2, 0xE0($sp)
    ctx->pc = 0x1ddc54u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 224), (uint16_t)GPR_U32(ctx, 6));
    // 0x1ddc58: 0xafa700e8  sw          $a3, 0xE8($sp)
    ctx->pc = 0x1ddc58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 7));
    // 0x1ddc5c: 0x7000f628  paddub      $fp, $zero, $zero
    ctx->pc = 0x1ddc5cu;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ddc60: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x1DDC60u;
    {
        const bool branch_taken_0x1ddc60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddc60) {
            ctx->pc = 0x1DDE60u;
            goto label_1dde60;
        }
    }
    ctx->pc = 0x1DDC68u;
label_1ddc68:
    // 0x1ddc68: 0x8fa300e8  lw          $v1, 0xE8($sp)
    ctx->pc = 0x1ddc68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1ddc6c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ddc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ddc70: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x1ddc70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1ddc74: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1ddc74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1ddc78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ddc78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ddc7c: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x1ddc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1ddc80: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x1ddc80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x1ddc84: 0x8fa300e8  lw          $v1, 0xE8($sp)
    ctx->pc = 0x1ddc84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1ddc88: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ddc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ddc8c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x1ddc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1ddc90: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1ddc90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1ddc94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ddc94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ddc98: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x1ddc98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1ddc9c: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x1ddc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x1ddca0: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x1ddca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1ddca4: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1ddca4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1ddca8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ddca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ddcac: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ddcacu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ddcb0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1ddcb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ddcb4: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1ddcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ddcb8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ddcb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ddcbc: 0x8fa500d8  lw          $a1, 0xD8($sp)
    ctx->pc = 0x1ddcbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1ddcc0: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1ddcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1ddcc4: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x1ddcc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1ddcc8: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1DDCC8u;
    SET_GPR_U32(ctx, 31, 0x1DDCD0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1DDCC8u, 0x1DDCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDCD0u;
label_1ddcd0:
    // 0x1ddcd0: 0x7040b628  paddub      $s6, $v0, $zero
    ctx->pc = 0x1ddcd0u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ddcd4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ddcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ddcd8: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1ddcd8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ddcdc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1ddcdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ddce0: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1ddce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ddce4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ddce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ddce8: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1ddce8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ddcec: 0x8fa300e8  lw          $v1, 0xE8($sp)
    ctx->pc = 0x1ddcecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1ddcf0: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x1ddcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1ddcf4: 0x27a400a8  addiu       $a0, $sp, 0xA8
    ctx->pc = 0x1ddcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1ddcf8: 0x72c02e28  paddub      $a1, $s6, $zero
    ctx->pc = 0x1ddcf8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x1ddcfc: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x1ddcfcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1ddd00: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x1ddd00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ddd04: 0xc052388  jal         func_148E20
    ctx->pc = 0x1DDD04u;
    SET_GPR_U32(ctx, 31, 0x1DDD0Cu);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x1DDD04u, 0x1DDD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDD0Cu;
label_1ddd0c:
    // 0x1ddd0c: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x1ddd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ddd10: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ddd10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ddd14: 0xafa300d0  sw          $v1, 0xD0($sp)
    ctx->pc = 0x1ddd14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
    // 0x1ddd18: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1ddd18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ddd1c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1ddd1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ddd20: 0x8fa300e8  lw          $v1, 0xE8($sp)
    ctx->pc = 0x1ddd20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1ddd24: 0x80630005  lb          $v1, 0x5($v1)
    ctx->pc = 0x1ddd24u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1ddd28: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1ddd28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1ddd2c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ddd2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ddd30: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x1ddd30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ddd34: 0x14200042  bnez        $at, . + 4 + (0x42 << 2)
    ctx->pc = 0x1DDD34u;
    {
        const bool branch_taken_0x1ddd34 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ddd34) {
            ctx->pc = 0x1DDE40u;
            goto label_1dde40;
        }
    }
    ctx->pc = 0x1DDD3Cu;
    // 0x1ddd3c: 0x8fa300e8  lw          $v1, 0xE8($sp)
    ctx->pc = 0x1ddd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1ddd40: 0x80630004  lb          $v1, 0x4($v1)
    ctx->pc = 0x1ddd40u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1ddd44: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DDD44u;
    {
        const bool branch_taken_0x1ddd44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddd44) {
            ctx->pc = 0x1DDD58u;
            goto label_1ddd58;
        }
    }
    ctx->pc = 0x1DDD4Cu;
    // 0x1ddd4c: 0x24170400  addiu       $s7, $zero, 0x400
    ctx->pc = 0x1ddd4cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1ddd50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DDD50u;
    {
        const bool branch_taken_0x1ddd50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddd50) {
            ctx->pc = 0x1DDD60u;
            goto label_1ddd60;
        }
    }
    ctx->pc = 0x1DDD58u;
label_1ddd58:
    // 0x1ddd58: 0x24170100  addiu       $s7, $zero, 0x100
    ctx->pc = 0x1ddd58u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1ddd5c: 0x0  nop
    ctx->pc = 0x1ddd5cu;
    // NOP
label_1ddd60:
    // 0x1ddd60: 0x72e08e28  paddub      $s1, $s7, $zero
    ctx->pc = 0x1ddd60u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 23), GPR_VEC(ctx, 0)));
    // 0x1ddd64: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1ddd64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1ddd68: 0x2c3a021  addu        $s4, $s6, $v1
    ctx->pc = 0x1ddd68u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x1ddd6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ddd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ddd70: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x1ddd70u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ddd74: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1ddd74u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1ddd78: 0x72209e28  paddub      $s3, $s1, $zero
    ctx->pc = 0x1ddd78u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1ddd7c: 0xafb100c8  sw          $s1, 0xC8($sp)
    ctx->pc = 0x1ddd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 17));
    // 0x1ddd80: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1DDD80u;
    {
        const bool branch_taken_0x1ddd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddd80) {
            ctx->pc = 0x1DDE18u;
            goto label_1dde18;
        }
    }
    ctx->pc = 0x1DDD88u;
label_1ddd88:
    // 0x1ddd88: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1ddd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ddd8c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ddd8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ddd90: 0x8fa500d8  lw          $a1, 0xD8($sp)
    ctx->pc = 0x1ddd90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1ddd94: 0x72803628  paddub      $a2, $s4, $zero
    ctx->pc = 0x1ddd94u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x1ddd98: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1DDD98u;
    SET_GPR_U32(ctx, 31, 0x1DDDA0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1DDD98u, 0x1DDDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDDA0u;
label_1ddda0:
    // 0x1ddda0: 0x7040ae28  paddub      $s5, $v0, $zero
    ctx->pc = 0x1ddda0u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ddda4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ddda4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ddda8: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1ddda8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1dddac: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1dddacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dddb0: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1dddb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1dddb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dddb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dddb8: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1dddb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dddbc: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x1dddbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1dddc0: 0x8fa500e8  lw          $a1, 0xE8($sp)
    ctx->pc = 0x1dddc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1dddc4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1dddc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dddc8: 0x132082  srl         $a0, $s3, 2
    ctx->pc = 0x1dddc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 19), 2));
    // 0x1dddcc: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x1dddccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1dddd0: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x1dddd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1dddd4: 0x27a400b8  addiu       $a0, $sp, 0xB8
    ctx->pc = 0x1dddd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1dddd8: 0x72c02e28  paddub      $a1, $s6, $zero
    ctx->pc = 0x1dddd8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x1ddddc: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x1ddddcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ddde0: 0x72a04e28  paddub      $t1, $s5, $zero
    ctx->pc = 0x1ddde0u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x1ddde4: 0xc0523d0  jal         func_148F40
    ctx->pc = 0x1DDDE4u;
    SET_GPR_U32(ctx, 31, 0x1DDDECu);
    ctx->pc = 0x148F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148F40u, 0x1DDDE4u, 0x1DDDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDDECu;
label_1dddec:
    // 0x1dddec: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x1dddecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1dddf0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1dddf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1dddf4: 0xafa300d0  sw          $v1, 0xD0($sp)
    ctx->pc = 0x1dddf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
    // 0x1dddf8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1dddf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1dddfc: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1dddfcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1dde00: 0x2719821  addu        $s3, $s3, $s1
    ctx->pc = 0x1dde00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1dde04: 0x291a021  addu        $s4, $s4, $s1
    ctx->pc = 0x1dde04u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1dde08: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x1dde08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1dde0c: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x1dde0cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dde10: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1dde10u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1dde14: 0x0  nop
    ctx->pc = 0x1dde14u;
    // NOP
label_1dde18:
    // 0x1dde18: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x1dde18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1dde1c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1dde1cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1dde20: 0x8fa300e8  lw          $v1, 0xE8($sp)
    ctx->pc = 0x1dde20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1dde24: 0x80630005  lb          $v1, 0x5($v1)
    ctx->pc = 0x1dde24u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1dde28: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1dde28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1dde2c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dde2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dde30: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1dde30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1dde34: 0x1460ffd4  bnez        $v1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1DDE34u;
    {
        const bool branch_taken_0x1dde34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dde34) {
            ctx->pc = 0x1DDD88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ddd88;
        }
    }
    ctx->pc = 0x1DDE3Cu;
    // 0x1dde3c: 0x0  nop
    ctx->pc = 0x1dde3cu;
    // NOP
label_1dde40:
    // 0x1dde40: 0x27c30001  addiu       $v1, $fp, 0x1
    ctx->pc = 0x1dde40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1dde44: 0x3f43c  dsll32      $fp, $v1, 16
    ctx->pc = 0x1dde44u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dde48: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x1dde48u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x1dde4c: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x1dde4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1dde50: 0x24830010  addiu       $v1, $a0, 0x10
    ctx->pc = 0x1dde50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1dde54: 0xafa300e8  sw          $v1, 0xE8($sp)
    ctx->pc = 0x1dde54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 3));
    // 0x1dde58: 0xafa400cc  sw          $a0, 0xCC($sp)
    ctx->pc = 0x1dde58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 4));
    // 0x1dde5c: 0x0  nop
    ctx->pc = 0x1dde5cu;
    // NOP
label_1dde60:
    // 0x1dde60: 0x1e243c  dsll32      $a0, $fp, 16
    ctx->pc = 0x1dde60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) << (32 + 16));
    // 0x1dde64: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1dde64u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1dde68: 0x87a300e0  lh          $v1, 0xE0($sp)
    ctx->pc = 0x1dde68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1dde6c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1dde6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dde70: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1dde70u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1dde74: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1dde74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1dde78: 0x1460ff7b  bnez        $v1, . + 4 + (-0x85 << 2)
    ctx->pc = 0x1DDE78u;
    {
        const bool branch_taken_0x1dde78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dde78) {
            ctx->pc = 0x1DDC68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ddc68;
        }
    }
    ctx->pc = 0x1DDE80u;
    // 0x1dde80: 0x7bbf0090  lq          $ra, 0x90($sp)
    ctx->pc = 0x1dde80u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1dde84: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1dde84u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1dde88: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1dde88u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1dde8c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1dde8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dde90: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1dde90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dde94: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1dde94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dde98: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1dde98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dde9c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dde9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ddea0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ddea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ddea4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ddea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ddea8: 0x27bd00f0  addiu       $sp, $sp, 0xF0
    ctx->pc = 0x1ddea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1ddeac: 0x3e00008  jr          $ra
    ctx->pc = 0x1DDEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DDEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DDEB4u;
    // 0x1ddeb4: 0x0  nop
    ctx->pc = 0x1ddeb4u;
    // NOP
    // 0x1ddeb8: 0x0  nop
    ctx->pc = 0x1ddeb8u;
    // NOP
    // 0x1ddebc: 0x0  nop
    ctx->pc = 0x1ddebcu;
    // NOP
    ctx->pc = 0x1ddec0u;
}
