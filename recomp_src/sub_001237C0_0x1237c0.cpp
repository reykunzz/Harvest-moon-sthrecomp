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

// Function: sub_001237C0
// Address: 0x1237c0 - 0x123830
void sub_001237C0_0x1237c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001237C0_0x1237c0");
#endif

    switch (ctx->pc) {
        case 0x1237f8u: goto label_1237f8;
        default: break;
    }

    ctx->pc = 0x1237c0u;

    // 0x1237c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1237c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1237c4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1237c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1237c8: 0x14a3000b  bne         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1237C8u;
    {
        const bool branch_taken_0x1237c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1237c8) {
            ctx->pc = 0x1237F8u;
            goto label_1237f8;
        }
    }
    ctx->pc = 0x1237D0u;
    // 0x1237d0: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x1237d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1237d4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1237d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1237d8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1237d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1237dc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1237dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1237e0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1237e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1237e4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1237e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1237e8: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x1237e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x1237ec: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x1237ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x1237f0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1237F0u;
    {
        const bool branch_taken_0x1237f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1237F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1237F0u;
        // 0x1237f4: 0xa48301b8  sh          $v1, 0x1B8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1237f0) {
            ctx->pc = 0x12381Cu;
            goto label_12381c;
        }
    }
    ctx->pc = 0x1237F8u;
label_1237f8:
    // 0x1237f8: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x1237f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1237fc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1237fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123800: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x123800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x123804: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x123804u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x123808: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x123808u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x12380c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x12380cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x123810: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x123810u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x123814: 0x3063feff  andi        $v1, $v1, 0xFEFF
    ctx->pc = 0x123814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65279);
    // 0x123818: 0xa48301b8  sh          $v1, 0x1B8($a0)
    ctx->pc = 0x123818u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
label_12381c:
    // 0x12381c: 0x3e00008  jr          $ra
    ctx->pc = 0x12381Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12381Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123824u;
    // 0x123824: 0x0  nop
    ctx->pc = 0x123824u;
    // NOP
    // 0x123828: 0x0  nop
    ctx->pc = 0x123828u;
    // NOP
    // 0x12382c: 0x0  nop
    ctx->pc = 0x12382cu;
    // NOP
    ctx->pc = 0x123830u;
}
