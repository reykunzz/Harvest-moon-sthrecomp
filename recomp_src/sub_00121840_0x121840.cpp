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

// Function: sub_00121840
// Address: 0x121840 - 0x121950
void sub_00121840_0x121840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121840_0x121840");
#endif

    switch (ctx->pc) {
        case 0x12188cu: goto label_12188c;
        case 0x1218a8u: goto label_1218a8;
        case 0x1218ccu: goto label_1218cc;
        case 0x1218e4u: goto label_1218e4;
        default: break;
    }

    ctx->pc = 0x121840u;

    // 0x121840: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x121840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x121844: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x121844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x121848: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x121848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12184c: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x12184cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x121850: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x121850u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x121854: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x121854u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x121858: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x121858u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12185c: 0xe7ac0030  swc1        $f12, 0x30($sp)
    ctx->pc = 0x12185cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x121860: 0xe7ad0034  swc1        $f13, 0x34($sp)
    ctx->pc = 0x121860u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x121864: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x121864u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x121868: 0xe7ae0038  swc1        $f14, 0x38($sp)
    ctx->pc = 0x121868u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x12186c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12186cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x121870: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x121870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x121874: 0x46007d06  mov.s       $f20, $f15
    ctx->pc = 0x121874u;
    ctx->f[20] = FPU_MOV_S(ctx->f[15]);
    // 0x121878: 0x460065c6  mov.s       $f23, $f12
    ctx->pc = 0x121878u;
    ctx->f[23] = FPU_MOV_S(ctx->f[12]);
    // 0x12187c: 0x46006d86  mov.s       $f22, $f13
    ctx->pc = 0x12187cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[13]);
    // 0x121880: 0x46007546  mov.s       $f21, $f14
    ctx->pc = 0x121880u;
    ctx->f[21] = FPU_MOV_S(ctx->f[14]);
    // 0x121884: 0xc04a240  jal         func_128900
    ctx->pc = 0x121884u;
    SET_GPR_U32(ctx, 31, 0x12188Cu);
    ctx->pc = 0x121888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121884u;
    // 0x121888: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x121884u, 0x12188Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12188Cu;
label_12188c:
    // 0x12188c: 0x3c023c8e  lui         $v0, 0x3C8E
    ctx->pc = 0x12188cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15502 << 16));
    // 0x121890: 0x3442fa35  ori         $v0, $v0, 0xFA35
    ctx->pc = 0x121890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64053);
    // 0x121894: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x121894u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x121898: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x121898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x12189c: 0x46140302  mul.s       $f12, $f0, $f20
    ctx->pc = 0x12189cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1218a0: 0xc04a05c  jal         func_128170
    ctx->pc = 0x1218A0u;
    SET_GPR_U32(ctx, 31, 0x1218A8u);
    ctx->pc = 0x1218A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1218A0u;
    // 0x1218a4: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128170u, 0x1218A0u, 0x1218A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1218A8u;
label_1218a8:
    // 0x1218a8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1218a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1218ac: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1218acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1218b0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1218b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1218b4: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x1218b4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1218b8: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x1218b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1218bc: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1218bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1218c0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1218c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1218c4: 0xc04a01c  jal         func_128070
    ctx->pc = 0x1218C4u;
    SET_GPR_U32(ctx, 31, 0x1218CCu);
    ctx->pc = 0x1218C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1218C4u;
    // 0x1218c8: 0x244500a0  addiu       $a1, $v0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128070u, 0x1218C4u, 0x1218CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1218CCu;
label_1218cc:
    // 0x1218cc: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x1218ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1218d0: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1218d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1218d4: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1218d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1218d8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1218d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1218dc: 0xc04a020  jal         func_128080
    ctx->pc = 0x1218DCu;
    SET_GPR_U32(ctx, 31, 0x1218E4u);
    ctx->pc = 0x1218E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1218DCu;
    // 0x1218e0: 0x244400a0  addiu       $a0, $v0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128080u, 0x1218DCu, 0x1218E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1218E4u;
label_1218e4:
    // 0x1218e4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1218e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1218e8: 0x0  nop
    ctx->pc = 0x1218e8u;
    // NOP
    // 0x1218ec: 0x46170032  c.eq.s      $f0, $f23
    ctx->pc = 0x1218ecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1218f0: 0x0  nop
    ctx->pc = 0x1218f0u;
    // NOP
    // 0x1218f4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1218F4u;
    {
        const bool branch_taken_0x1218f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1218f4) {
            ctx->pc = 0x12191Cu;
            goto label_12191c;
        }
    }
    ctx->pc = 0x1218FCu;
    // 0x1218fc: 0x46160032  c.eq.s      $f0, $f22
    ctx->pc = 0x1218fcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x121900: 0x0  nop
    ctx->pc = 0x121900u;
    // NOP
    // 0x121904: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x121904u;
    {
        const bool branch_taken_0x121904 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x121904) {
            ctx->pc = 0x12191Cu;
            goto label_12191c;
        }
    }
    ctx->pc = 0x12190Cu;
    // 0x12190c: 0x46150032  c.eq.s      $f0, $f21
    ctx->pc = 0x12190cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x121910: 0x0  nop
    ctx->pc = 0x121910u;
    // NOP
    // 0x121914: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x121914u;
    {
        const bool branch_taken_0x121914 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x121914) {
            ctx->pc = 0x121930u;
            goto label_121930;
        }
    }
    ctx->pc = 0x12191Cu;
label_12191c:
    // 0x12191c: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x12191cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x121920: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x121920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x121924: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x121924u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x121928: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x121928u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x12192c: 0xa48301be  sh          $v1, 0x1BE($a0)
    ctx->pc = 0x12192cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
label_121930:
    // 0x121930: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x121930u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x121934: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x121934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x121938: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x121938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x12193c: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x12193cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x121940: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x121940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x121944: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x121944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x121948: 0x3e00008  jr          $ra
    ctx->pc = 0x121948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121948u;
        // 0x12194c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121950u;
}
