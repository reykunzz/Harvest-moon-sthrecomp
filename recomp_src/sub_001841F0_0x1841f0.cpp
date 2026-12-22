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

// Function: sub_001841F0
// Address: 0x1841f0 - 0x184390
void sub_001841F0_0x1841f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001841F0_0x1841f0");
#endif

    switch (ctx->pc) {
        case 0x184224u: goto label_184224;
        case 0x184238u: goto label_184238;
        case 0x184248u: goto label_184248;
        case 0x1842acu: goto label_1842ac;
        case 0x1842c0u: goto label_1842c0;
        case 0x1842dcu: goto label_1842dc;
        default: break;
    }

    ctx->pc = 0x1841f0u;

    // 0x1841f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1841f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1841f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1841f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1841f8: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x1841f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x1841fc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1841fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x184200: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x184200u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x184204: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x184204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184208: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x184208u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x18420c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x18420Cu;
    {
        const bool branch_taken_0x18420c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18420c) {
            ctx->pc = 0x184238u;
            goto label_184238;
        }
    }
    ctx->pc = 0x184214u;
    // 0x184214: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x184214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x184218: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x184218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x18421c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x18421Cu;
    SET_GPR_U32(ctx, 31, 0x184224u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x18421Cu, 0x184224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184224u;
label_184224:
    // 0x184224: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x184224u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184228: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x184228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18422c: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x18422cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x184230: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x184230u;
    {
        const bool branch_taken_0x184230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x184230) {
            ctx->pc = 0x184254u;
            goto label_184254;
        }
    }
    ctx->pc = 0x184238u;
label_184238:
    // 0x184238: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x184238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x18423c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x18423cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x184240: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x184240u;
    SET_GPR_U32(ctx, 31, 0x184248u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x184240u, 0x184248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184248u;
label_184248:
    // 0x184248: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x184248u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18424c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x18424cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x184250: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x184250u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
label_184254:
    // 0x184254: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x184254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x184258: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x184258u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x18425c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18425cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184260: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x184260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x184264: 0x14830011  bne         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x184264u;
    {
        const bool branch_taken_0x184264 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x184264) {
            ctx->pc = 0x1842ACu;
            goto label_1842ac;
        }
    }
    ctx->pc = 0x18426Cu;
    // 0x18426c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18426cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x184270: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x184270u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x184274: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184274u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184278: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x184278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18427c: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x18427Cu;
    {
        const bool branch_taken_0x18427c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18427c) {
            ctx->pc = 0x1842ACu;
            goto label_1842ac;
        }
    }
    ctx->pc = 0x184284u;
    // 0x184284: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x184284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x184288: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x184288u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x18428c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18428cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184290: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x184290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x184294: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x184294u;
    {
        const bool branch_taken_0x184294 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x184294) {
            ctx->pc = 0x1842ACu;
            goto label_1842ac;
        }
    }
    ctx->pc = 0x18429Cu;
    // 0x18429c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x18429cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1842a0: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1842a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1842a4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1842A4u;
    {
        const bool branch_taken_0x1842a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1842a4) {
            ctx->pc = 0x18437Cu;
            goto label_18437c;
        }
    }
    ctx->pc = 0x1842ACu;
label_1842ac:
    // 0x1842ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1842acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1842b0: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1842b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1842b4: 0x3445423f  ori         $a1, $v0, 0x423F
    ctx->pc = 0x1842b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16959);
    // 0x1842b8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1842B8u;
    SET_GPR_U32(ctx, 31, 0x1842C0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1842B8u, 0x1842C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1842C0u;
label_1842c0:
    // 0x1842c0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1842C0u;
    {
        const bool branch_taken_0x1842c0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1842c0) {
            ctx->pc = 0x1842DCu;
            goto label_1842dc;
        }
    }
    ctx->pc = 0x1842C8u;
    // 0x1842c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1842c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1842cc: 0x0  nop
    ctx->pc = 0x1842ccu;
    // NOP
    // 0x1842d0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1842d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1842d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1842D4u;
    {
        const bool branch_taken_0x1842d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1842d4) {
            ctx->pc = 0x1842F8u;
            goto label_1842f8;
        }
    }
    ctx->pc = 0x1842DCu;
label_1842dc:
    // 0x1842dc: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x1842dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1842e0: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1842e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1842e4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1842e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1842e8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1842e8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1842ec: 0x0  nop
    ctx->pc = 0x1842ecu;
    // NOP
    // 0x1842f0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1842f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1842f4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1842f4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1842f8:
    // 0x1842f8: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x1842f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
    // 0x1842fc: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x1842fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x184300: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x184300u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184304: 0x0  nop
    ctx->pc = 0x184304u;
    // NOP
    // 0x184308: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x184308u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18430c: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x18430cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x184310: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x184310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x184314: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x184314u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x184318: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x184318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18431c: 0x2463fff5  addiu       $v1, $v1, -0xB
    ctx->pc = 0x18431cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967285));
    // 0x184320: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x184320u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x184324: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x184324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x184328: 0x24633e10  addiu       $v1, $v1, 0x3E10
    ctx->pc = 0x184328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15888));
    // 0x18432c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x18432cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184330: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x184330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x184334: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x184334u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x184338: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x184338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18433c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18433cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x184340: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x184340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x184344: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x184344u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x184348: 0x0  nop
    ctx->pc = 0x184348u;
    // NOP
    // 0x18434c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x18434Cu;
    {
        const bool branch_taken_0x18434c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18434c) {
            ctx->pc = 0x18437Cu;
            goto label_18437c;
        }
    }
    ctx->pc = 0x184354u;
    // 0x184354: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x184354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x184358: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x184358u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18435c: 0x34640002  ori         $a0, $v1, 0x2
    ctx->pc = 0x18435cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x184360: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x184360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x184364: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x184364u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x184368: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x184368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18436c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x18436cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x184370: 0x34640008  ori         $a0, $v1, 0x8
    ctx->pc = 0x184370u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x184374: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x184374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x184378: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x184378u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_18437c:
    // 0x18437c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x18437cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x184380: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x184380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x184384: 0x3e00008  jr          $ra
    ctx->pc = 0x184384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18438Cu;
    // 0x18438c: 0x0  nop
    ctx->pc = 0x18438cu;
    // NOP
    ctx->pc = 0x184390u;
}
