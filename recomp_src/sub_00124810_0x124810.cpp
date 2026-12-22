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

// Function: sub_00124810
// Address: 0x124810 - 0x1249e0
void sub_00124810_0x124810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124810_0x124810");
#endif

    switch (ctx->pc) {
        case 0x1248ccu: goto label_1248cc;
        case 0x1248d8u: goto label_1248d8;
        case 0x1248e4u: goto label_1248e4;
        case 0x124900u: goto label_124900;
        case 0x124910u: goto label_124910;
        case 0x124924u: goto label_124924;
        case 0x124930u: goto label_124930;
        case 0x124944u: goto label_124944;
        case 0x124950u: goto label_124950;
        case 0x124968u: goto label_124968;
        case 0x124980u: goto label_124980;
        case 0x124988u: goto label_124988;
        default: break;
    }

    ctx->pc = 0x124810u;

    // 0x124810: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x124810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x124814: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x124814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x124818: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x124818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x12481c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x12481cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x124820: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x124820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x124824: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x124824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x124828: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x124828u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x12482c: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x12482cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x124830: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x124830u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x124834: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x124834u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x124838: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x124838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12483c: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x12483cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x124840: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x124840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x124844: 0x70809e28  paddub      $s3, $a0, $zero
    ctx->pc = 0x124844u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x124848: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x124848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12484c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x12484cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x124850: 0x460065c6  mov.s       $f23, $f12
    ctx->pc = 0x124850u;
    ctx->f[23] = FPU_MOV_S(ctx->f[12]);
    // 0x124854: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x124854u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x124858: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x124858u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12485c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12485cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x124860: 0xe4830000  swc1        $f3, 0x0($a0)
    ctx->pc = 0x124860u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x124864: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x124864u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x124868: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x124868u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x12486c: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x12486cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x124870: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x124870u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x124874: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x124874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124878: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x124878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12487c: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x12487cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124880: 0x27b100f4  addiu       $s1, $sp, 0xF4
    ctx->pc = 0x124880u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x124884: 0x46006d86  mov.s       $f22, $f13
    ctx->pc = 0x124884u;
    ctx->f[22] = FPU_MOV_S(ctx->f[13]);
    // 0x124888: 0x27b200f8  addiu       $s2, $sp, 0xF8
    ctx->pc = 0x124888u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x12488c: 0x46007546  mov.s       $f21, $f14
    ctx->pc = 0x12488cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[14]);
    // 0x124890: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x124890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x124894: 0x46007d06  mov.s       $f20, $f15
    ctx->pc = 0x124894u;
    ctx->f[20] = FPU_MOV_S(ctx->f[15]);
    // 0x124898: 0xc4420040  lwc1        $f2, 0x40($v0)
    ctx->pc = 0x124898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12489c: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x12489cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1248a0: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1248a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1248a4: 0xe7a100f0  swc1        $f1, 0xF0($sp)
    ctx->pc = 0x1248a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x1248a8: 0xc4410044  lwc1        $f1, 0x44($v0)
    ctx->pc = 0x1248a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1248ac: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1248acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1248b0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1248b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1248b4: 0xc4410048  lwc1        $f1, 0x48($v0)
    ctx->pc = 0x1248b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1248b8: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1248b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1248bc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1248bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1248c0: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1248c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1248c4: 0xc04a240  jal         func_128900
    ctx->pc = 0x1248C4u;
    SET_GPR_U32(ctx, 31, 0x1248CCu);
    ctx->pc = 0x1248C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1248C4u;
    // 0x1248c8: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1248C4u, 0x1248CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1248CCu;
label_1248cc:
    // 0x1248cc: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1248ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1248d0: 0xc04a390  jal         func_128E40
    ctx->pc = 0x1248D0u;
    SET_GPR_U32(ctx, 31, 0x1248D8u);
    ctx->pc = 0x1248D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1248D0u;
    // 0x1248d4: 0x27a500f0  addiu       $a1, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128E40u, 0x1248D0u, 0x1248D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1248D8u;
label_1248d8:
    // 0x1248d8: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1248d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1248dc: 0xc04a3f8  jal         func_128FE0
    ctx->pc = 0x1248DCu;
    SET_GPR_U32(ctx, 31, 0x1248E4u);
    ctx->pc = 0x1248E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1248DCu;
    // 0x1248e0: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128FE0u, 0x1248DCu, 0x1248E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1248E4u;
label_1248e4:
    // 0x1248e4: 0x4600b807  neg.s       $f0, $f23
    ctx->pc = 0x1248e4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[23]);
    // 0x1248e8: 0xe7a000f0  swc1        $f0, 0xF0($sp)
    ctx->pc = 0x1248e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x1248ec: 0x4600b007  neg.s       $f0, $f22
    ctx->pc = 0x1248ecu;
    ctx->f[0] = FPU_NEG_S(ctx->f[22]);
    // 0x1248f0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1248f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1248f4: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1248f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1248f8: 0xc04a240  jal         func_128900
    ctx->pc = 0x1248F8u;
    SET_GPR_U32(ctx, 31, 0x124900u);
    ctx->pc = 0x1248FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1248F8u;
    // 0x1248fc: 0xe6550000  swc1        $f21, 0x0($s2) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1248F8u, 0x124900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124900u;
label_124900:
    // 0x124900: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x124900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x124904: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x124904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x124908: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x124908u;
    SET_GPR_U32(ctx, 31, 0x124910u);
    ctx->pc = 0x12490Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124908u;
    // 0x12490c: 0x70803628  paddub      $a2, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x124908u, 0x124910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124910u;
label_124910:
    // 0x124910: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x124910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124914: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x124914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x124918: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x124918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x12491c: 0xc04a20c  jal         func_128830
    ctx->pc = 0x12491Cu;
    SET_GPR_U32(ctx, 31, 0x124924u);
    ctx->pc = 0x124920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12491Cu;
    // 0x124920: 0x24450070  addiu       $a1, $v0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128830u, 0x12491Cu, 0x124924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124924u;
label_124924:
    // 0x124924: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x124924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x124928: 0xc04a20c  jal         func_128830
    ctx->pc = 0x124928u;
    SET_GPR_U32(ctx, 31, 0x124930u);
    ctx->pc = 0x12492Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124928u;
    // 0x12492c: 0x27a500f0  addiu       $a1, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128830u, 0x124928u, 0x124930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124930u;
label_124930:
    // 0x124930: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x124930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x124934: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x124934u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x124938: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x124938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x12493c: 0xc04a16c  jal         func_1285B0
    ctx->pc = 0x12493Cu;
    SET_GPR_U32(ctx, 31, 0x124944u);
    ctx->pc = 0x124940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12493Cu;
    // 0x124940: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1285B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1285B0u, 0x12493Cu, 0x124944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124944u;
label_124944:
    // 0x124944: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x124944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x124948: 0xc04a084  jal         func_128210
    ctx->pc = 0x124948u;
    SET_GPR_U32(ctx, 31, 0x124950u);
    ctx->pc = 0x12494Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124948u;
    // 0x12494c: 0x27a50100  addiu       $a1, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128210u, 0x124948u, 0x124950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124950u;
label_124950:
    // 0x124950: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x124950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x124954: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x124954u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x124958: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x124958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12495c: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x12495cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x124960: 0xc04a240  jal         func_128900
    ctx->pc = 0x124960u;
    SET_GPR_U32(ctx, 31, 0x124968u);
    ctx->pc = 0x124964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124960u;
    // 0x124964: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x124960u, 0x124968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124968u;
label_124968:
    // 0x124968: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x124968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12496c: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x12496cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x124970: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x124970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x124974: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x124974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x124978: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x124978u;
    SET_GPR_U32(ctx, 31, 0x124980u);
    ctx->pc = 0x12497Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124978u;
    // 0x12497c: 0x24440070  addiu       $a0, $v0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x124978u, 0x124980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124980u;
label_124980:
    // 0x124980: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x124980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x124984: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x124984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_124988:
    // 0x124988: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x124988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x12498c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x12498cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x124990: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x124990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x124994: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x124994u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
    // 0x124998: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x124998u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    // 0x12499c: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x12499cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x1249a0: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1249A0u;
    {
        const bool branch_taken_0x1249a0 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1249A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1249A0u;
        // 0x1249a4: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1249a0) {
            ctx->pc = 0x124988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124988;
        }
    }
    ctx->pc = 0x1249A8u;
    // 0x1249a8: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x1249a8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1249ac: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1249acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1249b0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1249b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1249b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1249b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1249b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1249b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1249bc: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1249bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1249c0: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1249c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1249c4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1249c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1249c8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1249c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1249cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1249CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1249D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1249CCu;
        // 0x1249d0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1249CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1249D4u;
    // 0x1249d4: 0x0  nop
    ctx->pc = 0x1249d4u;
    // NOP
    // 0x1249d8: 0x0  nop
    ctx->pc = 0x1249d8u;
    // NOP
    // 0x1249dc: 0x0  nop
    ctx->pc = 0x1249dcu;
    // NOP
    ctx->pc = 0x1249e0u;
}
