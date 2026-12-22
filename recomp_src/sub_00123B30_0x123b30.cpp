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

// Function: sub_00123B30
// Address: 0x123b30 - 0x123b90
void sub_00123B30_0x123b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123B30_0x123b30");
#endif

    switch (ctx->pc) {
        case 0x123b6cu: goto label_123b6c;
        default: break;
    }

    ctx->pc = 0x123b30u;

    // 0x123b30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x123b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x123b34: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x123b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x123b38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x123b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x123b3c: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x123b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x123b40: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x123b40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123b44: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x123b44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123b48: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x123b48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x123b4c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x123b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x123b50: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x123b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x123b54: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x123b54u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x123b58: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x123b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x123b5c: 0x946301a4  lhu         $v1, 0x1A4($v1)
    ctx->pc = 0x123b5cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 420)));
    // 0x123b60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x123b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x123b64: 0xc047ee8  jal         func_11FBA0
    ctx->pc = 0x123B64u;
    SET_GPR_U32(ctx, 31, 0x123B6Cu);
    ctx->pc = 0x123B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123B64u;
    // 0x123b68: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBA0u, 0x123B64u, 0x123B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123B6Cu;
label_123b6c:
    // 0x123b6c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x123B6Cu;
    {
        const bool branch_taken_0x123b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x123B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123B6Cu;
        // 0x123b70: 0x72001628  paddub      $v0, $s0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123b6c) {
            ctx->pc = 0x123B7Cu;
            goto label_123b7c;
        }
    }
    ctx->pc = 0x123B74u;
    // 0x123b74: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x123b74u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x123b78: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x123b78u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_123b7c:
    // 0x123b7c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x123b7cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123b80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x123b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123b84: 0x3e00008  jr          $ra
    ctx->pc = 0x123B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123B84u;
        // 0x123b88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123B8Cu;
    // 0x123b8c: 0x0  nop
    ctx->pc = 0x123b8cu;
    // NOP
    ctx->pc = 0x123b90u;
}
