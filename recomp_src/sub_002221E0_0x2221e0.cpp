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

// Function: sub_002221E0
// Address: 0x2221e0 - 0x222630
void sub_002221E0_0x2221e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002221E0_0x2221e0");
#endif

    switch (ctx->pc) {
        case 0x222220u: goto label_222220;
        case 0x222290u: goto label_222290;
        case 0x2222e8u: goto label_2222e8;
        case 0x2223b0u: goto label_2223b0;
        case 0x2223fcu: goto label_2223fc;
        case 0x222410u: goto label_222410;
        case 0x222498u: goto label_222498;
        case 0x2224acu: goto label_2224ac;
        case 0x2224b4u: goto label_2224b4;
        case 0x2224c8u: goto label_2224c8;
        case 0x2224dcu: goto label_2224dc;
        case 0x222518u: goto label_222518;
        case 0x222550u: goto label_222550;
        case 0x222594u: goto label_222594;
        case 0x2225d0u: goto label_2225d0;
        case 0x22260cu: goto label_22260c;
        default: break;
    }

    ctx->pc = 0x2221e0u;

    // 0x2221e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2221e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2221e4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x2221e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x2221e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2221e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2221ec: 0xa7a40068  sh          $a0, 0x68($sp)
    ctx->pc = 0x2221ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 104), (uint16_t)GPR_U32(ctx, 4));
    // 0x2221f0: 0x87a20068  lh          $v0, 0x68($sp)
    ctx->pc = 0x2221f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2221f4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2221f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2221f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2221f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2221fc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2221fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x222200: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x222200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x222204: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x222204u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x222208: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x222208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x22220c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22220cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x222210: 0x24500020  addiu       $s0, $v0, 0x20
    ctx->pc = 0x222210u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x222214: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x222214u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x222218: 0xc0883c8  jal         func_220F20
    ctx->pc = 0x222218u;
    SET_GPR_U32(ctx, 31, 0x222220u);
    ctx->pc = 0x220F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220F20u, 0x222218u, 0x222220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222220u;
label_222220:
    // 0x222220: 0xc6000060  lwc1        $f0, 0x60($s0)
    ctx->pc = 0x222220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x222224: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x222224u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x222228: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x222228u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x22222c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x22222cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x222230: 0x0  nop
    ctx->pc = 0x222230u;
    // NOP
    // 0x222234: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x222234u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x222238: 0xc6000068  lwc1        $f0, 0x68($s0)
    ctx->pc = 0x222238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x22223c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x22223cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x222240: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x222240u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x222244: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x222244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x222248: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x222248u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22224c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x22224cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x222250: 0x0  nop
    ctx->pc = 0x222250u;
    // NOP
    // 0x222254: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x222254u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x222258: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x222258u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x22225c: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x22225cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x222260: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x222260u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x222264: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x222264u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x222268: 0x0  nop
    ctx->pc = 0x222268u;
    // NOP
    // 0x22226c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x22226cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x222270: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x222270u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x222274: 0xc6000044  lwc1        $f0, 0x44($s0)
    ctx->pc = 0x222274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x222278: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x222278u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x22227c: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x22227cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x222280: 0x26050040  addiu       $a1, $s0, 0x40
    ctx->pc = 0x222280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x222284: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x222284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x222288: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x222288u;
    SET_GPR_U32(ctx, 31, 0x222290u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x222288u, 0x222290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222290u;
label_222290:
    // 0x222290: 0xc7a1005c  lwc1        $f1, 0x5C($sp)
    ctx->pc = 0x222290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x222294: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x222294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x222298: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x222298u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x22229c: 0x0  nop
    ctx->pc = 0x22229cu;
    // NOP
    // 0x2222a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2222a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2222a4: 0x0  nop
    ctx->pc = 0x2222a4u;
    // NOP
    // 0x2222a8: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x2222A8u;
    {
        const bool branch_taken_0x2222a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2222a8) {
            ctx->pc = 0x222310u;
            goto label_222310;
        }
    }
    ctx->pc = 0x2222B0u;
    // 0x2222b0: 0x8602008e  lh          $v0, 0x8E($s0)
    ctx->pc = 0x2222b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 142)));
    // 0x2222b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2222b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2222b8: 0xa602008e  sh          $v0, 0x8E($s0)
    ctx->pc = 0x2222b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 142), (uint16_t)GPR_U32(ctx, 2));
    // 0x2222bc: 0x8602008e  lh          $v0, 0x8E($s0)
    ctx->pc = 0x2222bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 142)));
    // 0x2222c0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2222c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2222c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2222c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2222c8: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2222c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2222cc: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2222CCu;
    {
        const bool branch_taken_0x2222cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2222cc) {
            ctx->pc = 0x2222E8u;
            goto label_2222e8;
        }
    }
    ctx->pc = 0x2222D4u;
    // 0x2222d4: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x2222d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x2222d8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x2222d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2222dc: 0xae020090  sw          $v0, 0x90($s0)
    ctx->pc = 0x2222dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 2));
    // 0x2222e0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2222E0u;
    {
        const bool branch_taken_0x2222e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2222e0) {
            ctx->pc = 0x222310u;
            goto label_222310;
        }
    }
    ctx->pc = 0x2222E8u;
label_2222e8:
    // 0x2222e8: 0xa600008e  sh          $zero, 0x8E($s0)
    ctx->pc = 0x2222e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 142), (uint16_t)GPR_U32(ctx, 0));
    // 0x2222ec: 0x8602008c  lh          $v0, 0x8C($s0)
    ctx->pc = 0x2222ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 140)));
    // 0x2222f0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2222f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2222f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2222f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2222f8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2222f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2222fc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x2222fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x222300: 0x24423470  addiu       $v0, $v0, 0x3470
    ctx->pc = 0x222300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13424));
    // 0x222304: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x222304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x222308: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x222308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22230c: 0xae020090  sw          $v0, 0x90($s0)
    ctx->pc = 0x22230cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 2));
label_222310:
    // 0x222310: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x222310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x222314: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x222314u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x222318: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x222318u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x22231c: 0x0  nop
    ctx->pc = 0x22231cu;
    // NOP
    // 0x222320: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x222320u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x222324: 0xc6000040  lwc1        $f0, 0x40($s0)
    ctx->pc = 0x222324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x222328: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x222328u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x22232c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x22232cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x222330: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x222330u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x222334: 0x0  nop
    ctx->pc = 0x222334u;
    // NOP
    // 0x222338: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x222338u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x22233c: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x22233cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x222340: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x222340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x222344: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x222344u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x222348: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x222348u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x22234c: 0x0  nop
    ctx->pc = 0x22234cu;
    // NOP
    // 0x222350: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x222350u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x222354: 0xc6000048  lwc1        $f0, 0x48($s0)
    ctx->pc = 0x222354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x222358: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x222358u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x22235c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x22235cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x222360: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x222360u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x222364: 0x0  nop
    ctx->pc = 0x222364u;
    // NOP
    // 0x222368: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x222368u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x22236c: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x22236cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x222370: 0xc6000044  lwc1        $f0, 0x44($s0)
    ctx->pc = 0x222370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x222374: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x222374u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x222378: 0xc6010040  lwc1        $f1, 0x40($s0)
    ctx->pc = 0x222378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x22237c: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x22237cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x222380: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x222380u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x222384: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x222384u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x222388: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x222388u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x22238c: 0x0  nop
    ctx->pc = 0x22238cu;
    // NOP
    // 0x222390: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x222390u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x222394: 0xc6010048  lwc1        $f1, 0x48($s0)
    ctx->pc = 0x222394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x222398: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x222398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x22239c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x22239cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2223a0: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x2223a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x2223a4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2223a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2223a8: 0xc04a240  jal         func_128900
    ctx->pc = 0x2223A8u;
    SET_GPR_U32(ctx, 31, 0x2223B0u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x2223A8u, 0x2223B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2223B0u;
label_2223b0:
    // 0x2223b0: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x2223b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x2223b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2223b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2223b8: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x2223b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2223bc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2223bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2223c0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x2223c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x2223c4: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x2223c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x2223c8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2223c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2223cc: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x2223ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2223d0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2223d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2223d4: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x2223d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x2223d8: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x2223d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2223dc: 0x9042000c  lbu         $v0, 0xC($v0)
    ctx->pc = 0x2223dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2223e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2223e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2223e4: 0x1440005a  bnez        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x2223E4u;
    {
        const bool branch_taken_0x2223e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2223e4) {
            ctx->pc = 0x222550u;
            goto label_222550;
        }
    }
    ctx->pc = 0x2223ECu;
    // 0x2223ec: 0x87a40068  lh          $a0, 0x68($sp)
    ctx->pc = 0x2223ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2223f0: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x2223f0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x2223f4: 0xc087ffc  jal         func_21FFF0
    ctx->pc = 0x2223F4u;
    SET_GPR_U32(ctx, 31, 0x2223FCu);
    ctx->pc = 0x21FFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FFF0u, 0x2223F4u, 0x2223FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2223FCu;
label_2223fc:
    // 0x2223fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2223FCu;
    {
        const bool branch_taken_0x2223fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2223fc) {
            ctx->pc = 0x222410u;
            goto label_222410;
        }
    }
    ctx->pc = 0x222404u;
    // 0x222404: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x222404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222408: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x222408u;
    {
        const bool branch_taken_0x222408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222408) {
            ctx->pc = 0x222610u;
            goto label_222610;
        }
    }
    ctx->pc = 0x222410u;
label_222410:
    // 0x222410: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x222410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x222414: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x222414u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x222418: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x222418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x22241c: 0x3c023ac4  lui         $v0, 0x3AC4
    ctx->pc = 0x22241cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15044 << 16));
    // 0x222420: 0x34429ba6  ori         $v0, $v0, 0x9BA6
    ctx->pc = 0x222420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39846);
    // 0x222424: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x222424u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x222428: 0x0  nop
    ctx->pc = 0x222428u;
    // NOP
    // 0x22242c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x22242cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x222430: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x222430u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x222434: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x222434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x222438: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x222438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x22243c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x22243cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x222440: 0x0  nop
    ctx->pc = 0x222440u;
    // NOP
    // 0x222444: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x222444u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x222448: 0x0  nop
    ctx->pc = 0x222448u;
    // NOP
    // 0x22244c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x22244Cu;
    {
        const bool branch_taken_0x22244c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x22244c) {
            ctx->pc = 0x222464u;
            goto label_222464;
        }
    }
    ctx->pc = 0x222454u;
    // 0x222454: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x222454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x222458: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x222458u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x22245c: 0x0  nop
    ctx->pc = 0x22245cu;
    // NOP
    // 0x222460: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x222460u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
label_222464:
    // 0x222464: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x222464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x222468: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x222468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x22246c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x22246cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x222470: 0x0  nop
    ctx->pc = 0x222470u;
    // NOP
    // 0x222474: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x222474u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x222478: 0x0  nop
    ctx->pc = 0x222478u;
    // NOP
    // 0x22247c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x22247Cu;
    {
        const bool branch_taken_0x22247c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x22247c) {
            ctx->pc = 0x2224B4u;
            goto label_2224b4;
        }
    }
    ctx->pc = 0x222484u;
    // 0x222484: 0x87a40068  lh          $a0, 0x68($sp)
    ctx->pc = 0x222484u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x222488: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x222488u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x22248c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22248cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222490: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x222490u;
    SET_GPR_U32(ctx, 31, 0x222498u);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x222490u, 0x222498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222498u;
label_222498:
    // 0x222498: 0x87a40068  lh          $a0, 0x68($sp)
    ctx->pc = 0x222498u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x22249c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x22249cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2224a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2224a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2224a4: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x2224A4u;
    SET_GPR_U32(ctx, 31, 0x2224ACu);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x2224A4u, 0x2224ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2224ACu;
label_2224ac:
    // 0x2224ac: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2224ACu;
    {
        const bool branch_taken_0x2224ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2224ac) {
            ctx->pc = 0x222518u;
            goto label_222518;
        }
    }
    ctx->pc = 0x2224B4u;
label_2224b4:
    // 0x2224b4: 0x87a40068  lh          $a0, 0x68($sp)
    ctx->pc = 0x2224b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2224b8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x2224b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2224bc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x2224bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2224c0: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x2224C0u;
    SET_GPR_U32(ctx, 31, 0x2224C8u);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x2224C0u, 0x2224C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2224C8u;
label_2224c8:
    // 0x2224c8: 0x87a40068  lh          $a0, 0x68($sp)
    ctx->pc = 0x2224c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2224cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2224ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2224d0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x2224d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2224d4: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x2224D4u;
    SET_GPR_U32(ctx, 31, 0x2224DCu);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x2224D4u, 0x2224DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2224DCu;
label_2224dc:
    // 0x2224dc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2224dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2224e0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x2224e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2224e4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x2224e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2224e8: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x2224e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2224ec: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2224ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2224f0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2224f0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2224f4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x2224f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2224f8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x2224f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x2224fc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x2224fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x222500: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x222500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x222504: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x222504u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x222508: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x222508u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x22250c: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x22250cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x222510: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x222510u;
    SET_GPR_U32(ctx, 31, 0x222518u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x222510u, 0x222518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222518u;
label_222518:
    // 0x222518: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x222518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x22251c: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x22251cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x222520: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x222520u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x222524: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x222524u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x222528: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x222528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x22252c: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x22252cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x222530: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x222530u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x222534: 0x0  nop
    ctx->pc = 0x222534u;
    // NOP
    // 0x222538: 0x45010011  bc1t        . + 4 + (0x11 << 2)
    ctx->pc = 0x222538u;
    {
        const bool branch_taken_0x222538 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x222538) {
            ctx->pc = 0x222580u;
            goto label_222580;
        }
    }
    ctx->pc = 0x222540u;
    // 0x222540: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x222540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x222544: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x222544u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x222548: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x222548u;
    {
        const bool branch_taken_0x222548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222548) {
            ctx->pc = 0x222580u;
            goto label_222580;
        }
    }
    ctx->pc = 0x222550u;
label_222550:
    // 0x222550: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x222550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x222554: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x222554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x222558: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x222558u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x22255c: 0x0  nop
    ctx->pc = 0x22255cu;
    // NOP
    // 0x222560: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x222560u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x222564: 0x0  nop
    ctx->pc = 0x222564u;
    // NOP
    // 0x222568: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x222568u;
    {
        const bool branch_taken_0x222568 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x222568) {
            ctx->pc = 0x222580u;
            goto label_222580;
        }
    }
    ctx->pc = 0x222570u;
    // 0x222570: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x222570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x222574: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x222574u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x222578: 0x0  nop
    ctx->pc = 0x222578u;
    // NOP
    // 0x22257c: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x22257cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
label_222580:
    // 0x222580: 0xc60c0018  lwc1        $f12, 0x18($s0)
    ctx->pc = 0x222580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x222584: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x222584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x222588: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x222588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x22258c: 0xc088440  jal         func_221100
    ctx->pc = 0x22258Cu;
    SET_GPR_U32(ctx, 31, 0x222594u);
    ctx->pc = 0x221100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221100u, 0x22258Cu, 0x222594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222594u;
label_222594:
    // 0x222594: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x222594u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x222598: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x222598u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x22259c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22259cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2225a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2225a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2225a4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x2225a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2225a8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x2225a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x2225ac: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x2225acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x2225b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2225b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2225b4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x2225b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2225b8: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x2225b8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2225bc: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x2225bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2225c0: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x2225c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2225c4: 0xc60f0088  lwc1        $f15, 0x88($s0)
    ctx->pc = 0x2225c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x2225c8: 0xc049144  jal         func_124510
    ctx->pc = 0x2225C8u;
    SET_GPR_U32(ctx, 31, 0x2225D0u);
    ctx->pc = 0x124510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124510u, 0x2225C8u, 0x2225D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2225D0u;
label_2225d0:
    // 0x2225d0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x2225d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2225d4: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x2225d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2225d8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2225d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2225dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2225dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2225e0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x2225e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2225e4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x2225e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x2225e8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x2225e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x2225ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2225ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2225f0: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x2225f0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2225f4: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x2225f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2225f8: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x2225f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2225fc: 0xc7af0054  lwc1        $f15, 0x54($sp)
    ctx->pc = 0x2225fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x222600: 0xc6100088  lwc1        $f16, 0x88($s0)
    ctx->pc = 0x222600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x222604: 0xc04917c  jal         func_1245F0
    ctx->pc = 0x222604u;
    SET_GPR_U32(ctx, 31, 0x22260Cu);
    ctx->pc = 0x1245F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1245F0u, 0x222604u, 0x22260Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22260Cu;
label_22260c:
    // 0x22260c: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x22260cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_222610:
    // 0x222610: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x222610u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x222614: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x222614u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x222618: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x222618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x22261c: 0x3e00008  jr          $ra
    ctx->pc = 0x22261Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22261Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222624u;
    // 0x222624: 0x0  nop
    ctx->pc = 0x222624u;
    // NOP
    // 0x222628: 0x0  nop
    ctx->pc = 0x222628u;
    // NOP
    // 0x22262c: 0x0  nop
    ctx->pc = 0x22262cu;
    // NOP
    ctx->pc = 0x222630u;
}
