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

// Function: sub_001282F0
// Address: 0x1282f0 - 0x1285b0
void sub_001282F0_0x1282f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001282F0_0x1282f0");
#endif

    switch (ctx->pc) {
        case 0x12836cu: goto label_12836c;
        case 0x128378u: goto label_128378;
        case 0x128384u: goto label_128384;
        case 0x128390u: goto label_128390;
        case 0x128398u: goto label_128398;
        case 0x1283a0u: goto label_1283a0;
        case 0x128410u: goto label_128410;
        case 0x128478u: goto label_128478;
        case 0x1284e0u: goto label_1284e0;
        default: break;
    }

    ctx->pc = 0x1282f0u;

    // 0x1282f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1282f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1282f4: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1282f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1282f8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1282f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1282fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1282fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x128300: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x128300u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x128304: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x128304u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x128308: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x128308u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x12830c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x12830cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x128310: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x128310u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x128314: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x128314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128318: 0xc4a20014  lwc1        $f2, 0x14($a1)
    ctx->pc = 0x128318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12831c: 0xc4a30028  lwc1        $f3, 0x28($a1)
    ctx->pc = 0x12831cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x128320: 0xc4a4003c  lwc1        $f4, 0x3C($a1)
    ctx->pc = 0x128320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x128324: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x128324u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x128328: 0x70a08628  paddub      $s0, $a1, $zero
    ctx->pc = 0x128328u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x12832c: 0x46000947  neg.s       $f5, $f1
    ctx->pc = 0x12832cu;
    ctx->f[5] = FPU_NEG_S(ctx->f[1]);
    // 0x128330: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x128330u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x128334: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x128334u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x128338: 0x46002500  add.s       $f20, $f4, $f0
    ctx->pc = 0x128338u;
    ctx->f[20] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x12833c: 0x46020800  add.s       $f0, $f1, $f2
    ctx->pc = 0x12833cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x128340: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x128340u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x128344: 0x460025c0  add.s       $f23, $f4, $f0
    ctx->pc = 0x128344u;
    ctx->f[23] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x128348: 0x46022801  sub.s       $f0, $f5, $f2
    ctx->pc = 0x128348u;
    ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[2]);
    // 0x12834c: 0x46022840  add.s       $f1, $f5, $f2
    ctx->pc = 0x12834cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x128350: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x128350u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x128354: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x128354u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x128358: 0x46002580  add.s       $f22, $f4, $f0
    ctx->pc = 0x128358u;
    ctx->f[22] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x12835c: 0x46012540  add.s       $f21, $f4, $f1
    ctx->pc = 0x12835cu;
    ctx->f[21] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x128360: 0x4600bb46  mov.s       $f13, $f23
    ctx->pc = 0x128360u;
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    // 0x128364: 0xc04a00c  jal         func_128030
    ctx->pc = 0x128364u;
    SET_GPR_U32(ctx, 31, 0x12836Cu);
    ctx->pc = 0x128368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128364u;
    // 0x128368: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x128030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128030u, 0x128364u, 0x12836Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12836Cu;
label_12836c:
    // 0x12836c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x12836cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x128370: 0xc04a00c  jal         func_128030
    ctx->pc = 0x128370u;
    SET_GPR_U32(ctx, 31, 0x128378u);
    ctx->pc = 0x128374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128370u;
    // 0x128374: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x128030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128030u, 0x128370u, 0x128378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128378u;
label_128378:
    // 0x128378: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x128378u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x12837c: 0xc04a00c  jal         func_128030
    ctx->pc = 0x12837Cu;
    SET_GPR_U32(ctx, 31, 0x128384u);
    ctx->pc = 0x128380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12837Cu;
    // 0x128380: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x128030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128030u, 0x12837Cu, 0x128384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128384u;
label_128384:
    // 0x128384: 0x46000606  mov.s       $f24, $f0
    ctx->pc = 0x128384u;
    ctx->f[24] = FPU_MOV_S(ctx->f[0]);
    // 0x128388: 0xc047446  jal         func_11D118
    ctx->pc = 0x128388u;
    SET_GPR_U32(ctx, 31, 0x128390u);
    ctx->pc = 0x12838Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128388u;
    // 0x12838c: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D118u, 0x128388u, 0x128390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128390u;
label_128390:
    // 0x128390: 0xc044d24  jal         func_113490
    ctx->pc = 0x128390u;
    SET_GPR_U32(ctx, 31, 0x128398u);
    ctx->pc = 0x128394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128390u;
    // 0x128394: 0x70402628  paddub      $a0, $v0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113490u, 0x128390u, 0x128398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128398u;
label_128398:
    // 0x128398: 0xc047148  jal         func_11C520
    ctx->pc = 0x128398u;
    SET_GPR_U32(ctx, 31, 0x1283A0u);
    ctx->pc = 0x12839Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128398u;
    // 0x12839c: 0x70402628  paddub      $a0, $v0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C520u, 0x128398u, 0x1283A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1283A0u;
label_1283a0:
    // 0x1283a0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1283a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1283a4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1283a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1283a8: 0x4618a032  c.eq.s      $f20, $f24
    ctx->pc = 0x1283a8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1283ac: 0x0  nop
    ctx->pc = 0x1283acu;
    // NOP
    // 0x1283b0: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x1283B0u;
    {
        const bool branch_taken_0x1283b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1283B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1283B0u;
        // 0x1283b4: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1283b0) {
            ctx->pc = 0x128410u;
            goto label_128410;
        }
    }
    ctx->pc = 0x1283B8u;
    // 0x1283b8: 0x0  nop
    ctx->pc = 0x1283b8u;
    // NOP
    // 0x1283bc: 0x0  nop
    ctx->pc = 0x1283bcu;
    // NOP
    // 0x1283c0: 0x4600c043  div.s       $f1, $f24, $f0
    ctx->pc = 0x1283c0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[24], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[24], ctx->f[0]); }
    // 0x1283c4: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x1283c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1283c8: 0xc6020010  lwc1        $f2, 0x10($s0)
    ctx->pc = 0x1283c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1283cc: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x1283ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1283d0: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1283d0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1283d4: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1283d4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1283d8: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x1283d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x1283dc: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x1283dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1283e0: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x1283e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1283e4: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1283e4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1283e8: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1283e8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1283ec: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x1283ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x1283f0: 0xc6020024  lwc1        $f2, 0x24($s0)
    ctx->pc = 0x1283f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1283f4: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x1283f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1283f8: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1283f8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1283fc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1283fcu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x128400: 0x0  nop
    ctx->pc = 0x128400u;
    // NOP
    // 0x128404: 0x0  nop
    ctx->pc = 0x128404u;
    // NOP
    // 0x128408: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x128408u;
    {
        const bool branch_taken_0x128408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128408u;
        // 0x12840c: 0xe620000c  swc1        $f0, 0xC($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x128408) {
            ctx->pc = 0x12853Cu;
            goto label_12853c;
        }
    }
    ctx->pc = 0x128410u;
label_128410:
    // 0x128410: 0x4618a832  c.eq.s      $f21, $f24
    ctx->pc = 0x128410u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128414: 0x0  nop
    ctx->pc = 0x128414u;
    // NOP
    // 0x128418: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x128418u;
    {
        const bool branch_taken_0x128418 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x128418) {
            ctx->pc = 0x128478u;
            goto label_128478;
        }
    }
    ctx->pc = 0x128420u;
    // 0x128420: 0x0  nop
    ctx->pc = 0x128420u;
    // NOP
    // 0x128424: 0x0  nop
    ctx->pc = 0x128424u;
    // NOP
    // 0x128428: 0xc6030010  lwc1        $f3, 0x10($s0)
    ctx->pc = 0x128428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12842c: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x12842cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x128430: 0x4600c043  div.s       $f1, $f24, $f0
    ctx->pc = 0x128430u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[24], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[24], ctx->f[0]); }
    // 0x128434: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x128434u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x128438: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x128438u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[2], ctx->f[0]); ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x12843c: 0xe6220000  swc1        $f2, 0x0($s1)
    ctx->pc = 0x12843cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x128440: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x128440u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x128444: 0xc6020024  lwc1        $f2, 0x24($s0)
    ctx->pc = 0x128444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x128448: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x128448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12844c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x12844cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x128450: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x128450u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x128454: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x128454u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x128458: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x128458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12845c: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x12845cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128460: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x128460u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x128464: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x128464u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x128468: 0x0  nop
    ctx->pc = 0x128468u;
    // NOP
    // 0x12846c: 0x0  nop
    ctx->pc = 0x12846cu;
    // NOP
    // 0x128470: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x128470u;
    {
        const bool branch_taken_0x128470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128470u;
        // 0x128474: 0xe620000c  swc1        $f0, 0xC($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x128470) {
            ctx->pc = 0x12853Cu;
            goto label_12853c;
        }
    }
    ctx->pc = 0x128478u;
label_128478:
    // 0x128478: 0x4618b032  c.eq.s      $f22, $f24
    ctx->pc = 0x128478u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[22], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12847c: 0x0  nop
    ctx->pc = 0x12847cu;
    // NOP
    // 0x128480: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x128480u;
    {
        const bool branch_taken_0x128480 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x128480) {
            ctx->pc = 0x1284E0u;
            goto label_1284e0;
        }
    }
    ctx->pc = 0x128488u;
    // 0x128488: 0x0  nop
    ctx->pc = 0x128488u;
    // NOP
    // 0x12848c: 0x0  nop
    ctx->pc = 0x12848cu;
    // NOP
    // 0x128490: 0xc6030008  lwc1        $f3, 0x8($s0)
    ctx->pc = 0x128490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x128494: 0xc6020020  lwc1        $f2, 0x20($s0)
    ctx->pc = 0x128494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x128498: 0x4600c043  div.s       $f1, $f24, $f0
    ctx->pc = 0x128498u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[24], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[24], ctx->f[0]); }
    // 0x12849c: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x12849cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1284a0: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x1284a0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[2], ctx->f[0]); ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x1284a4: 0xe6220000  swc1        $f2, 0x0($s1)
    ctx->pc = 0x1284a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1284a8: 0xc6030024  lwc1        $f3, 0x24($s0)
    ctx->pc = 0x1284a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1284ac: 0xc6020018  lwc1        $f2, 0x18($s0)
    ctx->pc = 0x1284acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1284b0: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x1284b0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1284b4: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x1284b4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[2], ctx->f[0]); ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x1284b8: 0xe6220004  swc1        $f2, 0x4($s1)
    ctx->pc = 0x1284b8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x1284bc: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x1284bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x1284c0: 0xc6020010  lwc1        $f2, 0x10($s0)
    ctx->pc = 0x1284c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1284c4: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x1284c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1284c8: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1284c8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1284cc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1284ccu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1284d0: 0x0  nop
    ctx->pc = 0x1284d0u;
    // NOP
    // 0x1284d4: 0x0  nop
    ctx->pc = 0x1284d4u;
    // NOP
    // 0x1284d8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1284D8u;
    {
        const bool branch_taken_0x1284d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1284DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1284D8u;
        // 0x1284dc: 0xe620000c  swc1        $f0, 0xC($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1284d8) {
            ctx->pc = 0x12853Cu;
            goto label_12853c;
        }
    }
    ctx->pc = 0x1284E0u;
label_1284e0:
    // 0x1284e0: 0x4618b832  c.eq.s      $f23, $f24
    ctx->pc = 0x1284e0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[23], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1284e4: 0x0  nop
    ctx->pc = 0x1284e4u;
    // NOP
    // 0x1284e8: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x1284E8u;
    {
        const bool branch_taken_0x1284e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1284e8) {
            ctx->pc = 0x12853Cu;
            goto label_12853c;
        }
    }
    ctx->pc = 0x1284F0u;
    // 0x1284f0: 0x0  nop
    ctx->pc = 0x1284f0u;
    // NOP
    // 0x1284f4: 0x0  nop
    ctx->pc = 0x1284f4u;
    // NOP
    // 0x1284f8: 0xc6030024  lwc1        $f3, 0x24($s0)
    ctx->pc = 0x1284f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1284fc: 0xc6020018  lwc1        $f2, 0x18($s0)
    ctx->pc = 0x1284fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x128500: 0x4600c043  div.s       $f1, $f24, $f0
    ctx->pc = 0x128500u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[24], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[24], ctx->f[0]); }
    // 0x128504: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x128504u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x128508: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x128508u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[2], ctx->f[0]); ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x12850c: 0xe6220000  swc1        $f2, 0x0($s1)
    ctx->pc = 0x12850cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x128510: 0xc6030008  lwc1        $f3, 0x8($s0)
    ctx->pc = 0x128510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x128514: 0xc6020020  lwc1        $f2, 0x20($s0)
    ctx->pc = 0x128514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x128518: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x128518u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x12851c: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x12851cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[2], ctx->f[0]); ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x128520: 0xe6220004  swc1        $f2, 0x4($s1)
    ctx->pc = 0x128520u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x128524: 0xc6030010  lwc1        $f3, 0x10($s0)
    ctx->pc = 0x128524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x128528: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x128528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12852c: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x12852cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x128530: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x128530u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[2], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x128534: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x128534u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x128538: 0xe621000c  swc1        $f1, 0xC($s1)
    ctx->pc = 0x128538u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
label_12853c:
    // 0x12853c: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x12853cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128540: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x128540u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128544: 0x0  nop
    ctx->pc = 0x128544u;
    // NOP
    // 0x128548: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x128548u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12854c: 0x0  nop
    ctx->pc = 0x12854cu;
    // NOP
    // 0x128550: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x128550u;
    {
        const bool branch_taken_0x128550 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x128550) {
            ctx->pc = 0x128588u;
            goto label_128588;
        }
    }
    ctx->pc = 0x128558u;
    // 0x128558: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x128558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12855c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12855cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x128560: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x128560u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x128564: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x128564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128568: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x128568u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12856c: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x12856cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x128570: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x128570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128574: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x128574u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x128578: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x128578u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x12857c: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x12857cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128580: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x128580u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x128584: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x128584u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
label_128588:
    // 0x128588: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x128588u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12858c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x12858cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x128590: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x128590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x128594: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x128594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x128598: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x128598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x12859c: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x12859cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1285a0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1285a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1285a4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1285a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1285a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1285A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1285ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1285A8u;
        // 0x1285ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1285A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1285B0u;
}
