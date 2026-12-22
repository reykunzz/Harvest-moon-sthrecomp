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

// Function: sub_001154C8
// Address: 0x1154c8 - 0x115528
void sub_001154C8_0x1154c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001154C8_0x1154c8");
#endif

    switch (ctx->pc) {
        case 0x1154f0u: goto label_1154f0;
        default: break;
    }

    ctx->pc = 0x1154c8u;

    // 0x1154c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1154c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1154cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1154ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1154d0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1154d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1154d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1154d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1154d8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1154d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1154dc: 0x3c110086  lui         $s1, 0x86
    ctx->pc = 0x1154dcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)134 << 16));
    // 0x1154e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1154e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1154e4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1154e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1154e8: 0xc0409fc  jal         func_1027F0
    ctx->pc = 0x1154E8u;
    SET_GPR_U32(ctx, 31, 0x1154F0u);
    ctx->pc = 0x1154ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1154E8u;
    // 0x1154ec: 0xae20f410  sw          $zero, -0xBF0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294964240), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1027F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1027F0u, 0x1154E8u, 0x1154F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1154F0u;
label_1154f0:
    // 0x1154f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1154f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1154f4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1154f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1154f8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1154F8u;
    {
        const bool branch_taken_0x1154f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1154FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1154F8u;
        // 0x1154fc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1154f8) {
            ctx->pc = 0x115510u;
            goto label_115510;
        }
    }
    ctx->pc = 0x115500u;
    // 0x115500: 0x8e22f410  lw          $v0, -0xBF0($s1)
    ctx->pc = 0x115500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294964240)));
    // 0x115504: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x115504u;
    {
        const bool branch_taken_0x115504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x115504) {
            ctx->pc = 0x115508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115504u;
            // 0x115508: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115510u;
            goto label_115510;
        }
    }
    ctx->pc = 0x11550Cu;
    // 0x11550c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11550cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_115510:
    // 0x115510: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x115510u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115514: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x115514u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x115518: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x115518u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11551c: 0x3e00008  jr          $ra
    ctx->pc = 0x11551Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11551Cu;
        // 0x115520: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11551Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115524u;
    // 0x115524: 0x0  nop
    ctx->pc = 0x115524u;
    // NOP
    ctx->pc = 0x115528u;
}
