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

// Function: sub_001249E0
// Address: 0x1249e0 - 0x124be0
void sub_001249E0_0x1249e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001249E0_0x1249e0");
#endif

    switch (ctx->pc) {
        case 0x124aacu: goto label_124aac;
        case 0x124ab8u: goto label_124ab8;
        case 0x124ac4u: goto label_124ac4;
        case 0x124ae0u: goto label_124ae0;
        case 0x124af0u: goto label_124af0;
        case 0x124b04u: goto label_124b04;
        case 0x124b10u: goto label_124b10;
        case 0x124b24u: goto label_124b24;
        case 0x124b30u: goto label_124b30;
        case 0x124b48u: goto label_124b48;
        case 0x124b58u: goto label_124b58;
        case 0x124b7cu: goto label_124b7c;
        case 0x124b84u: goto label_124b84;
        default: break;
    }

    ctx->pc = 0x1249e0u;

    // 0x1249e0: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x1249e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x1249e4: 0x7fbf0070  sq          $ra, 0x70($sp)
    ctx->pc = 0x1249e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 31));
    // 0x1249e8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1249e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1249ec: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1249ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1249f0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1249f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1249f4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1249f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1249f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1249f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1249fc: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x1249fcu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x124a00: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x124a00u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x124a04: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x124a04u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x124a08: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x124a08u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x124a0c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x124a0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x124a10: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x124a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x124a14: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x124a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x124a18: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x124a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x124a1c: 0x7080a628  paddub      $s4, $a0, $zero
    ctx->pc = 0x124a1cu;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x124a20: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x124a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124a24: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x124a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x124a28: 0x46006606  mov.s       $f24, $f12
    ctx->pc = 0x124a28u;
    ctx->f[24] = FPU_MOV_S(ctx->f[12]);
    // 0x124a2c: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x124a2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x124a30: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x124a30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x124a34: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x124a34u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x124a38: 0xe4830000  swc1        $f3, 0x0($a0)
    ctx->pc = 0x124a38u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x124a3c: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x124a3cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x124a40: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x124a40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x124a44: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x124a44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x124a48: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x124a48u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x124a4c: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x124a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124a50: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x124a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x124a54: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x124a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124a58: 0x27b10114  addiu       $s1, $sp, 0x114
    ctx->pc = 0x124a58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x124a5c: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x124a5cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x124a60: 0x27b20118  addiu       $s2, $sp, 0x118
    ctx->pc = 0x124a60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x124a64: 0x46007586  mov.s       $f22, $f14
    ctx->pc = 0x124a64u;
    ctx->f[22] = FPU_MOV_S(ctx->f[14]);
    // 0x124a68: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x124a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x124a6c: 0x46007d46  mov.s       $f21, $f15
    ctx->pc = 0x124a6cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[15]);
    // 0x124a70: 0xc4420040  lwc1        $f2, 0x40($v0)
    ctx->pc = 0x124a70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x124a74: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x124a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x124a78: 0x46008506  mov.s       $f20, $f16
    ctx->pc = 0x124a78u;
    ctx->f[20] = FPU_MOV_S(ctx->f[16]);
    // 0x124a7c: 0x70a09e28  paddub      $s3, $a1, $zero
    ctx->pc = 0x124a7cu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x124a80: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x124a80u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x124a84: 0xe7a10110  swc1        $f1, 0x110($sp)
    ctx->pc = 0x124a84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x124a88: 0xc4410044  lwc1        $f1, 0x44($v0)
    ctx->pc = 0x124a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x124a8c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x124a8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x124a90: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x124a90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x124a94: 0xc4410048  lwc1        $f1, 0x48($v0)
    ctx->pc = 0x124a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x124a98: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x124a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124a9c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x124a9cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x124aa0: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x124aa0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x124aa4: 0xc04a240  jal         func_128900
    ctx->pc = 0x124AA4u;
    SET_GPR_U32(ctx, 31, 0x124AACu);
    ctx->pc = 0x124AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124AA4u;
    // 0x124aa8: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x124AA4u, 0x124AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124AACu;
label_124aac:
    // 0x124aac: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x124aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x124ab0: 0xc04a390  jal         func_128E40
    ctx->pc = 0x124AB0u;
    SET_GPR_U32(ctx, 31, 0x124AB8u);
    ctx->pc = 0x124AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124AB0u;
    // 0x124ab4: 0x27a50110  addiu       $a1, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128E40u, 0x124AB0u, 0x124AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124AB8u;
label_124ab8:
    // 0x124ab8: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x124ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x124abc: 0xc04a3f8  jal         func_128FE0
    ctx->pc = 0x124ABCu;
    SET_GPR_U32(ctx, 31, 0x124AC4u);
    ctx->pc = 0x124AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124ABCu;
    // 0x124ac0: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128FE0u, 0x124ABCu, 0x124AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124AC4u;
label_124ac4:
    // 0x124ac4: 0x4600c007  neg.s       $f0, $f24
    ctx->pc = 0x124ac4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[24]);
    // 0x124ac8: 0xe7a00110  swc1        $f0, 0x110($sp)
    ctx->pc = 0x124ac8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x124acc: 0x4600b807  neg.s       $f0, $f23
    ctx->pc = 0x124accu;
    ctx->f[0] = FPU_NEG_S(ctx->f[23]);
    // 0x124ad0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x124ad0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x124ad4: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x124ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x124ad8: 0xc04a240  jal         func_128900
    ctx->pc = 0x124AD8u;
    SET_GPR_U32(ctx, 31, 0x124AE0u);
    ctx->pc = 0x124ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124AD8u;
    // 0x124adc: 0xe6560000  swc1        $f22, 0x0($s2) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x124AD8u, 0x124AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124AE0u;
label_124ae0:
    // 0x124ae0: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x124ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x124ae4: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x124ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x124ae8: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x124AE8u;
    SET_GPR_U32(ctx, 31, 0x124AF0u);
    ctx->pc = 0x124AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124AE8u;
    // 0x124aec: 0x70803628  paddub      $a2, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x124AE8u, 0x124AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124AF0u;
label_124af0:
    // 0x124af0: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x124af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124af4: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x124af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x124af8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x124af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x124afc: 0xc04a20c  jal         func_128830
    ctx->pc = 0x124AFCu;
    SET_GPR_U32(ctx, 31, 0x124B04u);
    ctx->pc = 0x124B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124AFCu;
    // 0x124b00: 0x24450070  addiu       $a1, $v0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128830u, 0x124AFCu, 0x124B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124B04u;
label_124b04:
    // 0x124b04: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x124b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x124b08: 0xc04a20c  jal         func_128830
    ctx->pc = 0x124B08u;
    SET_GPR_U32(ctx, 31, 0x124B10u);
    ctx->pc = 0x124B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124B08u;
    // 0x124b0c: 0x27a50110  addiu       $a1, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128830u, 0x124B08u, 0x124B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124B10u;
label_124b10:
    // 0x124b10: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x124b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x124b14: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x124b14u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x124b18: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x124b18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x124b1c: 0xc04a16c  jal         func_1285B0
    ctx->pc = 0x124B1Cu;
    SET_GPR_U32(ctx, 31, 0x124B24u);
    ctx->pc = 0x124B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124B1Cu;
    // 0x124b20: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1285B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1285B0u, 0x124B1Cu, 0x124B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124B24u;
label_124b24:
    // 0x124b24: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x124b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x124b28: 0xc04a084  jal         func_128210
    ctx->pc = 0x124B28u;
    SET_GPR_U32(ctx, 31, 0x124B30u);
    ctx->pc = 0x124B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124B28u;
    // 0x124b2c: 0x27a50120  addiu       $a1, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128210u, 0x124B28u, 0x124B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124B30u;
label_124b30:
    // 0x124b30: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x124b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
    // 0x124b34: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x124b34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x124b38: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x124b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x124b3c: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x124b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x124b40: 0xc04a240  jal         func_128900
    ctx->pc = 0x124B40u;
    SET_GPR_U32(ctx, 31, 0x124B48u);
    ctx->pc = 0x124B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124B40u;
    // 0x124b44: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x124B40u, 0x124B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124B48u;
label_124b48:
    // 0x124b48: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x124b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x124b4c: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x124b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x124b50: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x124B50u;
    SET_GPR_U32(ctx, 31, 0x124B58u);
    ctx->pc = 0x124B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124B50u;
    // 0x124b54: 0x70803628  paddub      $a2, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x124B50u, 0x124B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124B58u;
label_124b58:
    // 0x124b58: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x124b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124b5c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x124b5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x124b60: 0xc7a20110  lwc1        $f2, 0x110($sp)
    ctx->pc = 0x124b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x124b64: 0x72602628  paddub      $a0, $s3, $zero
    ctx->pc = 0x124b64u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x124b68: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x124b68u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x124b6c: 0x46150b42  mul.s       $f13, $f1, $f21
    ctx->pc = 0x124b6cu;
    ctx->f[13] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x124b70: 0x46151302  mul.s       $f12, $f2, $f21
    ctx->pc = 0x124b70u;
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[21]);
    // 0x124b74: 0xc049030  jal         func_1240C0
    ctx->pc = 0x124B74u;
    SET_GPR_U32(ctx, 31, 0x124B7Cu);
    ctx->pc = 0x124B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124B74u;
    // 0x124b78: 0x46150382  mul.s       $f14, $f0, $f21 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1240C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1240C0u, 0x124B74u, 0x124B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124B7Cu;
label_124b7c:
    // 0x124b7c: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x124b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x124b80: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x124b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_124b84:
    // 0x124b84: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x124b84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x124b88: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x124b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x124b8c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x124b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x124b90: 0xae840000  sw          $a0, 0x0($s4)
    ctx->pc = 0x124b90u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 4));
    // 0x124b94: 0xae830004  sw          $v1, 0x4($s4)
    ctx->pc = 0x124b94u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
    // 0x124b98: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x124b98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x124b9c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x124B9Cu;
    {
        const bool branch_taken_0x124b9c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x124BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124B9Cu;
        // 0x124ba0: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124b9c) {
            ctx->pc = 0x124B84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124b84;
        }
    }
    ctx->pc = 0x124BA4u;
    // 0x124ba4: 0x7bbf0070  lq          $ra, 0x70($sp)
    ctx->pc = 0x124ba4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x124ba8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x124ba8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x124bac: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x124bacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x124bb0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x124bb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x124bb4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x124bb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x124bb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x124bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x124bbc: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x124bbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x124bc0: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x124bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x124bc4: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x124bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x124bc8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x124bc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x124bcc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x124bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x124bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x124BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124BD0u;
        // 0x124bd4: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124BD8u;
    // 0x124bd8: 0x0  nop
    ctx->pc = 0x124bd8u;
    // NOP
    // 0x124bdc: 0x0  nop
    ctx->pc = 0x124bdcu;
    // NOP
    ctx->pc = 0x124be0u;
}
