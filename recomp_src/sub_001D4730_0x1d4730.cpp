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

// Function: sub_001D4730
// Address: 0x1d4730 - 0x1d48a0
void sub_001D4730_0x1d4730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4730_0x1d4730");
#endif

    switch (ctx->pc) {
        case 0x1d4764u: goto label_1d4764;
        case 0x1d47e0u: goto label_1d47e0;
        case 0x1d4834u: goto label_1d4834;
        case 0x1d485cu: goto label_1d485c;
        default: break;
    }

    ctx->pc = 0x1d4730u;

    // 0x1d4730: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d4730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d4734: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d4734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d4738: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x1d4738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x1d473c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1d473cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d4740: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x1d4740u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1d4744: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1d4744u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d4748: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1d4748u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1d474c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1d474cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d4750: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x1d4750u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1d4754: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1d4754u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d4758: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1d4758u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1d475c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D475Cu;
    SET_GPR_U32(ctx, 31, 0x1D4764u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D475Cu, 0x1D4764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4764u;
label_1d4764:
    // 0x1d4764: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1d4764u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d4768: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1d4768u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1d476c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d476cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4770: 0xa4640180  sh          $a0, 0x180($v1)
    ctx->pc = 0x1d4770u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 384), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d4774: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4778: 0x8063017c  lb          $v1, 0x17C($v1)
    ctx->pc = 0x1d4778u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 380)));
    // 0x1d477c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1d477cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1d4780: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d4780u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d4784: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x1d4784u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d4788: 0x14600034  bnez        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1D4788u;
    {
        const bool branch_taken_0x1d4788 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4788) {
            ctx->pc = 0x1D485Cu;
            goto label_1d485c;
        }
    }
    ctx->pc = 0x1D4790u;
    // 0x1d4790: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4794: 0x8042017e  lb          $v0, 0x17E($v0)
    ctx->pc = 0x1d4794u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 382)));
    // 0x1d4798: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d4798u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d479c: 0x0  nop
    ctx->pc = 0x1d479cu;
    // NOP
    // 0x1d47a0: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1d47a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1d47a4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d47a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d47a8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1d47a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d47ac: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1d47acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d47b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d47b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d47b4: 0x0  nop
    ctx->pc = 0x1d47b4u;
    // NOP
    // 0x1d47b8: 0x468003e0  cvt.s.w     $f15, $f0
    ctx->pc = 0x1d47b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
    // 0x1d47bc: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1d47bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d47c0: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1d47c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1d47c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d47c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d47c8: 0x0  nop
    ctx->pc = 0x1d47c8u;
    // NOP
    // 0x1d47cc: 0x46800420  cvt.s.w     $f16, $f0
    ctx->pc = 0x1d47ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[16] = FPU_CVT_S_W(tmp); }
    // 0x1d47d0: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1d47d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1d47d4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1d47d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d47d8: 0xc0764f8  jal         func_1D93E0
    ctx->pc = 0x1D47D8u;
    SET_GPR_U32(ctx, 31, 0x1D47E0u);
    ctx->pc = 0x1D93E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D93E0u, 0x1D47D8u, 0x1D47E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D47E0u;
label_1d47e0:
    // 0x1d47e0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d47e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d47e4: 0xe4400170  swc1        $f0, 0x170($v0)
    ctx->pc = 0x1d47e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 368), bits); }
    // 0x1d47e8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d47e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d47ec: 0x8042017d  lb          $v0, 0x17D($v0)
    ctx->pc = 0x1d47ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 381)));
    // 0x1d47f0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d47f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d47f4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d47f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d47f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d47f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d47fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d47fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4800: 0x0  nop
    ctx->pc = 0x1d4800u;
    // NOP
    // 0x1d4804: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d4804u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d4808: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d480c: 0xc4400170  lwc1        $f0, 0x170($v0)
    ctx->pc = 0x1d480cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4810: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d4810u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d4814: 0xe4400170  swc1        $f0, 0x170($v0)
    ctx->pc = 0x1d4814u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 368), bits); }
    // 0x1d4818: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d481c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d481cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4820: 0x27a4001c  addiu       $a0, $sp, 0x1C
    ctx->pc = 0x1d4820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1d4824: 0x24650090  addiu       $a1, $v1, 0x90
    ctx->pc = 0x1d4824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
    // 0x1d4828: 0x24460150  addiu       $a2, $v0, 0x150
    ctx->pc = 0x1d4828u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
    // 0x1d482c: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1D482Cu;
    SET_GPR_U32(ctx, 31, 0x1D4834u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1D482Cu, 0x1D4834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4834u;
label_1d4834:
    // 0x1d4834: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d4834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4838: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1d4838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1d483c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d483cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d4840: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x1d4840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4844: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x1d4844u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d4848: 0xc4800170  lwc1        $f0, 0x170($a0)
    ctx->pc = 0x1d4848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d484c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d484cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d4850: 0xe4800170  swc1        $f0, 0x170($a0)
    ctx->pc = 0x1d4850u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 368), bits); }
    // 0x1d4854: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D4854u;
    {
        const bool branch_taken_0x1d4854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4854) {
            ctx->pc = 0x1D4878u;
            goto label_1d4878;
        }
    }
    ctx->pc = 0x1D485Cu;
label_1d485c:
    // 0x1d485c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1d485cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d4860: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1d4860u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d4864: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d4864u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4868: 0x0  nop
    ctx->pc = 0x1d4868u;
    // NOP
    // 0x1d486c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d486cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d4870: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4874: 0xe4600170  swc1        $f0, 0x170($v1)
    ctx->pc = 0x1d4874u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 368), bits); }
label_1d4878:
    // 0x1d4878: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d487c: 0x84640180  lh          $a0, 0x180($v1)
    ctx->pc = 0x1d487cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 384)));
    // 0x1d4880: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4884: 0xa4640182  sh          $a0, 0x182($v1)
    ctx->pc = 0x1d4884u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 386), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d4888: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d4888u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d488c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1d488cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d4890: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4898u;
    // 0x1d4898: 0x0  nop
    ctx->pc = 0x1d4898u;
    // NOP
    // 0x1d489c: 0x0  nop
    ctx->pc = 0x1d489cu;
    // NOP
    ctx->pc = 0x1d48a0u;
}
