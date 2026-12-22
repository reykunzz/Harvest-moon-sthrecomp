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

// Function: sub_00103370
// Address: 0x103370 - 0x103398
void sub_00103370_0x103370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103370_0x103370");
#endif

    switch (ctx->pc) {
        case 0x103388u: goto label_103388;
        default: break;
    }

    ctx->pc = 0x103370u;

    // 0x103370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x103370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x103374: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x103374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x103378: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x103378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10337c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10337cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x103380: 0xc040944  jal         func_102510
    ctx->pc = 0x103380u;
    SET_GPR_U32(ctx, 31, 0x103388u);
    ctx->pc = 0x103384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103380u;
    // 0x103384: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102510u, 0x103380u, 0x103388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103388u;
label_103388:
    // 0x103388: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x103388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10338c: 0x3e00008  jr          $ra
    ctx->pc = 0x10338Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10338Cu;
        // 0x103390: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10338Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103394u;
    // 0x103394: 0x0  nop
    ctx->pc = 0x103394u;
    // NOP
    ctx->pc = 0x103398u;
}
