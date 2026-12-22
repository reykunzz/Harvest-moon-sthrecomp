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

// Function: sub_0011F2E0
// Address: 0x11f2e0 - 0x11f320
void sub_0011F2E0_0x11f2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F2E0_0x11f2e0");
#endif

    switch (ctx->pc) {
        case 0x11f2f0u: goto label_11f2f0;
        case 0x11f2f8u: goto label_11f2f8;
        case 0x11f308u: goto label_11f308;
        default: break;
    }

    ctx->pc = 0x11f2e0u;

    // 0x11f2e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11f2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11f2e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x11f2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x11f2e8: 0xc04049c  jal         func_101270
    ctx->pc = 0x11F2E8u;
    SET_GPR_U32(ctx, 31, 0x11F2F0u);
    ctx->pc = 0x11F2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F2E8u;
    // 0x11f2ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101270u, 0x11F2E8u, 0x11F2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F2F0u;
label_11f2f0:
    // 0x11f2f0: 0xc04054e  jal         func_101538
    ctx->pc = 0x11F2F0u;
    SET_GPR_U32(ctx, 31, 0x11F2F8u);
    ctx->pc = 0x11F2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F2F0u;
    // 0x11f2f4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101538u, 0x11F2F0u, 0x11F2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F2F8u;
label_11f2f8:
    // 0x11f2f8: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x11f2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x11f2fc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x11f2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x11f300: 0xc0404d8  jal         func_101360
    ctx->pc = 0x11F300u;
    SET_GPR_U32(ctx, 31, 0x11F308u);
    ctx->pc = 0x11F304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F300u;
    // 0x11f304: 0xa7a20016  sh          $v0, 0x16($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101360u, 0x11F300u, 0x11F308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F308u;
label_11f308:
    // 0x11f308: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x11f308u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f30c: 0x3e00008  jr          $ra
    ctx->pc = 0x11F30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F30Cu;
        // 0x11f310: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F314u;
    // 0x11f314: 0x0  nop
    ctx->pc = 0x11f314u;
    // NOP
    // 0x11f318: 0x0  nop
    ctx->pc = 0x11f318u;
    // NOP
    // 0x11f31c: 0x0  nop
    ctx->pc = 0x11f31cu;
    // NOP
    ctx->pc = 0x11f320u;
}
