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

// Function: sub_00129DC0
// Address: 0x129dc0 - 0x12a3d0
void sub_00129DC0_0x129dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129DC0_0x129dc0");
#endif

    switch (ctx->pc) {
        case 0x129e2cu: goto label_129e2c;
        case 0x129e38u: goto label_129e38;
        case 0x129e4cu: goto label_129e4c;
        case 0x129e50u: goto label_129e50;
        case 0x129e68u: goto label_129e68;
        case 0x129e88u: goto label_129e88;
        case 0x129ea4u: goto label_129ea4;
        case 0x129ec0u: goto label_129ec0;
        case 0x129fa8u: goto label_129fa8;
        case 0x129fbcu: goto label_129fbc;
        case 0x129fe8u: goto label_129fe8;
        case 0x12a010u: goto label_12a010;
        case 0x12a044u: goto label_12a044;
        case 0x12a058u: goto label_12a058;
        case 0x12a098u: goto label_12a098;
        case 0x12a0a0u: goto label_12a0a0;
        case 0x12a0c0u: goto label_12a0c0;
        case 0x12a0d4u: goto label_12a0d4;
        case 0x12a114u: goto label_12a114;
        case 0x12a11cu: goto label_12a11c;
        case 0x12a13cu: goto label_12a13c;
        case 0x12a150u: goto label_12a150;
        case 0x12a190u: goto label_12a190;
        case 0x12a1b8u: goto label_12a1b8;
        case 0x12a1f8u: goto label_12a1f8;
        case 0x12a200u: goto label_12a200;
        case 0x12a21cu: goto label_12a21c;
        case 0x12a25cu: goto label_12a25c;
        case 0x12a264u: goto label_12a264;
        case 0x12a280u: goto label_12a280;
        case 0x12a2c0u: goto label_12a2c0;
        case 0x12a38cu: goto label_12a38c;
        default: break;
    }

    ctx->pc = 0x129dc0u;

    // 0x129dc0: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x129dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x129dc4: 0x7fbf00a0  sq          $ra, 0xA0($sp)
    ctx->pc = 0x129dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 31));
    // 0x129dc8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x129dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x129dcc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x129dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x129dd0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x129dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x129dd4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x129dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x129dd8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x129dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x129ddc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x129ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x129de0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x129de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x129de4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x129de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x129de8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x129de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x129dec: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x129decu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x129df0: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x129df0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x129df4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x129df4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x129df8: 0xafa400e0  sw          $a0, 0xE0($sp)
    ctx->pc = 0x129df8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 4));
    // 0x129dfc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x129dfcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x129e00: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x129e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x129e04: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x129e04u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x129e08: 0x70a08628  paddub      $s0, $a1, $zero
    ctx->pc = 0x129e08u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x129e0c: 0x70c0b628  paddub      $s6, $a2, $zero
    ctx->pc = 0x129e0cu;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x129e10: 0x70e0ae28  paddub      $s5, $a3, $zero
    ctx->pc = 0x129e10u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x129e14: 0xafa800dc  sw          $t0, 0xDC($sp)
    ctx->pc = 0x129e14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 8));
    // 0x129e18: 0x7120a628  paddub      $s4, $t1, $zero
    ctx->pc = 0x129e18u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x129e1c: 0x7140be28  paddub      $s7, $t2, $zero
    ctx->pc = 0x129e1cu;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x129e20: 0x7160f628  paddub      $fp, $t3, $zero
    ctx->pc = 0x129e20u;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x129e24: 0xc04a21c  jal         func_128870
    ctx->pc = 0x129E24u;
    SET_GPR_U32(ctx, 31, 0x129E2Cu);
    ctx->pc = 0x129E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129E24u;
    // 0x129e28: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x129E24u, 0x129E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129E2Cu;
label_129e2c:
    // 0x129e2c: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x129e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x129e30: 0xc04a3f8  jal         func_128FE0
    ctx->pc = 0x129E30u;
    SET_GPR_U32(ctx, 31, 0x129E38u);
    ctx->pc = 0x129E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129E30u;
    // 0x129e34: 0x72002e28  paddub      $a1, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128FE0u, 0x129E30u, 0x129E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129E38u;
label_129e38:
    // 0x129e38: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x129e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x129e3c: 0xa3a000c0  sb          $zero, 0xC0($sp)
    ctx->pc = 0x129e3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 0));
    // 0x129e40: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x129e40u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x129e44: 0x10000146  b           . + 4 + (0x146 << 2)
    ctx->pc = 0x129E44u;
    {
        const bool branch_taken_0x129e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129E44u;
        // 0x129e48: 0xafa201cc  sw          $v0, 0x1CC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129e44) {
            ctx->pc = 0x12A360u;
            goto label_12a360;
        }
    }
    ctx->pc = 0x129E4Cu;
label_129e4c:
    // 0x129e4c: 0x27a401a0  addiu       $a0, $sp, 0x1A0
    ctx->pc = 0x129e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
label_129e50:
    // 0x129e50: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x129e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x129e54: 0x72c03628  paddub      $a2, $s6, $zero
    ctx->pc = 0x129e54u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x129e58: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x129e58u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x129e5c: 0xa3a000c0  sb          $zero, 0xC0($sp)
    ctx->pc = 0x129e5cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 0));
    // 0x129e60: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x129E60u;
    SET_GPR_U32(ctx, 31, 0x129E68u);
    ctx->pc = 0x129E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129E60u;
    // 0x129e64: 0x70008628  paddub      $s0, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x129E60u, 0x129E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129E68u;
label_129e68:
    // 0x129e68: 0x8fa700dc  lw          $a3, 0xDC($sp)
    ctx->pc = 0x129e68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x129e6c: 0x8fa901cc  lw          $t1, 0x1CC($sp)
    ctx->pc = 0x129e6cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x129e70: 0x27a401c4  addiu       $a0, $sp, 0x1C4
    ctx->pc = 0x129e70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 452));
    // 0x129e74: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x129e74u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x129e78: 0x27a501c8  addiu       $a1, $sp, 0x1C8
    ctx->pc = 0x129e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 456));
    // 0x129e7c: 0x27a601cc  addiu       $a2, $sp, 0x1CC
    ctx->pc = 0x129e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 460));
    // 0x129e80: 0xc04aac4  jal         func_12AB10
    ctx->pc = 0x129E80u;
    SET_GPR_U32(ctx, 31, 0x129E88u);
    ctx->pc = 0x129E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129E80u;
    // 0x129e84: 0x27a801a0  addiu       $t0, $sp, 0x1A0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12AB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12AB10u, 0x129E80u, 0x129E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129E88u;
label_129e88:
    // 0x129e88: 0x8fa301cc  lw          $v1, 0x1CC($sp)
    ctx->pc = 0x129e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x129e8c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x129e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x129e90: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x129E90u;
    {
        const bool branch_taken_0x129e90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x129e90) {
            ctx->pc = 0x129EA4u;
            goto label_129ea4;
        }
    }
    ctx->pc = 0x129E98u;
    // 0x129e98: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x129e98u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x129e9c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x129E9Cu;
    {
        const bool branch_taken_0x129e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129E9Cu;
        // 0x129ea0: 0xa3b100c0  sb          $s1, 0xC0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129e9c) {
            ctx->pc = 0x129EB8u;
            goto label_129eb8;
        }
    }
    ctx->pc = 0x129EA4u;
label_129ea4:
    // 0x129ea4: 0x8fa301c8  lw          $v1, 0x1C8($sp)
    ctx->pc = 0x129ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x129ea8: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x129ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x129eac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x129eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x129eb0: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x129eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x129eb4: 0x0  nop
    ctx->pc = 0x129eb4u;
    // NOP
label_129eb8:
    // 0x129eb8: 0x10000121  b           . + 4 + (0x121 << 2)
    ctx->pc = 0x129EB8u;
    {
        const bool branch_taken_0x129eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129EB8u;
        // 0x129ebc: 0x70009628  paddub      $s2, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129eb8) {
            ctx->pc = 0x12A340u;
            goto label_12a340;
        }
    }
    ctx->pc = 0x129EC0u;
label_129ec0:
    // 0x129ec0: 0x8fa201c4  lw          $v0, 0x1C4($sp)
    ctx->pc = 0x129ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x129ec4: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x129ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x129ec8: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x129ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x129ecc: 0x72c03628  paddub      $a2, $s6, $zero
    ctx->pc = 0x129eccu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x129ed0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x129ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x129ed4: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x129ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x129ed8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x129ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x129edc: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x129edcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x129ee0: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x129ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x129ee4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x129ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x129ee8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x129ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x129eec: 0x2821821  addu        $v1, $s4, $v0
    ctx->pc = 0x129eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x129ef0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x129ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129ef4: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x129ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x129ef8: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x129ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x129efc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x129efcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x129f00: 0x2e23821  addu        $a3, $s7, $v0
    ctx->pc = 0x129f00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x129f04: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x129f04u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x129f08: 0xe7a00150  swc1        $f0, 0x150($sp)
    ctx->pc = 0x129f08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x129f0c: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x129f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129f10: 0x3c24021  addu        $t0, $fp, $v0
    ctx->pc = 0x129f10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x129f14: 0x27a20154  addiu       $v0, $sp, 0x154
    ctx->pc = 0x129f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x129f18: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x129f18u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x129f1c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x129f1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x129f20: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x129f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129f24: 0x27a20158  addiu       $v0, $sp, 0x158
    ctx->pc = 0x129f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x129f28: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x129f28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x129f2c: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x129f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129f30: 0x27a20164  addiu       $v0, $sp, 0x164
    ctx->pc = 0x129f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x129f34: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x129f34u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x129f38: 0xe7a00160  swc1        $f0, 0x160($sp)
    ctx->pc = 0x129f38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x129f3c: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x129f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129f40: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x129f40u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x129f44: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x129f44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x129f48: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x129f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129f4c: 0x27a20168  addiu       $v0, $sp, 0x168
    ctx->pc = 0x129f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x129f50: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x129f50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x129f54: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x129f54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129f58: 0x27a20174  addiu       $v0, $sp, 0x174
    ctx->pc = 0x129f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x129f5c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x129f5cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x129f60: 0xe7a00170  swc1        $f0, 0x170($sp)
    ctx->pc = 0x129f60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x129f64: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x129f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129f68: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x129f68u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x129f6c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x129f6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x129f70: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x129f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129f74: 0x27a20178  addiu       $v0, $sp, 0x178
    ctx->pc = 0x129f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x129f78: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x129f78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x129f7c: 0xc4f50000  lwc1        $f21, 0x0($a3)
    ctx->pc = 0x129f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x129f80: 0xc4f60004  lwc1        $f22, 0x4($a3)
    ctx->pc = 0x129f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x129f84: 0xc4f70008  lwc1        $f23, 0x8($a3)
    ctx->pc = 0x129f84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x129f88: 0xc5000000  lwc1        $f0, 0x0($t0)
    ctx->pc = 0x129f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129f8c: 0xe7a00180  swc1        $f0, 0x180($sp)
    ctx->pc = 0x129f8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x129f90: 0xc5000004  lwc1        $f0, 0x4($t0)
    ctx->pc = 0x129f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129f94: 0xe7a00184  swc1        $f0, 0x184($sp)
    ctx->pc = 0x129f94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 388), bits); }
    // 0x129f98: 0xc5000008  lwc1        $f0, 0x8($t0)
    ctx->pc = 0x129f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129f9c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x129f9cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x129fa0: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x129FA0u;
    SET_GPR_U32(ctx, 31, 0x129FA8u);
    ctx->pc = 0x129FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129FA0u;
    // 0x129fa4: 0xe7a00188  swc1        $f0, 0x188($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 392), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x129FA0u, 0x129FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129FA8u;
label_129fa8:
    // 0x129fa8: 0x27a401c0  addiu       $a0, $sp, 0x1C0
    ctx->pc = 0x129fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x129fac: 0x27a50140  addiu       $a1, $sp, 0x140
    ctx->pc = 0x129facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x129fb0: 0x27a60180  addiu       $a2, $sp, 0x180
    ctx->pc = 0x129fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x129fb4: 0xc04a300  jal         func_128C00
    ctx->pc = 0x129FB4u;
    SET_GPR_U32(ctx, 31, 0x129FBCu);
    ctx->pc = 0x129FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129FB4u;
    // 0x129fb8: 0x27a70150  addiu       $a3, $sp, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128C00u, 0x129FB4u, 0x129FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129FBCu;
label_129fbc:
    // 0x129fbc: 0xc7af01c0  lwc1        $f15, 0x1C0($sp)
    ctx->pc = 0x129fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x129fc0: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x129fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x129fc4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x129fc4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x129fc8: 0x27a50160  addiu       $a1, $sp, 0x160
    ctx->pc = 0x129fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x129fcc: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x129fccu;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x129fd0: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x129fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x129fd4: 0x4600bb86  mov.s       $f14, $f23
    ctx->pc = 0x129fd4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    // 0x129fd8: 0x27a70180  addiu       $a3, $sp, 0x180
    ctx->pc = 0x129fd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x129fdc: 0x4600a406  mov.s       $f16, $f20
    ctx->pc = 0x129fdcu;
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    // 0x129fe0: 0xc04a6d8  jal         func_129B60
    ctx->pc = 0x129FE0u;
    SET_GPR_U32(ctx, 31, 0x129FE8u);
    ctx->pc = 0x129FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129FE0u;
    // 0x129fe4: 0x27a80140  addiu       $t0, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129B60u, 0x129FE0u, 0x129FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129FE8u;
label_129fe8:
    // 0x129fe8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x129fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x129fec: 0x504000d1  beql        $v0, $zero, . + 4 + (0xD1 << 2)
    ctx->pc = 0x129FECu;
    {
        const bool branch_taken_0x129fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x129fec) {
            ctx->pc = 0x129FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x129FECu;
            // 0x129ff0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12A334u;
            goto label_12a334;
        }
    }
    ctx->pc = 0x129FF4u;
    // 0x129ff4: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x129ff4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x129ff8: 0x32620010  andi        $v0, $s3, 0x10
    ctx->pc = 0x129ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)16);
    // 0x129ffc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x129FFCu;
    {
        const bool branch_taken_0x129ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129FFCu;
        // 0x12a000: 0x32620040  andi        $v0, $s3, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x129ffc) {
            ctx->pc = 0x12A01Cu;
            goto label_12a01c;
        }
    }
    ctx->pc = 0x12A004u;
    // 0x12a004: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x12a004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x12a008: 0xc04a25c  jal         func_128970
    ctx->pc = 0x12A008u;
    SET_GPR_U32(ctx, 31, 0x12A010u);
    ctx->pc = 0x12A00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A008u;
    // 0x12a00c: 0x27a50180  addiu       $a1, $sp, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128970u, 0x12A008u, 0x12A010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A010u;
label_12a010:
    // 0x12a010: 0xc7a001c0  lwc1        $f0, 0x1C0($sp)
    ctx->pc = 0x12a010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a014: 0xe7a001bc  swc1        $f0, 0x1BC($sp)
    ctx->pc = 0x12a014u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 444), bits); }
    // 0x12a018: 0x32620040  andi        $v0, $s3, 0x40
    ctx->pc = 0x12a018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)64);
label_12a01c:
    // 0x12a01c: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x12A01Cu;
    {
        const bool branch_taken_0x12a01c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A01Cu;
        // 0x12a020: 0x32620020  andi        $v0, $s3, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a01c) {
            ctx->pc = 0x12A194u;
            goto label_12a194;
        }
    }
    ctx->pc = 0x12A024u;
    // 0x12a024: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x12a024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x12a028: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x12A028u;
    {
        const bool branch_taken_0x12a028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A028u;
        // 0x12a02c: 0x32620002  andi        $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a028) {
            ctx->pc = 0x12A0A4u;
            goto label_12a0a4;
        }
    }
    ctx->pc = 0x12A030u;
    // 0x12a030: 0x27a401bc  addiu       $a0, $sp, 0x1BC
    ctx->pc = 0x12a030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 444));
    // 0x12a034: 0x27a50140  addiu       $a1, $sp, 0x140
    ctx->pc = 0x12a034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x12a038: 0x27a60150  addiu       $a2, $sp, 0x150
    ctx->pc = 0x12a038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x12a03c: 0xc04a30c  jal         func_128C30
    ctx->pc = 0x12A03Cu;
    SET_GPR_U32(ctx, 31, 0x12A044u);
    ctx->pc = 0x12A040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A03Cu;
    // 0x12a040: 0x27a70160  addiu       $a3, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128C30u, 0x12A03Cu, 0x12A044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A044u;
label_12a044:
    // 0x12a044: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x12a044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x12a048: 0x27a50140  addiu       $a1, $sp, 0x140
    ctx->pc = 0x12a048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x12a04c: 0x27a60150  addiu       $a2, $sp, 0x150
    ctx->pc = 0x12a04cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x12a050: 0xc04a320  jal         func_128C80
    ctx->pc = 0x12A050u;
    SET_GPR_U32(ctx, 31, 0x12A058u);
    ctx->pc = 0x12A054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A050u;
    // 0x12a054: 0x27a70160  addiu       $a3, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128C80u, 0x12A050u, 0x12A058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A058u;
label_12a058:
    // 0x12a058: 0xc7a20140  lwc1        $f2, 0x140($sp)
    ctx->pc = 0x12a058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a05c: 0xc7a00130  lwc1        $f0, 0x130($sp)
    ctx->pc = 0x12a05cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a060: 0x27a20134  addiu       $v0, $sp, 0x134
    ctx->pc = 0x12a060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x12a064: 0xc7a10144  lwc1        $f1, 0x144($sp)
    ctx->pc = 0x12a064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a068: 0x27a30138  addiu       $v1, $sp, 0x138
    ctx->pc = 0x12a068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x12a06c: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x12a06cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x12a070: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x12a070u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x12a074: 0xe7a00130  swc1        $f0, 0x130($sp)
    ctx->pc = 0x12a074u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x12a078: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x12a078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a07c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x12a07cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x12a080: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x12a080u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x12a084: 0xc7a10148  lwc1        $f1, 0x148($sp)
    ctx->pc = 0x12a084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a088: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x12a088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a08c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x12a08cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x12a090: 0xc04a240  jal         func_128900
    ctx->pc = 0x12A090u;
    SET_GPR_U32(ctx, 31, 0x12A098u);
    ctx->pc = 0x12A094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A090u;
    // 0x12a094: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x12A090u, 0x12A098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A098u;
label_12a098:
    // 0x12a098: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x12A098u;
    {
        const bool branch_taken_0x12a098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a098) {
            ctx->pc = 0x12A190u;
            goto label_12a190;
        }
    }
    ctx->pc = 0x12A0A0u;
label_12a0a0:
    // 0x12a0a0: 0x32620002  andi        $v0, $s3, 0x2
    ctx->pc = 0x12a0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
label_12a0a4:
    // 0x12a0a4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x12A0A4u;
    {
        const bool branch_taken_0x12a0a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A0A4u;
        // 0x12a0a8: 0x32620004  andi        $v0, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a0a4) {
            ctx->pc = 0x12A120u;
            goto label_12a120;
        }
    }
    ctx->pc = 0x12A0ACu;
    // 0x12a0ac: 0x27a401bc  addiu       $a0, $sp, 0x1BC
    ctx->pc = 0x12a0acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 444));
    // 0x12a0b0: 0x27a50140  addiu       $a1, $sp, 0x140
    ctx->pc = 0x12a0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x12a0b4: 0x27a60160  addiu       $a2, $sp, 0x160
    ctx->pc = 0x12a0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x12a0b8: 0xc04a30c  jal         func_128C30
    ctx->pc = 0x12A0B8u;
    SET_GPR_U32(ctx, 31, 0x12A0C0u);
    ctx->pc = 0x12A0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A0B8u;
    // 0x12a0bc: 0x27a70170  addiu       $a3, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128C30u, 0x12A0B8u, 0x12A0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A0C0u;
label_12a0c0:
    // 0x12a0c0: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x12a0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x12a0c4: 0x27a50140  addiu       $a1, $sp, 0x140
    ctx->pc = 0x12a0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x12a0c8: 0x27a60160  addiu       $a2, $sp, 0x160
    ctx->pc = 0x12a0c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x12a0cc: 0xc04a320  jal         func_128C80
    ctx->pc = 0x12A0CCu;
    SET_GPR_U32(ctx, 31, 0x12A0D4u);
    ctx->pc = 0x12A0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A0CCu;
    // 0x12a0d0: 0x27a70170  addiu       $a3, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128C80u, 0x12A0CCu, 0x12A0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A0D4u;
label_12a0d4:
    // 0x12a0d4: 0xc7a20140  lwc1        $f2, 0x140($sp)
    ctx->pc = 0x12a0d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a0d8: 0xc7a00130  lwc1        $f0, 0x130($sp)
    ctx->pc = 0x12a0d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a0dc: 0x27a20134  addiu       $v0, $sp, 0x134
    ctx->pc = 0x12a0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x12a0e0: 0xc7a10144  lwc1        $f1, 0x144($sp)
    ctx->pc = 0x12a0e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a0e4: 0x27a30138  addiu       $v1, $sp, 0x138
    ctx->pc = 0x12a0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x12a0e8: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x12a0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x12a0ec: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x12a0ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x12a0f0: 0xe7a00130  swc1        $f0, 0x130($sp)
    ctx->pc = 0x12a0f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x12a0f4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x12a0f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a0f8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x12a0f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x12a0fc: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x12a0fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x12a100: 0xc7a10148  lwc1        $f1, 0x148($sp)
    ctx->pc = 0x12a100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a104: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x12a104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a108: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x12a108u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x12a10c: 0xc04a240  jal         func_128900
    ctx->pc = 0x12A10Cu;
    SET_GPR_U32(ctx, 31, 0x12A114u);
    ctx->pc = 0x12A110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A10Cu;
    // 0x12a110: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x12A10Cu, 0x12A114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A114u;
label_12a114:
    // 0x12a114: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x12A114u;
    {
        const bool branch_taken_0x12a114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a114) {
            ctx->pc = 0x12A190u;
            goto label_12a190;
        }
    }
    ctx->pc = 0x12A11Cu;
label_12a11c:
    // 0x12a11c: 0x32620004  andi        $v0, $s3, 0x4
    ctx->pc = 0x12a11cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
label_12a120:
    // 0x12a120: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x12A120u;
    {
        const bool branch_taken_0x12a120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a120) {
            ctx->pc = 0x12A190u;
            goto label_12a190;
        }
    }
    ctx->pc = 0x12A128u;
    // 0x12a128: 0x27a401bc  addiu       $a0, $sp, 0x1BC
    ctx->pc = 0x12a128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 444));
    // 0x12a12c: 0x27a50140  addiu       $a1, $sp, 0x140
    ctx->pc = 0x12a12cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x12a130: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x12a130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x12a134: 0xc04a30c  jal         func_128C30
    ctx->pc = 0x12A134u;
    SET_GPR_U32(ctx, 31, 0x12A13Cu);
    ctx->pc = 0x12A138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A134u;
    // 0x12a138: 0x27a70150  addiu       $a3, $sp, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128C30u, 0x12A134u, 0x12A13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A13Cu;
label_12a13c:
    // 0x12a13c: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x12a13cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x12a140: 0x27a50140  addiu       $a1, $sp, 0x140
    ctx->pc = 0x12a140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x12a144: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x12a144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x12a148: 0xc04a320  jal         func_128C80
    ctx->pc = 0x12A148u;
    SET_GPR_U32(ctx, 31, 0x12A150u);
    ctx->pc = 0x12A14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A148u;
    // 0x12a14c: 0x27a70150  addiu       $a3, $sp, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128C80u, 0x12A148u, 0x12A150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A150u;
label_12a150:
    // 0x12a150: 0xc7a20140  lwc1        $f2, 0x140($sp)
    ctx->pc = 0x12a150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a154: 0xc7a00130  lwc1        $f0, 0x130($sp)
    ctx->pc = 0x12a154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a158: 0x27a20134  addiu       $v0, $sp, 0x134
    ctx->pc = 0x12a158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x12a15c: 0xc7a10144  lwc1        $f1, 0x144($sp)
    ctx->pc = 0x12a15cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a160: 0x27a30138  addiu       $v1, $sp, 0x138
    ctx->pc = 0x12a160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x12a164: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x12a164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x12a168: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x12a168u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x12a16c: 0xe7a00130  swc1        $f0, 0x130($sp)
    ctx->pc = 0x12a16cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x12a170: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x12a170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a174: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x12a174u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x12a178: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x12a178u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x12a17c: 0xc7a10148  lwc1        $f1, 0x148($sp)
    ctx->pc = 0x12a17cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a180: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x12a180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a184: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x12a184u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x12a188: 0xc04a240  jal         func_128900
    ctx->pc = 0x12A188u;
    SET_GPR_U32(ctx, 31, 0x12A190u);
    ctx->pc = 0x12A18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A188u;
    // 0x12a18c: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x12A188u, 0x12A190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A190u;
label_12a190:
    // 0x12a190: 0x32620020  andi        $v0, $s3, 0x20
    ctx->pc = 0x12a190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)32);
label_12a194:
    // 0x12a194: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x12A194u;
    {
        const bool branch_taken_0x12a194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a194) {
            ctx->pc = 0x12A2C0u;
            goto label_12a2c0;
        }
    }
    ctx->pc = 0x12A19Cu;
    // 0x12a19c: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x12a19cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x12a1a0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x12A1A0u;
    {
        const bool branch_taken_0x12a1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A1A0u;
        // 0x12a1a4: 0x32620002  andi        $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a1a0) {
            ctx->pc = 0x12A204u;
            goto label_12a204;
        }
    }
    ctx->pc = 0x12A1A8u;
    // 0x12a1a8: 0x27a401bc  addiu       $a0, $sp, 0x1BC
    ctx->pc = 0x12a1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 444));
    // 0x12a1ac: 0x27a50150  addiu       $a1, $sp, 0x150
    ctx->pc = 0x12a1acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x12a1b0: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x12A1B0u;
    SET_GPR_U32(ctx, 31, 0x12A1B8u);
    ctx->pc = 0x12A1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A1B0u;
    // 0x12a1b4: 0x27a60140  addiu       $a2, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x12A1B0u, 0x12A1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A1B8u;
label_12a1b8:
    // 0x12a1b8: 0xc7a30140  lwc1        $f3, 0x140($sp)
    ctx->pc = 0x12a1b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12a1bc: 0xc7a00150  lwc1        $f0, 0x150($sp)
    ctx->pc = 0x12a1bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a1c0: 0x27a20154  addiu       $v0, $sp, 0x154
    ctx->pc = 0x12a1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x12a1c4: 0xc7a20144  lwc1        $f2, 0x144($sp)
    ctx->pc = 0x12a1c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a1c8: 0xc7a10148  lwc1        $f1, 0x148($sp)
    ctx->pc = 0x12a1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a1cc: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x12a1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x12a1d0: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x12a1d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x12a1d4: 0xe7a00130  swc1        $f0, 0x130($sp)
    ctx->pc = 0x12a1d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x12a1d8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x12a1d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a1dc: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x12a1dcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x12a1e0: 0x27a20158  addiu       $v0, $sp, 0x158
    ctx->pc = 0x12a1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x12a1e4: 0xe7a00134  swc1        $f0, 0x134($sp)
    ctx->pc = 0x12a1e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 308), bits); }
    // 0x12a1e8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x12a1e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a1ec: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x12a1ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x12a1f0: 0xc04a240  jal         func_128900
    ctx->pc = 0x12A1F0u;
    SET_GPR_U32(ctx, 31, 0x12A1F8u);
    ctx->pc = 0x12A1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A1F0u;
    // 0x12a1f4: 0xe7a00138  swc1        $f0, 0x138($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x12A1F0u, 0x12A1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A1F8u;
label_12a1f8:
    // 0x12a1f8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x12A1F8u;
    {
        const bool branch_taken_0x12a1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A1F8u;
        // 0x12a1fc: 0xc7a501bc  lwc1        $f5, 0x1BC($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 444)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a1f8) {
            ctx->pc = 0x12A2C4u;
            goto label_12a2c4;
        }
    }
    ctx->pc = 0x12A200u;
label_12a200:
    // 0x12a200: 0x32620002  andi        $v0, $s3, 0x2
    ctx->pc = 0x12a200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
label_12a204:
    // 0x12a204: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x12A204u;
    {
        const bool branch_taken_0x12a204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A204u;
        // 0x12a208: 0x32620004  andi        $v0, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a204) {
            ctx->pc = 0x12A268u;
            goto label_12a268;
        }
    }
    ctx->pc = 0x12A20Cu;
    // 0x12a20c: 0x27a401bc  addiu       $a0, $sp, 0x1BC
    ctx->pc = 0x12a20cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 444));
    // 0x12a210: 0x27a50160  addiu       $a1, $sp, 0x160
    ctx->pc = 0x12a210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x12a214: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x12A214u;
    SET_GPR_U32(ctx, 31, 0x12A21Cu);
    ctx->pc = 0x12A218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A214u;
    // 0x12a218: 0x27a60140  addiu       $a2, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x12A214u, 0x12A21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A21Cu;
label_12a21c:
    // 0x12a21c: 0xc7a30140  lwc1        $f3, 0x140($sp)
    ctx->pc = 0x12a21cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12a220: 0xc7a00160  lwc1        $f0, 0x160($sp)
    ctx->pc = 0x12a220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a224: 0x27a20164  addiu       $v0, $sp, 0x164
    ctx->pc = 0x12a224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x12a228: 0xc7a20144  lwc1        $f2, 0x144($sp)
    ctx->pc = 0x12a228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a22c: 0xc7a10148  lwc1        $f1, 0x148($sp)
    ctx->pc = 0x12a22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a230: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x12a230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x12a234: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x12a234u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x12a238: 0xe7a00130  swc1        $f0, 0x130($sp)
    ctx->pc = 0x12a238u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x12a23c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x12a23cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a240: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x12a240u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x12a244: 0x27a20168  addiu       $v0, $sp, 0x168
    ctx->pc = 0x12a244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x12a248: 0xe7a00134  swc1        $f0, 0x134($sp)
    ctx->pc = 0x12a248u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 308), bits); }
    // 0x12a24c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x12a24cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a250: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x12a250u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x12a254: 0xc04a240  jal         func_128900
    ctx->pc = 0x12A254u;
    SET_GPR_U32(ctx, 31, 0x12A25Cu);
    ctx->pc = 0x12A258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A254u;
    // 0x12a258: 0xe7a00138  swc1        $f0, 0x138($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x12A254u, 0x12A25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A25Cu;
label_12a25c:
    // 0x12a25c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x12A25Cu;
    {
        const bool branch_taken_0x12a25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a25c) {
            ctx->pc = 0x12A2C0u;
            goto label_12a2c0;
        }
    }
    ctx->pc = 0x12A264u;
label_12a264:
    // 0x12a264: 0x32620004  andi        $v0, $s3, 0x4
    ctx->pc = 0x12a264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
label_12a268:
    // 0x12a268: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x12A268u;
    {
        const bool branch_taken_0x12a268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a268) {
            ctx->pc = 0x12A2C0u;
            goto label_12a2c0;
        }
    }
    ctx->pc = 0x12A270u;
    // 0x12a270: 0x27a401bc  addiu       $a0, $sp, 0x1BC
    ctx->pc = 0x12a270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 444));
    // 0x12a274: 0x27a50170  addiu       $a1, $sp, 0x170
    ctx->pc = 0x12a274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x12a278: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x12A278u;
    SET_GPR_U32(ctx, 31, 0x12A280u);
    ctx->pc = 0x12A27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A278u;
    // 0x12a27c: 0x27a60140  addiu       $a2, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x12A278u, 0x12A280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A280u;
label_12a280:
    // 0x12a280: 0xc7a30140  lwc1        $f3, 0x140($sp)
    ctx->pc = 0x12a280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12a284: 0xc7a00170  lwc1        $f0, 0x170($sp)
    ctx->pc = 0x12a284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a288: 0x27a20174  addiu       $v0, $sp, 0x174
    ctx->pc = 0x12a288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x12a28c: 0xc7a20144  lwc1        $f2, 0x144($sp)
    ctx->pc = 0x12a28cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a290: 0xc7a10148  lwc1        $f1, 0x148($sp)
    ctx->pc = 0x12a290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a294: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x12a294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x12a298: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x12a298u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x12a29c: 0xe7a00130  swc1        $f0, 0x130($sp)
    ctx->pc = 0x12a29cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x12a2a0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x12a2a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a2a4: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x12a2a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x12a2a8: 0x27a20178  addiu       $v0, $sp, 0x178
    ctx->pc = 0x12a2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x12a2ac: 0xe7a00134  swc1        $f0, 0x134($sp)
    ctx->pc = 0x12a2acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 308), bits); }
    // 0x12a2b0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x12a2b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a2b4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x12a2b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x12a2b8: 0xc04a240  jal         func_128900
    ctx->pc = 0x12A2B8u;
    SET_GPR_U32(ctx, 31, 0x12A2C0u);
    ctx->pc = 0x12A2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A2B8u;
    // 0x12a2bc: 0xe7a00138  swc1        $f0, 0x138($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x12A2B8u, 0x12A2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A2C0u;
label_12a2c0:
    // 0x12a2c0: 0xc7a501bc  lwc1        $f5, 0x1BC($sp)
    ctx->pc = 0x12a2c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 444)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_12a2c4:
    // 0x12a2c4: 0xc7a40130  lwc1        $f4, 0x130($sp)
    ctx->pc = 0x12a2c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12a2c8: 0xc7a10120  lwc1        $f1, 0x120($sp)
    ctx->pc = 0x12a2c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a2cc: 0xc7a00190  lwc1        $f0, 0x190($sp)
    ctx->pc = 0x12a2ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a2d0: 0xc7a30134  lwc1        $f3, 0x134($sp)
    ctx->pc = 0x12a2d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12a2d4: 0xc7a20138  lwc1        $f2, 0x138($sp)
    ctx->pc = 0x12a2d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a2d8: 0x46142941  sub.s       $f5, $f5, $f20
    ctx->pc = 0x12a2d8u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[20]);
    // 0x12a2dc: 0x64130001  daddiu      $s3, $zero, 0x1
    ctx->pc = 0x12a2dcu;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x12a2e0: 0x46052102  mul.s       $f4, $f4, $f5
    ctx->pc = 0x12a2e0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[5]);
    // 0x12a2e4: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x12a2e4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x12a2e8: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x12a2e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x12a2ec: 0xe7a10120  swc1        $f1, 0x120($sp)
    ctx->pc = 0x12a2ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x12a2f0: 0xc7a10124  lwc1        $f1, 0x124($sp)
    ctx->pc = 0x12a2f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a2f4: 0xe7a00190  swc1        $f0, 0x190($sp)
    ctx->pc = 0x12a2f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x12a2f8: 0x460518c2  mul.s       $f3, $f3, $f5
    ctx->pc = 0x12a2f8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[5]);
    // 0x12a2fc: 0xc7a00194  lwc1        $f0, 0x194($sp)
    ctx->pc = 0x12a2fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 404)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a300: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x12a300u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x12a304: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x12a304u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x12a308: 0xe7a10124  swc1        $f1, 0x124($sp)
    ctx->pc = 0x12a308u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
    // 0x12a30c: 0xc7a10128  lwc1        $f1, 0x128($sp)
    ctx->pc = 0x12a30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a310: 0xe7a00194  swc1        $f0, 0x194($sp)
    ctx->pc = 0x12a310u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 404), bits); }
    // 0x12a314: 0x46051082  mul.s       $f2, $f2, $f5
    ctx->pc = 0x12a314u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
    // 0x12a318: 0xc7a00198  lwc1        $f0, 0x198($sp)
    ctx->pc = 0x12a318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 408)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a31c: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x12a31cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x12a320: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x12a320u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x12a324: 0xe7a10128  swc1        $f1, 0x128($sp)
    ctx->pc = 0x12a324u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    // 0x12a328: 0xe7a00198  swc1        $f0, 0x198($sp)
    ctx->pc = 0x12a328u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 408), bits); }
    // 0x12a32c: 0x0  nop
    ctx->pc = 0x12a32cu;
    // NOP
    // 0x12a330: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x12a330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_12a334:
    // 0x12a334: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x12a334u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x12a338: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x12a338u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12a33c: 0x0  nop
    ctx->pc = 0x12a33cu;
    // NOP
label_12a340:
    // 0x12a340: 0x8fa201c8  lw          $v0, 0x1C8($sp)
    ctx->pc = 0x12a340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x12a344: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x12a344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12a348: 0x62082b  sltu        $at, $v1, $v0
    ctx->pc = 0x12a348u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x12a34c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x12A34Cu;
    {
        const bool branch_taken_0x12a34c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a34c) {
            ctx->pc = 0x12A360u;
            goto label_12a360;
        }
    }
    ctx->pc = 0x12A354u;
    // 0x12a354: 0x1220feda  beqz        $s1, . + 4 + (-0x126 << 2)
    ctx->pc = 0x12A354u;
    {
        const bool branch_taken_0x12a354 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a354) {
            ctx->pc = 0x129EC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129ec0;
        }
    }
    ctx->pc = 0x12A35Cu;
    // 0x12a35c: 0x0  nop
    ctx->pc = 0x12a35cu;
    // NOP
label_12a360:
    // 0x12a360: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x12a360u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x12a364: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12A364u;
    {
        const bool branch_taken_0x12a364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12a364) {
            ctx->pc = 0x12A380u;
            goto label_12a380;
        }
    }
    ctx->pc = 0x12A36Cu;
    // 0x12a36c: 0x8fa301cc  lw          $v1, 0x1CC($sp)
    ctx->pc = 0x12a36cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x12a370: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12a370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a374: 0x1462feb6  bne         $v1, $v0, . + 4 + (-0x14A << 2)
    ctx->pc = 0x12A374u;
    {
        const bool branch_taken_0x12a374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x12A378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A374u;
        // 0x12a378: 0x27a401a0  addiu       $a0, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a374) {
            ctx->pc = 0x129E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129e50;
        }
    }
    ctx->pc = 0x12A37Cu;
    // 0x12a37c: 0x0  nop
    ctx->pc = 0x12a37cu;
    // NOP
label_12a380:
    // 0x12a380: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x12a380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x12a384: 0xc04a25c  jal         func_128970
    ctx->pc = 0x12A384u;
    SET_GPR_U32(ctx, 31, 0x12A38Cu);
    ctx->pc = 0x12A388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A384u;
    // 0x12a388: 0x27a50190  addiu       $a1, $sp, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128970u, 0x12A384u, 0x12A38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A38Cu;
label_12a38c:
    // 0x12a38c: 0x72601628  paddub      $v0, $s3, $zero
    ctx->pc = 0x12a38cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x12a390: 0x7bbf00a0  lq          $ra, 0xA0($sp)
    ctx->pc = 0x12a390u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x12a394: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x12a394u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x12a398: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x12a398u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x12a39c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x12a39cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x12a3a0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x12a3a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12a3a4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x12a3a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12a3a8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x12a3a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12a3ac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x12a3acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12a3b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12a3b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12a3b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12a3b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12a3b8: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x12a3b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x12a3bc: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x12a3bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x12a3c0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x12a3c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x12a3c4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12a3c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12a3c8: 0x3e00008  jr          $ra
    ctx->pc = 0x12A3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A3C8u;
        // 0x12a3cc: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12A3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12A3D0u;
}
