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

// Function: sub_0011E8D0
// Address: 0x11e8d0 - 0x11e950
void sub_0011E8D0_0x11e8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011E8D0_0x11e8d0");
#endif

    ctx->pc = 0x11e8d0u;

    // 0x11e8d0: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x11e8d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x11e8d4: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x11e8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x11e8d8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x11e8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11e8dc: 0x8f86874c  lw          $a2, -0x78B4($gp)
    ctx->pc = 0x11e8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e8e0: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x11e8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11e8e4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x11e8e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11e8e8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x11e8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x11e8ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11e8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11e8f0: 0xc54021  addu        $t0, $a2, $a1
    ctx->pc = 0x11e8f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x11e8f4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x11e8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11e8f8: 0xc33821  addu        $a3, $a2, $v1
    ctx->pc = 0x11e8f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x11e8fc: 0xdd050008  ld          $a1, 0x8($t0)
    ctx->pc = 0x11e8fcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x11e900: 0xdd060000  ld          $a2, 0x0($t0)
    ctx->pc = 0x11e900u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x11e904: 0xdd040010  ld          $a0, 0x10($t0)
    ctx->pc = 0x11e904u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x11e908: 0xdd030018  ld          $v1, 0x18($t0)
    ctx->pc = 0x11e908u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x11e90c: 0xfce60000  sd          $a2, 0x0($a3)
    ctx->pc = 0x11e90cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 6));
    // 0x11e910: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x11e910u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x11e914: 0xfce40010  sd          $a0, 0x10($a3)
    ctx->pc = 0x11e914u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 4));
    // 0x11e918: 0xfce30018  sd          $v1, 0x18($a3)
    ctx->pc = 0x11e918u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 3));
    // 0x11e91c: 0xdd060020  ld          $a2, 0x20($t0)
    ctx->pc = 0x11e91cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x11e920: 0xdd050028  ld          $a1, 0x28($t0)
    ctx->pc = 0x11e920u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 8), 40)));
    // 0x11e924: 0xdd040030  ld          $a0, 0x30($t0)
    ctx->pc = 0x11e924u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x11e928: 0xdd030038  ld          $v1, 0x38($t0)
    ctx->pc = 0x11e928u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 56)));
    // 0x11e92c: 0xfce60020  sd          $a2, 0x20($a3)
    ctx->pc = 0x11e92cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 32), GPR_U64(ctx, 6));
    // 0x11e930: 0xfce50028  sd          $a1, 0x28($a3)
    ctx->pc = 0x11e930u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 40), GPR_U64(ctx, 5));
    // 0x11e934: 0xfce40030  sd          $a0, 0x30($a3)
    ctx->pc = 0x11e934u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 48), GPR_U64(ctx, 4));
    // 0x11e938: 0xfce30038  sd          $v1, 0x38($a3)
    ctx->pc = 0x11e938u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 56), GPR_U64(ctx, 3));
    // 0x11e93c: 0xdd030040  ld          $v1, 0x40($t0)
    ctx->pc = 0x11e93cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 64)));
    // 0x11e940: 0x3e00008  jr          $ra
    ctx->pc = 0x11E940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E940u;
        // 0x11e944: 0xfce30040  sd          $v1, 0x40($a3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 7), 64), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E948u;
    // 0x11e948: 0x0  nop
    ctx->pc = 0x11e948u;
    // NOP
    // 0x11e94c: 0x0  nop
    ctx->pc = 0x11e94cu;
    // NOP
    ctx->pc = 0x11e950u;
}
