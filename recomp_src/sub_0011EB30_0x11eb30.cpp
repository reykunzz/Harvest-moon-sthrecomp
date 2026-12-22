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

// Function: sub_0011EB30
// Address: 0x11eb30 - 0x11ebb0
void sub_0011EB30_0x11eb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011EB30_0x11eb30");
#endif

    ctx->pc = 0x11eb30u;

    // 0x11eb30: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11eb30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11eb34: 0x8f84874c  lw          $a0, -0x78B4($gp)
    ctx->pc = 0x11eb34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11eb38: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11eb38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11eb3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11eb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11eb40: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x11eb40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11eb44: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x11eb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11eb48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11eb48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11eb4c: 0x84690026  lh          $t1, 0x26($v1)
    ctx->pc = 0x11eb4cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x11eb50: 0x8468001c  lh          $t0, 0x1C($v1)
    ctx->pc = 0x11eb50u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x11eb54: 0x84670028  lh          $a3, 0x28($v1)
    ctx->pc = 0x11eb54u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x11eb58: 0x8466002a  lh          $a2, 0x2A($v1)
    ctx->pc = 0x11eb58u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 42)));
    // 0x11eb5c: 0x9c640038  lwu         $a0, 0x38($v1)
    ctx->pc = 0x11eb5cu;
    SET_GPR_ZE32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x11eb60: 0x9c6a0018  lwu         $t2, 0x18($v1)
    ctx->pc = 0x11eb60u;
    SET_GPR_ZE32(ctx, 10, READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x11eb64: 0x94bb8  dsll        $t1, $t1, 14
    ctx->pc = 0x11eb64u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 14);
    // 0x11eb68: 0x84538  dsll        $t0, $t0, 20
    ctx->pc = 0x11eb68u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 20);
    // 0x11eb6c: 0x73eb8  dsll        $a3, $a3, 26
    ctx->pc = 0x11eb6cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 26);
    // 0x11eb70: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x11eb70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11eb74: 0x637b8  dsll        $a2, $a2, 30
    ctx->pc = 0x11eb74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 30);
    // 0x11eb78: 0x8463003c  lh          $v1, 0x3C($v1)
    ctx->pc = 0x11eb78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x11eb7c: 0x1494825  or          $t1, $t2, $t1
    ctx->pc = 0x11eb7cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) | GPR_U64(ctx, 9));
    // 0x11eb80: 0x1094025  or          $t0, $t0, $t1
    ctx->pc = 0x11eb80u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x11eb84: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x11eb84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x11eb88: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x11eb88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x11eb8c: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x11eb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x11eb90: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x11eb90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x11eb94: 0x4217c  dsll32      $a0, $a0, 5
    ctx->pc = 0x11eb94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 5));
    // 0x11eb98: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x11eb98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x11eb9c: 0x31cfc  dsll32      $v1, $v1, 19
    ctx->pc = 0x11eb9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 19));
    // 0x11eba0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11eba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11eba4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11eba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11eba8: 0x3e00008  jr          $ra
    ctx->pc = 0x11EBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11EBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EBA8u;
        // 0x11ebac: 0x621025  or          $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11EBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11EBB0u;
}
