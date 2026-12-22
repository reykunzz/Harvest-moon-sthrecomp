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

// Function: sub_001D9460
// Address: 0x1d9460 - 0x1d9810
void sub_001D9460_0x1d9460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9460_0x1d9460");
#endif

    switch (ctx->pc) {
        case 0x1d9488u: goto label_1d9488;
        case 0x1d94ccu: goto label_1d94cc;
        case 0x1d9530u: goto label_1d9530;
        case 0x1d9574u: goto label_1d9574;
        case 0x1d9598u: goto label_1d9598;
        case 0x1d95e4u: goto label_1d95e4;
        case 0x1d9648u: goto label_1d9648;
        case 0x1d968cu: goto label_1d968c;
        case 0x1d96b0u: goto label_1d96b0;
        case 0x1d96c0u: goto label_1d96c0;
        case 0x1d96d0u: goto label_1d96d0;
        case 0x1d96e0u: goto label_1d96e0;
        case 0x1d97a4u: goto label_1d97a4;
        case 0x1d97c4u: goto label_1d97c4;
        case 0x1d97e4u: goto label_1d97e4;
        default: break;
    }

    ctx->pc = 0x1d9460u;

    // 0x1d9460: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1d9460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1d9464: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1d9464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1d9468: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d9468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d946c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d946cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d9470: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d9470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d9474: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d9474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d9478: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d9478u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d947c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1d947cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1d9480: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D9480u;
    SET_GPR_U32(ctx, 31, 0x1D9488u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D9480u, 0x1D9488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9488u;
label_1d9488:
    // 0x1d9488: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d9488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d948c: 0xa3a2005f  sb          $v0, 0x5F($sp)
    ctx->pc = 0x1d948cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d9490: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d9490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9494: 0x8042017d  lb          $v0, 0x17D($v0)
    ctx->pc = 0x1d9494u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 381)));
    // 0x1d9498: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d9498u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d949c: 0x0  nop
    ctx->pc = 0x1d949cu;
    // NOP
    // 0x1d94a0: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1d94a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1d94a4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d94a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d94a8: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d94a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d94ac: 0x9042000c  lbu         $v0, 0xC($v0)
    ctx->pc = 0x1d94acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1d94b0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D94B0u;
    {
        const bool branch_taken_0x1d94b0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d94b0) {
            ctx->pc = 0x1D94CCu;
            goto label_1d94cc;
        }
    }
    ctx->pc = 0x1D94B8u;
    // 0x1d94b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d94b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d94bc: 0x0  nop
    ctx->pc = 0x1d94bcu;
    // NOP
    // 0x1d94c0: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1d94c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1d94c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D94C4u;
    {
        const bool branch_taken_0x1d94c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d94c4) {
            ctx->pc = 0x1D94E8u;
            goto label_1d94e8;
        }
    }
    ctx->pc = 0x1D94CCu;
label_1d94cc:
    // 0x1d94cc: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d94ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d94d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d94d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d94d4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d94d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d94d8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d94d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d94dc: 0x0  nop
    ctx->pc = 0x1d94dcu;
    // NOP
    // 0x1d94e0: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1d94e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1d94e4: 0x460d6b40  add.s       $f13, $f13, $f13
    ctx->pc = 0x1d94e4u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
label_1d94e8:
    // 0x1d94e8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d94e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d94ec: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d94ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d94f0: 0x9042000d  lbu         $v0, 0xD($v0)
    ctx->pc = 0x1d94f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x1d94f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d94f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d94f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d94f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d94fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d94fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9500: 0x0  nop
    ctx->pc = 0x1d9500u;
    // NOP
    // 0x1d9504: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1d9504u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1d9508: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d9508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d950c: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d950cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d9510: 0x9042000e  lbu         $v0, 0xE($v0)
    ctx->pc = 0x1d9510u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1d9514: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D9514u;
    {
        const bool branch_taken_0x1d9514 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d9514) {
            ctx->pc = 0x1D9530u;
            goto label_1d9530;
        }
    }
    ctx->pc = 0x1D951Cu;
    // 0x1d951c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d951cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9520: 0x0  nop
    ctx->pc = 0x1d9520u;
    // NOP
    // 0x1d9524: 0x468003e0  cvt.s.w     $f15, $f0
    ctx->pc = 0x1d9524u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
    // 0x1d9528: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D9528u;
    {
        const bool branch_taken_0x1d9528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9528) {
            ctx->pc = 0x1D954Cu;
            goto label_1d954c;
        }
    }
    ctx->pc = 0x1D9530u;
label_1d9530:
    // 0x1d9530: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d9530u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d9534: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d9534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d9538: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d9538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d953c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d953cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9540: 0x0  nop
    ctx->pc = 0x1d9540u;
    // NOP
    // 0x1d9544: 0x468003e0  cvt.s.w     $f15, $f0
    ctx->pc = 0x1d9544u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
    // 0x1d9548: 0x460f7bc0  add.s       $f15, $f15, $f15
    ctx->pc = 0x1d9548u;
    ctx->f[15] = FPU_ADD_S(ctx->f[15], ctx->f[15]);
label_1d954c:
    // 0x1d954c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d954cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9550: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d9550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d9554: 0x9042000f  lbu         $v0, 0xF($v0)
    ctx->pc = 0x1d9554u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 15)));
    // 0x1d9558: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D9558u;
    {
        const bool branch_taken_0x1d9558 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d9558) {
            ctx->pc = 0x1D9574u;
            goto label_1d9574;
        }
    }
    ctx->pc = 0x1D9560u;
    // 0x1d9560: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d9560u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9564: 0x0  nop
    ctx->pc = 0x1d9564u;
    // NOP
    // 0x1d9568: 0x46800420  cvt.s.w     $f16, $f0
    ctx->pc = 0x1d9568u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[16] = FPU_CVT_S_W(tmp); }
    // 0x1d956c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D956Cu;
    {
        const bool branch_taken_0x1d956c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d956c) {
            ctx->pc = 0x1D9590u;
            goto label_1d9590;
        }
    }
    ctx->pc = 0x1D9574u;
label_1d9574:
    // 0x1d9574: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d9574u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d9578: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d9578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d957c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d957cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d9580: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d9580u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9584: 0x0  nop
    ctx->pc = 0x1d9584u;
    // NOP
    // 0x1d9588: 0x46800420  cvt.s.w     $f16, $f0
    ctx->pc = 0x1d9588u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[16] = FPU_CVT_S_W(tmp); }
    // 0x1d958c: 0x46108400  add.s       $f16, $f16, $f16
    ctx->pc = 0x1d958cu;
    ctx->f[16] = FPU_ADD_S(ctx->f[16], ctx->f[16]);
label_1d9590:
    // 0x1d9590: 0xc0764f8  jal         func_1D93E0
    ctx->pc = 0x1D9590u;
    SET_GPR_U32(ctx, 31, 0x1D9598u);
    ctx->pc = 0x1D93E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D93E0u, 0x1D9590u, 0x1D9598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9598u;
label_1d9598:
    // 0x1d9598: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1d9598u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1d959c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d959cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d95a0: 0x8042017d  lb          $v0, 0x17D($v0)
    ctx->pc = 0x1d95a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 381)));
    // 0x1d95a4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d95a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d95a8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d95a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d95ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d95acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d95b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d95b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d95b4: 0x0  nop
    ctx->pc = 0x1d95b4u;
    // NOP
    // 0x1d95b8: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1d95b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1d95bc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d95bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d95c0: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d95c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d95c4: 0x9042000c  lbu         $v0, 0xC($v0)
    ctx->pc = 0x1d95c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1d95c8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D95C8u;
    {
        const bool branch_taken_0x1d95c8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d95c8) {
            ctx->pc = 0x1D95E4u;
            goto label_1d95e4;
        }
    }
    ctx->pc = 0x1D95D0u;
    // 0x1d95d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d95d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d95d4: 0x0  nop
    ctx->pc = 0x1d95d4u;
    // NOP
    // 0x1d95d8: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1d95d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1d95dc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D95DCu;
    {
        const bool branch_taken_0x1d95dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d95dc) {
            ctx->pc = 0x1D9600u;
            goto label_1d9600;
        }
    }
    ctx->pc = 0x1D95E4u;
label_1d95e4:
    // 0x1d95e4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d95e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d95e8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d95e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d95ec: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d95ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d95f0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d95f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d95f4: 0x0  nop
    ctx->pc = 0x1d95f4u;
    // NOP
    // 0x1d95f8: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1d95f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1d95fc: 0x460d6b40  add.s       $f13, $f13, $f13
    ctx->pc = 0x1d95fcu;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
label_1d9600:
    // 0x1d9600: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d9600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9604: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d9604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d9608: 0x9042000d  lbu         $v0, 0xD($v0)
    ctx->pc = 0x1d9608u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x1d960c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d960cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d9610: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d9610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d9614: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d9614u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9618: 0x0  nop
    ctx->pc = 0x1d9618u;
    // NOP
    // 0x1d961c: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1d961cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1d9620: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d9620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9624: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d9624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d9628: 0x9042000e  lbu         $v0, 0xE($v0)
    ctx->pc = 0x1d9628u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1d962c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D962Cu;
    {
        const bool branch_taken_0x1d962c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d962c) {
            ctx->pc = 0x1D9648u;
            goto label_1d9648;
        }
    }
    ctx->pc = 0x1D9634u;
    // 0x1d9634: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d9634u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9638: 0x0  nop
    ctx->pc = 0x1d9638u;
    // NOP
    // 0x1d963c: 0x468003e0  cvt.s.w     $f15, $f0
    ctx->pc = 0x1d963cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
    // 0x1d9640: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D9640u;
    {
        const bool branch_taken_0x1d9640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9640) {
            ctx->pc = 0x1D9664u;
            goto label_1d9664;
        }
    }
    ctx->pc = 0x1D9648u;
label_1d9648:
    // 0x1d9648: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d9648u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d964c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d964cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d9650: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d9650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d9654: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d9654u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9658: 0x0  nop
    ctx->pc = 0x1d9658u;
    // NOP
    // 0x1d965c: 0x468003e0  cvt.s.w     $f15, $f0
    ctx->pc = 0x1d965cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
    // 0x1d9660: 0x460f7bc0  add.s       $f15, $f15, $f15
    ctx->pc = 0x1d9660u;
    ctx->f[15] = FPU_ADD_S(ctx->f[15], ctx->f[15]);
label_1d9664:
    // 0x1d9664: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d9664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9668: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d9668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d966c: 0x9042000f  lbu         $v0, 0xF($v0)
    ctx->pc = 0x1d966cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 15)));
    // 0x1d9670: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D9670u;
    {
        const bool branch_taken_0x1d9670 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d9670) {
            ctx->pc = 0x1D968Cu;
            goto label_1d968c;
        }
    }
    ctx->pc = 0x1D9678u;
    // 0x1d9678: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d9678u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d967c: 0x0  nop
    ctx->pc = 0x1d967cu;
    // NOP
    // 0x1d9680: 0x46800420  cvt.s.w     $f16, $f0
    ctx->pc = 0x1d9680u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[16] = FPU_CVT_S_W(tmp); }
    // 0x1d9684: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D9684u;
    {
        const bool branch_taken_0x1d9684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9684) {
            ctx->pc = 0x1D96A8u;
            goto label_1d96a8;
        }
    }
    ctx->pc = 0x1D968Cu;
label_1d968c:
    // 0x1d968c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d968cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d9690: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d9690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d9694: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d9694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d9698: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d9698u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d969c: 0x0  nop
    ctx->pc = 0x1d969cu;
    // NOP
    // 0x1d96a0: 0x46800420  cvt.s.w     $f16, $f0
    ctx->pc = 0x1d96a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[16] = FPU_CVT_S_W(tmp); }
    // 0x1d96a4: 0x46108400  add.s       $f16, $f16, $f16
    ctx->pc = 0x1d96a4u;
    ctx->f[16] = FPU_ADD_S(ctx->f[16], ctx->f[16]);
label_1d96a8:
    // 0x1d96a8: 0xc0764f8  jal         func_1D93E0
    ctx->pc = 0x1D96A8u;
    SET_GPR_U32(ctx, 31, 0x1D96B0u);
    ctx->pc = 0x1D93E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D93E0u, 0x1D96A8u, 0x1D96B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D96B0u;
label_1d96b0:
    // 0x1d96b0: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1d96b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1d96b4: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x1d96b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d96b8: 0xc047406  jal         func_11D018
    ctx->pc = 0x1D96B8u;
    SET_GPR_U32(ctx, 31, 0x1D96C0u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1D96B8u, 0x1D96C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D96C0u;
label_1d96c0:
    // 0x1d96c0: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1d96c0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d96c4: 0xc7ac0058  lwc1        $f12, 0x58($sp)
    ctx->pc = 0x1d96c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d96c8: 0xc047406  jal         func_11D018
    ctx->pc = 0x1D96C8u;
    SET_GPR_U32(ctx, 31, 0x1D96D0u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1D96C8u, 0x1D96D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D96D0u;
label_1d96d0:
    // 0x1d96d0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1d96d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d96d4: 0x72602628  paddub      $a0, $s3, $zero
    ctx->pc = 0x1d96d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x1d96d8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D96D8u;
    SET_GPR_U32(ctx, 31, 0x1D96E0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D96D8u, 0x1D96E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D96E0u;
label_1d96e0:
    // 0x1d96e0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d96e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d96e4: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1d96e4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d96e8: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1d96e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1d96ec: 0xa3a2005e  sb          $v0, 0x5E($sp)
    ctx->pc = 0x1d96ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 94), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d96f0: 0x938288b8  lbu         $v0, -0x7748($gp)
    ctx->pc = 0x1d96f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936760)));
    // 0x1d96f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d96f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d96f8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1d96f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d96fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d96fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d9700: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1d9700u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d9704: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d9704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d9708: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1d9708u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d970c: 0x938288b4  lbu         $v0, -0x774C($gp)
    ctx->pc = 0x1d970cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936756)));
    // 0x1d9710: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d9710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d9714: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d9714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d9718: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d9718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d971c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d971cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d9720: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1d9720u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d9724: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1d9724u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1d9728: 0x93a2005e  lbu         $v0, 0x5E($sp)
    ctx->pc = 0x1d9728u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x1d972c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d972cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d9730: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1d9730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d9734: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d9734u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d9738: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1d9738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d973c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d973cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d9740: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1d9740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d9744: 0x93a2005f  lbu         $v0, 0x5F($sp)
    ctx->pc = 0x1d9744u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1d9748: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d9748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d974c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d974cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d9750: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d9750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d9754: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d9754u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d9758: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1d9758u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d975c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1d975cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1d9760: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1d9760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d9764: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d9764u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d9768: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1d9768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1d976c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d976cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d9770: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1d9770u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d9774: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D9774u;
    {
        const bool branch_taken_0x1d9774 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9774) {
            ctx->pc = 0x1D978Cu;
            goto label_1d978c;
        }
    }
    ctx->pc = 0x1D977Cu;
    // 0x1d977c: 0x93a2005e  lbu         $v0, 0x5E($sp)
    ctx->pc = 0x1d977cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x1d9780: 0xa38288b8  sb          $v0, -0x7748($gp)
    ctx->pc = 0x1d9780u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936760), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d9784: 0x93a2005f  lbu         $v0, 0x5F($sp)
    ctx->pc = 0x1d9784u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1d9788: 0xa38288b4  sb          $v0, -0x774C($gp)
    ctx->pc = 0x1d9788u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936756), (uint8_t)GPR_U32(ctx, 2));
label_1d978c:
    // 0x1d978c: 0x93a4005e  lbu         $a0, 0x5E($sp)
    ctx->pc = 0x1d978cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x1d9790: 0x93a5005f  lbu         $a1, 0x5F($sp)
    ctx->pc = 0x1d9790u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1d9794: 0x27a6005e  addiu       $a2, $sp, 0x5E
    ctx->pc = 0x1d9794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 94));
    // 0x1d9798: 0x27a7005f  addiu       $a3, $sp, 0x5F
    ctx->pc = 0x1d9798u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 95));
    // 0x1d979c: 0xc0780a4  jal         func_1E0290
    ctx->pc = 0x1D979Cu;
    SET_GPR_U32(ctx, 31, 0x1D97A4u);
    ctx->pc = 0x1E0290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0290u, 0x1D979Cu, 0x1D97A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D97A4u;
label_1d97a4:
    // 0x1d97a4: 0x93a2005e  lbu         $v0, 0x5E($sp)
    ctx->pc = 0x1d97a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x1d97a8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1d97a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d97ac: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1d97acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1d97b0: 0x24443eb8  addiu       $a0, $v0, 0x3EB8
    ctx->pc = 0x1d97b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16056));
    // 0x1d97b4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1d97b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d97b8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1d97b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d97bc: 0xc0551ec  jal         func_1547B0
    ctx->pc = 0x1D97BCu;
    SET_GPR_U32(ctx, 31, 0x1D97C4u);
    ctx->pc = 0x1547B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1547B0u, 0x1D97BCu, 0x1D97C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D97C4u;
label_1d97c4:
    // 0x1d97c4: 0x93a2005f  lbu         $v0, 0x5F($sp)
    ctx->pc = 0x1d97c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1d97c8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1d97c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d97cc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1d97ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1d97d0: 0x24443ec0  addiu       $a0, $v0, 0x3EC0
    ctx->pc = 0x1d97d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16064));
    // 0x1d97d4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1d97d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d97d8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1d97d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d97dc: 0xc0551ec  jal         func_1547B0
    ctx->pc = 0x1D97DCu;
    SET_GPR_U32(ctx, 31, 0x1D97E4u);
    ctx->pc = 0x1547B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1547B0u, 0x1D97DCu, 0x1D97E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D97E4u;
label_1d97e4:
    // 0x1d97e4: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1d97e4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d97e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d97e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d97ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d97ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d97f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d97f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d97f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d97f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d97f8: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1d97f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d97fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D97FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D97FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9804u;
    // 0x1d9804: 0x0  nop
    ctx->pc = 0x1d9804u;
    // NOP
    // 0x1d9808: 0x0  nop
    ctx->pc = 0x1d9808u;
    // NOP
    // 0x1d980c: 0x0  nop
    ctx->pc = 0x1d980cu;
    // NOP
    ctx->pc = 0x1d9810u;
}
