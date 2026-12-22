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

// Function: sub_0012A3D0
// Address: 0x12a3d0 - 0x12a690
void sub_0012A3D0_0x12a3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012A3D0_0x12a3d0");
#endif

    switch (ctx->pc) {
        case 0x12a438u: goto label_12a438;
        case 0x12a44cu: goto label_12a44c;
        case 0x12a450u: goto label_12a450;
        case 0x12a468u: goto label_12a468;
        case 0x12a488u: goto label_12a488;
        case 0x12a4a4u: goto label_12a4a4;
        case 0x12a4c0u: goto label_12a4c0;
        case 0x12a594u: goto label_12a594;
        case 0x12a5a8u: goto label_12a5a8;
        case 0x12a5d4u: goto label_12a5d4;
        default: break;
    }

    ctx->pc = 0x12a3d0u;

    // 0x12a3d0: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x12a3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x12a3d4: 0x7fbf00a0  sq          $ra, 0xA0($sp)
    ctx->pc = 0x12a3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 31));
    // 0x12a3d8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x12a3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x12a3dc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x12a3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x12a3e0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x12a3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x12a3e4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x12a3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x12a3e8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x12a3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x12a3ec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x12a3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x12a3f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x12a3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x12a3f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12a3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x12a3f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12a3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12a3fc: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x12a3fcu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x12a400: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x12a400u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x12a404: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x12a404u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x12a408: 0x7080b628  paddub      $s6, $a0, $zero
    ctx->pc = 0x12a408u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x12a40c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12a40cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12a410: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x12a410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x12a414: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x12a414u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x12a418: 0x70a0ae28  paddub      $s5, $a1, $zero
    ctx->pc = 0x12a418u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x12a41c: 0x70c0a628  paddub      $s4, $a2, $zero
    ctx->pc = 0x12a41cu;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x12a420: 0xafa700dc  sw          $a3, 0xDC($sp)
    ctx->pc = 0x12a420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 7));
    // 0x12a424: 0x7100be28  paddub      $s7, $t0, $zero
    ctx->pc = 0x12a424u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x12a428: 0x7120f628  paddub      $fp, $t1, $zero
    ctx->pc = 0x12a428u;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x12a42c: 0xafaa00d8  sw          $t2, 0xD8($sp)
    ctx->pc = 0x12a42cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 10));
    // 0x12a430: 0xc04a21c  jal         func_128870
    ctx->pc = 0x12A430u;
    SET_GPR_U32(ctx, 31, 0x12A438u);
    ctx->pc = 0x12A434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A430u;
    // 0x12a434: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x12A430u, 0x12A438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A438u;
label_12a438:
    // 0x12a438: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x12a438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x12a43c: 0xa3a000c0  sb          $zero, 0xC0($sp)
    ctx->pc = 0x12a43cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 0));
    // 0x12a440: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x12a440u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12a444: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x12A444u;
    {
        const bool branch_taken_0x12a444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A444u;
        // 0x12a448: 0xafa2015c  sw          $v0, 0x15C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a444) {
            ctx->pc = 0x12A620u;
            goto label_12a620;
        }
    }
    ctx->pc = 0x12A44Cu;
label_12a44c:
    // 0x12a44c: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x12a44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_12a450:
    // 0x12a450: 0x72c02e28  paddub      $a1, $s6, $zero
    ctx->pc = 0x12a450u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x12a454: 0x72a03628  paddub      $a2, $s5, $zero
    ctx->pc = 0x12a454u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x12a458: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x12a458u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12a45c: 0xa3a000c0  sb          $zero, 0xC0($sp)
    ctx->pc = 0x12a45cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 0));
    // 0x12a460: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x12A460u;
    SET_GPR_U32(ctx, 31, 0x12A468u);
    ctx->pc = 0x12A464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A460u;
    // 0x12a464: 0x70008628  paddub      $s0, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x12A460u, 0x12A468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A468u;
label_12a468:
    // 0x12a468: 0x8fa700dc  lw          $a3, 0xDC($sp)
    ctx->pc = 0x12a468u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x12a46c: 0x8fa9015c  lw          $t1, 0x15C($sp)
    ctx->pc = 0x12a46cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x12a470: 0x27a40154  addiu       $a0, $sp, 0x154
    ctx->pc = 0x12a470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x12a474: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x12a474u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x12a478: 0x27a50158  addiu       $a1, $sp, 0x158
    ctx->pc = 0x12a478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x12a47c: 0x27a6015c  addiu       $a2, $sp, 0x15C
    ctx->pc = 0x12a47cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x12a480: 0xc04aac4  jal         func_12AB10
    ctx->pc = 0x12A480u;
    SET_GPR_U32(ctx, 31, 0x12A488u);
    ctx->pc = 0x12A484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A480u;
    // 0x12a484: 0x27a80140  addiu       $t0, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12AB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12AB10u, 0x12A480u, 0x12A488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A488u;
label_12a488:
    // 0x12a488: 0x8fa3015c  lw          $v1, 0x15C($sp)
    ctx->pc = 0x12a488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x12a48c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12a48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a490: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12A490u;
    {
        const bool branch_taken_0x12a490 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x12a490) {
            ctx->pc = 0x12A4A4u;
            goto label_12a4a4;
        }
    }
    ctx->pc = 0x12A498u;
    // 0x12a498: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x12a498u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x12a49c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x12A49Cu;
    {
        const bool branch_taken_0x12a49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A49Cu;
        // 0x12a4a0: 0xa3b100c0  sb          $s1, 0xC0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a49c) {
            ctx->pc = 0x12A4B8u;
            goto label_12a4b8;
        }
    }
    ctx->pc = 0x12A4A4u;
label_12a4a4:
    // 0x12a4a4: 0x8fa30158  lw          $v1, 0x158($sp)
    ctx->pc = 0x12a4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x12a4a8: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x12a4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x12a4ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12a4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12a4b0: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x12a4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x12a4b4: 0x0  nop
    ctx->pc = 0x12a4b4u;
    // NOP
label_12a4b8:
    // 0x12a4b8: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x12A4B8u;
    {
        const bool branch_taken_0x12a4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A4B8u;
        // 0x12a4bc: 0x70009e28  paddub      $s3, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a4b8) {
            ctx->pc = 0x12A5F8u;
            goto label_12a5f8;
        }
    }
    ctx->pc = 0x12A4C0u;
label_12a4c0:
    // 0x12a4c0: 0x8fa20154  lw          $v0, 0x154($sp)
    ctx->pc = 0x12a4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x12a4c4: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x12a4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x12a4c8: 0x72c02e28  paddub      $a1, $s6, $zero
    ctx->pc = 0x12a4c8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x12a4cc: 0x72a03628  paddub      $a2, $s5, $zero
    ctx->pc = 0x12a4ccu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x12a4d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12a4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12a4d4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x12a4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x12a4d8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x12a4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x12a4dc: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x12a4dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12a4e0: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x12a4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x12a4e4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x12a4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x12a4e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12a4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12a4ec: 0x2e21821  addu        $v1, $s7, $v0
    ctx->pc = 0x12a4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x12a4f0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x12a4f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a4f4: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x12a4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x12a4f8: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x12a4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x12a4fc: 0x24080  sll         $t0, $v0, 2
    ctx->pc = 0x12a4fcu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12a500: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x12a500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x12a504: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12a504u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12a508: 0xe7a000f0  swc1        $f0, 0xF0($sp)
    ctx->pc = 0x12a508u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x12a50c: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x12a50cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a510: 0x3c83821  addu        $a3, $fp, $t0
    ctx->pc = 0x12a510u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 8)));
    // 0x12a514: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12a514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a518: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12a518u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12a51c: 0xe7a000f4  swc1        $f0, 0xF4($sp)
    ctx->pc = 0x12a51cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x12a520: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x12a520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a524: 0xe7a000f8  swc1        $f0, 0xF8($sp)
    ctx->pc = 0x12a524u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x12a528: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x12a528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a52c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12a52cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12a530: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x12a530u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x12a534: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x12a534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a538: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12a538u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12a53c: 0xe7a00104  swc1        $f0, 0x104($sp)
    ctx->pc = 0x12a53cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
    // 0x12a540: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x12a540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a544: 0xe7a00108  swc1        $f0, 0x108($sp)
    ctx->pc = 0x12a544u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x12a548: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x12a548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a54c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12a54cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12a550: 0xe7a00110  swc1        $f0, 0x110($sp)
    ctx->pc = 0x12a550u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x12a554: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x12a554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a558: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12a558u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12a55c: 0xe7a00114  swc1        $f0, 0x114($sp)
    ctx->pc = 0x12a55cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 276), bits); }
    // 0x12a560: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x12a560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a564: 0xe7a00118  swc1        $f0, 0x118($sp)
    ctx->pc = 0x12a564u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x12a568: 0xc4f50000  lwc1        $f21, 0x0($a3)
    ctx->pc = 0x12a568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x12a56c: 0xc4f60004  lwc1        $f22, 0x4($a3)
    ctx->pc = 0x12a56cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x12a570: 0xc4f70008  lwc1        $f23, 0x8($a3)
    ctx->pc = 0x12a570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x12a574: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x12a574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a578: 0xe7a00120  swc1        $f0, 0x120($sp)
    ctx->pc = 0x12a578u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x12a57c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x12a57cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a580: 0xe7a00124  swc1        $f0, 0x124($sp)
    ctx->pc = 0x12a580u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
    // 0x12a584: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x12a584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a588: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12a588u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12a58c: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x12A58Cu;
    SET_GPR_U32(ctx, 31, 0x12A594u);
    ctx->pc = 0x12A590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A58Cu;
    // 0x12a590: 0xe7a00128  swc1        $f0, 0x128($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x12A58Cu, 0x12A594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A594u;
label_12a594:
    // 0x12a594: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x12a594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x12a598: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x12a598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x12a59c: 0x27a60120  addiu       $a2, $sp, 0x120
    ctx->pc = 0x12a59cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x12a5a0: 0xc04a300  jal         func_128C00
    ctx->pc = 0x12A5A0u;
    SET_GPR_U32(ctx, 31, 0x12A5A8u);
    ctx->pc = 0x12A5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A5A0u;
    // 0x12a5a4: 0x27a700f0  addiu       $a3, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128C00u, 0x12A5A0u, 0x12A5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A5A8u;
label_12a5a8:
    // 0x12a5a8: 0xc7af0150  lwc1        $f15, 0x150($sp)
    ctx->pc = 0x12a5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x12a5ac: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x12a5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x12a5b0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x12a5b0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x12a5b4: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x12a5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x12a5b8: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x12a5b8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x12a5bc: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x12a5bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x12a5c0: 0x4600bb86  mov.s       $f14, $f23
    ctx->pc = 0x12a5c0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    // 0x12a5c4: 0x27a70120  addiu       $a3, $sp, 0x120
    ctx->pc = 0x12a5c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x12a5c8: 0x4600a406  mov.s       $f16, $f20
    ctx->pc = 0x12a5c8u;
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    // 0x12a5cc: 0xc04a6d8  jal         func_129B60
    ctx->pc = 0x12A5CCu;
    SET_GPR_U32(ctx, 31, 0x12A5D4u);
    ctx->pc = 0x12A5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A5CCu;
    // 0x12a5d0: 0x27a800e0  addiu       $t0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129B60u, 0x12A5CCu, 0x12A5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A5D4u;
label_12a5d4:
    // 0x12a5d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12a5d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12a5d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12A5D8u;
    {
        const bool branch_taken_0x12a5d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A5D8u;
        // 0x12a5dc: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a5d8) {
            ctx->pc = 0x12A5ECu;
            goto label_12a5ec;
        }
    }
    ctx->pc = 0x12A5E0u;
    // 0x12a5e0: 0x64120001  daddiu      $s2, $zero, 0x1
    ctx->pc = 0x12a5e0u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x12a5e4: 0x0  nop
    ctx->pc = 0x12a5e4u;
    // NOP
    // 0x12a5e8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x12a5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_12a5ec:
    // 0x12a5ec: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x12a5ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x12a5f0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x12a5f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12a5f4: 0x0  nop
    ctx->pc = 0x12a5f4u;
    // NOP
label_12a5f8:
    // 0x12a5f8: 0x8fa20158  lw          $v0, 0x158($sp)
    ctx->pc = 0x12a5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x12a5fc: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x12a5fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12a600: 0x62082b  sltu        $at, $v1, $v0
    ctx->pc = 0x12a600u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x12a604: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x12A604u;
    {
        const bool branch_taken_0x12a604 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a604) {
            ctx->pc = 0x12A620u;
            goto label_12a620;
        }
    }
    ctx->pc = 0x12A60Cu;
    // 0x12a60c: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x12A60Cu;
    {
        const bool branch_taken_0x12a60c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x12a60c) {
            ctx->pc = 0x12A620u;
            goto label_12a620;
        }
    }
    ctx->pc = 0x12A614u;
    // 0x12a614: 0x1240ffaa  beqz        $s2, . + 4 + (-0x56 << 2)
    ctx->pc = 0x12A614u;
    {
        const bool branch_taken_0x12a614 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a614) {
            ctx->pc = 0x12A4C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a4c0;
        }
    }
    ctx->pc = 0x12A61Cu;
    // 0x12a61c: 0x0  nop
    ctx->pc = 0x12a61cu;
    // NOP
label_12a620:
    // 0x12a620: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x12a620u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x12a624: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x12A624u;
    {
        const bool branch_taken_0x12a624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12A628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A624u;
        // 0x12a628: 0x72401628  paddub      $v0, $s2, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a624) {
            ctx->pc = 0x12A64Cu;
            goto label_12a64c;
        }
    }
    ctx->pc = 0x12A62Cu;
    // 0x12a62c: 0x8fa3015c  lw          $v1, 0x15C($sp)
    ctx->pc = 0x12a62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x12a630: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12a630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a634: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12A634u;
    {
        const bool branch_taken_0x12a634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12a634) {
            ctx->pc = 0x12A648u;
            goto label_12a648;
        }
    }
    ctx->pc = 0x12A63Cu;
    // 0x12a63c: 0x1240ff84  beqz        $s2, . + 4 + (-0x7C << 2)
    ctx->pc = 0x12A63Cu;
    {
        const bool branch_taken_0x12a63c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A63Cu;
        // 0x12a640: 0x27a40140  addiu       $a0, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a63c) {
            ctx->pc = 0x12A450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a450;
        }
    }
    ctx->pc = 0x12A644u;
    // 0x12a644: 0x0  nop
    ctx->pc = 0x12a644u;
    // NOP
label_12a648:
    // 0x12a648: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x12a648u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
label_12a64c:
    // 0x12a64c: 0x7bbf00a0  lq          $ra, 0xA0($sp)
    ctx->pc = 0x12a64cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x12a650: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x12a650u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x12a654: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x12a654u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x12a658: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x12a658u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x12a65c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x12a65cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12a660: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x12a660u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12a664: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x12a664u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12a668: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x12a668u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12a66c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12a66cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12a670: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12a670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12a674: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x12a674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x12a678: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x12a678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x12a67c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x12a67cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x12a680: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12a680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12a684: 0x3e00008  jr          $ra
    ctx->pc = 0x12A684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12A688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A684u;
        // 0x12a688: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12A684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12A68Cu;
    // 0x12a68c: 0x0  nop
    ctx->pc = 0x12a68cu;
    // NOP
    ctx->pc = 0x12a690u;
}
