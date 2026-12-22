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

// Function: sub_0012AB10
// Address: 0x12ab10 - 0x12abe0
void sub_0012AB10_0x12ab10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012AB10_0x12ab10");
#endif

    switch (ctx->pc) {
        case 0x12ab64u: goto label_12ab64;
        case 0x12ab6cu: goto label_12ab6c;
        case 0x12ab7cu: goto label_12ab7c;
        case 0x12aba4u: goto label_12aba4;
        case 0x12abacu: goto label_12abac;
        case 0x12abb4u: goto label_12abb4;
        default: break;
    }

    ctx->pc = 0x12ab10u;

    // 0x12ab10: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x12ab10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x12ab14: 0x7fbf0060  sq          $ra, 0x60($sp)
    ctx->pc = 0x12ab14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 31));
    // 0x12ab18: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x12ab18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x12ab1c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x12ab1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x12ab20: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x12ab20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x12ab24: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12ab24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x12ab28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12ab28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12ab2c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12ab2cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12ab30: 0x70c09628  paddub      $s2, $a2, $zero
    ctx->pc = 0x12ab30u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x12ab34: 0x70e08e28  paddub      $s1, $a3, $zero
    ctx->pc = 0x12ab34u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x12ab38: 0x7080a628  paddub      $s4, $a0, $zero
    ctx->pc = 0x12ab38u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x12ab3c: 0x70a09e28  paddub      $s3, $a1, $zero
    ctx->pc = 0x12ab3cu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x12ab40: 0x71008628  paddub      $s0, $t0, $zero
    ctx->pc = 0x12ab40u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x12ab44: 0x1120001b  beqz        $t1, . + 4 + (0x1B << 2)
    ctx->pc = 0x12AB44u;
    {
        const bool branch_taken_0x12ab44 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AB44u;
        // 0x12ab48: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ab44) {
            ctx->pc = 0x12ABB4u;
            goto label_12abb4;
        }
    }
    ctx->pc = 0x12AB4Cu;
    // 0x12ab4c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x12ab4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x12ab50: 0x55220007  bnel        $t1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x12AB50u;
    {
        const bool branch_taken_0x12ab50 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        if (branch_taken_0x12ab50) {
            ctx->pc = 0x12AB54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12AB50u;
            // 0x12ab54: 0x71202e28  paddub      $a1, $t1, $zero (Delay Slot)
            SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12AB70u;
            goto label_12ab70;
        }
    }
    ctx->pc = 0x12AB58u;
    // 0x12ab58: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x12ab58u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x12ab5c: 0xc04ab98  jal         func_12AE60
    ctx->pc = 0x12AB5Cu;
    SET_GPR_U32(ctx, 31, 0x12AB64u);
    ctx->pc = 0x12AB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AB5Cu;
    // 0x12ab60: 0x70003e28  paddub      $a3, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12AE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12AE60u, 0x12AB5Cu, 0x12AB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AB64u;
label_12ab64:
    // 0x12ab64: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x12AB64u;
    {
        const bool branch_taken_0x12ab64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AB64u;
        // 0x12ab68: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ab64) {
            ctx->pc = 0x12ABBCu;
            goto label_12abbc;
        }
    }
    ctx->pc = 0x12AB6Cu;
label_12ab6c:
    // 0x12ab6c: 0x71202e28  paddub      $a1, $t1, $zero
    ctx->pc = 0x12ab6cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
label_12ab70:
    // 0x12ab70: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x12ab70u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x12ab74: 0xc04ab48  jal         func_12AD20
    ctx->pc = 0x12AB74u;
    SET_GPR_U32(ctx, 31, 0x12AB7Cu);
    ctx->pc = 0x12AB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AB74u;
    // 0x12ab78: 0x72003628  paddub      $a2, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12AD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12AD20u, 0x12AB74u, 0x12AB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AB7Cu;
label_12ab7c:
    // 0x12ab7c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12ab7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12ab80: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x12ab80u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x12ab84: 0x10e30009  beq         $a3, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x12AB84u;
    {
        const bool branch_taken_0x12ab84 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x12ab84) {
            ctx->pc = 0x12ABACu;
            goto label_12abac;
        }
    }
    ctx->pc = 0x12AB8Cu;
    // 0x12ab8c: 0x72802628  paddub      $a0, $s4, $zero
    ctx->pc = 0x12ab8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x12ab90: 0x72602e28  paddub      $a1, $s3, $zero
    ctx->pc = 0x12ab90u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x12ab94: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x12ab94u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x12ab98: 0x72004628  paddub      $t0, $s0, $zero
    ctx->pc = 0x12ab98u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12ab9c: 0xc04ab98  jal         func_12AE60
    ctx->pc = 0x12AB9Cu;
    SET_GPR_U32(ctx, 31, 0x12ABA4u);
    ctx->pc = 0x12ABA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AB9Cu;
    // 0x12aba0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12AE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12AE60u, 0x12AB9Cu, 0x12ABA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12ABA4u;
label_12aba4:
    // 0x12aba4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12ABA4u;
    {
        const bool branch_taken_0x12aba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12ABA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ABA4u;
        // 0x12aba8: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12aba4) {
            ctx->pc = 0x12ABBCu;
            goto label_12abbc;
        }
    }
    ctx->pc = 0x12ABACu;
label_12abac:
    // 0x12abac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12ABACu;
    {
        const bool branch_taken_0x12abac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12ABB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ABACu;
        // 0x12abb0: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12abac) {
            ctx->pc = 0x12ABBCu;
            goto label_12abbc;
        }
    }
    ctx->pc = 0x12ABB4u;
label_12abb4:
    // 0x12abb4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12abb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12abb8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x12abb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_12abbc:
    // 0x12abbc: 0x7bbf0060  lq          $ra, 0x60($sp)
    ctx->pc = 0x12abbcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12abc0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x12abc0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12abc4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x12abc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12abc8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x12abc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12abcc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12abccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12abd0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12abd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12abd4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12abd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12abd8: 0x3e00008  jr          $ra
    ctx->pc = 0x12ABD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12ABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ABD8u;
        // 0x12abdc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12ABD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12ABE0u;
}
