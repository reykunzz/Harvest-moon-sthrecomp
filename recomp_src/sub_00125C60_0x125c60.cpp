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

// Function: sub_00125C60
// Address: 0x125c60 - 0x125cb0
void sub_00125C60_0x125c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125C60_0x125c60");
#endif

    switch (ctx->pc) {
        case 0x125c74u: goto label_125c74;
        default: break;
    }

    ctx->pc = 0x125c60u;

    // 0x125c60: 0xa785877c  sh          $a1, -0x7884($gp)
    ctx->pc = 0x125c60u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936444), (uint16_t)GPR_U32(ctx, 5));
    // 0x125c64: 0xaf848778  sw          $a0, -0x7888($gp)
    ctx->pc = 0x125c64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936440), GPR_U32(ctx, 4));
    // 0x125c68: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x125c68u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x125c6c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x125C6Cu;
    {
        const bool branch_taken_0x125c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125C6Cu;
        // 0x125c70: 0x70003628  paddub      $a2, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125c6c) {
            ctx->pc = 0x125C90u;
            goto label_125c90;
        }
    }
    ctx->pc = 0x125C74u;
label_125c74:
    // 0x125c74: 0x8f848778  lw          $a0, -0x7888($gp)
    ctx->pc = 0x125c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125c78: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x125c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x125c7c: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x125c7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x125c80: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x125c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x125c84: 0x24c60210  addiu       $a2, $a2, 0x210
    ctx->pc = 0x125c84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 528));
    // 0x125c88: 0xa4600208  sh          $zero, 0x208($v1)
    ctx->pc = 0x125c88u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 520), (uint16_t)GPR_U32(ctx, 0));
    // 0x125c8c: 0x0  nop
    ctx->pc = 0x125c8cu;
    // NOP
label_125c90:
    // 0x125c90: 0x9783877c  lhu         $v1, -0x7884($gp)
    ctx->pc = 0x125c90u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936444)));
    // 0x125c94: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x125c94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x125c98: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x125c98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x125c9c: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x125C9Cu;
    {
        const bool branch_taken_0x125c9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x125c9c) {
            ctx->pc = 0x125C74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125c74;
        }
    }
    ctx->pc = 0x125CA4u;
    // 0x125ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x125CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125CACu;
    // 0x125cac: 0x0  nop
    ctx->pc = 0x125cacu;
    // NOP
    ctx->pc = 0x125cb0u;
}
