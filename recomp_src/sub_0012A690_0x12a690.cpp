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

// Function: sub_0012A690
// Address: 0x12a690 - 0x12a990
void sub_0012A690_0x12a690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012A690_0x12a690");
#endif

    switch (ctx->pc) {
        case 0x12a6f8u: goto label_12a6f8;
        case 0x12a700u: goto label_12a700;
        case 0x12a714u: goto label_12a714;
        case 0x12a718u: goto label_12a718;
        case 0x12a730u: goto label_12a730;
        case 0x12a750u: goto label_12a750;
        case 0x12a76cu: goto label_12a76c;
        case 0x12a788u: goto label_12a788;
        case 0x12a868u: goto label_12a868;
        case 0x12a87cu: goto label_12a87c;
        case 0x12a8a8u: goto label_12a8a8;
        default: break;
    }

    ctx->pc = 0x12a690u;

    // 0x12a690: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x12a690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x12a694: 0x7fbf00a0  sq          $ra, 0xA0($sp)
    ctx->pc = 0x12a694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 31));
    // 0x12a698: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x12a698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x12a69c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x12a69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x12a6a0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x12a6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x12a6a4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x12a6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x12a6a8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x12a6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x12a6ac: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x12a6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x12a6b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x12a6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x12a6b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12a6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x12a6b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12a6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12a6bc: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x12a6bcu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x12a6c0: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x12a6c0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x12a6c4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x12a6c4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x12a6c8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12a6c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12a6cc: 0x70a0ae28  paddub      $s5, $a1, $zero
    ctx->pc = 0x12a6ccu;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x12a6d0: 0x70c0a628  paddub      $s4, $a2, $zero
    ctx->pc = 0x12a6d0u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x12a6d4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x12a6d4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x12a6d8: 0x70e0be28  paddub      $s7, $a3, $zero
    ctx->pc = 0x12a6d8u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x12a6dc: 0xafa800dc  sw          $t0, 0xDC($sp)
    ctx->pc = 0x12a6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 8));
    // 0x12a6e0: 0x7120f628  paddub      $fp, $t1, $zero
    ctx->pc = 0x12a6e0u;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x12a6e4: 0xafaa00d8  sw          $t2, 0xD8($sp)
    ctx->pc = 0x12a6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 10));
    // 0x12a6e8: 0xafab00d4  sw          $t3, 0xD4($sp)
    ctx->pc = 0x12a6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 11));
    // 0x12a6ec: 0x7080b628  paddub      $s6, $a0, $zero
    ctx->pc = 0x12a6ecu;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x12a6f0: 0xc04a21c  jal         func_128870
    ctx->pc = 0x12A6F0u;
    SET_GPR_U32(ctx, 31, 0x12A6F8u);
    ctx->pc = 0x12A6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A6F0u;
    // 0x12a6f4: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x12A6F0u, 0x12A6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A6F8u;
label_12a6f8:
    // 0x12a6f8: 0xc04a21c  jal         func_128870
    ctx->pc = 0x12A6F8u;
    SET_GPR_U32(ctx, 31, 0x12A700u);
    ctx->pc = 0x12A6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A6F8u;
    // 0x12a6fc: 0x27a40130  addiu       $a0, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x12A6F8u, 0x12A700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A700u;
label_12a700:
    // 0x12a700: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x12a700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x12a704: 0xa3a000c0  sb          $zero, 0xC0($sp)
    ctx->pc = 0x12a704u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 0));
    // 0x12a708: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x12a708u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12a70c: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x12A70Cu;
    {
        const bool branch_taken_0x12a70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A70Cu;
        // 0x12a710: 0xafa2015c  sw          $v0, 0x15C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a70c) {
            ctx->pc = 0x12A918u;
            goto label_12a918;
        }
    }
    ctx->pc = 0x12A714u;
label_12a714:
    // 0x12a714: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x12a714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_12a718:
    // 0x12a718: 0x72a02e28  paddub      $a1, $s5, $zero
    ctx->pc = 0x12a718u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x12a71c: 0x72803628  paddub      $a2, $s4, $zero
    ctx->pc = 0x12a71cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x12a720: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x12a720u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12a724: 0xa3a000c0  sb          $zero, 0xC0($sp)
    ctx->pc = 0x12a724u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 0));
    // 0x12a728: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x12A728u;
    SET_GPR_U32(ctx, 31, 0x12A730u);
    ctx->pc = 0x12A72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A728u;
    // 0x12a72c: 0x70008628  paddub      $s0, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x12A728u, 0x12A730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A730u;
label_12a730:
    // 0x12a730: 0x8fa700dc  lw          $a3, 0xDC($sp)
    ctx->pc = 0x12a730u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x12a734: 0x8fa9015c  lw          $t1, 0x15C($sp)
    ctx->pc = 0x12a734u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x12a738: 0x27a40154  addiu       $a0, $sp, 0x154
    ctx->pc = 0x12a738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x12a73c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x12a73cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x12a740: 0x27a50158  addiu       $a1, $sp, 0x158
    ctx->pc = 0x12a740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x12a744: 0x27a6015c  addiu       $a2, $sp, 0x15C
    ctx->pc = 0x12a744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x12a748: 0xc04aac4  jal         func_12AB10
    ctx->pc = 0x12A748u;
    SET_GPR_U32(ctx, 31, 0x12A750u);
    ctx->pc = 0x12A74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A748u;
    // 0x12a74c: 0x27a80140  addiu       $t0, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12AB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12AB10u, 0x12A748u, 0x12A750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A750u;
label_12a750:
    // 0x12a750: 0x8fa3015c  lw          $v1, 0x15C($sp)
    ctx->pc = 0x12a750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x12a754: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12a754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a758: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12A758u;
    {
        const bool branch_taken_0x12a758 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x12a758) {
            ctx->pc = 0x12A76Cu;
            goto label_12a76c;
        }
    }
    ctx->pc = 0x12A760u;
    // 0x12a760: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x12a760u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x12a764: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x12A764u;
    {
        const bool branch_taken_0x12a764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A764u;
        // 0x12a768: 0xa3b100c0  sb          $s1, 0xC0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a764) {
            ctx->pc = 0x12A780u;
            goto label_12a780;
        }
    }
    ctx->pc = 0x12A76Cu;
label_12a76c:
    // 0x12a76c: 0x8fa30158  lw          $v1, 0x158($sp)
    ctx->pc = 0x12a76cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x12a770: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x12a770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x12a774: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12a774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12a778: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x12a778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x12a77c: 0x0  nop
    ctx->pc = 0x12a77cu;
    // NOP
label_12a780:
    // 0x12a780: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x12A780u;
    {
        const bool branch_taken_0x12a780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A780u;
        // 0x12a784: 0x70009e28  paddub      $s3, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a780) {
            ctx->pc = 0x12A8F0u;
            goto label_12a8f0;
        }
    }
    ctx->pc = 0x12A788u;
label_12a788:
    // 0x12a788: 0x8fa20154  lw          $v0, 0x154($sp)
    ctx->pc = 0x12a788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x12a78c: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x12a78cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x12a790: 0x72a02e28  paddub      $a1, $s5, $zero
    ctx->pc = 0x12a790u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x12a794: 0x72803628  paddub      $a2, $s4, $zero
    ctx->pc = 0x12a794u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x12a798: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12a798u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12a79c: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x12a79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x12a7a0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x12a7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x12a7a4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x12a7a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12a7a8: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x12a7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x12a7ac: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x12a7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x12a7b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12a7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12a7b4: 0x3c21821  addu        $v1, $fp, $v0
    ctx->pc = 0x12a7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x12a7b8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x12a7b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a7bc: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x12a7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x12a7c0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x12a7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x12a7c4: 0x24080  sll         $t0, $v0, 2
    ctx->pc = 0x12a7c4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12a7c8: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x12a7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x12a7cc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12a7ccu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12a7d0: 0xe7a000f0  swc1        $f0, 0xF0($sp)
    ctx->pc = 0x12a7d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x12a7d4: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x12a7d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a7d8: 0x483821  addu        $a3, $v0, $t0
    ctx->pc = 0x12a7d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a7dc: 0x8fa200d4  lw          $v0, 0xD4($sp)
    ctx->pc = 0x12a7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x12a7e0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12a7e0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12a7e4: 0xe7a000f4  swc1        $f0, 0xF4($sp)
    ctx->pc = 0x12a7e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x12a7e8: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x12a7e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a7ec: 0x484021  addu        $t0, $v0, $t0
    ctx->pc = 0x12a7ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a7f0: 0x27a20124  addiu       $v0, $sp, 0x124
    ctx->pc = 0x12a7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x12a7f4: 0xe7a000f8  swc1        $f0, 0xF8($sp)
    ctx->pc = 0x12a7f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x12a7f8: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x12a7f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a7fc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12a7fcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12a800: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x12a800u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x12a804: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x12a804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a808: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12a808u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12a80c: 0xe7a00104  swc1        $f0, 0x104($sp)
    ctx->pc = 0x12a80cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
    // 0x12a810: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x12a810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a814: 0xe7a00108  swc1        $f0, 0x108($sp)
    ctx->pc = 0x12a814u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x12a818: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x12a818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a81c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12a81cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12a820: 0xe7a00110  swc1        $f0, 0x110($sp)
    ctx->pc = 0x12a820u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x12a824: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x12a824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a828: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12a828u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12a82c: 0xe7a00114  swc1        $f0, 0x114($sp)
    ctx->pc = 0x12a82cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 276), bits); }
    // 0x12a830: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x12a830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a834: 0xe7a00118  swc1        $f0, 0x118($sp)
    ctx->pc = 0x12a834u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x12a838: 0xc4f50000  lwc1        $f21, 0x0($a3)
    ctx->pc = 0x12a838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x12a83c: 0xc4f60004  lwc1        $f22, 0x4($a3)
    ctx->pc = 0x12a83cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x12a840: 0xc4f70008  lwc1        $f23, 0x8($a3)
    ctx->pc = 0x12a840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x12a844: 0xc5000000  lwc1        $f0, 0x0($t0)
    ctx->pc = 0x12a844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a848: 0xe7a00120  swc1        $f0, 0x120($sp)
    ctx->pc = 0x12a848u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x12a84c: 0xc5000004  lwc1        $f0, 0x4($t0)
    ctx->pc = 0x12a84cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a850: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x12a850u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x12a854: 0xc5000008  lwc1        $f0, 0x8($t0)
    ctx->pc = 0x12a854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a858: 0x27a20128  addiu       $v0, $sp, 0x128
    ctx->pc = 0x12a858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x12a85c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12a85cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12a860: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x12A860u;
    SET_GPR_U32(ctx, 31, 0x12A868u);
    ctx->pc = 0x12A864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A860u;
    // 0x12a864: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x12A860u, 0x12A868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A868u;
label_12a868:
    // 0x12a868: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x12a868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x12a86c: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x12a86cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x12a870: 0x27a60120  addiu       $a2, $sp, 0x120
    ctx->pc = 0x12a870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x12a874: 0xc04a300  jal         func_128C00
    ctx->pc = 0x12A874u;
    SET_GPR_U32(ctx, 31, 0x12A87Cu);
    ctx->pc = 0x12A878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A874u;
    // 0x12a878: 0x27a700f0  addiu       $a3, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128C00u, 0x12A874u, 0x12A87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A87Cu;
label_12a87c:
    // 0x12a87c: 0xc7af0150  lwc1        $f15, 0x150($sp)
    ctx->pc = 0x12a87cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x12a880: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x12a880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x12a884: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x12a884u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x12a888: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x12a888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x12a88c: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x12a88cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x12a890: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x12a890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x12a894: 0x4600bb86  mov.s       $f14, $f23
    ctx->pc = 0x12a894u;
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    // 0x12a898: 0x27a70120  addiu       $a3, $sp, 0x120
    ctx->pc = 0x12a898u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x12a89c: 0x4600a406  mov.s       $f16, $f20
    ctx->pc = 0x12a89cu;
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    // 0x12a8a0: 0xc04a6d8  jal         func_129B60
    ctx->pc = 0x12A8A0u;
    SET_GPR_U32(ctx, 31, 0x12A8A8u);
    ctx->pc = 0x12A8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A8A0u;
    // 0x12a8a4: 0x27a800e0  addiu       $t0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129B60u, 0x12A8A0u, 0x12A8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A8A8u;
label_12a8a8:
    // 0x12a8a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12a8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12a8ac: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x12A8ACu;
    {
        const bool branch_taken_0x12a8ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A8ACu;
        // 0x12a8b0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a8ac) {
            ctx->pc = 0x12A8E4u;
            goto label_12a8e4;
        }
    }
    ctx->pc = 0x12A8B4u;
    // 0x12a8b4: 0xc7a00120  lwc1        $f0, 0x120($sp)
    ctx->pc = 0x12a8b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a8b8: 0x27a20124  addiu       $v0, $sp, 0x124
    ctx->pc = 0x12a8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x12a8bc: 0x64120001  daddiu      $s2, $zero, 0x1
    ctx->pc = 0x12a8bcu;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x12a8c0: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x12a8c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x12a8c4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x12a8c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a8c8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12a8c8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12a8cc: 0x27a20128  addiu       $v0, $sp, 0x128
    ctx->pc = 0x12a8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x12a8d0: 0xe6c00004  swc1        $f0, 0x4($s6)
    ctx->pc = 0x12a8d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 4), bits); }
    // 0x12a8d4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x12a8d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a8d8: 0xe6c00008  swc1        $f0, 0x8($s6)
    ctx->pc = 0x12a8d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 8), bits); }
    // 0x12a8dc: 0x0  nop
    ctx->pc = 0x12a8dcu;
    // NOP
    // 0x12a8e0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x12a8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_12a8e4:
    // 0x12a8e4: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x12a8e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x12a8e8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x12a8e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12a8ec: 0x0  nop
    ctx->pc = 0x12a8ecu;
    // NOP
label_12a8f0:
    // 0x12a8f0: 0x8fa20158  lw          $v0, 0x158($sp)
    ctx->pc = 0x12a8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x12a8f4: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x12a8f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12a8f8: 0x62082b  sltu        $at, $v1, $v0
    ctx->pc = 0x12a8f8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x12a8fc: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x12A8FCu;
    {
        const bool branch_taken_0x12a8fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a8fc) {
            ctx->pc = 0x12A918u;
            goto label_12a918;
        }
    }
    ctx->pc = 0x12A904u;
    // 0x12a904: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x12A904u;
    {
        const bool branch_taken_0x12a904 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x12a904) {
            ctx->pc = 0x12A918u;
            goto label_12a918;
        }
    }
    ctx->pc = 0x12A90Cu;
    // 0x12a90c: 0x1240ff9e  beqz        $s2, . + 4 + (-0x62 << 2)
    ctx->pc = 0x12A90Cu;
    {
        const bool branch_taken_0x12a90c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a90c) {
            ctx->pc = 0x12A788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a788;
        }
    }
    ctx->pc = 0x12A914u;
    // 0x12a914: 0x0  nop
    ctx->pc = 0x12a914u;
    // NOP
label_12a918:
    // 0x12a918: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x12a918u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x12a91c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x12A91Cu;
    {
        const bool branch_taken_0x12a91c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A91Cu;
        // 0x12a920: 0x72401628  paddub      $v0, $s2, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a91c) {
            ctx->pc = 0x12A944u;
            goto label_12a944;
        }
    }
    ctx->pc = 0x12A924u;
    // 0x12a924: 0x8fa3015c  lw          $v1, 0x15C($sp)
    ctx->pc = 0x12a924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x12a928: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12a928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a92c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12A92Cu;
    {
        const bool branch_taken_0x12a92c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12a92c) {
            ctx->pc = 0x12A940u;
            goto label_12a940;
        }
    }
    ctx->pc = 0x12A934u;
    // 0x12a934: 0x1240ff78  beqz        $s2, . + 4 + (-0x88 << 2)
    ctx->pc = 0x12A934u;
    {
        const bool branch_taken_0x12a934 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A934u;
        // 0x12a938: 0x27a40140  addiu       $a0, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a934) {
            ctx->pc = 0x12A718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a718;
        }
    }
    ctx->pc = 0x12A93Cu;
    // 0x12a93c: 0x0  nop
    ctx->pc = 0x12a93cu;
    // NOP
label_12a940:
    // 0x12a940: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x12a940u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
label_12a944:
    // 0x12a944: 0x7bbf00a0  lq          $ra, 0xA0($sp)
    ctx->pc = 0x12a944u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x12a948: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x12a948u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x12a94c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x12a94cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x12a950: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x12a950u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x12a954: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x12a954u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12a958: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x12a958u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12a95c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x12a95cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12a960: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x12a960u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12a964: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12a964u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12a968: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12a968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12a96c: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x12a96cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x12a970: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x12a970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x12a974: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x12a974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x12a978: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12a978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12a97c: 0x3e00008  jr          $ra
    ctx->pc = 0x12A97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12A980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A97Cu;
        // 0x12a980: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12A97Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12A984u;
    // 0x12a984: 0x0  nop
    ctx->pc = 0x12a984u;
    // NOP
    // 0x12a988: 0x0  nop
    ctx->pc = 0x12a988u;
    // NOP
    // 0x12a98c: 0x0  nop
    ctx->pc = 0x12a98cu;
    // NOP
    ctx->pc = 0x12a990u;
}
