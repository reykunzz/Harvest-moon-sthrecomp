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

// Function: sub_00105E38
// Address: 0x105e38 - 0x105e68
void sub_00105E38_0x105e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105E38_0x105e38");
#endif

    switch (ctx->pc) {
        case 0x105e48u: goto label_105e48;
        case 0x105e54u: goto label_105e54;
        default: break;
    }

    ctx->pc = 0x105e38u;

    // 0x105e38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x105e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x105e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x105e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x105e40: 0xc04177a  jal         func_105DE8
    ctx->pc = 0x105E40u;
    SET_GPR_U32(ctx, 31, 0x105E48u);
    ctx->pc = 0x105DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105DE8u, 0x105E40u, 0x105E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105E48u;
label_105e48:
    // 0x105e48: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x105e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x105e4c: 0xc040848  jal         func_102120
    ctx->pc = 0x105E4Cu;
    SET_GPR_U32(ctx, 31, 0x105E54u);
    ctx->pc = 0x105E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105E4Cu;
    // 0x105e50: 0x8c447fac  lw          $a0, 0x7FAC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x105E4Cu, 0x105E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105E54u;
label_105e54:
    // 0x105e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x105e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105e58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x105e58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x105E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105E5Cu;
        // 0x105e60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105E64u;
    // 0x105e64: 0x0  nop
    ctx->pc = 0x105e64u;
    // NOP
    ctx->pc = 0x105e68u;
}
