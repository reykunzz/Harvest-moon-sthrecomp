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

// Function: sub_00128830
// Address: 0x128830 - 0x128870
void sub_00128830_0x128830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128830_0x128830");
#endif

    switch (ctx->pc) {
        case 0x128848u: goto label_128848;
        case 0x128854u: goto label_128854;
        case 0x128860u: goto label_128860;
        default: break;
    }

    ctx->pc = 0x128830u;

    // 0x128830: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x128830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x128834: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x128834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x128838: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x128838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12883c: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x12883cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x128840: 0xc04a250  jal         func_128940
    ctx->pc = 0x128840u;
    SET_GPR_U32(ctx, 31, 0x128848u);
    ctx->pc = 0x128844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128840u;
    // 0x128844: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128940u, 0x128840u, 0x128848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128848u;
label_128848:
    // 0x128848: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x128848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12884c: 0xc04a390  jal         func_128E40
    ctx->pc = 0x12884Cu;
    SET_GPR_U32(ctx, 31, 0x128854u);
    ctx->pc = 0x128850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12884Cu;
    // 0x128850: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128E40u, 0x12884Cu, 0x128854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128854u;
label_128854:
    // 0x128854: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x128854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x128858: 0xc04a0bc  jal         func_1282F0
    ctx->pc = 0x128858u;
    SET_GPR_U32(ctx, 31, 0x128860u);
    ctx->pc = 0x12885Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128858u;
    // 0x12885c: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1282F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1282F0u, 0x128858u, 0x128860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128860u;
label_128860:
    // 0x128860: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x128860u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x128864: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x128864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x128868: 0x3e00008  jr          $ra
    ctx->pc = 0x128868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128868u;
        // 0x12886c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128870u;
}
