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

// Function: sub_00181050
// Address: 0x181050 - 0x181860
void sub_00181050_0x181050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181050_0x181050");
#endif

    switch (ctx->pc) {
        case 0x1810f0u: goto label_1810f0;
        case 0x181110u: goto label_181110;
        case 0x18127cu: goto label_18127c;
        case 0x18129cu: goto label_18129c;
        case 0x1812ccu: goto label_1812cc;
        case 0x181380u: goto label_181380;
        case 0x181394u: goto label_181394;
        case 0x181448u: goto label_181448;
        case 0x181460u: goto label_181460;
        case 0x1815e8u: goto label_1815e8;
        case 0x181658u: goto label_181658;
        case 0x18166cu: goto label_18166c;
        case 0x18168cu: goto label_18168c;
        case 0x181790u: goto label_181790;
        default: break;
    }

    ctx->pc = 0x181050u;

    // 0x181050: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x181050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x181054: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x181054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x181058: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x181058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x18105c: 0xe7ac0030  swc1        $f12, 0x30($sp)
    ctx->pc = 0x18105cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x181060: 0xa3a50038  sb          $a1, 0x38($sp)
    ctx->pc = 0x181060u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x181064: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x181064u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x181068: 0x0  nop
    ctx->pc = 0x181068u;
    // NOP
    // 0x18106c: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x18106cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x181070: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x181070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181074: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x181074u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x181078: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18107c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x18107cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x181080: 0x10830050  beq         $a0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x181080u;
    {
        const bool branch_taken_0x181080 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x181080) {
            ctx->pc = 0x1811C4u;
            goto label_1811c4;
        }
    }
    ctx->pc = 0x181088u;
    // 0x181088: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x181088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18108c: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x18108cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x181090: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181090u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181094: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x181094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x181098: 0x1083004a  beq         $a0, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x181098u;
    {
        const bool branch_taken_0x181098 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x181098) {
            ctx->pc = 0x1811C4u;
            goto label_1811c4;
        }
    }
    ctx->pc = 0x1810A0u;
    // 0x1810a0: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1810a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1810a4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1810a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1810a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1810a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1810ac: 0x14830045  bne         $a0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x1810ACu;
    {
        const bool branch_taken_0x1810ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1810ac) {
            ctx->pc = 0x1811C4u;
            goto label_1811c4;
        }
    }
    ctx->pc = 0x1810B4u;
    // 0x1810b4: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1810b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1810b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1810b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1810bc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1810bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1810c0: 0x10650006  beq         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1810C0u;
    {
        const bool branch_taken_0x1810c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1810c0) {
            ctx->pc = 0x1810DCu;
            goto label_1810dc;
        }
    }
    ctx->pc = 0x1810C8u;
    // 0x1810c8: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1810c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1810cc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1810ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1810d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1810d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1810d4: 0x1483003b  bne         $a0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1810D4u;
    {
        const bool branch_taken_0x1810d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1810d4) {
            ctx->pc = 0x1811C4u;
            goto label_1811c4;
        }
    }
    ctx->pc = 0x1810DCu;
label_1810dc:
    // 0x1810dc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1810dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1810e0: 0x3c05000f  lui         $a1, 0xF
    ctx->pc = 0x1810e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15 << 16));
    // 0x1810e4: 0x34a5423f  ori         $a1, $a1, 0x423F
    ctx->pc = 0x1810e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16959);
    // 0x1810e8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1810E8u;
    SET_GPR_U32(ctx, 31, 0x1810F0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1810E8u, 0x1810F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1810F0u;
label_1810f0:
    // 0x1810f0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1810f0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1810f4: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1810F4u;
    {
        const bool branch_taken_0x1810f4 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1810f4) {
            ctx->pc = 0x181110u;
            goto label_181110;
        }
    }
    ctx->pc = 0x1810FCu;
    // 0x1810fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1810fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x181100: 0x0  nop
    ctx->pc = 0x181100u;
    // NOP
    // 0x181104: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x181104u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x181108: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x181108u;
    {
        const bool branch_taken_0x181108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181108) {
            ctx->pc = 0x18112Cu;
            goto label_18112c;
        }
    }
    ctx->pc = 0x181110u;
label_181110:
    // 0x181110: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x181110u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x181114: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x181114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x181118: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x181118u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x18111c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x18111cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x181120: 0x0  nop
    ctx->pc = 0x181120u;
    // NOP
    // 0x181124: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x181124u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x181128: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x181128u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_18112c:
    // 0x18112c: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x18112cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
    // 0x181130: 0x34644000  ori         $a0, $v1, 0x4000
    ctx->pc = 0x181130u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x181134: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x181134u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x181138: 0x0  nop
    ctx->pc = 0x181138u;
    // NOP
    // 0x18113c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x18113cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x181140: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x181140u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x181144: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181148: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x181148u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x18114c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18114cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181150: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x181150u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x181154: 0x3c050024  lui         $a1, 0x24
    ctx->pc = 0x181154u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)36 << 16));
    // 0x181158: 0x24a33da0  addiu       $v1, $a1, 0x3DA0
    ctx->pc = 0x181158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 15776));
    // 0x18115c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x18115cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x181160: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x181160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x181164: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x181164u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x181168: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x181168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18116c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18116cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x181170: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x181170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x181174: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x181174u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x181178: 0x0  nop
    ctx->pc = 0x181178u;
    // NOP
    // 0x18117c: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x18117Cu;
    {
        const bool branch_taken_0x18117c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18117c) {
            ctx->pc = 0x1811C4u;
            goto label_1811c4;
        }
    }
    ctx->pc = 0x181184u;
    // 0x181184: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x181184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x181188: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18118c: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x18118cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x181190: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x181190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x181194: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181198: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x181198u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x18119c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x18119cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1811a0: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x1811a0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1811a4: 0x30a400fd  andi        $a0, $a1, 0xFD
    ctx->pc = 0x1811a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)253);
    // 0x1811a8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1811a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1811ac: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1811acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1811b0: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x1811b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1811b4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x1811b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1811b8: 0x306400fb  andi        $a0, $v1, 0xFB
    ctx->pc = 0x1811b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)251);
    // 0x1811bc: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1811bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1811c0: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1811c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_1811c4:
    // 0x1811c4: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1811c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1811c8: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x1811c8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1811cc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1811ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1811d0: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1811d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1811d4: 0x1064000d  beq         $v1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1811D4u;
    {
        const bool branch_taken_0x1811d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1811d4) {
            ctx->pc = 0x18120Cu;
            goto label_18120c;
        }
    }
    ctx->pc = 0x1811DCu;
    // 0x1811dc: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1811dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1811e0: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x1811e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1811e4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1811e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1811e8: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x1811e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1811ec: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1811ECu;
    {
        const bool branch_taken_0x1811ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1811ec) {
            ctx->pc = 0x18120Cu;
            goto label_18120c;
        }
    }
    ctx->pc = 0x1811F4u;
    // 0x1811f4: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1811f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1811f8: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x1811f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1811fc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1811fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181200: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x181200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x181204: 0x14640031  bne         $v1, $a0, . + 4 + (0x31 << 2)
    ctx->pc = 0x181204u;
    {
        const bool branch_taken_0x181204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x181204) {
            ctx->pc = 0x1812CCu;
            goto label_1812cc;
        }
    }
    ctx->pc = 0x18120Cu;
label_18120c:
    // 0x18120c: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x18120cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x181210: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181210u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181214: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x181214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x181218: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x181218u;
    {
        const bool branch_taken_0x181218 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x181218) {
            ctx->pc = 0x181248u;
            goto label_181248;
        }
    }
    ctx->pc = 0x181220u;
    // 0x181220: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x181220u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x181224: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181224u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181228: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x181228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18122c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x18122Cu;
    {
        const bool branch_taken_0x18122c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18122c) {
            ctx->pc = 0x181248u;
            goto label_181248;
        }
    }
    ctx->pc = 0x181234u;
    // 0x181234: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x181234u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x181238: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181238u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18123c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x18123cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x181240: 0x14830016  bne         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x181240u;
    {
        const bool branch_taken_0x181240 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x181240) {
            ctx->pc = 0x18129Cu;
            goto label_18129c;
        }
    }
    ctx->pc = 0x181248u;
label_181248:
    // 0x181248: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x181248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18124c: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x18124cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x181250: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181250u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181254: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x181254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x181258: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x181258u;
    {
        const bool branch_taken_0x181258 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x181258) {
            ctx->pc = 0x18127Cu;
            goto label_18127c;
        }
    }
    ctx->pc = 0x181260u;
    // 0x181260: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x181260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181264: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x181264u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x181268: 0x34640001  ori         $a0, $v1, 0x1
    ctx->pc = 0x181268u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x18126c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x18126cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181270: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x181270u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x181274: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x181274u;
    {
        const bool branch_taken_0x181274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181274) {
            ctx->pc = 0x1812B0u;
            goto label_1812b0;
        }
    }
    ctx->pc = 0x18127Cu;
label_18127c:
    // 0x18127c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x18127cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x181280: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181284: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x181284u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x181288: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x181288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x18128c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x18128cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181290: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x181290u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x181294: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x181294u;
    {
        const bool branch_taken_0x181294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181294) {
            ctx->pc = 0x1812B0u;
            goto label_1812b0;
        }
    }
    ctx->pc = 0x18129Cu;
label_18129c:
    // 0x18129c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x18129cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1812a0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1812a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1812a4: 0x306400fe  andi        $a0, $v1, 0xFE
    ctx->pc = 0x1812a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
    // 0x1812a8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1812a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1812ac: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1812acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_1812b0:
    // 0x1812b0: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1812b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1812b4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1812b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1812b8: 0x306300bf  andi        $v1, $v1, 0xBF
    ctx->pc = 0x1812b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)191);
    // 0x1812bc: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1812bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1812c0: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x1812c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1812c4: 0x1000015f  b           . + 4 + (0x15F << 2)
    ctx->pc = 0x1812C4u;
    {
        const bool branch_taken_0x1812c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1812c4) {
            ctx->pc = 0x181844u;
            goto label_181844;
        }
    }
    ctx->pc = 0x1812CCu;
label_1812cc:
    // 0x1812cc: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1812ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1812d0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1812d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1812d4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1812d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1812d8: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1812d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1812dc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1812dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1812e0: 0x1083009e  beq         $a0, $v1, . + 4 + (0x9E << 2)
    ctx->pc = 0x1812E0u;
    {
        const bool branch_taken_0x1812e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1812e0) {
            ctx->pc = 0x18155Cu;
            goto label_18155c;
        }
    }
    ctx->pc = 0x1812E8u;
    // 0x1812e8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1812e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1812ec: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1812ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1812f0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1812f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1812f4: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1812f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1812f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1812f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1812fc: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1812FCu;
    {
        const bool branch_taken_0x1812fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1812fc) {
            ctx->pc = 0x181314u;
            goto label_181314;
        }
    }
    ctx->pc = 0x181304u;
    // 0x181304: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x181304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181308: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x181308u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x18130c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x18130cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x181310: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x181310u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
label_181314:
    // 0x181314: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181318: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x181318u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x18131c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18131cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181320: 0x1460008e  bnez        $v1, . + 4 + (0x8E << 2)
    ctx->pc = 0x181320u;
    {
        const bool branch_taken_0x181320 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181320) {
            ctx->pc = 0x18155Cu;
            goto label_18155c;
        }
    }
    ctx->pc = 0x181328u;
    // 0x181328: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18132c: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x18132cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x181330: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181330u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181334: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x181334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x181338: 0x14830016  bne         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x181338u;
    {
        const bool branch_taken_0x181338 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x181338) {
            ctx->pc = 0x181394u;
            goto label_181394;
        }
    }
    ctx->pc = 0x181340u;
    // 0x181340: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x181340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181344: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x181344u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x181348: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x181348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x18134c: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x18134cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x181350: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x181350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181354: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181354u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181358: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x181358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18135c: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x18135Cu;
    {
        const bool branch_taken_0x18135c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18135c) {
            ctx->pc = 0x181380u;
            goto label_181380;
        }
    }
    ctx->pc = 0x181364u;
    // 0x181364: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181368: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x181368u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18136c: 0x34640002  ori         $a0, $v1, 0x2
    ctx->pc = 0x18136cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x181370: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181374: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x181374u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x181378: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x181378u;
    {
        const bool branch_taken_0x181378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181378) {
            ctx->pc = 0x18155Cu;
            goto label_18155c;
        }
    }
    ctx->pc = 0x181380u;
label_181380:
    // 0x181380: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x181380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x181384: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181388: 0xa0640003  sb          $a0, 0x3($v1)
    ctx->pc = 0x181388u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x18138c: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x18138Cu;
    {
        const bool branch_taken_0x18138c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18138c) {
            ctx->pc = 0x18155Cu;
            goto label_18155c;
        }
    }
    ctx->pc = 0x181394u;
label_181394:
    // 0x181394: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181398: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x181398u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18139c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18139cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1813a0: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1813a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1813a4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1813a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1813a8: 0x1483002d  bne         $a0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1813A8u;
    {
        const bool branch_taken_0x1813a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1813a8) {
            ctx->pc = 0x181460u;
            goto label_181460;
        }
    }
    ctx->pc = 0x1813B0u;
    // 0x1813b0: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1813b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1813b4: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x1813b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1813b8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1813b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1813bc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1813bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1813c0: 0x14830021  bne         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1813C0u;
    {
        const bool branch_taken_0x1813c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1813c0) {
            ctx->pc = 0x181448u;
            goto label_181448;
        }
    }
    ctx->pc = 0x1813C8u;
    // 0x1813c8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1813c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1813cc: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1813ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1813d0: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x1813d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x1813d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1813d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1813d8: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x1813d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1813dc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1813dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1813e0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1813e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1813e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1813e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1813e8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1813e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1813ec: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1813ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1813f0: 0x24633d00  addiu       $v1, $v1, 0x3D00
    ctx->pc = 0x1813f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15616));
    // 0x1813f4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1813f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1813f8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1813f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1813fc: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x1813fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x181400: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181400u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181404: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x181404u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x181408: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x181408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18140c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x18140cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x181410: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x181410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x181414: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181418: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x181418u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x18141c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18141cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181420: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x181420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x181424: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x181424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x181428: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x181428u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18142c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18142cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181430: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x181430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x181434: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181434u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181438: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18143c: 0xa0640003  sb          $a0, 0x3($v1)
    ctx->pc = 0x18143cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x181440: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x181440u;
    {
        const bool branch_taken_0x181440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181440) {
            ctx->pc = 0x1814CCu;
            goto label_1814cc;
        }
    }
    ctx->pc = 0x181448u;
label_181448:
    // 0x181448: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x181448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18144c: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x18144cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x181450: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x181450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x181454: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x181454u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x181458: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x181458u;
    {
        const bool branch_taken_0x181458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181458) {
            ctx->pc = 0x1814CCu;
            goto label_1814cc;
        }
    }
    ctx->pc = 0x181460u;
label_181460:
    // 0x181460: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x181460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181464: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x181464u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x181468: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x181468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x18146c: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x18146cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x181470: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x181470u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x181474: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x181474u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x181478: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181478u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18147c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x18147cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x181480: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x181480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x181484: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x181484u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x181488: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x181488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x18148c: 0x24633d00  addiu       $v1, $v1, 0x3D00
    ctx->pc = 0x18148cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15616));
    // 0x181490: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x181490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x181494: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181498: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x181498u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x18149c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18149cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1814a0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1814a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1814a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1814a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1814a8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1814a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1814ac: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1814acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1814b0: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1814b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1814b4: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x1814b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1814b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1814b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1814bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1814bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1814c0: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1814c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1814c4: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1814c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1814c8: 0xa0640003  sb          $a0, 0x3($v1)
    ctx->pc = 0x1814c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 4));
label_1814cc:
    // 0x1814cc: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1814ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1814d0: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x1814d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1814d4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1814d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1814d8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1814d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1814dc: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x1814dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1814e0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1814e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1814e4: 0x27838068  addiu       $v1, $gp, -0x7F98
    ctx->pc = 0x1814e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934632));
    // 0x1814e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1814e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1814ec: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1814ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1814f0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1814f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1814f4: 0x14a30006  bne         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1814F4u;
    {
        const bool branch_taken_0x1814f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1814f4) {
            ctx->pc = 0x181510u;
            goto label_181510;
        }
    }
    ctx->pc = 0x1814FCu;
    // 0x1814fc: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1814fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181500: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x181500u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x181504: 0x34640002  ori         $a0, $v1, 0x2
    ctx->pc = 0x181504u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x181508: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18150c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x18150cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_181510:
    // 0x181510: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x181510u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x181514: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x181514u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x181518: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181518u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18151c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x18151cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x181520: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x181520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x181524: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x181524u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x181528: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x181528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x18152c: 0x24633d00  addiu       $v1, $v1, 0x3D00
    ctx->pc = 0x18152cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15616));
    // 0x181530: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x181530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x181534: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181538: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x181538u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x18153c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18153cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181540: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x181540u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x181544: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x181544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x181548: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x181548u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x18154c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x18154cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x181550: 0x90640005  lbu         $a0, 0x5($v1)
    ctx->pc = 0x181550u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x181554: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181558: 0xa0640004  sb          $a0, 0x4($v1)
    ctx->pc = 0x181558u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 4));
label_18155c:
    // 0x18155c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x18155cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181560: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x181560u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x181564: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x181564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181568: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x181568u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x18156c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18156cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x181570: 0x10830077  beq         $a0, $v1, . + 4 + (0x77 << 2)
    ctx->pc = 0x181570u;
    {
        const bool branch_taken_0x181570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x181570) {
            ctx->pc = 0x181750u;
            goto label_181750;
        }
    }
    ctx->pc = 0x181578u;
    // 0x181578: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18157c: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x18157cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x181580: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181580u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181584: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x181584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x181588: 0x14830017  bne         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x181588u;
    {
        const bool branch_taken_0x181588 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x181588) {
            ctx->pc = 0x1815E8u;
            goto label_1815e8;
        }
    }
    ctx->pc = 0x181590u;
    // 0x181590: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181594: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x181594u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x181598: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x181598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18159c: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x18159cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1815a0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1815a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1815a4: 0x1083006a  beq         $a0, $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x1815A4u;
    {
        const bool branch_taken_0x1815a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1815a4) {
            ctx->pc = 0x181750u;
            goto label_181750;
        }
    }
    ctx->pc = 0x1815ACu;
    // 0x1815ac: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1815acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1815b0: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1815b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1815b4: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x1815b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x1815b8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1815b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1815bc: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1815bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1815c0: 0x306400fd  andi        $a0, $v1, 0xFD
    ctx->pc = 0x1815c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x1815c4: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1815c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1815c8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1815c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1815cc: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1815ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1815d0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1815d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1815d4: 0x306300fb  andi        $v1, $v1, 0xFB
    ctx->pc = 0x1815d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)251);
    // 0x1815d8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1815d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1815dc: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x1815dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1815e0: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x1815E0u;
    {
        const bool branch_taken_0x1815e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1815e0) {
            ctx->pc = 0x181750u;
            goto label_181750;
        }
    }
    ctx->pc = 0x1815E8u;
label_1815e8:
    // 0x1815e8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1815e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1815ec: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x1815ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1815f0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1815f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1815f4: 0x18600056  blez        $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x1815F4u;
    {
        const bool branch_taken_0x1815f4 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1815f4) {
            ctx->pc = 0x181750u;
            goto label_181750;
        }
    }
    ctx->pc = 0x1815FCu;
    // 0x1815fc: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x1815fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181600: 0x90a30004  lbu         $v1, 0x4($a1)
    ctx->pc = 0x181600u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x181604: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x181604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x181608: 0xa0a40004  sb          $a0, 0x4($a1)
    ctx->pc = 0x181608u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x18160c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x18160cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x181610: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x181610u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181614: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x181614u;
    {
        const bool branch_taken_0x181614 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x181614) {
            ctx->pc = 0x181658u;
            goto label_181658;
        }
    }
    ctx->pc = 0x18161Cu;
    // 0x18161c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x18161cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x181620: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181624: 0xa0650002  sb          $a1, 0x2($v1)
    ctx->pc = 0x181624u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x181628: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x181628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18162c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x18162cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x181630: 0x306400fd  andi        $a0, $v1, 0xFD
    ctx->pc = 0x181630u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x181634: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181638: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x181638u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x18163c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x18163cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181640: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x181640u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x181644: 0x306300fb  andi        $v1, $v1, 0xFB
    ctx->pc = 0x181644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)251);
    // 0x181648: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x181648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18164c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x18164cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x181650: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x181650u;
    {
        const bool branch_taken_0x181650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181650) {
            ctx->pc = 0x181750u;
            goto label_181750;
        }
    }
    ctx->pc = 0x181658u;
label_181658:
    // 0x181658: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x181658u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18165c: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x18165cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x181660: 0x3465423f  ori         $a1, $v1, 0x423F
    ctx->pc = 0x181660u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16959);
    // 0x181664: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x181664u;
    SET_GPR_U32(ctx, 31, 0x18166Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x181664u, 0x18166Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18166Cu;
label_18166c:
    // 0x18166c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18166cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x181670: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x181670u;
    {
        const bool branch_taken_0x181670 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x181670) {
            ctx->pc = 0x18168Cu;
            goto label_18168c;
        }
    }
    ctx->pc = 0x181678u;
    // 0x181678: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x181678u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18167c: 0x0  nop
    ctx->pc = 0x18167cu;
    // NOP
    // 0x181680: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x181680u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x181684: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x181684u;
    {
        const bool branch_taken_0x181684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181684) {
            ctx->pc = 0x1816A8u;
            goto label_1816a8;
        }
    }
    ctx->pc = 0x18168Cu;
label_18168c:
    // 0x18168c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x18168cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x181690: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x181690u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x181694: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x181694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x181698: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x181698u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18169c: 0x0  nop
    ctx->pc = 0x18169cu;
    // NOP
    // 0x1816a0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1816a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1816a4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1816a4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1816a8:
    // 0x1816a8: 0x3c04461c  lui         $a0, 0x461C
    ctx->pc = 0x1816a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17948 << 16));
    // 0x1816ac: 0x34834000  ori         $v1, $a0, 0x4000
    ctx->pc = 0x1816acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    // 0x1816b0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1816b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1816b4: 0x0  nop
    ctx->pc = 0x1816b4u;
    // NOP
    // 0x1816b8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1816b8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1816bc: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1816bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1816c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1816c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1816c4: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x1816c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1816c8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1816c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1816cc: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x1816ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1816d0: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x1816d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x1816d4: 0x24833d60  addiu       $v1, $a0, 0x3D60
    ctx->pc = 0x1816d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 15712));
    // 0x1816d8: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1816d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1816dc: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1816dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1816e0: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x1816e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1816e4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1816e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1816e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1816e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1816ec: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1816ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1816f0: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x1816f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x1816f4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1816f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1816f8: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1816f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1816fc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1816fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x181700: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x181700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x181704: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x181704u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x181708: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x181708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18170c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18170cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x181710: 0x0  nop
    ctx->pc = 0x181710u;
    // NOP
    // 0x181714: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x181714u;
    {
        const bool branch_taken_0x181714 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x181714) {
            ctx->pc = 0x181750u;
            goto label_181750;
        }
    }
    ctx->pc = 0x18171Cu;
    // 0x18171c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x18171cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x181720: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181724: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x181724u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x181728: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18172c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x18172cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x181730: 0x306400fd  andi        $a0, $v1, 0xFD
    ctx->pc = 0x181730u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x181734: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181738: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x181738u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x18173c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x18173cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181740: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x181740u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x181744: 0x306400fb  andi        $a0, $v1, 0xFB
    ctx->pc = 0x181744u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)251);
    // 0x181748: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18174c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x18174cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_181750:
    // 0x181750: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x181750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181754: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x181754u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x181758: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x181758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18175c: 0x30640040  andi        $a0, $v1, 0x40
    ctx->pc = 0x18175cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x181760: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x181760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x181764: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x181764u;
    {
        const bool branch_taken_0x181764 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x181764) {
            ctx->pc = 0x1817CCu;
            goto label_1817cc;
        }
    }
    ctx->pc = 0x18176Cu;
    // 0x18176c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x18176cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181770: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x181770u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x181774: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x181774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x181778: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x181778u;
    {
        const bool branch_taken_0x181778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181778) {
            ctx->pc = 0x1817CCu;
            goto label_1817cc;
        }
    }
    ctx->pc = 0x181780u;
    // 0x181780: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x181780u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x181784: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x181784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x181788: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x181788u;
    SET_GPR_U32(ctx, 31, 0x181790u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x181788u, 0x181790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181790u;
label_181790:
    // 0x181790: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x181790u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x181794: 0x2c610032  sltiu       $at, $v1, 0x32
    ctx->pc = 0x181794u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x181798: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x181798u;
    {
        const bool branch_taken_0x181798 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x181798) {
            ctx->pc = 0x1817B8u;
            goto label_1817b8;
        }
    }
    ctx->pc = 0x1817A0u;
    // 0x1817a0: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x1817a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1817a4: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1817a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1817a8: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x1817a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x1817ac: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1817acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1817b0: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1817b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1817b4: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x1817b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
label_1817b8:
    // 0x1817b8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1817b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1817bc: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1817bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1817c0: 0x306400bf  andi        $a0, $v1, 0xBF
    ctx->pc = 0x1817c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)191);
    // 0x1817c4: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1817c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1817c8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1817c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_1817cc:
    // 0x1817cc: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1817ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1817d0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1817d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1817d4: 0x306400bf  andi        $a0, $v1, 0xBF
    ctx->pc = 0x1817d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)191);
    // 0x1817d8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1817d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1817dc: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1817dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1817e0: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1817e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1817e4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1817e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1817e8: 0x306400fe  andi        $a0, $v1, 0xFE
    ctx->pc = 0x1817e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
    // 0x1817ec: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1817ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1817f0: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1817f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1817f4: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1817f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1817f8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1817f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1817fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1817fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x181800: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x181800u;
    {
        const bool branch_taken_0x181800 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x181800) {
            ctx->pc = 0x181830u;
            goto label_181830;
        }
    }
    ctx->pc = 0x181808u;
    // 0x181808: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x181808u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x18180c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18180cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181810: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x181810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x181814: 0x10640006  beq         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x181814u;
    {
        const bool branch_taken_0x181814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x181814) {
            ctx->pc = 0x181830u;
            goto label_181830;
        }
    }
    ctx->pc = 0x18181Cu;
    // 0x18181c: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x18181cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x181820: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181820u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x181824: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x181824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x181828: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x181828u;
    {
        const bool branch_taken_0x181828 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x181828) {
            ctx->pc = 0x181844u;
            goto label_181844;
        }
    }
    ctx->pc = 0x181830u;
label_181830:
    // 0x181830: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x181830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181834: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x181834u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x181838: 0x34830001  ori         $v1, $a0, 0x1
    ctx->pc = 0x181838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x18183c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x18183cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181840: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x181840u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_181844:
    // 0x181844: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x181844u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181848: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x181848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x18184c: 0x3e00008  jr          $ra
    ctx->pc = 0x18184Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18184Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181854u;
    // 0x181854: 0x0  nop
    ctx->pc = 0x181854u;
    // NOP
    // 0x181858: 0x0  nop
    ctx->pc = 0x181858u;
    // NOP
    // 0x18185c: 0x0  nop
    ctx->pc = 0x18185cu;
    // NOP
    ctx->pc = 0x181860u;
}
