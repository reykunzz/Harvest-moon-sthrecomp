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

// Function: sub_001222A0
// Address: 0x1222a0 - 0x1222e0
void sub_001222A0_0x1222a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001222A0_0x1222a0");
#endif

    ctx->pc = 0x1222a0u;

    // 0x1222a0: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x1222a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1222a4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1222a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1222a8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1222a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1222ac: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1222acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1222b0: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1222b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1222b4: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x1222b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1222b8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1222b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1222bc: 0xa46601a4  sh          $a2, 0x1A4($v1)
    ctx->pc = 0x1222bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 420), (uint16_t)GPR_U32(ctx, 6));
    // 0x1222c0: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1222c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1222c4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1222c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1222c8: 0xa46001b8  sh          $zero, 0x1B8($v1)
    ctx->pc = 0x1222c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 440), (uint16_t)GPR_U32(ctx, 0));
    // 0x1222cc: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1222ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1222d0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1222d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1222d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1222D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1222D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1222D4u;
        // 0x1222d8: 0xa06001bf  sb          $zero, 0x1BF($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 447), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1222D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1222DCu;
    // 0x1222dc: 0x0  nop
    ctx->pc = 0x1222dcu;
    // NOP
    ctx->pc = 0x1222e0u;
}
