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

// Function: sub_0011F770
// Address: 0x11f770 - 0x11f800
void sub_0011F770_0x11f770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F770_0x11f770");
#endif

    switch (ctx->pc) {
        case 0x11f7c0u: goto label_11f7c0;
        case 0x11f7d0u: goto label_11f7d0;
        default: break;
    }

    ctx->pc = 0x11f770u;

    // 0x11f770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11f770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11f774: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x11f774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x11f778: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11f778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11f77c: 0x8f878754  lw          $a3, -0x78AC($gp)
    ctx->pc = 0x11f77cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f780: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11f780u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11f784: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11f784u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11f788: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11f788u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11f78c: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x11f78cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x11f790: 0x2071021  addu        $v0, $s0, $a3
    ctx->pc = 0x11f790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x11f794: 0xac4601a4  sw          $a2, 0x1A4($v0)
    ctx->pc = 0x11f794u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 420), GPR_U32(ctx, 6));
    // 0x11f798: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f79c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11f79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11f7a0: 0xa44001ae  sh          $zero, 0x1AE($v0)
    ctx->pc = 0x11f7a0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 430), (uint16_t)GPR_U32(ctx, 0));
    // 0x11f7a4: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f7a8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11f7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11f7ac: 0xac4501a0  sw          $a1, 0x1A0($v0)
    ctx->pc = 0x11f7acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 416), GPR_U32(ctx, 5));
    // 0x11f7b0: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f7b4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x11f7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x11f7b8: 0xc04a018  jal         func_128060
    ctx->pc = 0x11F7B8u;
    SET_GPR_U32(ctx, 31, 0x11F7C0u);
    ctx->pc = 0x11F7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F7B8u;
    // 0x11f7bc: 0x24440090  addiu       $a0, $v0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128060u, 0x11F7B8u, 0x11F7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F7C0u;
label_11f7c0:
    // 0x11f7c0: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f7c4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x11f7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x11f7c8: 0xc04a21c  jal         func_128870
    ctx->pc = 0x11F7C8u;
    SET_GPR_U32(ctx, 31, 0x11F7D0u);
    ctx->pc = 0x11F7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F7C8u;
    // 0x11f7cc: 0x24440080  addiu       $a0, $v0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x11F7C8u, 0x11F7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F7D0u;
label_11f7d0:
    // 0x11f7d0: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x11f7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f7d4: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x11f7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x11f7d8: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x11f7d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x11f7dc: 0x3063ffbf  andi        $v1, $v1, 0xFFBF
    ctx->pc = 0x11f7dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65471);
    // 0x11f7e0: 0xa48301be  sh          $v1, 0x1BE($a0)
    ctx->pc = 0x11f7e0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
    // 0x11f7e4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x11f7e4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11f7e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11f7e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x11F7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F7ECu;
        // 0x11f7f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F7F4u;
    // 0x11f7f4: 0x0  nop
    ctx->pc = 0x11f7f4u;
    // NOP
    // 0x11f7f8: 0x0  nop
    ctx->pc = 0x11f7f8u;
    // NOP
    // 0x11f7fc: 0x0  nop
    ctx->pc = 0x11f7fcu;
    // NOP
    ctx->pc = 0x11f800u;
}
