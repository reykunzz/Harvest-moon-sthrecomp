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

// Function: sub_001CCC00
// Address: 0x1ccc00 - 0x1cce50
void sub_001CCC00_0x1ccc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCC00_0x1ccc00");
#endif

    switch (ctx->pc) {
        case 0x1ccc44u: goto label_1ccc44;
        case 0x1ccc58u: goto label_1ccc58;
        case 0x1ccc80u: goto label_1ccc80;
        case 0x1ccce4u: goto label_1ccce4;
        case 0x1ccd38u: goto label_1ccd38;
        case 0x1ccdecu: goto label_1ccdec;
        default: break;
    }

    ctx->pc = 0x1ccc00u;

    // 0x1ccc00: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1ccc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1ccc04: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1ccc04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1ccc08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ccc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ccc0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ccc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ccc10: 0xa7a40058  sh          $a0, 0x58($sp)
    ctx->pc = 0x1ccc10u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ccc14: 0xa7a50060  sh          $a1, 0x60($sp)
    ctx->pc = 0x1ccc14u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ccc18: 0xa7a60068  sh          $a2, 0x68($sp)
    ctx->pc = 0x1ccc18u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 104), (uint16_t)GPR_U32(ctx, 6));
    // 0x1ccc1c: 0xe7ac0070  swc1        $f12, 0x70($sp)
    ctx->pc = 0x1ccc1cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1ccc20: 0xe7ad0078  swc1        $f13, 0x78($sp)
    ctx->pc = 0x1ccc20u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1ccc24: 0xe7ae0080  swc1        $f14, 0x80($sp)
    ctx->pc = 0x1ccc24u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1ccc28: 0xafa70088  sw          $a3, 0x88($sp)
    ctx->pc = 0x1ccc28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 7));
    // 0x1ccc2c: 0x8fa50088  lw          $a1, 0x88($sp)
    ctx->pc = 0x1ccc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ccc30: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1ccc30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ccc34: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ccc34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ccc38: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x1ccc38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ccc3c: 0xc0551ec  jal         func_1547B0
    ctx->pc = 0x1CCC3Cu;
    SET_GPR_U32(ctx, 31, 0x1CCC44u);
    ctx->pc = 0x1547B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1547B0u, 0x1CCC3Cu, 0x1CCC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCC44u;
label_1ccc44:
    // 0x1ccc44: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x1ccc44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1ccc48: 0xa3a30045  sb          $v1, 0x45($sp)
    ctx->pc = 0x1ccc48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 69), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ccc4c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ccc4cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ccc50: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x1CCC50u;
    {
        const bool branch_taken_0x1ccc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccc50) {
            ctx->pc = 0x1CCE18u;
            goto label_1cce18;
        }
    }
    ctx->pc = 0x1CCC58u;
label_1ccc58:
    // 0x1ccc58: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1ccc58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ccc5c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1ccc5cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1ccc60: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x1ccc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x1ccc64: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1ccc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1ccc68: 0x90420040  lbu         $v0, 0x40($v0)
    ctx->pc = 0x1ccc68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1ccc6c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ccc6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ccc70: 0x2442ffef  addiu       $v0, $v0, -0x11
    ctx->pc = 0x1ccc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
    // 0x1ccc74: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1ccc74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ccc78: 0xc0731dc  jal         func_1CC770
    ctx->pc = 0x1CCC78u;
    SET_GPR_U32(ctx, 31, 0x1CCC80u);
    ctx->pc = 0x1CC770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC770u, 0x1CCC78u, 0x1CCC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCC80u;
label_1ccc80:
    // 0x1ccc80: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1ccc80u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ccc84: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1ccc84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1ccc88: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ccc88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ccc8c: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1ccc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1ccc90: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ccc90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ccc94: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1ccc94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ccc98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ccc98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ccc9c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1ccc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1ccca0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ccca0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ccca4: 0x0  nop
    ctx->pc = 0x1ccca4u;
    // NOP
    // 0x1ccca8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1ccca8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cccac: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1cccacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1cccb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cccb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cccb4: 0x0  nop
    ctx->pc = 0x1cccb4u;
    // NOP
    // 0x1cccb8: 0x46000b83  div.s       $f14, $f1, $f0
    ctx->pc = 0x1cccb8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[14] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1cccbc: 0x0  nop
    ctx->pc = 0x1cccbcu;
    // NOP
    // 0x1cccc0: 0x0  nop
    ctx->pc = 0x1cccc0u;
    // NOP
    // 0x1cccc4: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x1cccc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1cccc8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CCCC8u;
    {
        const bool branch_taken_0x1cccc8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1cccc8) {
            ctx->pc = 0x1CCCE4u;
            goto label_1ccce4;
        }
    }
    ctx->pc = 0x1CCCD0u;
    // 0x1cccd0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cccd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cccd4: 0x0  nop
    ctx->pc = 0x1cccd4u;
    // NOP
    // 0x1cccd8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cccd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cccdc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CCCDCu;
    {
        const bool branch_taken_0x1cccdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cccdc) {
            ctx->pc = 0x1CCD00u;
            goto label_1ccd00;
        }
    }
    ctx->pc = 0x1CCCE4u;
label_1ccce4:
    // 0x1ccce4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1ccce4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1ccce8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ccce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1cccec: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1cccecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1cccf0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cccf0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cccf4: 0x0  nop
    ctx->pc = 0x1cccf4u;
    // NOP
    // 0x1cccf8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cccf8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cccfc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1cccfcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1ccd00:
    // 0x1ccd00: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1ccd00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1ccd04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ccd04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ccd08: 0x0  nop
    ctx->pc = 0x1ccd08u;
    // NOP
    // 0x1ccd0c: 0x46000bc3  div.s       $f15, $f1, $f0
    ctx->pc = 0x1ccd0cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[15] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ccd10: 0x0  nop
    ctx->pc = 0x1ccd10u;
    // NOP
    // 0x1ccd14: 0x0  nop
    ctx->pc = 0x1ccd14u;
    // NOP
    // 0x1ccd18: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1ccd18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ccd1c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CCD1Cu;
    {
        const bool branch_taken_0x1ccd1c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1ccd1c) {
            ctx->pc = 0x1CCD38u;
            goto label_1ccd38;
        }
    }
    ctx->pc = 0x1CCD24u;
    // 0x1ccd24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ccd24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ccd28: 0x0  nop
    ctx->pc = 0x1ccd28u;
    // NOP
    // 0x1ccd2c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1ccd2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ccd30: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CCD30u;
    {
        const bool branch_taken_0x1ccd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccd30) {
            ctx->pc = 0x1CCD54u;
            goto label_1ccd54;
        }
    }
    ctx->pc = 0x1CCD38u;
label_1ccd38:
    // 0x1ccd38: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1ccd38u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1ccd3c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ccd3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ccd40: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1ccd40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1ccd44: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ccd44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ccd48: 0x0  nop
    ctx->pc = 0x1ccd48u;
    // NOP
    // 0x1ccd4c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1ccd4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ccd50: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1ccd50u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1ccd54:
    // 0x1ccd54: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1ccd54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1ccd58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ccd58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ccd5c: 0x0  nop
    ctx->pc = 0x1ccd5cu;
    // NOP
    // 0x1ccd60: 0x46000c03  div.s       $f16, $f1, $f0
    ctx->pc = 0x1ccd60u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[16] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ccd64: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x1ccd64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1ccd68: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ccd68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ccd6c: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x1ccd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x1ccd70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ccd70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ccd74: 0x0  nop
    ctx->pc = 0x1ccd74u;
    // NOP
    // 0x1ccd78: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1ccd78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ccd7c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1ccd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1ccd80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ccd80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ccd84: 0x0  nop
    ctx->pc = 0x1ccd84u;
    // NOP
    // 0x1ccd88: 0x46000c43  div.s       $f17, $f1, $f0
    ctx->pc = 0x1ccd88u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[17] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ccd8c: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x1ccd8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ccd90: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x1ccd90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1ccd94: 0x97a20058  lhu         $v0, 0x58($sp)
    ctx->pc = 0x1ccd94u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1ccd98: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1ccd98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ccd9c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1ccd9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ccda0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1ccda0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1ccda4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ccda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ccda8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ccda8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ccdac: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x1ccdacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ccdb0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1ccdb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ccdb4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1ccdb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ccdb8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1ccdb8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1ccdbc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ccdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ccdc0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1ccdc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ccdc4: 0x97a20068  lhu         $v0, 0x68($sp)
    ctx->pc = 0x1ccdc4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1ccdc8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1ccdc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ccdcc: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1ccdccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ccdd0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1ccdd0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1ccdd4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ccdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ccdd8: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1ccdd8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ccddc: 0xc7b20070  lwc1        $f18, 0x70($sp)
    ctx->pc = 0x1ccddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x1ccde0: 0xc7b30078  lwc1        $f19, 0x78($sp)
    ctx->pc = 0x1ccde0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[19] = f; }
    // 0x1ccde4: 0xc073264  jal         func_1CC990
    ctx->pc = 0x1CCDE4u;
    SET_GPR_U32(ctx, 31, 0x1CCDECu);
    ctx->pc = 0x1CC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC990u, 0x1CCDE4u, 0x1CCDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCDECu;
label_1ccdec:
    // 0x1ccdec: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1ccdecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ccdf0: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1ccdf0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ccdf4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1ccdf4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1ccdf8: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x1ccdf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ccdfc: 0x3c034180  lui         $v1, 0x4180
    ctx->pc = 0x1ccdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16768 << 16));
    // 0x1cce00: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cce00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cce04: 0x0  nop
    ctx->pc = 0x1cce04u;
    // NOP
    // 0x1cce08: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cce08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cce0c: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x1cce0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1cce10: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x1cce10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1cce14: 0x0  nop
    ctx->pc = 0x1cce14u;
    // NOP
label_1cce18:
    // 0x1cce18: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cce18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cce1c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cce1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cce20: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x1cce20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1cce24: 0x1460ff8c  bnez        $v1, . + 4 + (-0x74 << 2)
    ctx->pc = 0x1CCE24u;
    {
        const bool branch_taken_0x1cce24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cce24) {
            ctx->pc = 0x1CCC58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ccc58;
        }
    }
    ctx->pc = 0x1CCE2Cu;
    // 0x1cce2c: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1cce2cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cce30: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1cce30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cce34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1cce34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cce38: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x1cce38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1cce3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CCE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CCE44u;
    // 0x1cce44: 0x0  nop
    ctx->pc = 0x1cce44u;
    // NOP
    // 0x1cce48: 0x0  nop
    ctx->pc = 0x1cce48u;
    // NOP
    // 0x1cce4c: 0x0  nop
    ctx->pc = 0x1cce4cu;
    // NOP
    ctx->pc = 0x1cce50u;
}
