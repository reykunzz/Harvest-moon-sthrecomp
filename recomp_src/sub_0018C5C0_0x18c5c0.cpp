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

// Function: sub_0018C5C0
// Address: 0x18c5c0 - 0x18c8e0
void sub_0018C5C0_0x18c5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C5C0_0x18c5c0");
#endif

    switch (ctx->pc) {
        case 0x18c600u: goto label_18c600;
        case 0x18c654u: goto label_18c654;
        case 0x18c69cu: goto label_18c69c;
        case 0x18c714u: goto label_18c714;
        case 0x18c764u: goto label_18c764;
        case 0x18c7acu: goto label_18c7ac;
        case 0x18c7e8u: goto label_18c7e8;
        case 0x18c844u: goto label_18c844;
        case 0x18c894u: goto label_18c894;
        case 0x18c8acu: goto label_18c8ac;
        case 0x18c8bcu: goto label_18c8bc;
        default: break;
    }

    ctx->pc = 0x18c5c0u;

    // 0x18c5c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18c5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18c5c4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x18c5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x18c5c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18c5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18c5cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18c5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18c5d0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x18c5d0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18c5d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18c5d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c5d8: 0x0  nop
    ctx->pc = 0x18c5d8u;
    // NOP
    // 0x18c5dc: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x18c5dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x18c5e0: 0x93828941  lbu         $v0, -0x76BF($gp)
    ctx->pc = 0x18c5e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x18c5e4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18C5E4u;
    {
        const bool branch_taken_0x18c5e4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18c5e4) {
            ctx->pc = 0x18C600u;
            goto label_18c600;
        }
    }
    ctx->pc = 0x18C5ECu;
    // 0x18c5ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18c5ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c5f0: 0x0  nop
    ctx->pc = 0x18c5f0u;
    // NOP
    // 0x18c5f4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x18c5f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18c5f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18C5F8u;
    {
        const bool branch_taken_0x18c5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c5f8) {
            ctx->pc = 0x18C61Cu;
            goto label_18c61c;
        }
    }
    ctx->pc = 0x18C600u;
label_18c600:
    // 0x18c600: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x18c600u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x18c604: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18c604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18c608: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18c608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18c60c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18c60cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c610: 0x0  nop
    ctx->pc = 0x18c610u;
    // NOP
    // 0x18c614: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x18c614u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18c618: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x18c618u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_18c61c:
    // 0x18c61c: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x18c61cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x18c620: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18c620u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c624: 0x0  nop
    ctx->pc = 0x18c624u;
    // NOP
    // 0x18c628: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x18c628u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18c62c: 0x0  nop
    ctx->pc = 0x18c62cu;
    // NOP
    // 0x18c630: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x18c630u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x18c634: 0x93828941  lbu         $v0, -0x76BF($gp)
    ctx->pc = 0x18c634u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x18c638: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18C638u;
    {
        const bool branch_taken_0x18c638 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18c638) {
            ctx->pc = 0x18C654u;
            goto label_18c654;
        }
    }
    ctx->pc = 0x18C640u;
    // 0x18c640: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18c640u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c644: 0x0  nop
    ctx->pc = 0x18c644u;
    // NOP
    // 0x18c648: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x18c648u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18c64c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18C64Cu;
    {
        const bool branch_taken_0x18c64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c64c) {
            ctx->pc = 0x18C670u;
            goto label_18c670;
        }
    }
    ctx->pc = 0x18C654u;
label_18c654:
    // 0x18c654: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x18c654u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x18c658: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18c658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18c65c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18c65cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18c660: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18c660u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c664: 0x0  nop
    ctx->pc = 0x18c664u;
    // NOP
    // 0x18c668: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x18c668u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18c66c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x18c66cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_18c670:
    // 0x18c670: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x18c670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18c674: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x18c674u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x18c678: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x18c678u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x18c67c: 0x93828941  lbu         $v0, -0x76BF($gp)
    ctx->pc = 0x18c67cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x18c680: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18C680u;
    {
        const bool branch_taken_0x18c680 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18c680) {
            ctx->pc = 0x18C69Cu;
            goto label_18c69c;
        }
    }
    ctx->pc = 0x18C688u;
    // 0x18c688: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18c688u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c68c: 0x0  nop
    ctx->pc = 0x18c68cu;
    // NOP
    // 0x18c690: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x18c690u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18c694: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18C694u;
    {
        const bool branch_taken_0x18c694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c694) {
            ctx->pc = 0x18C6B8u;
            goto label_18c6b8;
        }
    }
    ctx->pc = 0x18C69Cu;
label_18c69c:
    // 0x18c69c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x18c69cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x18c6a0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18c6a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18c6a4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18c6a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18c6a8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18c6a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c6ac: 0x0  nop
    ctx->pc = 0x18c6acu;
    // NOP
    // 0x18c6b0: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x18c6b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18c6b4: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x18c6b4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_18c6b8:
    // 0x18c6b8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x18c6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x18c6bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18c6bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18c6c0: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x18c6c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18c6c4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18c6c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18c6c8: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x18c6c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x18c6cc: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x18c6ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x18c6d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18c6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c6d4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18c6d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c6d8: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x18c6d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x18c6dc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x18c6dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18c6e0: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x18c6e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18c6e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18c6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c6e8: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x18C6E8u;
    {
        const bool branch_taken_0x18c6e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18c6e8) {
            ctx->pc = 0x18C7ACu;
            goto label_18c7ac;
        }
    }
    ctx->pc = 0x18C6F0u;
    // 0x18c6f0: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x18c6f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18c6f4: 0x93828940  lbu         $v0, -0x76C0($gp)
    ctx->pc = 0x18c6f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x18c6f8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18C6F8u;
    {
        const bool branch_taken_0x18c6f8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18c6f8) {
            ctx->pc = 0x18C714u;
            goto label_18c714;
        }
    }
    ctx->pc = 0x18C700u;
    // 0x18c700: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18c700u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c704: 0x0  nop
    ctx->pc = 0x18c704u;
    // NOP
    // 0x18c708: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18c708u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18c70c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18C70Cu;
    {
        const bool branch_taken_0x18c70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c70c) {
            ctx->pc = 0x18C730u;
            goto label_18c730;
        }
    }
    ctx->pc = 0x18C714u;
label_18c714:
    // 0x18c714: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x18c714u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x18c718: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18c718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18c71c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18c71cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18c720: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18c720u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c724: 0x0  nop
    ctx->pc = 0x18c724u;
    // NOP
    // 0x18c728: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18c728u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18c72c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x18c72cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_18c730:
    // 0x18c730: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18c730u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18c734: 0x0  nop
    ctx->pc = 0x18c734u;
    // NOP
    // 0x18c738: 0x4501001c  bc1t        . + 4 + (0x1C << 2)
    ctx->pc = 0x18C738u;
    {
        const bool branch_taken_0x18c738 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18c738) {
            ctx->pc = 0x18C7ACu;
            goto label_18c7ac;
        }
    }
    ctx->pc = 0x18C740u;
    // 0x18c740: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x18c740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18c744: 0x93828940  lbu         $v0, -0x76C0($gp)
    ctx->pc = 0x18c744u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x18c748: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18C748u;
    {
        const bool branch_taken_0x18c748 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18c748) {
            ctx->pc = 0x18C764u;
            goto label_18c764;
        }
    }
    ctx->pc = 0x18C750u;
    // 0x18c750: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18c750u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c754: 0x0  nop
    ctx->pc = 0x18c754u;
    // NOP
    // 0x18c758: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18c758u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18c75c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18C75Cu;
    {
        const bool branch_taken_0x18c75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c75c) {
            ctx->pc = 0x18C780u;
            goto label_18c780;
        }
    }
    ctx->pc = 0x18C764u;
label_18c764:
    // 0x18c764: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x18c764u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x18c768: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18c768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18c76c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18c76cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18c770: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18c770u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c774: 0x0  nop
    ctx->pc = 0x18c774u;
    // NOP
    // 0x18c778: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18c778u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18c77c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x18c77cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_18c780:
    // 0x18c780: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18c780u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18c784: 0x0  nop
    ctx->pc = 0x18c784u;
    // NOP
    // 0x18c788: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x18C788u;
    {
        const bool branch_taken_0x18c788 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18c788) {
            ctx->pc = 0x18C7ACu;
            goto label_18c7ac;
        }
    }
    ctx->pc = 0x18C790u;
    // 0x18c790: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x18c790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x18c794: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x18c794u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18c798: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x18c798u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x18c79c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x18c79cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x18c7a0: 0xa7828998  sh          $v0, -0x7668($gp)
    ctx->pc = 0x18c7a0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 2));
    // 0x18c7a4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x18C7A4u;
    {
        const bool branch_taken_0x18c7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c7a4) {
            ctx->pc = 0x18C898u;
            goto label_18c898;
        }
    }
    ctx->pc = 0x18C7ACu;
label_18c7ac:
    // 0x18c7ac: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x18c7acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x18c7b0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x18c7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18c7b4: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x18c7b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x18c7b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18c7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18c7bc: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x18C7BCu;
    {
        const bool branch_taken_0x18c7bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18c7bc) {
            ctx->pc = 0x18C844u;
            goto label_18c844;
        }
    }
    ctx->pc = 0x18C7C4u;
    // 0x18c7c4: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x18c7c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18c7c8: 0x93828940  lbu         $v0, -0x76C0($gp)
    ctx->pc = 0x18c7c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x18c7cc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18C7CCu;
    {
        const bool branch_taken_0x18c7cc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18c7cc) {
            ctx->pc = 0x18C7E8u;
            goto label_18c7e8;
        }
    }
    ctx->pc = 0x18C7D4u;
    // 0x18c7d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18c7d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c7d8: 0x0  nop
    ctx->pc = 0x18c7d8u;
    // NOP
    // 0x18c7dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18c7dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18c7e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18C7E0u;
    {
        const bool branch_taken_0x18c7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c7e0) {
            ctx->pc = 0x18C804u;
            goto label_18c804;
        }
    }
    ctx->pc = 0x18C7E8u;
label_18c7e8:
    // 0x18c7e8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x18c7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x18c7ec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18c7ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18c7f0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18c7f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18c7f4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18c7f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c7f8: 0x0  nop
    ctx->pc = 0x18c7f8u;
    // NOP
    // 0x18c7fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18c7fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18c800: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x18c800u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_18c804:
    // 0x18c804: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18c804u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18c808: 0x0  nop
    ctx->pc = 0x18c808u;
    // NOP
    // 0x18c80c: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x18C80Cu;
    {
        const bool branch_taken_0x18c80c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18c80c) {
            ctx->pc = 0x18C844u;
            goto label_18c844;
        }
    }
    ctx->pc = 0x18C814u;
    // 0x18c814: 0x93828940  lbu         $v0, -0x76C0($gp)
    ctx->pc = 0x18c814u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x18c818: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c81c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x18c81cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x18c820: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x18C820u;
    {
        const bool branch_taken_0x18c820 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c820) {
            ctx->pc = 0x18C844u;
            goto label_18c844;
        }
    }
    ctx->pc = 0x18C828u;
    // 0x18c828: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x18c828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x18c82c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x18c82cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18c830: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x18c830u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x18c834: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x18c834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x18c838: 0xa7828998  sh          $v0, -0x7668($gp)
    ctx->pc = 0x18c838u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 2));
    // 0x18c83c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x18C83Cu;
    {
        const bool branch_taken_0x18c83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c83c) {
            ctx->pc = 0x18C898u;
            goto label_18c898;
        }
    }
    ctx->pc = 0x18C844u;
label_18c844:
    // 0x18c844: 0x93828940  lbu         $v0, -0x76C0($gp)
    ctx->pc = 0x18c844u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x18c848: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c84c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x18C84Cu;
    {
        const bool branch_taken_0x18c84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18c84c) {
            ctx->pc = 0x18C894u;
            goto label_18c894;
        }
    }
    ctx->pc = 0x18C854u;
    // 0x18c854: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x18c854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x18c858: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x18c858u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18c85c: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x18c85cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x18c860: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x18c860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18c864: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x18c864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x18c868: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x18c868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x18c86c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x18C86Cu;
    {
        const bool branch_taken_0x18c86c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18c86c) {
            ctx->pc = 0x18C898u;
            goto label_18c898;
        }
    }
    ctx->pc = 0x18C874u;
    // 0x18c874: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18c874u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c878: 0x0  nop
    ctx->pc = 0x18c878u;
    // NOP
    // 0x18c87c: 0xe7808994  swc1        $f0, -0x766C($gp)
    ctx->pc = 0x18c87cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294936980), bits); }
    // 0x18c880: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x18c880u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x18c884: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x18c884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x18c888: 0xa7828998  sh          $v0, -0x7668($gp)
    ctx->pc = 0x18c888u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 2));
    // 0x18c88c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18C88Cu;
    {
        const bool branch_taken_0x18c88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c88c) {
            ctx->pc = 0x18C898u;
            goto label_18c898;
        }
    }
    ctx->pc = 0x18C894u;
label_18c894:
    // 0x18c894: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x18c894u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18c898:
    // 0x18c898: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x18C898u;
    {
        const bool branch_taken_0x18c898 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c898) {
            ctx->pc = 0x18C8C4u;
            goto label_18c8c4;
        }
    }
    ctx->pc = 0x18C8A0u;
    // 0x18c8a0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18c8a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18c8a4: 0xc04fa98  jal         func_13EA60
    ctx->pc = 0x18C8A4u;
    SET_GPR_U32(ctx, 31, 0x18C8ACu);
    ctx->pc = 0x13EA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EA60u, 0x18C8A4u, 0x18C8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C8ACu;
label_18c8ac:
    // 0x18c8ac: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x18c8acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x18c8b0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18c8b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18c8b4: 0xc04e648  jal         func_139920
    ctx->pc = 0x18C8B4u;
    SET_GPR_U32(ctx, 31, 0x18C8BCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18C8B4u, 0x18C8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C8BCu;
label_18c8bc:
    // 0x18c8bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18c8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18c8c0: 0xa7828860  sh          $v0, -0x77A0($gp)
    ctx->pc = 0x18c8c0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 2));
label_18c8c4:
    // 0x18c8c4: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x18c8c4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x18c8c8: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x18c8c8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18c8cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18c8ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c8d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18c8d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c8d4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x18c8d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x18c8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x18C8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C8E0u;
}
