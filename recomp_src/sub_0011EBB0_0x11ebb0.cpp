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

// Function: sub_0011EBB0
// Address: 0x11ebb0 - 0x11ebe0
void sub_0011EBB0_0x11ebb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011EBB0_0x11ebb0");
#endif

    ctx->pc = 0x11ebb0u;

    // 0x11ebb0: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11ebb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11ebb4: 0x8f84874c  lw          $a0, -0x78B4($gp)
    ctx->pc = 0x11ebb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11ebb8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11ebb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11ebbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11ebbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11ebc0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11ebc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11ebc4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11ebc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11ebc8: 0x90420046  lbu         $v0, 0x46($v0)
    ctx->pc = 0x11ebc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x11ebcc: 0x21978  dsll        $v1, $v0, 5
    ctx->pc = 0x11ebccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 5);
    // 0x11ebd0: 0x211b8  dsll        $v0, $v0, 6
    ctx->pc = 0x11ebd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 6);
    // 0x11ebd4: 0x3e00008  jr          $ra
    ctx->pc = 0x11EBD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11EBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EBD4u;
        // 0x11ebd8: 0x621025  or          $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11EBD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11EBDCu;
    // 0x11ebdc: 0x0  nop
    ctx->pc = 0x11ebdcu;
    // NOP
    ctx->pc = 0x11ebe0u;
}
