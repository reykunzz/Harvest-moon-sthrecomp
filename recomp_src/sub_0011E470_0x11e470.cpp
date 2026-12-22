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

// Function: sub_0011E470
// Address: 0x11e470 - 0x11e4d0
void sub_0011E470_0x11e470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011E470_0x11e470");
#endif

    switch (ctx->pc) {
        case 0x11e48cu: goto label_11e48c;
        default: break;
    }

    ctx->pc = 0x11e470u;

    // 0x11e470: 0xa7858750  sh          $a1, -0x78B0($gp)
    ctx->pc = 0x11e470u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936400), (uint16_t)GPR_U32(ctx, 5));
    // 0x11e474: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x11e474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11e478: 0xaf84874c  sw          $a0, -0x78B4($gp)
    ctx->pc = 0x11e478u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936396), GPR_U32(ctx, 4));
    // 0x11e47c: 0xa3808748  sb          $zero, -0x78B8($gp)
    ctx->pc = 0x11e47cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936392), (uint8_t)GPR_U32(ctx, 0));
    // 0x11e480: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x11e480u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11e484: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x11E484u;
    {
        const bool branch_taken_0x11e484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E484u;
        // 0x11e488: 0x70003e28  paddub      $a3, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e484) {
            ctx->pc = 0x11E4B0u;
            goto label_11e4b0;
        }
    }
    ctx->pc = 0x11E48Cu;
label_11e48c:
    // 0x11e48c: 0x8f84874c  lw          $a0, -0x78B4($gp)
    ctx->pc = 0x11e48cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e490: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x11e490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x11e494: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x11e494u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x11e498: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x11e498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x11e49c: 0xa0650046  sb          $a1, 0x46($v1)
    ctx->pc = 0x11e49cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 70), (uint8_t)GPR_U32(ctx, 5));
    // 0x11e4a0: 0x8f83874c  lw          $v1, -0x78B4($gp)
    ctx->pc = 0x11e4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e4a4: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x11e4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x11e4a8: 0x24e70048  addiu       $a3, $a3, 0x48
    ctx->pc = 0x11e4a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 72));
    // 0x11e4ac: 0xa4600044  sh          $zero, 0x44($v1)
    ctx->pc = 0x11e4acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 68), (uint16_t)GPR_U32(ctx, 0));
label_11e4b0:
    // 0x11e4b0: 0x97838750  lhu         $v1, -0x78B0($gp)
    ctx->pc = 0x11e4b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936400)));
    // 0x11e4b4: 0x30c4ffff  andi        $a0, $a2, 0xFFFF
    ctx->pc = 0x11e4b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x11e4b8: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x11e4b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x11e4bc: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x11E4BCu;
    {
        const bool branch_taken_0x11e4bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x11e4bc) {
            ctx->pc = 0x11E48Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e48c;
        }
    }
    ctx->pc = 0x11E4C4u;
    // 0x11e4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x11E4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E4CCu;
    // 0x11e4cc: 0x0  nop
    ctx->pc = 0x11e4ccu;
    // NOP
    ctx->pc = 0x11e4d0u;
}
