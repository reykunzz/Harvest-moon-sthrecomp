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

// Function: sub_0012AA50
// Address: 0x12aa50 - 0x12ab10
void sub_0012AA50_0x12aa50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012AA50_0x12aa50");
#endif

    switch (ctx->pc) {
        case 0x12aadcu: goto label_12aadc;
        default: break;
    }

    ctx->pc = 0x12aa50u;

    // 0x12aa50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x12aa50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x12aa54: 0x71206628  paddub      $t4, $t1, $zero
    ctx->pc = 0x12aa54u;
    SET_GPR_VEC(ctx, 12, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x12aa58: 0x71004e28  paddub      $t1, $t0, $zero
    ctx->pc = 0x12aa58u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x12aa5c: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x12aa5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x12aa60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x12aa60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x12aa64: 0x2408fffe  addiu       $t0, $zero, -0x2
    ctx->pc = 0x12aa64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x12aa68: 0xafa8006c  sw          $t0, 0x6C($sp)
    ctx->pc = 0x12aa68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 8));
    // 0x12aa6c: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x12aa6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12aa70: 0x70e05628  paddub      $t2, $a3, $zero
    ctx->pc = 0x12aa70u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x12aa74: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x12aa74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x12aa78: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x12aa78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x12aa7c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12aa7cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12aa80: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x12aa80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x12aa84: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x12aa84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12aa88: 0x27a7006c  addiu       $a3, $sp, 0x6C
    ctx->pc = 0x12aa88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x12aa8c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x12aa8cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12aa90: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12aa90u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12aa94: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x12aa94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x12aa98: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x12aa98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12aa9c: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x12aa9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x12aaa0: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x12aaa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12aaa4: 0x27a50064  addiu       $a1, $sp, 0x64
    ctx->pc = 0x12aaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x12aaa8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12aaa8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12aaac: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x12aaacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x12aab0: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x12aab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12aab4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12aab4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12aab8: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x12aab8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x12aabc: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x12aabcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12aac0: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x12aac0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x12aac4: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x12aac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x12aac8: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x12aac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x12aacc: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x12aaccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x12aad0: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x12aad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x12aad4: 0xc04ab10  jal         func_12AC40
    ctx->pc = 0x12AAD4u;
    SET_GPR_U32(ctx, 31, 0x12AADCu);
    ctx->pc = 0x12AAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AAD4u;
    // 0x12aad8: 0x71805e28  paddub      $t3, $t4, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 12), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12AC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12AC40u, 0x12AAD4u, 0x12AADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AADCu;
label_12aadc:
    // 0x12aadc: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x12aadcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x12aae0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12aae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12aae4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12AAE4u;
    {
        const bool branch_taken_0x12aae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x12AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AAE4u;
        // 0x12aae8: 0x72001628  paddub      $v0, $s0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12aae4) {
            ctx->pc = 0x12AAF4u;
            goto label_12aaf4;
        }
    }
    ctx->pc = 0x12AAECu;
    // 0x12aaec: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x12aaecu;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x12aaf0: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x12aaf0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_12aaf4:
    // 0x12aaf4: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x12aaf4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12aaf8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x12aaf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12aafc: 0x3e00008  jr          $ra
    ctx->pc = 0x12AAFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12AB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AAFCu;
        // 0x12ab00: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AAFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12AB04u;
    // 0x12ab04: 0x0  nop
    ctx->pc = 0x12ab04u;
    // NOP
    // 0x12ab08: 0x0  nop
    ctx->pc = 0x12ab08u;
    // NOP
    // 0x12ab0c: 0x0  nop
    ctx->pc = 0x12ab0cu;
    // NOP
    ctx->pc = 0x12ab10u;
}
