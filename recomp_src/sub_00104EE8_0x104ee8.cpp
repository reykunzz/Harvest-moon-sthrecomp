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

// Function: sub_00104EE8
// Address: 0x104ee8 - 0x104f38
void sub_00104EE8_0x104ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104EE8_0x104ee8");
#endif

    switch (ctx->pc) {
        case 0x104ef8u: goto label_104ef8;
        case 0x104f08u: goto label_104f08;
        case 0x104f18u: goto label_104f18;
        default: break;
    }

    ctx->pc = 0x104ee8u;

    // 0x104ee8: 0x8ca50028  lw          $a1, 0x28($a1)
    ctx->pc = 0x104ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x104eec: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x104EECu;
    {
        const bool branch_taken_0x104eec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x104eec) {
            ctx->pc = 0x104F2Cu;
            goto label_104f2c;
        }
    }
    ctx->pc = 0x104EF4u;
    // 0x104ef4: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x104ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_104ef8:
    // 0x104ef8: 0x5060000a  beql        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x104EF8u;
    {
        const bool branch_taken_0x104ef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x104ef8) {
            ctx->pc = 0x104EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104EF8u;
            // 0x104efc: 0x8ca50014  lw          $a1, 0x14($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104F24u;
            goto label_104f24;
        }
    }
    ctx->pc = 0x104F00u;
    // 0x104f00: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x104f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x104f04: 0x0  nop
    ctx->pc = 0x104f04u;
    // NOP
label_104f08:
    // 0x104f08: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x104F08u;
    {
        const bool branch_taken_0x104f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x104f08) {
            ctx->pc = 0x104F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104F08u;
            // 0x104f0c: 0x8c630038  lw          $v1, 0x38($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104F18u;
            goto label_104f18;
        }
    }
    ctx->pc = 0x104F10u;
    // 0x104f10: 0x3e00008  jr          $ra
    ctx->pc = 0x104F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104F10u;
        // 0x104f14: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104F18u;
label_104f18:
    // 0x104f18: 0x5460fffb  bnel        $v1, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x104F18u;
    {
        const bool branch_taken_0x104f18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x104f18) {
            ctx->pc = 0x104F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104F18u;
            // 0x104f1c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104F08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104f08;
        }
    }
    ctx->pc = 0x104F20u;
    // 0x104f20: 0x8ca50014  lw          $a1, 0x14($a1)
    ctx->pc = 0x104f20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_104f24:
    // 0x104f24: 0x54a0fff4  bnel        $a1, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x104F24u;
    {
        const bool branch_taken_0x104f24 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x104f24) {
            ctx->pc = 0x104F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104F24u;
            // 0x104f28: 0x8ca30008  lw          $v1, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104EF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104ef8;
        }
    }
    ctx->pc = 0x104F2Cu;
label_104f2c:
    // 0x104f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x104F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104F2Cu;
        // 0x104f30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104F34u;
    // 0x104f34: 0x0  nop
    ctx->pc = 0x104f34u;
    // NOP
    ctx->pc = 0x104f38u;
}
