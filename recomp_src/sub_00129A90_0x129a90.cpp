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

// Function: sub_00129A90
// Address: 0x129a90 - 0x129b60
void sub_00129A90_0x129a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129A90_0x129a90");
#endif

    switch (ctx->pc) {
        case 0x129ad0u: goto label_129ad0;
        case 0x129ae0u: goto label_129ae0;
        case 0x129af0u: goto label_129af0;
        default: break;
    }

    ctx->pc = 0x129a90u;

    // 0x129a90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x129a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x129a94: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x129a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x129a98: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x129a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x129a9c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x129a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x129aa0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x129aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x129aa4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x129aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x129aa8: 0x70a09e28  paddub      $s3, $a1, $zero
    ctx->pc = 0x129aa8u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x129aac: 0x70802e28  paddub      $a1, $a0, $zero
    ctx->pc = 0x129aacu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x129ab0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x129ab0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x129ab4: 0x70e08e28  paddub      $s1, $a3, $zero
    ctx->pc = 0x129ab4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x129ab8: 0x70c09628  paddub      $s2, $a2, $zero
    ctx->pc = 0x129ab8u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x129abc: 0x27a40064  addiu       $a0, $sp, 0x64
    ctx->pc = 0x129abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x129ac0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x129ac0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x129ac4: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x129ac4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x129ac8: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x129AC8u;
    SET_GPR_U32(ctx, 31, 0x129AD0u);
    ctx->pc = 0x129ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129AC8u;
    // 0x129acc: 0x70008628  paddub      $s0, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x129AC8u, 0x129AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129AD0u;
label_129ad0:
    // 0x129ad0: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x129ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x129ad4: 0x72602e28  paddub      $a1, $s3, $zero
    ctx->pc = 0x129ad4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x129ad8: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x129AD8u;
    SET_GPR_U32(ctx, 31, 0x129AE0u);
    ctx->pc = 0x129ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129AD8u;
    // 0x129adc: 0x72203628  paddub      $a2, $s1, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x129AD8u, 0x129AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129AE0u;
label_129ae0:
    // 0x129ae0: 0x27a4006c  addiu       $a0, $sp, 0x6C
    ctx->pc = 0x129ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x129ae4: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x129ae4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x129ae8: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x129AE8u;
    SET_GPR_U32(ctx, 31, 0x129AF0u);
    ctx->pc = 0x129AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129AE8u;
    // 0x129aec: 0x72203628  paddub      $a2, $s1, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x129AE8u, 0x129AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129AF0u;
label_129af0:
    // 0x129af0: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x129af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129af4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x129af4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129af8: 0x0  nop
    ctx->pc = 0x129af8u;
    // NOP
    // 0x129afc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x129AFCu;
    {
        const bool branch_taken_0x129afc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x129afc) {
            ctx->pc = 0x129B08u;
            goto label_129b08;
        }
    }
    ctx->pc = 0x129B04u;
    // 0x129b04: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x129b04u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_129b08:
    // 0x129b08: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x129b08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129b0c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x129b0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129b10: 0x0  nop
    ctx->pc = 0x129b10u;
    // NOP
    // 0x129b14: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x129B14u;
    {
        const bool branch_taken_0x129b14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x129b14) {
            ctx->pc = 0x129B20u;
            goto label_129b20;
        }
    }
    ctx->pc = 0x129B1Cu;
    // 0x129b1c: 0x64100002  daddiu      $s0, $zero, 0x2
    ctx->pc = 0x129b1cu;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
label_129b20:
    // 0x129b20: 0xc7a0006c  lwc1        $f0, 0x6C($sp)
    ctx->pc = 0x129b20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129b24: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x129b24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129b28: 0x0  nop
    ctx->pc = 0x129b28u;
    // NOP
    // 0x129b2c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x129B2Cu;
    {
        const bool branch_taken_0x129b2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x129B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129B2Cu;
        // 0x129b30: 0x72001628  paddub      $v0, $s0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129b2c) {
            ctx->pc = 0x129B3Cu;
            goto label_129b3c;
        }
    }
    ctx->pc = 0x129B34u;
    // 0x129b34: 0x64100004  daddiu      $s0, $zero, 0x4
    ctx->pc = 0x129b34u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x129b38: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x129b38u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_129b3c:
    // 0x129b3c: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x129b3cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x129b40: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x129b40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x129b44: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x129b44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x129b48: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x129b48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x129b4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x129b4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x129b50: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x129b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x129b54: 0x3e00008  jr          $ra
    ctx->pc = 0x129B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129B54u;
        // 0x129b58: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129B5Cu;
    // 0x129b5c: 0x0  nop
    ctx->pc = 0x129b5cu;
    // NOP
    ctx->pc = 0x129b60u;
}
