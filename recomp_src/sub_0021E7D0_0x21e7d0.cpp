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

// Function: sub_0021E7D0
// Address: 0x21e7d0 - 0x21e830
void sub_0021E7D0_0x21e7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E7D0_0x21e7d0");
#endif

    switch (ctx->pc) {
        case 0x21e7e4u: goto label_21e7e4;
        case 0x21e81cu: goto label_21e81c;
        default: break;
    }

    ctx->pc = 0x21e7d0u;

    // 0x21e7d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21e7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21e7d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21e7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21e7d8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21e7d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e7dc: 0xc08898c  jal         func_222630
    ctx->pc = 0x21E7DCu;
    SET_GPR_U32(ctx, 31, 0x21E7E4u);
    ctx->pc = 0x222630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222630u, 0x21E7DCu, 0x21E7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E7E4u;
label_21e7e4:
    // 0x21e7e4: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21e7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e7e8: 0xc4410038  lwc1        $f1, 0x38($v0)
    ctx->pc = 0x21e7e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21e7ec: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x21e7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x21e7f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21e7f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21e7f4: 0x0  nop
    ctx->pc = 0x21e7f4u;
    // NOP
    // 0x21e7f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x21e7f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x21e7fc: 0x0  nop
    ctx->pc = 0x21e7fcu;
    // NOP
    // 0x21e800: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x21E800u;
    {
        const bool branch_taken_0x21e800 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x21e800) {
            ctx->pc = 0x21E814u;
            goto label_21e814;
        }
    }
    ctx->pc = 0x21E808u;
    // 0x21e808: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x21e808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x21e80c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21e80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e810: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x21e810u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_21e814:
    // 0x21e814: 0xc0884ec  jal         func_2213B0
    ctx->pc = 0x21E814u;
    SET_GPR_U32(ctx, 31, 0x21E81Cu);
    ctx->pc = 0x2213B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2213B0u, 0x21E814u, 0x21E81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E81Cu;
label_21e81c:
    // 0x21e81c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21e81cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e820: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21e820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21e824: 0x3e00008  jr          $ra
    ctx->pc = 0x21E824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E82Cu;
    // 0x21e82c: 0x0  nop
    ctx->pc = 0x21e82cu;
    // NOP
    ctx->pc = 0x21e830u;
}
