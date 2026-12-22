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

// Function: sub_0021E2B0
// Address: 0x21e2b0 - 0x21e320
void sub_0021E2B0_0x21e2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E2B0_0x21e2b0");
#endif

    switch (ctx->pc) {
        case 0x21e2c0u: goto label_21e2c0;
        case 0x21e2d0u: goto label_21e2d0;
        case 0x21e2f0u: goto label_21e2f0;
        case 0x21e300u: goto label_21e300;
        case 0x21e30cu: goto label_21e30c;
        default: break;
    }

    ctx->pc = 0x21e2b0u;

    // 0x21e2b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21e2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21e2b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21e2b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21e2b8: 0xc087d68  jal         func_21F5A0
    ctx->pc = 0x21E2B8u;
    SET_GPR_U32(ctx, 31, 0x21E2C0u);
    ctx->pc = 0x21F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F5A0u, 0x21E2B8u, 0x21E2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E2C0u;
label_21e2c0:
    // 0x21e2c0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x21e2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x21e2c4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21e2c4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e2c8: 0xc087fbc  jal         func_21FEF0
    ctx->pc = 0x21E2C8u;
    SET_GPR_U32(ctx, 31, 0x21E2D0u);
    ctx->pc = 0x21FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEF0u, 0x21E2C8u, 0x21E2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E2D0u;
label_21e2d0:
    // 0x21e2d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e2d4: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21e2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e2d8: 0xa0430012  sb          $v1, 0x12($v0)
    ctx->pc = 0x21e2d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 3));
    // 0x21e2dc: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x21e2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x21e2e0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21e2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e2e4: 0x24060036  addiu       $a2, $zero, 0x36
    ctx->pc = 0x21e2e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x21e2e8: 0xc0884ac  jal         func_2212B0
    ctx->pc = 0x21E2E8u;
    SET_GPR_U32(ctx, 31, 0x21E2F0u);
    ctx->pc = 0x2212B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2212B0u, 0x21E2E8u, 0x21E2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E2F0u;
label_21e2f0:
    // 0x21e2f0: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21e2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e2f4: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x21e2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x21e2f8: 0xc088210  jal         func_220840
    ctx->pc = 0x21E2F8u;
    SET_GPR_U32(ctx, 31, 0x21E300u);
    ctx->pc = 0x220840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220840u, 0x21E2F8u, 0x21E300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E300u;
label_21e300:
    // 0x21e300: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x21e300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x21e304: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x21E304u;
    SET_GPR_U32(ctx, 31, 0x21E30Cu);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x21E304u, 0x21E30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E30Cu;
label_21e30c:
    // 0x21e30c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21e30cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e310: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21e310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21e314: 0x3e00008  jr          $ra
    ctx->pc = 0x21E314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E31Cu;
    // 0x21e31c: 0x0  nop
    ctx->pc = 0x21e31cu;
    // NOP
    ctx->pc = 0x21e320u;
}
