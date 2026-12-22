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

// Function: sub_00185200
// Address: 0x185200 - 0x1853b0
void sub_00185200_0x185200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185200_0x185200");
#endif

    switch (ctx->pc) {
        case 0x185258u: goto label_185258;
        case 0x185274u: goto label_185274;
        case 0x1852d4u: goto label_1852d4;
        case 0x1852e4u: goto label_1852e4;
        case 0x185300u: goto label_185300;
        case 0x18531cu: goto label_18531c;
        default: break;
    }

    ctx->pc = 0x185200u;

    // 0x185200: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x185200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x185204: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x185204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x185208: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x185208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18520c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x18520cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x185210: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x185210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x185214: 0xa382895c  sb          $v0, -0x76A4($gp)
    ctx->pc = 0x185214u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936924), (uint8_t)GPR_U32(ctx, 2));
    // 0x185218: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x185218u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x18521c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18521cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185220: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x185220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x185224: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x185224u;
    {
        const bool branch_taken_0x185224 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x185224) {
            ctx->pc = 0x1852D4u;
            goto label_1852d4;
        }
    }
    ctx->pc = 0x18522Cu;
    // 0x18522c: 0x93828970  lbu         $v0, -0x7690($gp)
    ctx->pc = 0x18522cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936944)));
    // 0x185230: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x185230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185234: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x185234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x185238: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x185238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18523c: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x18523Cu;
    {
        const bool branch_taken_0x18523c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18523c) {
            ctx->pc = 0x1852D4u;
            goto label_1852d4;
        }
    }
    ctx->pc = 0x185244u;
    // 0x185244: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x185244u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x185248: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x185248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18524c: 0x3445423f  ori         $a1, $v0, 0x423F
    ctx->pc = 0x18524cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16959);
    // 0x185250: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x185250u;
    SET_GPR_U32(ctx, 31, 0x185258u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x185250u, 0x185258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185258u;
label_185258:
    // 0x185258: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x185258u;
    {
        const bool branch_taken_0x185258 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x185258) {
            ctx->pc = 0x185274u;
            goto label_185274;
        }
    }
    ctx->pc = 0x185260u;
    // 0x185260: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x185260u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x185264: 0x0  nop
    ctx->pc = 0x185264u;
    // NOP
    // 0x185268: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x185268u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18526c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18526Cu;
    {
        const bool branch_taken_0x18526c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18526c) {
            ctx->pc = 0x185290u;
            goto label_185290;
        }
    }
    ctx->pc = 0x185274u;
label_185274:
    // 0x185274: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x185274u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x185278: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x185278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18527c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x18527cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x185280: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x185280u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x185284: 0x0  nop
    ctx->pc = 0x185284u;
    // NOP
    // 0x185288: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x185288u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18528c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x18528cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_185290:
    // 0x185290: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x185290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
    // 0x185294: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x185294u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x185298: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x185298u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18529c: 0x0  nop
    ctx->pc = 0x18529cu;
    // NOP
    // 0x1852a0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1852a0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1852a4: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1852a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1852a8: 0xc7a1002c  lwc1        $f1, 0x2C($sp)
    ctx->pc = 0x1852a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1852ac: 0x3c010024  lui         $at, 0x24
    ctx->pc = 0x1852acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)36 << 16));
    // 0x1852b0: 0xc4203e80  lwc1        $f0, 0x3E80($at)
    ctx->pc = 0x1852b0u;
    { uint32_t bits = FAST_READ32(0x243E80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1852b4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1852b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1852b8: 0x0  nop
    ctx->pc = 0x1852b8u;
    // NOP
    // 0x1852bc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1852BCu;
    {
        const bool branch_taken_0x1852bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1852bc) {
            ctx->pc = 0x1852D4u;
            goto label_1852d4;
        }
    }
    ctx->pc = 0x1852C4u;
    // 0x1852c4: 0x2403006d  addiu       $v1, $zero, 0x6D
    ctx->pc = 0x1852c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x1852c8: 0xa383895c  sb          $v1, -0x76A4($gp)
    ctx->pc = 0x1852c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936924), (uint8_t)GPR_U32(ctx, 3));
    // 0x1852cc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1852CCu;
    {
        const bool branch_taken_0x1852cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1852cc) {
            ctx->pc = 0x185394u;
            goto label_185394;
        }
    }
    ctx->pc = 0x1852D4u;
label_1852d4:
    // 0x1852d4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1852d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1852d8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1852d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1852dc: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1852DCu;
    SET_GPR_U32(ctx, 31, 0x1852E4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1852DCu, 0x1852E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1852E4u;
label_1852e4:
    // 0x1852e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1852e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1852e8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1852e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1852ec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1852ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1852f0: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1852f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1852f4: 0x3445423f  ori         $a1, $v0, 0x423F
    ctx->pc = 0x1852f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16959);
    // 0x1852f8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1852F8u;
    SET_GPR_U32(ctx, 31, 0x185300u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1852F8u, 0x185300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185300u;
label_185300:
    // 0x185300: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x185300u;
    {
        const bool branch_taken_0x185300 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x185300) {
            ctx->pc = 0x18531Cu;
            goto label_18531c;
        }
    }
    ctx->pc = 0x185308u;
    // 0x185308: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x185308u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18530c: 0x0  nop
    ctx->pc = 0x18530cu;
    // NOP
    // 0x185310: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x185310u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x185314: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x185314u;
    {
        const bool branch_taken_0x185314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185314) {
            ctx->pc = 0x185338u;
            goto label_185338;
        }
    }
    ctx->pc = 0x18531Cu;
label_18531c:
    // 0x18531c: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x18531cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x185320: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x185320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x185324: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x185324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x185328: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x185328u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18532c: 0x0  nop
    ctx->pc = 0x18532cu;
    // NOP
    // 0x185330: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x185330u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x185334: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x185334u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_185338:
    // 0x185338: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x185338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
    // 0x18533c: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x18533cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x185340: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x185340u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x185344: 0x0  nop
    ctx->pc = 0x185344u;
    // NOP
    // 0x185348: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x185348u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18534c: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x18534cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x185350: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x185350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x185354: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x185354u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x185358: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x185358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x18535c: 0x24633e60  addiu       $v1, $v1, 0x3E60
    ctx->pc = 0x18535cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15968));
    // 0x185360: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x185360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x185364: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x185364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x185368: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x185368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18536c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18536cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x185370: 0x0  nop
    ctx->pc = 0x185370u;
    // NOP
    // 0x185374: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x185374u;
    {
        const bool branch_taken_0x185374 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x185374) {
            ctx->pc = 0x185394u;
            goto label_185394;
        }
    }
    ctx->pc = 0x18537Cu;
    // 0x18537c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x18537cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x185380: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x185380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x185384: 0x24633e88  addiu       $v1, $v1, 0x3E88
    ctx->pc = 0x185384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16008));
    // 0x185388: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x185388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18538c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x18538cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x185390: 0xa383895c  sb          $v1, -0x76A4($gp)
    ctx->pc = 0x185390u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936924), (uint8_t)GPR_U32(ctx, 3));
label_185394:
    // 0x185394: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x185394u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185398: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x185398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18539c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x18539cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1853a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1853A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1853A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1853A8u;
    // 0x1853a8: 0x0  nop
    ctx->pc = 0x1853a8u;
    // NOP
    // 0x1853ac: 0x0  nop
    ctx->pc = 0x1853acu;
    // NOP
    ctx->pc = 0x1853b0u;
}
