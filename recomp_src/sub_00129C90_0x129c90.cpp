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

// Function: sub_00129C90
// Address: 0x129c90 - 0x129d60
void sub_00129C90_0x129c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129C90_0x129c90");
#endif

    switch (ctx->pc) {
        case 0x129cd0u: goto label_129cd0;
        case 0x129cf8u: goto label_129cf8;
        case 0x129d04u: goto label_129d04;
        case 0x129d20u: goto label_129d20;
        default: break;
    }

    ctx->pc = 0x129c90u;

    // 0x129c90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x129c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x129c94: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x129c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x129c98: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x129c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x129c9c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x129c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x129ca0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x129ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x129ca4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x129ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x129ca8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x129ca8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x129cac: 0x70809e28  paddub      $s3, $a0, $zero
    ctx->pc = 0x129cacu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x129cb0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x129cb0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x129cb4: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x129cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x129cb8: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x129cb8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x129cbc: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x129cbcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x129cc0: 0x70a09628  paddub      $s2, $a1, $zero
    ctx->pc = 0x129cc0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x129cc4: 0x70c08e28  paddub      $s1, $a2, $zero
    ctx->pc = 0x129cc4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x129cc8: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x129CC8u;
    SET_GPR_U32(ctx, 31, 0x129CD0u);
    ctx->pc = 0x129CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129CC8u;
    // 0x129ccc: 0x70008628  paddub      $s0, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x129CC8u, 0x129CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129CD0u;
label_129cd0:
    // 0x129cd0: 0xc7a1007c  lwc1        $f1, 0x7C($sp)
    ctx->pc = 0x129cd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129cd4: 0x4614a800  add.s       $f0, $f21, $f20
    ctx->pc = 0x129cd4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
    // 0x129cd8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x129cd8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129cdc: 0x0  nop
    ctx->pc = 0x129cdcu;
    // NOP
    // 0x129ce0: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x129CE0u;
    {
        const bool branch_taken_0x129ce0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x129CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129CE0u;
        // 0x129ce4: 0x72001628  paddub      $v0, $s0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129ce0) {
            ctx->pc = 0x129D34u;
            goto label_129d34;
        }
    }
    ctx->pc = 0x129CE8u;
    // 0x129ce8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x129ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x129cec: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x129cecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x129cf0: 0xc04a230  jal         func_1288C0
    ctx->pc = 0x129CF0u;
    SET_GPR_U32(ctx, 31, 0x129CF8u);
    ctx->pc = 0x129CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129CF0u;
    // 0x129cf4: 0x72403628  paddub      $a2, $s2, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1288C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1288C0u, 0x129CF0u, 0x129CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129CF8u;
label_129cf8:
    // 0x129cf8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x129cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x129cfc: 0xc04a240  jal         func_128900
    ctx->pc = 0x129CFCu;
    SET_GPR_U32(ctx, 31, 0x129D04u);
    ctx->pc = 0x129D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129CFCu;
    // 0x129d00: 0xafa00064  sw          $zero, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x129CFCu, 0x129D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129D04u;
label_129d04:
    // 0x129d04: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
    ctx->pc = 0x129d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129d08: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x129d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x129d0c: 0x72602628  paddub      $a0, $s3, $zero
    ctx->pc = 0x129d0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x129d10: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x129d10u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x129d14: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x129d14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x129d18: 0xc04a294  jal         func_128A50
    ctx->pc = 0x129D18u;
    SET_GPR_U32(ctx, 31, 0x129D20u);
    ctx->pc = 0x129D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129D18u;
    // 0x129d1c: 0x4600a300  add.s       $f12, $f20, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A50u, 0x129D18u, 0x129D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129D20u;
label_129d20:
    // 0x129d20: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x129d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129d24: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x129d24u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x129d28: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x129d28u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x129d2c: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x129d2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x129d30: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x129d30u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_129d34:
    // 0x129d34: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x129d34u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x129d38: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x129d38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x129d3c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x129d3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x129d40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x129d40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x129d44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x129d44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x129d48: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x129d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x129d4c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x129d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x129d50: 0x3e00008  jr          $ra
    ctx->pc = 0x129D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129D50u;
        // 0x129d54: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129D58u;
    // 0x129d58: 0x0  nop
    ctx->pc = 0x129d58u;
    // NOP
    // 0x129d5c: 0x0  nop
    ctx->pc = 0x129d5cu;
    // NOP
    ctx->pc = 0x129d60u;
}
