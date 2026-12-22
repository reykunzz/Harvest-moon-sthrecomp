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

// Function: sub_00128AE0
// Address: 0x128ae0 - 0x128b20
void sub_00128AE0_0x128ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128AE0_0x128ae0");
#endif

    switch (ctx->pc) {
        case 0x128aecu: goto label_128aec;
        default: break;
    }

    ctx->pc = 0x128ae0u;

    // 0x128ae0: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x128ae0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x128ae4: 0xa4800000  sh          $zero, 0x0($a0)
    ctx->pc = 0x128ae4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x128ae8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x128ae8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_128aec:
    // 0x128aec: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x128aecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x128af0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x128af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x128af4: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x128af4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x128af8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x128af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x128afc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x128afcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x128b00: 0x651807  srav        $v1, $a1, $v1
    ctx->pc = 0x128b00u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), GPR_U32(ctx, 3) & 0x1F));
    // 0x128b04: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x128B04u;
    {
        const bool branch_taken_0x128b04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x128b04) {
            ctx->pc = 0x128AECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128aec;
        }
    }
    ctx->pc = 0x128B0Cu;
    // 0x128b0c: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x128b0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x128b10: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x128b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x128b14: 0x3e00008  jr          $ra
    ctx->pc = 0x128B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128B14u;
        // 0x128b18: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128B1Cu;
    // 0x128b1c: 0x0  nop
    ctx->pc = 0x128b1cu;
    // NOP
    ctx->pc = 0x128b20u;
}
