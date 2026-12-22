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

// Function: sub_0011FC40
// Address: 0x11fc40 - 0x11fce0
void sub_0011FC40_0x11fc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FC40_0x11fc40");
#endif

    switch (ctx->pc) {
        case 0x11fca0u: goto label_11fca0;
        default: break;
    }

    ctx->pc = 0x11fc40u;

    // 0x11fc40: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x11fc40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x11fc44: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x11fc44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x11fc48: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x11fc48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11fc4c: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x11fc4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x11fc50: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x11fc50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x11fc54: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x11fc54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x11fc58: 0x652825  or          $a1, $v1, $a1
    ctx->pc = 0x11fc58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x11fc5c: 0x310300ff  andi        $v1, $t0, 0xFF
    ctx->pc = 0x11fc5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x11fc60: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x11fc60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x11fc64: 0x652825  or          $a1, $v1, $a1
    ctx->pc = 0x11fc64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x11fc68: 0x312300ff  andi        $v1, $t1, 0xFF
    ctx->pc = 0x11fc68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x11fc6c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x11fc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x11fc70: 0x653025  or          $a2, $v1, $a1
    ctx->pc = 0x11fc70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x11fc74: 0x8f858754  lw          $a1, -0x78AC($gp)
    ctx->pc = 0x11fc74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11fc78: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x11fc78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11fc7c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x11fc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x11fc80: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x11fc80u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11fc84: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x11fc84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x11fc88: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x11fc88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11fc8c: 0x3e00008  jr          $ra
    ctx->pc = 0x11FC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FC8Cu;
        // 0x11fc90: 0xac6601a8  sw          $a2, 0x1A8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 424), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FC8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FC94u;
    // 0x11fc94: 0x0  nop
    ctx->pc = 0x11fc94u;
    // NOP
    // 0x11fc98: 0x0  nop
    ctx->pc = 0x11fc98u;
    // NOP
    // 0x11fc9c: 0x0  nop
    ctx->pc = 0x11fc9cu;
    // NOP
label_11fca0:
    // 0x11fca0: 0x8f868754  lw          $a2, -0x78AC($gp)
    ctx->pc = 0x11fca0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11fca4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x11fca4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11fca8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x11fca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x11fcac: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x11fcacu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11fcb0: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x11fcb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x11fcb4: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x11fcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x11fcb8: 0xa06501bd  sb          $a1, 0x1BD($v1)
    ctx->pc = 0x11fcb8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 445), (uint8_t)GPR_U32(ctx, 5));
    // 0x11fcbc: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x11fcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11fcc0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x11fcc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x11fcc4: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x11fcc4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x11fcc8: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x11fcc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x11fccc: 0x3e00008  jr          $ra
    ctx->pc = 0x11FCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FCCCu;
        // 0x11fcd0: 0xa48301be  sh          $v1, 0x1BE($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FCD4u;
    // 0x11fcd4: 0x0  nop
    ctx->pc = 0x11fcd4u;
    // NOP
    // 0x11fcd8: 0x0  nop
    ctx->pc = 0x11fcd8u;
    // NOP
    // 0x11fcdc: 0x0  nop
    ctx->pc = 0x11fcdcu;
    // NOP
    ctx->pc = 0x11fce0u;
}
