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

// Function: sub_00112540
// Address: 0x112540 - 0x112568
void sub_00112540_0x112540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112540_0x112540");
#endif

    switch (ctx->pc) {
        case 0x112554u: goto label_112554;
        default: break;
    }

    ctx->pc = 0x112540u;

    // 0x112540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x112540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x112544: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x112544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x112548: 0xdc840008  ld          $a0, 0x8($a0)
    ctx->pc = 0x112548u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x11254c: 0xc04709e  jal         func_11C278
    ctx->pc = 0x11254Cu;
    SET_GPR_U32(ctx, 31, 0x112554u);
    ctx->pc = 0x112550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11254Cu;
    // 0x112550: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x11254Cu, 0x112554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112554u;
label_112554:
    // 0x112554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x112554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112558: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x112558u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11255c: 0x3e00008  jr          $ra
    ctx->pc = 0x11255Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11255Cu;
        // 0x112560: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11255Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112564u;
    // 0x112564: 0x0  nop
    ctx->pc = 0x112564u;
    // NOP
    ctx->pc = 0x112568u;
}
