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

// Function: sub_00106064
// Address: 0x106064 - 0x1060a8
void sub_00106064_0x106064(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00106064_0x106064");
#endif

    switch (ctx->pc) {
        case 0x10606cu: goto label_10606c;
        case 0x106080u: goto label_106080;
        case 0x106084u: goto label_106084;
        default: break;
    }

    ctx->pc = 0x106064u;

    // 0x106064: 0xc0459ca  jal         func_116728
    ctx->pc = 0x106064u;
    SET_GPR_U32(ctx, 31, 0x10606Cu);
    ctx->pc = 0x106068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106064u;
    // 0x106068: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116728u, 0x106064u, 0x10606Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10606Cu;
label_10606c:
    // 0x10606c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10606Cu;
    {
        const bool branch_taken_0x10606c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10606Cu;
        // 0x106070: 0x8e057fb8  lw          $a1, 0x7FB8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32696)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10606c) {
            ctx->pc = 0x106084u;
            goto label_106084;
        }
    }
    ctx->pc = 0x106074u;
    // 0x106074: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x106074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106078: 0xc0459ca  jal         func_116728
    ctx->pc = 0x106078u;
    SET_GPR_U32(ctx, 31, 0x106080u);
    ctx->pc = 0x10607Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106078u;
    // 0x10607c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116728u, 0x106078u, 0x106080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106080u;
label_106080:
    // 0x106080: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x106080u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_106084:
    // 0x106084: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x106084u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106088: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x106088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10608c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x10608cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x106090: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x106090u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x106094: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x106094u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x106098: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x106098u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10609c: 0x3e00008  jr          $ra
    ctx->pc = 0x10609Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1060A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10609Cu;
        // 0x1060a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10609Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1060A4u;
    // 0x1060a4: 0x0  nop
    ctx->pc = 0x1060a4u;
    // NOP
    ctx->pc = 0x1060a8u;
}
