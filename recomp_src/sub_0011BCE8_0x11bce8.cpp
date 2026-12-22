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

// Function: sub_0011BCE8
// Address: 0x11bce8 - 0x11bd50
void sub_0011BCE8_0x11bce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011BCE8_0x11bce8");
#endif

    switch (ctx->pc) {
        case 0x11bd08u: goto label_11bd08;
        case 0x11bd18u: goto label_11bd18;
        case 0x11bd34u: goto label_11bd34;
        case 0x11bd3cu: goto label_11bd3c;
        default: break;
    }

    ctx->pc = 0x11bce8u;

    // 0x11bce8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x11bce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x11bcec: 0xffa40060  sd          $a0, 0x60($sp)
    ctx->pc = 0x11bcecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 4));
    // 0x11bcf0: 0xffa50068  sd          $a1, 0x68($sp)
    ctx->pc = 0x11bcf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 5));
    // 0x11bcf4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x11bcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x11bcf8: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x11bcf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x11bcfc: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x11bcfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x11bd00: 0xc046e6c  jal         func_11B9B0
    ctx->pc = 0x11BD00u;
    SET_GPR_U32(ctx, 31, 0x11BD08u);
    ctx->pc = 0x11BD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BD00u;
    // 0x11bd04: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B9B0u, 0x11BD00u, 0x11BD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BD08u;
label_11bd08:
    // 0x11bd08: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x11bd08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11bd0c: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x11bd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x11bd10: 0xc046e6c  jal         func_11B9B0
    ctx->pc = 0x11BD10u;
    SET_GPR_U32(ctx, 31, 0x11BD18u);
    ctx->pc = 0x11BD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BD10u;
    // 0x11bd14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B9B0u, 0x11BD10u, 0x11BD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BD18u;
label_11bd18:
    // 0x11bd18: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x11bd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x11bd1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11bd1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bd20: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x11bd20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x11bd24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11bd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bd28: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x11bd28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x11bd2c: 0xc046e94  jal         func_11BA50
    ctx->pc = 0x11BD2Cu;
    SET_GPR_U32(ctx, 31, 0x11BD34u);
    ctx->pc = 0x11BD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BD2Cu;
    // 0x11bd30: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BA50u, 0x11BD2Cu, 0x11BD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BD34u;
label_11bd34:
    // 0x11bd34: 0xc046e20  jal         func_11B880
    ctx->pc = 0x11BD34u;
    SET_GPR_U32(ctx, 31, 0x11BD3Cu);
    ctx->pc = 0x11BD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BD34u;
    // 0x11bd38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B880u, 0x11BD34u, 0x11BD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BD3Cu;
label_11bd3c:
    // 0x11bd3c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x11bd3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11bd40: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x11bd40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11bd44: 0x3e00008  jr          $ra
    ctx->pc = 0x11BD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BD44u;
        // 0x11bd48: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BD44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11BD4Cu;
    // 0x11bd4c: 0x0  nop
    ctx->pc = 0x11bd4cu;
    // NOP
    ctx->pc = 0x11bd50u;
}
