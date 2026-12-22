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

// Function: sub_001D4520
// Address: 0x1d4520 - 0x1d46e0
void sub_001D4520_0x1d4520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4520_0x1d4520");
#endif

    switch (ctx->pc) {
        case 0x1d45c8u: goto label_1d45c8;
        case 0x1d45f0u: goto label_1d45f0;
        case 0x1d460cu: goto label_1d460c;
        case 0x1d4684u: goto label_1d4684;
        case 0x1d46a0u: goto label_1d46a0;
        case 0x1d46a8u: goto label_1d46a8;
        case 0x1d46bcu: goto label_1d46bc;
        default: break;
    }

    ctx->pc = 0x1d4520u;

    // 0x1d4520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d4520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d4524: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d4524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d4528: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1d4528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1d452c: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x1d452cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x1d4530: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1d4530u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d4534: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d4534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d4538: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d4538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d453c: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D453Cu;
    {
        const bool branch_taken_0x1d453c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d453c) {
            ctx->pc = 0x1D4578u;
            goto label_1d4578;
        }
    }
    ctx->pc = 0x1D4544u;
    // 0x1d4544: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4548: 0xc4610190  lwc1        $f1, 0x190($v1)
    ctx->pc = 0x1d4548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d454c: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1d454cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1d4550: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d4550u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4554: 0x0  nop
    ctx->pc = 0x1d4554u;
    // NOP
    // 0x1d4558: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d4558u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d455c: 0xe4600190  swc1        $f0, 0x190($v1)
    ctx->pc = 0x1d455cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 400), bits); }
    // 0x1d4560: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4564: 0xa0400185  sb          $zero, 0x185($v0)
    ctx->pc = 0x1d4564u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 389), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d4568: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d456c: 0xa0400186  sb          $zero, 0x186($v0)
    ctx->pc = 0x1d456cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 390), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d4570: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4574: 0xa040018b  sb          $zero, 0x18B($v0)
    ctx->pc = 0x1d4574u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 395), (uint8_t)GPR_U32(ctx, 0));
label_1d4578:
    // 0x1d4578: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d457c: 0x8042017c  lb          $v0, 0x17C($v0)
    ctx->pc = 0x1d457cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 380)));
    // 0x1d4580: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d4580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d4584: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d4584u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d4588: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1d4588u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d458c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1D458Cu;
    {
        const bool branch_taken_0x1d458c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d458c) {
            ctx->pc = 0x1D45C8u;
            goto label_1d45c8;
        }
    }
    ctx->pc = 0x1D4594u;
    // 0x1d4594: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1d4594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4598: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1d4598u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d459c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1d459cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d45a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d45a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d45a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d45a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d45a8: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1d45a8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1d45ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d45acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d45b0: 0x0  nop
    ctx->pc = 0x1d45b0u;
    // NOP
    // 0x1d45b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d45b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d45b8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d45b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d45bc: 0xe4400170  swc1        $f0, 0x170($v0)
    ctx->pc = 0x1d45bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 368), bits); }
    // 0x1d45c0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1D45C0u;
    {
        const bool branch_taken_0x1d45c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d45c0) {
            ctx->pc = 0x1D4670u;
            goto label_1d4670;
        }
    }
    ctx->pc = 0x1D45C8u;
label_1d45c8:
    // 0x1d45c8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1d45c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d45cc: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1d45ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d45d0: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1d45d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d45d4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1d45d4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1d45d8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1d45d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d45dc: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1d45dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1d45e0: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1d45e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d45e4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1d45e4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1d45e8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D45E8u;
    SET_GPR_U32(ctx, 31, 0x1D45F0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D45E8u, 0x1D45F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D45F0u;
label_1d45f0:
    // 0x1d45f0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D45F0u;
    {
        const bool branch_taken_0x1d45f0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d45f0) {
            ctx->pc = 0x1D460Cu;
            goto label_1d460c;
        }
    }
    ctx->pc = 0x1D45F8u;
    // 0x1d45f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d45f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d45fc: 0x0  nop
    ctx->pc = 0x1d45fcu;
    // NOP
    // 0x1d4600: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d4600u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d4604: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D4604u;
    {
        const bool branch_taken_0x1d4604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4604) {
            ctx->pc = 0x1D4628u;
            goto label_1d4628;
        }
    }
    ctx->pc = 0x1D460Cu;
label_1d460c:
    // 0x1d460c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d460cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d4610: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d4610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d4614: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d4614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d4618: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d4618u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d461c: 0x0  nop
    ctx->pc = 0x1d461cu;
    // NOP
    // 0x1d4620: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d4620u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d4624: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1d4624u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1d4628:
    // 0x1d4628: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d462c: 0xe4400170  swc1        $f0, 0x170($v0)
    ctx->pc = 0x1d462cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 368), bits); }
    // 0x1d4630: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4634: 0xc441018c  lwc1        $f1, 0x18C($v0)
    ctx->pc = 0x1d4634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 396)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d4638: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x1d4638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x1d463c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d463cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4640: 0x0  nop
    ctx->pc = 0x1d4640u;
    // NOP
    // 0x1d4644: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1d4644u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d4648: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d464c: 0xc4400170  lwc1        $f0, 0x170($v0)
    ctx->pc = 0x1d464cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4650: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d4650u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d4654: 0xe4400170  swc1        $f0, 0x170($v0)
    ctx->pc = 0x1d4654u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 368), bits); }
    // 0x1d4658: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d465c: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x1d465cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x1d4660: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d4660u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d4664: 0xc4600170  lwc1        $f0, 0x170($v1)
    ctx->pc = 0x1d4664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4668: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d4668u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d466c: 0xe4600170  swc1        $f0, 0x170($v1)
    ctx->pc = 0x1d466cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 368), bits); }
label_1d4670:
    // 0x1d4670: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4674: 0x80420184  lb          $v0, 0x184($v0)
    ctx->pc = 0x1d4674u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 388)));
    // 0x1d4678: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d4678u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d467c: 0xc075f80  jal         func_1D7E00
    ctx->pc = 0x1D467Cu;
    SET_GPR_U32(ctx, 31, 0x1D4684u);
    ctx->pc = 0x1D7E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7E00u, 0x1D467Cu, 0x1D4684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4684u;
label_1d4684:
    // 0x1d4684: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4688: 0x80420184  lb          $v0, 0x184($v0)
    ctx->pc = 0x1d4688u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 388)));
    // 0x1d468c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d468cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d4690: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4694: 0x24450160  addiu       $a1, $v0, 0x160
    ctx->pc = 0x1d4694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    // 0x1d4698: 0xc0752d0  jal         func_1D4B40
    ctx->pc = 0x1D4698u;
    SET_GPR_U32(ctx, 31, 0x1D46A0u);
    ctx->pc = 0x1D4B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4B40u, 0x1D4698u, 0x1D46A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D46A0u;
label_1d46a0:
    // 0x1d46a0: 0xc0763b0  jal         func_1D8EC0
    ctx->pc = 0x1D46A0u;
    SET_GPR_U32(ctx, 31, 0x1D46A8u);
    ctx->pc = 0x1D8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8EC0u, 0x1D46A0u, 0x1D46A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D46A8u;
label_1d46a8:
    // 0x1d46a8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d46a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d46ac: 0x80640184  lb          $a0, 0x184($v1)
    ctx->pc = 0x1d46acu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 388)));
    // 0x1d46b0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1d46b0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1d46b4: 0xc075a94  jal         func_1D6A50
    ctx->pc = 0x1D46B4u;
    SET_GPR_U32(ctx, 31, 0x1D46BCu);
    ctx->pc = 0x1D6A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6A50u, 0x1D46B4u, 0x1D46BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D46BCu;
label_1d46bc:
    // 0x1d46bc: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d46bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d46c0: 0x84640180  lh          $a0, 0x180($v1)
    ctx->pc = 0x1d46c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 384)));
    // 0x1d46c4: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d46c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d46c8: 0xa4640182  sh          $a0, 0x182($v1)
    ctx->pc = 0x1d46c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 386), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d46cc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d46ccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d46d0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d46d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d46d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D46D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D46D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D46DCu;
    // 0x1d46dc: 0x0  nop
    ctx->pc = 0x1d46dcu;
    // NOP
    ctx->pc = 0x1d46e0u;
}
