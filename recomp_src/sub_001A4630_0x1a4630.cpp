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

// Function: sub_001A4630
// Address: 0x1a4630 - 0x1a49d0
void sub_001A4630_0x1a4630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4630_0x1a4630");
#endif

    switch (ctx->pc) {
        case 0x1a4700u: goto label_1a4700;
        case 0x1a4718u: goto label_1a4718;
        case 0x1a4730u: goto label_1a4730;
        case 0x1a4768u: goto label_1a4768;
        case 0x1a4820u: goto label_1a4820;
        case 0x1a4868u: goto label_1a4868;
        case 0x1a4890u: goto label_1a4890;
        case 0x1a48dcu: goto label_1a48dc;
        case 0x1a491cu: goto label_1a491c;
        case 0x1a4970u: goto label_1a4970;
        case 0x1a49a4u: goto label_1a49a4;
        default: break;
    }

    ctx->pc = 0x1a4630u;

    // 0x1a4630: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1a4630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1a4634: 0x7fbf0060  sq          $ra, 0x60($sp)
    ctx->pc = 0x1a4634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 31));
    // 0x1a4638: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a4638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a463c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a463cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a4640: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a4640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a4644: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a4644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a4648: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a4648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a464c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a464cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a4650: 0xa3a40088  sb          $a0, 0x88($sp)
    ctx->pc = 0x1a4650u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a4654: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1a4654u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a4658: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a4658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a465c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1a465cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a4660: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a4660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a4664: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a4664u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a4668: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a4668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a466c: 0x2442033f  addiu       $v0, $v0, 0x33F
    ctx->pc = 0x1a466cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 831));
    // 0x1a4670: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a4670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4674: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x1a4674u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4678: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1a4678u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a467c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a467cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4680: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1a4680u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a4684: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a4684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a4688: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a4688u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a468c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a468cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a4690: 0x24420d52  addiu       $v0, $v0, 0xD52
    ctx->pc = 0x1a4690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3410));
    // 0x1a4694: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a4694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4698: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x1a4698u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a469c: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1a469cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a46a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a46a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a46a4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1a46a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a46a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a46a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a46ac: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a46acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a46b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a46b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a46b4: 0x24420120  addiu       $v0, $v0, 0x120
    ctx->pc = 0x1a46b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 288));
    // 0x1a46b8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a46b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a46bc: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1a46bcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a46c0: 0x3c02c378  lui         $v0, 0xC378
    ctx->pc = 0x1a46c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50040 << 16));
    // 0x1a46c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a46c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a46c8: 0x0  nop
    ctx->pc = 0x1a46c8u;
    // NOP
    // 0x1a46cc: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x1a46ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x1a46d0: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1a46d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a46d4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a46d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a46d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a46d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a46dc: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A46DCu;
    {
        const bool branch_taken_0x1a46dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a46dc) {
            ctx->pc = 0x1A4730u;
            goto label_1a4730;
        }
    }
    ctx->pc = 0x1A46E4u;
    // 0x1a46e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a46e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a46e8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A46E8u;
    {
        const bool branch_taken_0x1a46e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a46e8) {
            ctx->pc = 0x1A4718u;
            goto label_1a4718;
        }
    }
    ctx->pc = 0x1A46F0u;
    // 0x1a46f0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A46F0u;
    {
        const bool branch_taken_0x1a46f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a46f0) {
            ctx->pc = 0x1A4700u;
            goto label_1a4700;
        }
    }
    ctx->pc = 0x1A46F8u;
    // 0x1a46f8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1A46F8u;
    {
        const bool branch_taken_0x1a46f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a46f8) {
            ctx->pc = 0x1A4740u;
            goto label_1a4740;
        }
    }
    ctx->pc = 0x1A4700u;
label_1a4700:
    // 0x1a4700: 0x3c024330  lui         $v0, 0x4330
    ctx->pc = 0x1a4700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17200 << 16));
    // 0x1a4704: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a4704u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a4708: 0x0  nop
    ctx->pc = 0x1a4708u;
    // NOP
    // 0x1a470c: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x1a470cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1a4710: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1A4710u;
    {
        const bool branch_taken_0x1a4710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4710) {
            ctx->pc = 0x1A4740u;
            goto label_1a4740;
        }
    }
    ctx->pc = 0x1A4718u;
label_1a4718:
    // 0x1a4718: 0x3c024310  lui         $v0, 0x4310
    ctx->pc = 0x1a4718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17168 << 16));
    // 0x1a471c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a471cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a4720: 0x0  nop
    ctx->pc = 0x1a4720u;
    // NOP
    // 0x1a4724: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x1a4724u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1a4728: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A4728u;
    {
        const bool branch_taken_0x1a4728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4728) {
            ctx->pc = 0x1A4740u;
            goto label_1a4740;
        }
    }
    ctx->pc = 0x1A4730u;
label_1a4730:
    // 0x1a4730: 0x3c0242e0  lui         $v0, 0x42E0
    ctx->pc = 0x1a4730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17120 << 16));
    // 0x1a4734: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a4734u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a4738: 0x0  nop
    ctx->pc = 0x1a4738u;
    // NOP
    // 0x1a473c: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x1a473cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
label_1a4740:
    // 0x1a4740: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a4740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1a4744: 0x34424f80  ori         $v0, $v0, 0x4F80
    ctx->pc = 0x1a4744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x1a4748: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a4748u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a474c: 0x0  nop
    ctx->pc = 0x1a474cu;
    // NOP
    // 0x1a4750: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x1a4750u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x1a4754: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a4754u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a4758: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1a4758u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a475c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1a475cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a4760: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x1A4760u;
    {
        const bool branch_taken_0x1a4760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4760) {
            ctx->pc = 0x1A4930u;
            goto label_1a4930;
        }
    }
    ctx->pc = 0x1A4768u;
label_1a4768:
    // 0x1a4768: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x1a4768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1a476c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a476cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a4770: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1a4770u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a4774: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a4774u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a4778: 0x0  nop
    ctx->pc = 0x1a4778u;
    // NOP
    // 0x1a477c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1a477cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a4780: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1a4780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1a4784: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a4784u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a4788: 0x0  nop
    ctx->pc = 0x1a4788u;
    // NOP
    // 0x1a478c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1a478cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a4790: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x1a4790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1a4794: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1a4794u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a4798: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a4798u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a479c: 0x0  nop
    ctx->pc = 0x1a479cu;
    // NOP
    // 0x1a47a0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1a47a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a47a4: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1a47a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1a47a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a47a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a47ac: 0x0  nop
    ctx->pc = 0x1a47acu;
    // NOP
    // 0x1a47b0: 0x46000b43  div.s       $f13, $f1, $f0
    ctx->pc = 0x1a47b0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a47b4: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x1a47b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1a47b8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1a47b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a47bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a47bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a47c0: 0x0  nop
    ctx->pc = 0x1a47c0u;
    // NOP
    // 0x1a47c4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1a47c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a47c8: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1a47c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1a47cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a47ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a47d0: 0x0  nop
    ctx->pc = 0x1a47d0u;
    // NOP
    // 0x1a47d4: 0x46000b83  div.s       $f14, $f1, $f0
    ctx->pc = 0x1a47d4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[14] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a47d8: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x1a47d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1a47dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a47dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a47e0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1a47e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a47e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a47e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a47e8: 0x0  nop
    ctx->pc = 0x1a47e8u;
    // NOP
    // 0x1a47ec: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1a47ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a47f0: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1a47f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1a47f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a47f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a47f8: 0x0  nop
    ctx->pc = 0x1a47f8u;
    // NOP
    // 0x1a47fc: 0x46000bc3  div.s       $f15, $f1, $f0
    ctx->pc = 0x1a47fcu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[15] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a4800: 0x3263ffff  andi        $v1, $s3, 0xFFFF
    ctx->pc = 0x1a4800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1a4804: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1a4804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1a4808: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a4808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a480c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1a480cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4810: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x1a4810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1a4814: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x1a4814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1a4818: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x1A4818u;
    SET_GPR_U32(ctx, 31, 0x1A4820u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x1A4818u, 0x1A4820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4820u;
label_1a4820:
    // 0x1a4820: 0x3263ffff  andi        $v1, $s3, 0xFFFF
    ctx->pc = 0x1a4820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1a4824: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1a4824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1a4828: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a4828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a482c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1a482cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4830: 0x3283ffff  andi        $v1, $s4, 0xFFFF
    ctx->pc = 0x1a4830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x1a4834: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1a4834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1a4838: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a4838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a483c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1a483cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4840: 0x32a3ffff  andi        $v1, $s5, 0xFFFF
    ctx->pc = 0x1a4840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x1a4844: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1a4844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1a4848: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a4848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a484c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1a484cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4850: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1a4850u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a4854: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a4854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4858: 0x244200db  addiu       $v0, $v0, 0xDB
    ctx->pc = 0x1a4858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 219));
    // 0x1a485c: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x1a485cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4860: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x1A4860u;
    SET_GPR_U32(ctx, 31, 0x1A4868u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1A4860u, 0x1A4868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4868u;
label_1a4868:
    // 0x1a4868: 0xc7a20074  lwc1        $f2, 0x74($sp)
    ctx->pc = 0x1a4868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a486c: 0x3c0241b8  lui         $v0, 0x41B8
    ctx->pc = 0x1a486cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16824 << 16));
    // 0x1a4870: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a4870u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a4874: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A4874u;
    {
        const bool branch_taken_0x1a4874 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x1a4874) {
            ctx->pc = 0x1A4890u;
            goto label_1a4890;
        }
    }
    ctx->pc = 0x1A487Cu;
    // 0x1a487c: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1a487cu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a4880: 0x0  nop
    ctx->pc = 0x1a4880u;
    // NOP
    // 0x1a4884: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a4884u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a4888: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A4888u;
    {
        const bool branch_taken_0x1a4888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4888) {
            ctx->pc = 0x1A48ACu;
            goto label_1a48ac;
        }
    }
    ctx->pc = 0x1A4890u;
label_1a4890:
    // 0x1a4890: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x1a4890u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x1a4894: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x1a4894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x1a4898: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a4898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a489c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a489cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a48a0: 0x0  nop
    ctx->pc = 0x1a48a0u;
    // NOP
    // 0x1a48a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a48a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a48a8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1a48a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1a48ac:
    // 0x1a48ac: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1a48acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a48b0: 0x46001300  add.s       $f12, $f2, $f0
    ctx->pc = 0x1a48b0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1a48b4: 0xc7a20078  lwc1        $f2, 0x78($sp)
    ctx->pc = 0x1a48b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a48b8: 0x3c02c1b8  lui         $v0, 0xC1B8
    ctx->pc = 0x1a48b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49592 << 16));
    // 0x1a48bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a48bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a48c0: 0x6400006  bltz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A48C0u;
    {
        const bool branch_taken_0x1a48c0 = (GPR_S64(ctx, 18) < 0);
        if (branch_taken_0x1a48c0) {
            ctx->pc = 0x1A48DCu;
            goto label_1a48dc;
        }
    }
    ctx->pc = 0x1A48C8u;
    // 0x1a48c8: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x1a48c8u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a48cc: 0x0  nop
    ctx->pc = 0x1a48ccu;
    // NOP
    // 0x1a48d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a48d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a48d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A48D4u;
    {
        const bool branch_taken_0x1a48d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a48d4) {
            ctx->pc = 0x1A48F8u;
            goto label_1a48f8;
        }
    }
    ctx->pc = 0x1A48DCu;
label_1a48dc:
    // 0x1a48dc: 0x121842  srl         $v1, $s2, 1
    ctx->pc = 0x1a48dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x1a48e0: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x1a48e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x1a48e4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a48e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a48e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a48e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a48ec: 0x0  nop
    ctx->pc = 0x1a48ecu;
    // NOP
    // 0x1a48f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a48f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a48f4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1a48f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1a48f8:
    // 0x1a48f8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1a48f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a48fc: 0x46001340  add.s       $f13, $f2, $f0
    ctx->pc = 0x1a48fcu;
    ctx->f[13] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1a4900: 0x3263ffff  andi        $v1, $s3, 0xFFFF
    ctx->pc = 0x1a4900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1a4904: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1a4904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1a4908: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a4908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a490c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1a490cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4910: 0xc7ae007c  lwc1        $f14, 0x7C($sp)
    ctx->pc = 0x1a4910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1a4914: 0xc057010  jal         func_15C040
    ctx->pc = 0x1A4914u;
    SET_GPR_U32(ctx, 31, 0x1A491Cu);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x1A4914u, 0x1A491Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A491Cu;
label_1a491c:
    // 0x1a491c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1a491cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a4920: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1a4920u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4924: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1a4924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a4928: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1a4928u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a492c: 0x0  nop
    ctx->pc = 0x1a492cu;
    // NOP
label_1a4930:
    // 0x1a4930: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x1a4930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1a4934: 0x2842000b  slti        $v0, $v0, 0xB
    ctx->pc = 0x1a4934u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1a4938: 0x1440ff8b  bnez        $v0, . + 4 + (-0x75 << 2)
    ctx->pc = 0x1A4938u;
    {
        const bool branch_taken_0x1a4938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a4938) {
            ctx->pc = 0x1A4768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4768;
        }
    }
    ctx->pc = 0x1A4940u;
    // 0x1a4940: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1a4940u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a4944: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a4944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4948: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a4948u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a494c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a494cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4950: 0x3c02437d  lui         $v0, 0x437D
    ctx->pc = 0x1a4950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17277 << 16));
    // 0x1a4954: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a4954u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a4958: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x1a4958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a495c: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1a495cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1a4960: 0xc7ad0078  lwc1        $f13, 0x78($sp)
    ctx->pc = 0x1a4960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1a4964: 0xc7ae007c  lwc1        $f14, 0x7C($sp)
    ctx->pc = 0x1a4964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1a4968: 0xc055044  jal         func_154110
    ctx->pc = 0x1A4968u;
    SET_GPR_U32(ctx, 31, 0x1A4970u);
    ctx->pc = 0x154110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154110u, 0x1A4968u, 0x1A4970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4970u;
label_1a4970:
    // 0x1a4970: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1a4970u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a4974: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a4974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4978: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a4978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a497c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a497cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a4980: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a4980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4984: 0x3c0243a1  lui         $v0, 0x43A1
    ctx->pc = 0x1a4984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17313 << 16));
    // 0x1a4988: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a4988u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a498c: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x1a498cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a4990: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1a4990u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1a4994: 0xc7ad0078  lwc1        $f13, 0x78($sp)
    ctx->pc = 0x1a4994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1a4998: 0xc7ae007c  lwc1        $f14, 0x7C($sp)
    ctx->pc = 0x1a4998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1a499c: 0xc055044  jal         func_154110
    ctx->pc = 0x1A499Cu;
    SET_GPR_U32(ctx, 31, 0x1A49A4u);
    ctx->pc = 0x154110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154110u, 0x1A499Cu, 0x1A49A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A49A4u;
label_1a49a4:
    // 0x1a49a4: 0x7bbf0060  lq          $ra, 0x60($sp)
    ctx->pc = 0x1a49a4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a49a8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a49a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a49ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a49acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a49b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a49b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a49b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a49b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a49b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a49b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a49bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a49bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a49c0: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x1a49c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a49c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A49C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A49C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A49CCu;
    // 0x1a49cc: 0x0  nop
    ctx->pc = 0x1a49ccu;
    // NOP
    ctx->pc = 0x1a49d0u;
}
