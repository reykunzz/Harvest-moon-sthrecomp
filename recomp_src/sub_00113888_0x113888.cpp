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

// Function: sub_00113888
// Address: 0x113888 - 0x1138e0
void sub_00113888_0x113888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113888_0x113888");
#endif

    switch (ctx->pc) {
        case 0x1138acu: goto label_1138ac;
        default: break;
    }

    ctx->pc = 0x113888u;

    // 0x113888: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x113888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11388c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x11388cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x113890: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x113890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x113894: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x113894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113898: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x113898u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x11389c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11389cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1138a0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1138a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1138a4: 0xc0409c8  jal         func_102720
    ctx->pc = 0x1138A4u;
    SET_GPR_U32(ctx, 31, 0x1138ACu);
    ctx->pc = 0x1138A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1138A4u;
    // 0x1138a8: 0xae00f410  sw          $zero, -0xBF0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294964240), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102720u, 0x1138A4u, 0x1138ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1138ACu;
label_1138ac:
    // 0x1138ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1138acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1138b0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1138b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1138b4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1138B4u;
    {
        const bool branch_taken_0x1138b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1138B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1138B4u;
        // 0x1138b8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1138b4) {
            ctx->pc = 0x1138CCu;
            goto label_1138cc;
        }
    }
    ctx->pc = 0x1138BCu;
    // 0x1138bc: 0x8e02f410  lw          $v0, -0xBF0($s0)
    ctx->pc = 0x1138bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294964240)));
    // 0x1138c0: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1138C0u;
    {
        const bool branch_taken_0x1138c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1138c0) {
            ctx->pc = 0x1138C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1138C0u;
            // 0x1138c4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1138CCu;
            goto label_1138cc;
        }
    }
    ctx->pc = 0x1138C8u;
    // 0x1138c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1138c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1138cc:
    // 0x1138cc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1138ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1138d0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1138d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1138d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1138d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1138d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1138D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1138DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1138D8u;
        // 0x1138dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1138D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1138E0u;
}
