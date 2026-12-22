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

// Function: sub_0011BC90
// Address: 0x11bc90 - 0x11bce8
void sub_0011BC90_0x11bc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011BC90_0x11bc90");
#endif

    switch (ctx->pc) {
        case 0x11bcb0u: goto label_11bcb0;
        case 0x11bcc0u: goto label_11bcc0;
        case 0x11bcd0u: goto label_11bcd0;
        case 0x11bcd8u: goto label_11bcd8;
        default: break;
    }

    ctx->pc = 0x11bc90u;

    // 0x11bc90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x11bc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x11bc94: 0xffa40060  sd          $a0, 0x60($sp)
    ctx->pc = 0x11bc94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 4));
    // 0x11bc98: 0xffa50068  sd          $a1, 0x68($sp)
    ctx->pc = 0x11bc98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 5));
    // 0x11bc9c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x11bc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x11bca0: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x11bca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x11bca4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x11bca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x11bca8: 0xc046e6c  jal         func_11B9B0
    ctx->pc = 0x11BCA8u;
    SET_GPR_U32(ctx, 31, 0x11BCB0u);
    ctx->pc = 0x11BCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BCA8u;
    // 0x11bcac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B9B0u, 0x11BCA8u, 0x11BCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BCB0u;
label_11bcb0:
    // 0x11bcb0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x11bcb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11bcb4: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x11bcb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x11bcb8: 0xc046e6c  jal         func_11B9B0
    ctx->pc = 0x11BCB8u;
    SET_GPR_U32(ctx, 31, 0x11BCC0u);
    ctx->pc = 0x11BCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BCB8u;
    // 0x11bcbc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B9B0u, 0x11BCB8u, 0x11BCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BCC0u;
label_11bcc0:
    // 0x11bcc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11bcc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bcc4: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x11bcc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x11bcc8: 0xc046e94  jal         func_11BA50
    ctx->pc = 0x11BCC8u;
    SET_GPR_U32(ctx, 31, 0x11BCD0u);
    ctx->pc = 0x11BCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BCC8u;
    // 0x11bccc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BA50u, 0x11BCC8u, 0x11BCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BCD0u;
label_11bcd0:
    // 0x11bcd0: 0xc046e20  jal         func_11B880
    ctx->pc = 0x11BCD0u;
    SET_GPR_U32(ctx, 31, 0x11BCD8u);
    ctx->pc = 0x11BCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BCD0u;
    // 0x11bcd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B880u, 0x11BCD0u, 0x11BCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BCD8u;
label_11bcd8:
    // 0x11bcd8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x11bcd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11bcdc: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x11bcdcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11bce0: 0x3e00008  jr          $ra
    ctx->pc = 0x11BCE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11BCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BCE0u;
        // 0x11bce4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BCE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11BCE8u;
}
