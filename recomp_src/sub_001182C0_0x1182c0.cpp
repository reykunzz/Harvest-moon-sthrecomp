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

// Function: sub_001182C0
// Address: 0x1182c0 - 0x118308
void sub_001182C0_0x1182c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001182C0_0x1182c0");
#endif

    switch (ctx->pc) {
        case 0x1182e4u: goto label_1182e4;
        case 0x1182ecu: goto label_1182ec;
        default: break;
    }

    ctx->pc = 0x1182c0u;

    // 0x1182c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1182c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1182c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1182c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1182c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1182c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1182cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1182ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1182d0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1182d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1182d4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1182D4u;
    {
        const bool branch_taken_0x1182d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1182D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1182D4u;
        // 0x1182d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1182d4) {
            ctx->pc = 0x1182E4u;
            goto label_1182e4;
        }
    }
    ctx->pc = 0x1182DCu;
    // 0x1182dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1182DCu;
    {
        const bool branch_taken_0x1182dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1182E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1182DCu;
        // 0x1182e0: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1182dc) {
            ctx->pc = 0x1182F4u;
            goto label_1182f4;
        }
    }
    ctx->pc = 0x1182E4u;
label_1182e4:
    // 0x1182e4: 0xc04554a  jal         func_115528
    ctx->pc = 0x1182E4u;
    SET_GPR_U32(ctx, 31, 0x1182ECu);
    ctx->pc = 0x1182E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1182E4u;
    // 0x1182e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115528u, 0x1182E4u, 0x1182ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1182ECu;
label_1182ec:
    // 0x1182ec: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1182ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1182f0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1182f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_1182f4:
    // 0x1182f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1182f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1182f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1182f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1182fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1182FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1182FCu;
        // 0x118300: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1182FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118304u;
    // 0x118304: 0x0  nop
    ctx->pc = 0x118304u;
    // NOP
    ctx->pc = 0x118308u;
}
