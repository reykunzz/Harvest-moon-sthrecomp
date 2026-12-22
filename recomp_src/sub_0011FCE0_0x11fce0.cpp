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

// Function: sub_0011FCE0
// Address: 0x11fce0 - 0x11fd50
void sub_0011FCE0_0x11fce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FCE0_0x11fce0");
#endif

    switch (ctx->pc) {
        case 0x11fd18u: goto label_11fd18;
        default: break;
    }

    ctx->pc = 0x11fce0u;

    // 0x11fce0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11fce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11fce4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x11fce4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x11fce8: 0x14a3000b  bne         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x11FCE8u;
    {
        const bool branch_taken_0x11fce8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x11fce8) {
            ctx->pc = 0x11FD18u;
            goto label_11fd18;
        }
    }
    ctx->pc = 0x11FCF0u;
    // 0x11fcf0: 0x8f858754  lw          $a1, -0x78AC($gp)
    ctx->pc = 0x11fcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11fcf4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x11fcf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11fcf8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x11fcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x11fcfc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x11fcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11fd00: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x11fd00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x11fd04: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x11fd04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11fd08: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x11fd08u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x11fd0c: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x11fd0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x11fd10: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x11FD10u;
    {
        const bool branch_taken_0x11fd10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FD10u;
        // 0x11fd14: 0xa48301be  sh          $v1, 0x1BE($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fd10) {
            ctx->pc = 0x11FD3Cu;
            goto label_11fd3c;
        }
    }
    ctx->pc = 0x11FD18u;
label_11fd18:
    // 0x11fd18: 0x8f858754  lw          $a1, -0x78AC($gp)
    ctx->pc = 0x11fd18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11fd1c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x11fd1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11fd20: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x11fd20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x11fd24: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x11fd24u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11fd28: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x11fd28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x11fd2c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x11fd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11fd30: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x11fd30u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x11fd34: 0x3063bfff  andi        $v1, $v1, 0xBFFF
    ctx->pc = 0x11fd34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)49151);
    // 0x11fd38: 0xa48301be  sh          $v1, 0x1BE($a0)
    ctx->pc = 0x11fd38u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
label_11fd3c:
    // 0x11fd3c: 0x3e00008  jr          $ra
    ctx->pc = 0x11FD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FD3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FD44u;
    // 0x11fd44: 0x0  nop
    ctx->pc = 0x11fd44u;
    // NOP
    // 0x11fd48: 0x0  nop
    ctx->pc = 0x11fd48u;
    // NOP
    // 0x11fd4c: 0x0  nop
    ctx->pc = 0x11fd4cu;
    // NOP
    ctx->pc = 0x11fd50u;
}
