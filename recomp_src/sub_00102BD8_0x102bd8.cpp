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

// Function: sub_00102BD8
// Address: 0x102bd8 - 0x102c40
void sub_00102BD8_0x102bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102BD8_0x102bd8");
#endif

    switch (ctx->pc) {
        case 0x102c08u: goto label_102c08;
        case 0x102c10u: goto label_102c10;
        case 0x102c28u: goto label_102c28;
        default: break;
    }

    ctx->pc = 0x102bd8u;

    // 0x102bd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x102bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x102bdc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x102bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x102be0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x102be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x102be4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x102be4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102be8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x102be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x102bec: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x102becu;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x102bf0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x102bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x102bf4: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x102bf4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x102bf8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102BF8u;
    {
        const bool branch_taken_0x102bf8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x102bf8) {
            ctx->pc = 0x102C08u;
            goto label_102c08;
        }
    }
    ctx->pc = 0x102C00u;
    // 0x102c00: 0xc04272c  jal         func_109CB0
    ctx->pc = 0x102C00u;
    SET_GPR_U32(ctx, 31, 0x102C08u);
    ctx->pc = 0x109CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109CB0u, 0x102C00u, 0x102C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102C08u;
label_102c08:
    // 0x102c08: 0xc040794  jal         func_101E50
    ctx->pc = 0x102C08u;
    SET_GPR_U32(ctx, 31, 0x102C10u);
    ctx->pc = 0x102C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102C08u;
    // 0x102c0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101E50u, 0x102C08u, 0x102C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102C10u;
label_102c10:
    // 0x102c10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x102c10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102c14: 0xf  sync
    ctx->pc = 0x102c14u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x102c18: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x102C18u;
    {
        const bool branch_taken_0x102c18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x102C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102C18u;
        // 0x102c1c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102c18) {
            ctx->pc = 0x102C2Cu;
            goto label_102c2c;
        }
    }
    ctx->pc = 0x102C20u;
    // 0x102c20: 0xc04273e  jal         func_109CF8
    ctx->pc = 0x102C20u;
    SET_GPR_U32(ctx, 31, 0x102C28u);
    ctx->pc = 0x109CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109CF8u, 0x102C20u, 0x102C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102C28u;
label_102c28:
    // 0x102c28: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x102c28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_102c2c:
    // 0x102c2c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x102c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x102c30: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x102c30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102c34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x102c34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102c38: 0x3e00008  jr          $ra
    ctx->pc = 0x102C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102C38u;
        // 0x102c3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102C40u;
}
