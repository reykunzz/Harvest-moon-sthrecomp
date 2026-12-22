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

// Function: sub_00129D60
// Address: 0x129d60 - 0x129dc0
void sub_00129D60_0x129d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129D60_0x129d60");
#endif

    switch (ctx->pc) {
        case 0x129d88u: goto label_129d88;
        default: break;
    }

    ctx->pc = 0x129d60u;

    // 0x129d60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x129d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x129d64: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x129d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x129d68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x129d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x129d6c: 0x70a03628  paddub      $a2, $a1, $zero
    ctx->pc = 0x129d6cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x129d70: 0x70802e28  paddub      $a1, $a0, $zero
    ctx->pc = 0x129d70u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x129d74: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x129d74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x129d78: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x129d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x129d7c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x129d7cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x129d80: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x129D80u;
    SET_GPR_U32(ctx, 31, 0x129D88u);
    ctx->pc = 0x129D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129D80u;
    // 0x129d84: 0x70008628  paddub      $s0, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x129D80u, 0x129D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129D88u;
label_129d88:
    // 0x129d88: 0xc7a1003c  lwc1        $f1, 0x3C($sp)
    ctx->pc = 0x129d88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129d8c: 0x4614a000  add.s       $f0, $f20, $f20
    ctx->pc = 0x129d8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
    // 0x129d90: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x129d90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129d94: 0x0  nop
    ctx->pc = 0x129d94u;
    // NOP
    // 0x129d98: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x129D98u;
    {
        const bool branch_taken_0x129d98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x129D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129D98u;
        // 0x129d9c: 0x72001628  paddub      $v0, $s0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129d98) {
            ctx->pc = 0x129DA8u;
            goto label_129da8;
        }
    }
    ctx->pc = 0x129DA0u;
    // 0x129da0: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x129da0u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x129da4: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x129da4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_129da8:
    // 0x129da8: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x129da8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x129dac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x129dacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x129db0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x129db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x129db4: 0x3e00008  jr          $ra
    ctx->pc = 0x129DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129DB4u;
        // 0x129db8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129DBCu;
    // 0x129dbc: 0x0  nop
    ctx->pc = 0x129dbcu;
    // NOP
    ctx->pc = 0x129dc0u;
}
