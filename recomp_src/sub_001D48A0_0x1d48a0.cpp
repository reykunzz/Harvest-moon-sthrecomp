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

// Function: sub_001D48A0
// Address: 0x1d48a0 - 0x1d49c0
void sub_001D48A0_0x1d48a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D48A0_0x1d48a0");
#endif

    switch (ctx->pc) {
        case 0x1d48d4u: goto label_1d48d4;
        case 0x1d490cu: goto label_1d490c;
        case 0x1d4928u: goto label_1d4928;
        default: break;
    }

    ctx->pc = 0x1d48a0u;

    // 0x1d48a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d48a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d48a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d48a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d48a8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x1d48a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x1d48ac: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1d48acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d48b0: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x1d48b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1d48b4: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1d48b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d48b8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1d48b8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1d48bc: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1d48bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d48c0: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x1d48c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1d48c4: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1d48c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d48c8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1d48c8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1d48cc: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D48CCu;
    SET_GPR_U32(ctx, 31, 0x1D48D4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D48CCu, 0x1D48D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D48D4u;
label_1d48d4:
    // 0x1d48d4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1d48d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d48d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d48d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d48dc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d48dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d48e0: 0xa4430180  sh          $v1, 0x180($v0)
    ctx->pc = 0x1d48e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 384), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d48e4: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1d48e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d48e8: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1d48e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d48ec: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1d48ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d48f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1d48f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1d48f4: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1d48f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d48f8: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1d48f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1d48fc: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1d48fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d4900: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1d4900u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1d4904: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D4904u;
    SET_GPR_U32(ctx, 31, 0x1D490Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D4904u, 0x1D490Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D490Cu;
label_1d490c:
    // 0x1d490c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D490Cu;
    {
        const bool branch_taken_0x1d490c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d490c) {
            ctx->pc = 0x1D4928u;
            goto label_1d4928;
        }
    }
    ctx->pc = 0x1D4914u;
    // 0x1d4914: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d4914u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4918: 0x0  nop
    ctx->pc = 0x1d4918u;
    // NOP
    // 0x1d491c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d491cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d4920: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D4920u;
    {
        const bool branch_taken_0x1d4920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4920) {
            ctx->pc = 0x1D4944u;
            goto label_1d4944;
        }
    }
    ctx->pc = 0x1D4928u;
label_1d4928:
    // 0x1d4928: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x1d4928u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d492c: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1d492cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d4930: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1d4930u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1d4934: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1d4934u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4938: 0x0  nop
    ctx->pc = 0x1d4938u;
    // NOP
    // 0x1d493c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d493cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d4940: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1d4940u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1d4944:
    // 0x1d4944: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4948: 0xe4600170  swc1        $f0, 0x170($v1)
    ctx->pc = 0x1d4948u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 368), bits); }
    // 0x1d494c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d494cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4950: 0x8063017d  lb          $v1, 0x17D($v1)
    ctx->pc = 0x1d4950u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 381)));
    // 0x1d4954: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1d4954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1d4958: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d4958u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d495c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d495cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d4960: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d4960u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4964: 0x0  nop
    ctx->pc = 0x1d4964u;
    // NOP
    // 0x1d4968: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d4968u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d496c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d496cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4970: 0xc4600170  lwc1        $f0, 0x170($v1)
    ctx->pc = 0x1d4970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4974: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d4974u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d4978: 0xe4600170  swc1        $f0, 0x170($v1)
    ctx->pc = 0x1d4978u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 368), bits); }
    // 0x1d497c: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d497cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4980: 0x3c034180  lui         $v1, 0x4180
    ctx->pc = 0x1d4980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16768 << 16));
    // 0x1d4984: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d4984u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d4988: 0xc4800170  lwc1        $f0, 0x170($a0)
    ctx->pc = 0x1d4988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d498c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d498cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d4990: 0xe4800170  swc1        $f0, 0x170($a0)
    ctx->pc = 0x1d4990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 368), bits); }
    // 0x1d4994: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4998: 0x84640180  lh          $a0, 0x180($v1)
    ctx->pc = 0x1d4998u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 384)));
    // 0x1d499c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d499cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d49a0: 0xa4640182  sh          $a0, 0x182($v1)
    ctx->pc = 0x1d49a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 386), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d49a4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d49a4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d49a8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d49a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d49ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1D49ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D49ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D49B4u;
    // 0x1d49b4: 0x0  nop
    ctx->pc = 0x1d49b4u;
    // NOP
    // 0x1d49b8: 0x0  nop
    ctx->pc = 0x1d49b8u;
    // NOP
    // 0x1d49bc: 0x0  nop
    ctx->pc = 0x1d49bcu;
    // NOP
    ctx->pc = 0x1d49c0u;
}
