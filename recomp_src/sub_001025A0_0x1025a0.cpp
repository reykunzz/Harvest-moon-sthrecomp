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

// Function: sub_001025A0
// Address: 0x1025a0 - 0x102600
void sub_001025A0_0x1025a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001025A0_0x1025a0");
#endif

    switch (ctx->pc) {
        case 0x1025b8u: goto label_1025b8;
        case 0x1025c8u: goto label_1025c8;
        default: break;
    }

    ctx->pc = 0x1025a0u;

    // 0x1025a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1025a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1025a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1025a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1025a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1025a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1025ac: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1025acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1025b0: 0xc040914  jal         func_102450
    ctx->pc = 0x1025B0u;
    SET_GPR_U32(ctx, 31, 0x1025B8u);
    ctx->pc = 0x1025B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1025B0u;
    // 0x1025b4: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x102450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102450u, 0x1025B0u, 0x1025B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1025B8u;
label_1025b8:
    // 0x1025b8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1025b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1025bc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1025bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1025c0: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x1025c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1025c4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1025c4u;
    runtime->Store32(rdram, ctx, 0x1000F000u, GPR_U32(ctx, 3)); // MMIO: 0x1000f000
label_1025c8:
    // 0x1025c8: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x1025c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x1025cc: 0x8c42f000  lw          $v0, -0x1000($v0)
    ctx->pc = 0x1025ccu;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x1000F000u)); // MMIO: 0x1000f000
    // 0x1025d0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1025d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1025d4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1025D4u;
    {
        const bool branch_taken_0x1025d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1025D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1025D4u;
        // 0x1025d8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1025d4) {
            ctx->pc = 0x1025E8u;
            goto label_1025e8;
        }
    }
    ctx->pc = 0x1025DCu;
    // 0x1025dc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1025dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1025e0: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1025E0u;
    {
        const bool branch_taken_0x1025e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1025E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1025E0u;
        // 0x1025e4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1025e0) {
            ctx->pc = 0x1025C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1025c8;
        }
    }
    ctx->pc = 0x1025E8u;
label_1025e8:
    // 0x1025e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1025e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1025ec: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x1025ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x1025f0: 0xac22f000  sw          $v0, -0x1000($at)
    ctx->pc = 0x1025f0u;
    runtime->Store32(rdram, ctx, 0x1000F000u, GPR_U32(ctx, 2)); // MMIO: 0x1000f000
    // 0x1025f4: 0xdfa20008  ld          $v0, 0x8($sp)
    ctx->pc = 0x1025f4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1025f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1025F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1025FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1025F8u;
        // 0x1025fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1025F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102600u;
}
