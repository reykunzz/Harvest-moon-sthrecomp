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

// Function: sub_0011C278
// Address: 0x11c278 - 0x11c2c8
void sub_0011C278_0x11c278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011C278_0x11c278");
#endif

    switch (ctx->pc) {
        case 0x11c298u: goto label_11c298;
        case 0x11c2a8u: goto label_11c2a8;
        case 0x11c2b4u: goto label_11c2b4;
        default: break;
    }

    ctx->pc = 0x11c278u;

    // 0x11c278: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x11c278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x11c27c: 0xffa40040  sd          $a0, 0x40($sp)
    ctx->pc = 0x11c27cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 4));
    // 0x11c280: 0xffa50048  sd          $a1, 0x48($sp)
    ctx->pc = 0x11c280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 5));
    // 0x11c284: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x11c284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x11c288: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x11c288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x11c28c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x11c28cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x11c290: 0xc046e6c  jal         func_11B9B0
    ctx->pc = 0x11C290u;
    SET_GPR_U32(ctx, 31, 0x11C298u);
    ctx->pc = 0x11C294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C290u;
    // 0x11c294: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B9B0u, 0x11C290u, 0x11C298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C298u;
label_11c298:
    // 0x11c298: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x11c298u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11c29c: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x11c29cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x11c2a0: 0xc046e6c  jal         func_11B9B0
    ctx->pc = 0x11C2A0u;
    SET_GPR_U32(ctx, 31, 0x11C2A8u);
    ctx->pc = 0x11C2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C2A0u;
    // 0x11c2a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B9B0u, 0x11C2A0u, 0x11C2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C2A8u;
label_11c2a8:
    // 0x11c2a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11c2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c2ac: 0xc047058  jal         func_11C160
    ctx->pc = 0x11C2ACu;
    SET_GPR_U32(ctx, 31, 0x11C2B4u);
    ctx->pc = 0x11C2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C2ACu;
    // 0x11c2b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C160u, 0x11C2ACu, 0x11C2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C2B4u;
label_11c2b4:
    // 0x11c2b4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x11c2b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11c2b8: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x11c2b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11c2bc: 0x3e00008  jr          $ra
    ctx->pc = 0x11C2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C2BCu;
        // 0x11c2c0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C2C4u;
    // 0x11c2c4: 0x0  nop
    ctx->pc = 0x11c2c4u;
    // NOP
    ctx->pc = 0x11c2c8u;
}
