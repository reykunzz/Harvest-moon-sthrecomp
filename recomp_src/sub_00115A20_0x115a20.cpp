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

// Function: sub_00115A20
// Address: 0x115a20 - 0x115a60
void sub_00115A20_0x115a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00115A20_0x115a20");
#endif

    switch (ctx->pc) {
        case 0x115a50u: goto label_115a50;
        default: break;
    }

    ctx->pc = 0x115a20u;

    // 0x115a20: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x115a20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x115a24: 0x3e00008  jr          $ra
    ctx->pc = 0x115A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115A24u;
        // 0x115a28: 0x24424770  addiu       $v0, $v0, 0x4770 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115A2Cu;
    // 0x115a2c: 0x0  nop
    ctx->pc = 0x115a2cu;
    // NOP
    // 0x115a30: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x115a30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115a34: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x115a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x115a38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x115a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x115a3c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x115a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115a40: 0x8c6483b4  lw          $a0, -0x7C4C($v1)
    ctx->pc = 0x115a40u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2283B4u));
    // 0x115a44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x115a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x115a48: 0xc045666  jal         func_115998
    ctx->pc = 0x115A48u;
    SET_GPR_U32(ctx, 31, 0x115A50u);
    ctx->pc = 0x115A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115A48u;
    // 0x115a4c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115998u, 0x115A48u, 0x115A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115A50u;
label_115a50:
    // 0x115a50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x115a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x115a54: 0x3e00008  jr          $ra
    ctx->pc = 0x115A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115A54u;
        // 0x115a58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115A5Cu;
    // 0x115a5c: 0x0  nop
    ctx->pc = 0x115a5cu;
    // NOP
    ctx->pc = 0x115a60u;
}
