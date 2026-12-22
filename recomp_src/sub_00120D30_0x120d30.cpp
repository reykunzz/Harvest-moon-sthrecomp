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

// Function: sub_00120D30
// Address: 0x120d30 - 0x120e20
void sub_00120D30_0x120d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120D30_0x120d30");
#endif

    switch (ctx->pc) {
        case 0x120d7cu: goto label_120d7c;
        case 0x120db0u: goto label_120db0;
        default: break;
    }

    ctx->pc = 0x120d30u;

    // 0x120d30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x120d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x120d34: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x120d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x120d38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x120d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x120d3c: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x120d3cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x120d40: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x120d40u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x120d44: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x120d44u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x120d48: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x120d48u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x120d4c: 0xe7ac0030  swc1        $f12, 0x30($sp)
    ctx->pc = 0x120d4cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x120d50: 0xe7ad0034  swc1        $f13, 0x34($sp)
    ctx->pc = 0x120d50u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x120d54: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x120d54u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x120d58: 0xe7ae0038  swc1        $f14, 0x38($sp)
    ctx->pc = 0x120d58u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x120d5c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x120d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x120d60: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x120d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x120d64: 0x46007d06  mov.s       $f20, $f15
    ctx->pc = 0x120d64u;
    ctx->f[20] = FPU_MOV_S(ctx->f[15]);
    // 0x120d68: 0x460065c6  mov.s       $f23, $f12
    ctx->pc = 0x120d68u;
    ctx->f[23] = FPU_MOV_S(ctx->f[12]);
    // 0x120d6c: 0x46006d86  mov.s       $f22, $f13
    ctx->pc = 0x120d6cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[13]);
    // 0x120d70: 0x46007546  mov.s       $f21, $f14
    ctx->pc = 0x120d70u;
    ctx->f[21] = FPU_MOV_S(ctx->f[14]);
    // 0x120d74: 0xc04a240  jal         func_128900
    ctx->pc = 0x120D74u;
    SET_GPR_U32(ctx, 31, 0x120D7Cu);
    ctx->pc = 0x120D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120D74u;
    // 0x120d78: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x120D74u, 0x120D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120D7Cu;
label_120d7c:
    // 0x120d7c: 0x3c023c8e  lui         $v0, 0x3C8E
    ctx->pc = 0x120d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15502 << 16));
    // 0x120d80: 0x3442fa35  ori         $v0, $v0, 0xFA35
    ctx->pc = 0x120d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64053);
    // 0x120d84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x120d84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x120d88: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x120d88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x120d8c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x120d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x120d90: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x120d90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x120d94: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x120d94u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x120d98: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x120d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120d9c: 0x46140302  mul.s       $f12, $f0, $f20
    ctx->pc = 0x120d9cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x120da0: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x120da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x120da4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x120da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x120da8: 0xc04a05c  jal         func_128170
    ctx->pc = 0x120DA8u;
    SET_GPR_U32(ctx, 31, 0x120DB0u);
    ctx->pc = 0x120DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120DA8u;
    // 0x120dac: 0x244400a0  addiu       $a0, $v0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128170u, 0x120DA8u, 0x120DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120DB0u;
label_120db0:
    // 0x120db0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x120db0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x120db4: 0x0  nop
    ctx->pc = 0x120db4u;
    // NOP
    // 0x120db8: 0x46170032  c.eq.s      $f0, $f23
    ctx->pc = 0x120db8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x120dbc: 0x0  nop
    ctx->pc = 0x120dbcu;
    // NOP
    // 0x120dc0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x120DC0u;
    {
        const bool branch_taken_0x120dc0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x120dc0) {
            ctx->pc = 0x120DE8u;
            goto label_120de8;
        }
    }
    ctx->pc = 0x120DC8u;
    // 0x120dc8: 0x46160032  c.eq.s      $f0, $f22
    ctx->pc = 0x120dc8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x120dcc: 0x0  nop
    ctx->pc = 0x120dccu;
    // NOP
    // 0x120dd0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x120DD0u;
    {
        const bool branch_taken_0x120dd0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x120dd0) {
            ctx->pc = 0x120DE8u;
            goto label_120de8;
        }
    }
    ctx->pc = 0x120DD8u;
    // 0x120dd8: 0x46150032  c.eq.s      $f0, $f21
    ctx->pc = 0x120dd8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x120ddc: 0x0  nop
    ctx->pc = 0x120ddcu;
    // NOP
    // 0x120de0: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x120DE0u;
    {
        const bool branch_taken_0x120de0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x120de0) {
            ctx->pc = 0x120DFCu;
            goto label_120dfc;
        }
    }
    ctx->pc = 0x120DE8u;
label_120de8:
    // 0x120de8: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120dec: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x120decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x120df0: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x120df0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x120df4: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x120df4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x120df8: 0xa48301be  sh          $v1, 0x1BE($a0)
    ctx->pc = 0x120df8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
label_120dfc:
    // 0x120dfc: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x120dfcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x120e00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x120e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x120e04: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x120e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x120e08: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x120e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x120e0c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x120e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x120e10: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x120e10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x120e14: 0x3e00008  jr          $ra
    ctx->pc = 0x120E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x120E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120E14u;
        // 0x120e18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120E1Cu;
    // 0x120e1c: 0x0  nop
    ctx->pc = 0x120e1cu;
    // NOP
    ctx->pc = 0x120e20u;
}
