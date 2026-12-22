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

// Function: sub_001058D8
// Address: 0x1058d8 - 0x105938
void sub_001058D8_0x1058d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001058D8_0x1058d8");
#endif

    switch (ctx->pc) {
        case 0x105910u: goto label_105910;
        case 0x10591cu: goto label_10591c;
        default: break;
    }

    ctx->pc = 0x1058d8u;

    // 0x1058d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1058d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1058dc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1058dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1058e0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1058e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1058e4: 0x3c100022  lui         $s0, 0x22
    ctx->pc = 0x1058e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)34 << 16));
    // 0x1058e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1058e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1058ec: 0x8e027fb0  lw          $v0, 0x7FB0($s0)
    ctx->pc = 0x1058ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x227FB0u));
    // 0x1058f0: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1058F0u;
    {
        const bool branch_taken_0x1058f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1058F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1058F0u;
        // 0x1058f4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1058f0) {
            ctx->pc = 0x105928u;
            goto label_105928;
        }
    }
    ctx->pc = 0x1058F8u;
    // 0x1058f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1058f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1058fc: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1058fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x105900: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x105900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x105904: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x105904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105908: 0xc040838  jal         func_1020E0
    ctx->pc = 0x105908u;
    SET_GPR_U32(ctx, 31, 0x105910u);
    ctx->pc = 0x10590Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105908u;
    // 0x10590c: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x105908u, 0x105910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105910u;
label_105910:
    // 0x105910: 0xae027fb0  sw          $v0, 0x7FB0($s0)
    ctx->pc = 0x105910u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32688), GPR_U32(ctx, 2));
    // 0x105914: 0xc040838  jal         func_1020E0
    ctx->pc = 0x105914u;
    SET_GPR_U32(ctx, 31, 0x10591Cu);
    ctx->pc = 0x105918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105914u;
    // 0x105918: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x105914u, 0x10591Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10591Cu;
label_10591c:
    // 0x10591c: 0x3c030022  lui         $v1, 0x22
    ctx->pc = 0x10591cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34 << 16));
    // 0x105920: 0xac627fb4  sw          $v0, 0x7FB4($v1)
    ctx->pc = 0x105920u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x227FB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x227FB4u, _value); } while (0);
    // 0x105924: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x105924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_105928:
    // 0x105928: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x105928u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10592c: 0x3e00008  jr          $ra
    ctx->pc = 0x10592Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10592Cu;
        // 0x105930: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10592Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105934u;
    // 0x105934: 0x0  nop
    ctx->pc = 0x105934u;
    // NOP
    ctx->pc = 0x105938u;
}
