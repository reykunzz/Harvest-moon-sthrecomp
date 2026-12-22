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

// Function: sub_00124CC0
// Address: 0x124cc0 - 0x124d90
void sub_00124CC0_0x124cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124CC0_0x124cc0");
#endif

    switch (ctx->pc) {
        case 0x124d5cu: goto label_124d5c;
        default: break;
    }

    ctx->pc = 0x124cc0u;

    // 0x124cc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x124cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x124cc4: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x124cc4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
    // 0x124cc8: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x124cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x124ccc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x124cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x124cd0: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x124cd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x124cd4: 0x46006807  neg.s       $f0, $f13
    ctx->pc = 0x124cd4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[13]);
    // 0x124cd8: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x124cd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x124cdc: 0x70a08628  paddub      $s0, $a1, $zero
    ctx->pc = 0x124cdcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x124ce0: 0xe4ae0008  swc1        $f14, 0x8($a1)
    ctx->pc = 0x124ce0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x124ce4: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x124ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124ce8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x124ce8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x124cec: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x124cecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x124cf0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x124cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x124cf4: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x124cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x124cf8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x124cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x124cfc: 0x855821  addu        $t3, $a0, $a1
    ctx->pc = 0x124cfcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x124d00: 0x916401bf  lbu         $a0, 0x1BF($t3)
    ctx->pc = 0x124d00u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 447)));
    // 0x124d04: 0x30840002  andi        $a0, $a0, 0x2
    ctx->pc = 0x124d04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x124d08: 0x1483001d  bne         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x124D08u;
    {
        const bool branch_taken_0x124d08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x124D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124D08u;
        // 0x124d0c: 0x70001628  paddub      $v0, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124d08) {
            ctx->pc = 0x124D80u;
            goto label_124d80;
        }
    }
    ctx->pc = 0x124D10u;
    // 0x124d10: 0x460f6801  sub.s       $f0, $f13, $f15
    ctx->pc = 0x124d10u;
    ctx->f[0] = FPU_SUB_S(ctx->f[13], ctx->f[15]);
    // 0x124d14: 0xe7ac0020  swc1        $f12, 0x20($sp)
    ctx->pc = 0x124d14u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x124d18: 0xe7ac0030  swc1        $f12, 0x30($sp)
    ctx->pc = 0x124d18u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x124d1c: 0xe7ad0024  swc1        $f13, 0x24($sp)
    ctx->pc = 0x124d1cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x124d20: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x124d20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x124d24: 0xe7ae0028  swc1        $f14, 0x28($sp)
    ctx->pc = 0x124d24u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x124d28: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x124d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x124d2c: 0xe7ae0038  swc1        $f14, 0x38($sp)
    ctx->pc = 0x124d2cu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x124d30: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x124d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x124d34: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x124d34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x124d38: 0x8d67015c  lw          $a3, 0x15C($t3)
    ctx->pc = 0x124d38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 348)));
    // 0x124d3c: 0x8d680158  lw          $t0, 0x158($t3)
    ctx->pc = 0x124d3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 344)));
    // 0x124d40: 0x8d690154  lw          $t1, 0x154($t3)
    ctx->pc = 0x124d40u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 340)));
    // 0x124d44: 0x8d6a0160  lw          $t2, 0x160($t3)
    ctx->pc = 0x124d44u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 352)));
    // 0x124d48: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x124d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x124d4c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x124d4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x124d50: 0x8d6b0164  lw          $t3, 0x164($t3)
    ctx->pc = 0x124d50u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 356)));
    // 0x124d54: 0xc04aa94  jal         func_12AA50
    ctx->pc = 0x124D54u;
    SET_GPR_U32(ctx, 31, 0x124D5Cu);
    ctx->pc = 0x124D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124D54u;
    // 0x124d58: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12AA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12AA50u, 0x124D54u, 0x124D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124D5Cu;
label_124d5c:
    // 0x124d5c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x124d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124d60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x124d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x124d64: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x124d64u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x124d68: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x124d68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x124d6c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x124d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124d70: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x124d70u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x124d74: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x124d74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x124d78: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x124d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124d7c: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x124d7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_124d80:
    // 0x124d80: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x124d80u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x124d84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x124d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124d88: 0x3e00008  jr          $ra
    ctx->pc = 0x124D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124D88u;
        // 0x124d8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124D90u;
}
