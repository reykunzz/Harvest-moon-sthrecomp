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

// Function: sub_00124D90
// Address: 0x124d90 - 0x124ec0
void sub_00124D90_0x124d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124D90_0x124d90");
#endif

    switch (ctx->pc) {
        case 0x124dd8u: goto label_124dd8;
        case 0x124df8u: goto label_124df8;
        case 0x124e7cu: goto label_124e7c;
        case 0x124e94u: goto label_124e94;
        default: break;
    }

    ctx->pc = 0x124d90u;

    // 0x124d90: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x124d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x124d94: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x124d94u;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
    // 0x124d98: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x124d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x124d9c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x124d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x124da0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x124da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x124da4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x124da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x124da8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x124da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x124dac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x124dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x124db0: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x124db0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x124db4: 0x27b100a4  addiu       $s1, $sp, 0xA4
    ctx->pc = 0x124db4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x124db8: 0x46006807  neg.s       $f0, $f13
    ctx->pc = 0x124db8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[13]);
    // 0x124dbc: 0x27b200a8  addiu       $s2, $sp, 0xA8
    ctx->pc = 0x124dbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x124dc0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x124dc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x124dc4: 0x70a0a628  paddub      $s4, $a1, $zero
    ctx->pc = 0x124dc4u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x124dc8: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x124dc8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x124dcc: 0xe64e0000  swc1        $f14, 0x0($s2)
    ctx->pc = 0x124dccu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x124dd0: 0xc04a21c  jal         func_128870
    ctx->pc = 0x124DD0u;
    SET_GPR_U32(ctx, 31, 0x124DD8u);
    ctx->pc = 0x124DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124DD0u;
    // 0x124dd4: 0x72802628  paddub      $a0, $s4, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x124DD0u, 0x124DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124DD8u;
label_124dd8:
    // 0x124dd8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x124dd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x124ddc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x124ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x124de0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x124de0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x124de4: 0x29980  sll         $s3, $v0, 6
    ctx->pc = 0x124de4u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x124de8: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x124de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124dec: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x124decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x124df0: 0xc04a3f8  jal         func_128FE0
    ctx->pc = 0x124DF0u;
    SET_GPR_U32(ctx, 31, 0x124DF8u);
    ctx->pc = 0x124DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124DF0u;
    // 0x124df4: 0x532821  addu        $a1, $v0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128FE0u, 0x124DF0u, 0x124DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124DF8u;
label_124df8:
    // 0x124df8: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x124df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x124dfc: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x124dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124e00: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x124e00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124e04: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x124e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x124e08: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x124e08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x124e0c: 0x2635821  addu        $t3, $s3, $v1
    ctx->pc = 0x124e0cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x124e10: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x124e10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x124e14: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x124e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124e18: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x124e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x124e1c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x124e1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x124e20: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x124e20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x124e24: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x124e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124e28: 0xc7a10098  lwc1        $f1, 0x98($sp)
    ctx->pc = 0x124e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x124e2c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x124e2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x124e30: 0xe7a00098  swc1        $f0, 0x98($sp)
    ctx->pc = 0x124e30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x124e34: 0x916401bf  lbu         $a0, 0x1BF($t3)
    ctx->pc = 0x124e34u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 447)));
    // 0x124e38: 0x30830008  andi        $v1, $a0, 0x8
    ctx->pc = 0x124e38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x124e3c: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x124E3Cu;
    {
        const bool branch_taken_0x124e3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x124E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124E3Cu;
        // 0x124e40: 0x70008628  paddub      $s0, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124e3c) {
            ctx->pc = 0x124E94u;
            goto label_124e94;
        }
    }
    ctx->pc = 0x124E44u;
    // 0x124e44: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x124e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x124e48: 0x30830002  andi        $v1, $a0, 0x2
    ctx->pc = 0x124e48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x124e4c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x124E4Cu;
    {
        const bool branch_taken_0x124e4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x124E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124E4Cu;
        // 0x124e50: 0x72001628  paddub      $v0, $s0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124e4c) {
            ctx->pc = 0x124E98u;
            goto label_124e98;
        }
    }
    ctx->pc = 0x124E54u;
    // 0x124e54: 0xc56c0150  lwc1        $f12, 0x150($t3)
    ctx->pc = 0x124e54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x124e58: 0x8d67015c  lw          $a3, 0x15C($t3)
    ctx->pc = 0x124e58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 348)));
    // 0x124e5c: 0x8d680158  lw          $t0, 0x158($t3)
    ctx->pc = 0x124e5cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 344)));
    // 0x124e60: 0x8d690154  lw          $t1, 0x154($t3)
    ctx->pc = 0x124e60u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 340)));
    // 0x124e64: 0x8d6a0160  lw          $t2, 0x160($t3)
    ctx->pc = 0x124e64u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 352)));
    // 0x124e68: 0x25660140  addiu       $a2, $t3, 0x140
    ctx->pc = 0x124e68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 11), 320));
    // 0x124e6c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x124e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x124e70: 0x8d6b0164  lw          $t3, 0x164($t3)
    ctx->pc = 0x124e70u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 356)));
    // 0x124e74: 0xc04a9a4  jal         func_12A690
    ctx->pc = 0x124E74u;
    SET_GPR_U32(ctx, 31, 0x124E7Cu);
    ctx->pc = 0x124E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124E74u;
    // 0x124e78: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12A690u, 0x124E74u, 0x124E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124E7Cu;
label_124e7c:
    // 0x124e7c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x124e7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x124e80: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x124E80u;
    {
        const bool branch_taken_0x124e80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x124e80) {
            ctx->pc = 0x124E94u;
            goto label_124e94;
        }
    }
    ctx->pc = 0x124E88u;
    // 0x124e88: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x124e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x124e8c: 0xc04a25c  jal         func_128970
    ctx->pc = 0x124E8Cu;
    SET_GPR_U32(ctx, 31, 0x124E94u);
    ctx->pc = 0x124E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124E8Cu;
    // 0x124e90: 0x72802628  paddub      $a0, $s4, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128970u, 0x124E8Cu, 0x124E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124E94u;
label_124e94:
    // 0x124e94: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x124e94u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_124e98:
    // 0x124e98: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x124e98u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x124e9c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x124e9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x124ea0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x124ea0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x124ea4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x124ea4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x124ea8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x124ea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x124eac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x124eacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x124EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124EB0u;
        // 0x124eb4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124EB8u;
    // 0x124eb8: 0x0  nop
    ctx->pc = 0x124eb8u;
    // NOP
    // 0x124ebc: 0x0  nop
    ctx->pc = 0x124ebcu;
    // NOP
    ctx->pc = 0x124ec0u;
}
