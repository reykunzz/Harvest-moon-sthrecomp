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

// Function: sub_00102C40
// Address: 0x102c40 - 0x102ca8
void sub_00102C40_0x102c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102C40_0x102c40");
#endif

    switch (ctx->pc) {
        case 0x102c70u: goto label_102c70;
        case 0x102c78u: goto label_102c78;
        case 0x102c90u: goto label_102c90;
        default: break;
    }

    ctx->pc = 0x102c40u;

    // 0x102c40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x102c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x102c44: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x102c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x102c48: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x102c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x102c4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x102c4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102c50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x102c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x102c54: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x102c54u;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x102c58: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x102c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x102c5c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x102c5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x102c60: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102C60u;
    {
        const bool branch_taken_0x102c60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x102c60) {
            ctx->pc = 0x102C70u;
            goto label_102c70;
        }
    }
    ctx->pc = 0x102C68u;
    // 0x102c68: 0xc04272c  jal         func_109CB0
    ctx->pc = 0x102C68u;
    SET_GPR_U32(ctx, 31, 0x102C70u);
    ctx->pc = 0x109CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109CB0u, 0x102C68u, 0x102C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102C70u;
label_102c70:
    // 0x102c70: 0xc040790  jal         func_101E40
    ctx->pc = 0x102C70u;
    SET_GPR_U32(ctx, 31, 0x102C78u);
    ctx->pc = 0x102C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102C70u;
    // 0x102c74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101E40u, 0x102C70u, 0x102C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102C78u;
label_102c78:
    // 0x102c78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x102c78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102c7c: 0xf  sync
    ctx->pc = 0x102c7cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x102c80: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x102C80u;
    {
        const bool branch_taken_0x102c80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x102C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102C80u;
        // 0x102c84: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102c80) {
            ctx->pc = 0x102C94u;
            goto label_102c94;
        }
    }
    ctx->pc = 0x102C88u;
    // 0x102c88: 0xc04273e  jal         func_109CF8
    ctx->pc = 0x102C88u;
    SET_GPR_U32(ctx, 31, 0x102C90u);
    ctx->pc = 0x109CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109CF8u, 0x102C88u, 0x102C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102C90u;
label_102c90:
    // 0x102c90: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x102c90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_102c94:
    // 0x102c94: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x102c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x102c98: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x102c98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102c9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x102c9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102ca0: 0x3e00008  jr          $ra
    ctx->pc = 0x102CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102CA0u;
        // 0x102ca4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102CA8u;
}
