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

// Function: sub_002189E0
// Address: 0x2189e0 - 0x218d60
void sub_002189E0_0x2189e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002189E0_0x2189e0");
#endif

    switch (ctx->pc) {
        case 0x218a40u: goto label_218a40;
        case 0x218a54u: goto label_218a54;
        case 0x218a80u: goto label_218a80;
        case 0x218ad4u: goto label_218ad4;
        case 0x218b44u: goto label_218b44;
        case 0x218c80u: goto label_218c80;
        case 0x218c9cu: goto label_218c9c;
        case 0x218d1cu: goto label_218d1c;
        default: break;
    }

    ctx->pc = 0x2189e0u;

    // 0x2189e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2189e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2189e4: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x2189e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x2189e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2189e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2189ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2189ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2189f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2189f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2189f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2189f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2189f8: 0xa3a40078  sb          $a0, 0x78($sp)
    ctx->pc = 0x2189f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 120), (uint8_t)GPR_U32(ctx, 4));
    // 0x2189fc: 0xa3a50080  sb          $a1, 0x80($sp)
    ctx->pc = 0x2189fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 5));
    // 0x218a00: 0xa3a60088  sb          $a2, 0x88($sp)
    ctx->pc = 0x218a00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 6));
    // 0x218a04: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x218a04u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x218a08: 0x83a20078  lb          $v0, 0x78($sp)
    ctx->pc = 0x218a08u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x218a0c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x218a0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x218a10: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x218a10u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x218a14: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x218A14u;
    {
        const bool branch_taken_0x218a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x218a14) {
            ctx->pc = 0x218A54u;
            goto label_218a54;
        }
    }
    ctx->pc = 0x218A1Cu;
    // 0x218a1c: 0x83a20080  lb          $v0, 0x80($sp)
    ctx->pc = 0x218a1cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x218a20: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x218a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x218a24: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x218a24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x218a28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218a2c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x218A2Cu;
    {
        const bool branch_taken_0x218a2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x218a2c) {
            ctx->pc = 0x218A40u;
            goto label_218a40;
        }
    }
    ctx->pc = 0x218A34u;
    // 0x218a34: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x218a34u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x218a38: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x218A38u;
    {
        const bool branch_taken_0x218a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218a38) {
            ctx->pc = 0x218A8Cu;
            goto label_218a8c;
        }
    }
    ctx->pc = 0x218A40u;
label_218a40:
    // 0x218a40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218a44: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x218a44u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x218a48: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x218a48u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x218a4c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x218A4Cu;
    {
        const bool branch_taken_0x218a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218a4c) {
            ctx->pc = 0x218A8Cu;
            goto label_218a8c;
        }
    }
    ctx->pc = 0x218A54u;
label_218a54:
    // 0x218a54: 0x83a20088  lb          $v0, 0x88($sp)
    ctx->pc = 0x218a54u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x218a58: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x218a58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x218a5c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x218a5cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x218a60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218a64: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x218A64u;
    {
        const bool branch_taken_0x218a64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x218a64) {
            ctx->pc = 0x218A80u;
            goto label_218a80;
        }
    }
    ctx->pc = 0x218A6Cu;
    // 0x218a6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x218a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x218a70: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x218a70u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x218a74: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x218a74u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x218a78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x218A78u;
    {
        const bool branch_taken_0x218a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218a78) {
            ctx->pc = 0x218A8Cu;
            goto label_218a8c;
        }
    }
    ctx->pc = 0x218A80u;
label_218a80:
    // 0x218a80: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x218a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x218a84: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x218a84u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x218a88: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x218a88u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_218a8c:
    // 0x218a8c: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x218a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x218a90: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x218a90u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x218a94: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x218a94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x218a98: 0x2443000b  addiu       $v1, $v0, 0xB
    ctx->pc = 0x218a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 11));
    // 0x218a9c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x218a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x218aa0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x218aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x218aa4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x218aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x218aa8: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218aac: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x218aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x218ab0: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x218ab0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x218ab4: 0x96420020  lhu         $v0, 0x20($s2)
    ctx->pc = 0x218ab4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x218ab8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x218AB8u;
    {
        const bool branch_taken_0x218ab8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x218ab8) {
            ctx->pc = 0x218AD4u;
            goto label_218ad4;
        }
    }
    ctx->pc = 0x218AC0u;
    // 0x218ac0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x218ac0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x218ac4: 0x0  nop
    ctx->pc = 0x218ac4u;
    // NOP
    // 0x218ac8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x218ac8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x218acc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x218ACCu;
    {
        const bool branch_taken_0x218acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218acc) {
            ctx->pc = 0x218AF0u;
            goto label_218af0;
        }
    }
    ctx->pc = 0x218AD4u;
label_218ad4:
    // 0x218ad4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x218ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x218ad8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x218ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x218adc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x218adcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x218ae0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x218ae0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x218ae4: 0x0  nop
    ctx->pc = 0x218ae4u;
    // NOP
    // 0x218ae8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x218ae8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x218aec: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x218aecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_218af0:
    // 0x218af0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x218af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x218af4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x218af4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x218af8: 0x0  nop
    ctx->pc = 0x218af8u;
    // NOP
    // 0x218afc: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x218afcu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x218b00: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x218b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x218b04: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x218b04u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x218b08: 0x3c02c100  lui         $v0, 0xC100
    ctx->pc = 0x218b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49408 << 16));
    // 0x218b0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x218b0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x218b10: 0x0  nop
    ctx->pc = 0x218b10u;
    // NOP
    // 0x218b14: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x218b14u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x218b18: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x218b18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x218b1c: 0x3c02c100  lui         $v0, 0xC100
    ctx->pc = 0x218b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49408 << 16));
    // 0x218b20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x218b20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x218b24: 0x0  nop
    ctx->pc = 0x218b24u;
    // NOP
    // 0x218b28: 0x46010340  add.s       $f13, $f0, $f1
    ctx->pc = 0x218b28u;
    ctx->f[13] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x218b2c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x218b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x218b30: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x218b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x218b34: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x218b34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x218b38: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x218b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x218b3c: 0xc057340  jal         func_15CD00
    ctx->pc = 0x218B3Cu;
    SET_GPR_U32(ctx, 31, 0x218B44u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x218B3Cu, 0x218B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218B44u;
label_218b44:
    // 0x218b44: 0x83a30080  lb          $v1, 0x80($sp)
    ctx->pc = 0x218b44u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x218b48: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x218b48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x218b4c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x218b4cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x218b50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x218b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218b54: 0x831804  sllv        $v1, $v1, $a0
    ctx->pc = 0x218b54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x218b58: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x218b58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x218b5c: 0x2231825  or          $v1, $s1, $v1
    ctx->pc = 0x218b5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | GPR_U64(ctx, 3));
    // 0x218b60: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x218b60u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x218b64: 0x83a30088  lb          $v1, 0x88($sp)
    ctx->pc = 0x218b64u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x218b68: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x218b68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x218b6c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x218b6cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x218b70: 0x24640002  addiu       $a0, $v1, 0x2
    ctx->pc = 0x218b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x218b74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x218b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218b78: 0x831804  sllv        $v1, $v1, $a0
    ctx->pc = 0x218b78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x218b7c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x218b7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x218b80: 0x2231825  or          $v1, $s1, $v1
    ctx->pc = 0x218b80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | GPR_U64(ctx, 3));
    // 0x218b84: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x218b84u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x218b88: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x218b88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x218b8c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x218b8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x218b90: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x218b90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x218b94: 0x2464000a  addiu       $a0, $v1, 0xA
    ctx->pc = 0x218b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 10));
    // 0x218b98: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x218b98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x218b9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x218b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x218ba0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x218ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x218ba4: 0x8f838b8c  lw          $v1, -0x7474($gp)
    ctx->pc = 0x218ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218ba8: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x218ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x218bac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x218bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x218bb0: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x218bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x218bb4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x218bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x218bb8: 0x24630024  addiu       $v1, $v1, 0x24
    ctx->pc = 0x218bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x218bbc: 0xafa30054  sw          $v1, 0x54($sp)
    ctx->pc = 0x218bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
    // 0x218bc0: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x218bc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x218bc4: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x218bc4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x218bc8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x218bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x218bcc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x218bccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x218bd0: 0x2464000c  addiu       $a0, $v1, 0xC
    ctx->pc = 0x218bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x218bd4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x218bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x218bd8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x218bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x218bdc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x218bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x218be0: 0x8f838b8c  lw          $v1, -0x7474($gp)
    ctx->pc = 0x218be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218be4: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x218be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x218be8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x218be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x218bec: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x218becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x218bf0: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x218bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x218bf4: 0x24630024  addiu       $v1, $v1, 0x24
    ctx->pc = 0x218bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x218bf8: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x218bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
    // 0x218bfc: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x218bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x218c00: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x218c00u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x218c04: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x218c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x218c08: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x218c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x218c0c: 0x2464000e  addiu       $a0, $v1, 0xE
    ctx->pc = 0x218c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 14));
    // 0x218c10: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x218c10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x218c14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x218c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x218c18: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x218c18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x218c1c: 0x8f838b8c  lw          $v1, -0x7474($gp)
    ctx->pc = 0x218c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218c20: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x218c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x218c24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x218c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x218c28: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x218c28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x218c2c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x218c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x218c30: 0x24630024  addiu       $v1, $v1, 0x24
    ctx->pc = 0x218c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x218c34: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x218c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    // 0x218c38: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x218c38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x218c3c: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x218c3cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x218c40: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x218c40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x218c44: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x218c44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x218c48: 0x24640010  addiu       $a0, $v1, 0x10
    ctx->pc = 0x218c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x218c4c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x218c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x218c50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x218c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x218c54: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x218c54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x218c58: 0x8f838b8c  lw          $v1, -0x7474($gp)
    ctx->pc = 0x218c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218c5c: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x218c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x218c60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x218c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x218c64: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x218c64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    // 0x218c68: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x218c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x218c6c: 0x24630024  addiu       $v1, $v1, 0x24
    ctx->pc = 0x218c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x218c70: 0xafa3006c  sw          $v1, 0x6C($sp)
    ctx->pc = 0x218c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
    // 0x218c74: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x218c74u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x218c78: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x218C78u;
    {
        const bool branch_taken_0x218c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218c78) {
            ctx->pc = 0x218D28u;
            goto label_218d28;
        }
    }
    ctx->pc = 0x218C80u;
label_218c80:
    // 0x218c80: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x218c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x218c84: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x218c84u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x218c88: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x218c88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x218c8c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x218c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x218c90: 0x8c440050  lw          $a0, 0x50($v0)
    ctx->pc = 0x218c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x218c94: 0xc07782c  jal         func_1DE0B0
    ctx->pc = 0x218C94u;
    SET_GPR_U32(ctx, 31, 0x218C9Cu);
    ctx->pc = 0x1DE0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE0B0u, 0x218C94u, 0x218C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218C9Cu;
label_218c9c:
    // 0x218c9c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x218c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x218ca0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x218ca0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x218ca4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x218ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x218ca8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x218ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x218cac: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x218cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x218cb0: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x218cb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x218cb4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x218cb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x218cb8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x218cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x218cbc: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x218cbcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x218cc0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x218cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x218cc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x218cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x218cc8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x218cc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x218ccc: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x218cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x218cd0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x218cd0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x218cd4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x218cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x218cd8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x218cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x218cdc: 0x8c450050  lw          $a1, 0x50($v0)
    ctx->pc = 0x218cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x218ce0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x218ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x218ce4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x218ce4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x218ce8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x218ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x218cec: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x218cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x218cf0: 0x8c430050  lw          $v1, 0x50($v0)
    ctx->pc = 0x218cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x218cf4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x218cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x218cf8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x218cf8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x218cfc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x218cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x218d00: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x218d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x218d04: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x218d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x218d08: 0xc4ac0004  lwc1        $f12, 0x4($a1)
    ctx->pc = 0x218d08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x218d0c: 0xc46d0008  lwc1        $f13, 0x8($v1)
    ctx->pc = 0x218d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x218d10: 0xc44e000c  lwc1        $f14, 0xC($v0)
    ctx->pc = 0x218d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x218d14: 0xc057010  jal         func_15C040
    ctx->pc = 0x218D14u;
    SET_GPR_U32(ctx, 31, 0x218D1Cu);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x218D14u, 0x218D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218D1Cu;
label_218d1c:
    // 0x218d1c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x218d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x218d20: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x218d20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218d24: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x218d24u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_218d28:
    // 0x218d28: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x218d28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x218d2c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x218d2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x218d30: 0x28630008  slti        $v1, $v1, 0x8
    ctx->pc = 0x218d30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x218d34: 0x1460ffd2  bnez        $v1, . + 4 + (-0x2E << 2)
    ctx->pc = 0x218D34u;
    {
        const bool branch_taken_0x218d34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x218d34) {
            ctx->pc = 0x218C80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_218c80;
        }
    }
    ctx->pc = 0x218D3Cu;
    // 0x218d3c: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x218d3cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x218d40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x218d40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218d44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x218d44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218d48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x218d48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218d4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218d50: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x218d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x218d54: 0x3e00008  jr          $ra
    ctx->pc = 0x218D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218D5Cu;
    // 0x218d5c: 0x0  nop
    ctx->pc = 0x218d5cu;
    // NOP
    ctx->pc = 0x218d60u;
}
