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

// Function: sub_00124010
// Address: 0x124010 - 0x124060
void sub_00124010_0x124010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124010_0x124010");
#endif

    ctx->pc = 0x124010u;

    // 0x124010: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x124010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124014: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x124014u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x124018: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x124018u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12401c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12401cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x124020: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x124020u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x124024: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x124024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x124028: 0xe46c0050  swc1        $f12, 0x50($v1)
    ctx->pc = 0x124028u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 80), bits); }
    // 0x12402c: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x12402cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124030: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x124030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x124034: 0xe46d0054  swc1        $f13, 0x54($v1)
    ctx->pc = 0x124034u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 84), bits); }
    // 0x124038: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x124038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12403c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12403cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x124040: 0xe46e0058  swc1        $f14, 0x58($v1)
    ctx->pc = 0x124040u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 88), bits); }
    // 0x124044: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x124044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124048: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x124048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12404c: 0x3e00008  jr          $ra
    ctx->pc = 0x12404Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12404Cu;
        // 0x124050: 0xac60005c  sw          $zero, 0x5C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12404Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124054u;
    // 0x124054: 0x0  nop
    ctx->pc = 0x124054u;
    // NOP
    // 0x124058: 0x0  nop
    ctx->pc = 0x124058u;
    // NOP
    // 0x12405c: 0x0  nop
    ctx->pc = 0x12405cu;
    // NOP
    ctx->pc = 0x124060u;
}
