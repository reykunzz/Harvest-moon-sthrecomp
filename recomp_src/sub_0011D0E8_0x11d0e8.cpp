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

// Function: sub_0011D0E8
// Address: 0x11d0e8 - 0x11d118
void sub_0011D0E8_0x11d0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D0E8_0x11d0e8");
#endif

    switch (ctx->pc) {
        case 0x11d108u: goto label_11d108;
        default: break;
    }

    ctx->pc = 0x11d0e8u;

    // 0x11d0e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11d0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11d0ec: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x11d0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x11d0f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11d0f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x11d0f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11d0f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d0f8: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x11d0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x11d0fc: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x11d0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x11d100: 0xc04715e  jal         func_11C578
    ctx->pc = 0x11D100u;
    SET_GPR_U32(ctx, 31, 0x11D108u);
    ctx->pc = 0x11D104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D100u;
    // 0x11d104: 0xafa7000c  sw          $a3, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C578u, 0x11D100u, 0x11D108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D108u;
label_11d108:
    // 0x11d108: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11d108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11d10c: 0x3e00008  jr          $ra
    ctx->pc = 0x11D10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D10Cu;
        // 0x11d110: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D114u;
    // 0x11d114: 0x0  nop
    ctx->pc = 0x11d114u;
    // NOP
    ctx->pc = 0x11d118u;
}
