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

// Function: sub_0011E970
// Address: 0x11e970 - 0x11e9e0
void sub_0011E970_0x11e970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011E970_0x11e970");
#endif

    switch (ctx->pc) {
        case 0x11e984u: goto label_11e984;
        case 0x11e9c4u: goto label_11e9c4;
        default: break;
    }

    ctx->pc = 0x11e970u;

    // 0x11e970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11e970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11e974: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x11e974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x11e978: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11e978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11e97c: 0xc047af8  jal         func_11EBE0
    ctx->pc = 0x11E97Cu;
    SET_GPR_U32(ctx, 31, 0x11E984u);
    ctx->pc = 0x11E980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E97Cu;
    // 0x11e980: 0x70808628  paddub      $s0, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EBE0u, 0x11E97Cu, 0x11E984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E984u;
label_11e984:
    // 0x11e984: 0x8f85874c  lw          $a1, -0x78B4($gp)
    ctx->pc = 0x11e984u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e988: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x11e988u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x11e98c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x11e98cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x11e990: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11e990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11e994: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x11e994u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11e998: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x11e998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11e99c: 0x8464001c  lh          $a0, 0x1C($v1)
    ctx->pc = 0x11e99cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x11e9a0: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x11e9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x11e9a4: 0x50830005  beql        $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x11E9A4u;
    {
        const bool branch_taken_0x11e9a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x11e9a4) {
            ctx->pc = 0x11E9A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E9A4u;
            // 0x11e9a8: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
            SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E9BCu;
            goto label_11e9bc;
        }
    }
    ctx->pc = 0x11E9ACu;
    // 0x11e9ac: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x11e9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x11e9b0: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E9B0u;
    {
        const bool branch_taken_0x11e9b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x11e9b0) {
            ctx->pc = 0x11E9C4u;
            goto label_11e9c4;
        }
    }
    ctx->pc = 0x11E9B8u;
    // 0x11e9b8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x11e9b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_11e9bc:
    // 0x11e9bc: 0xc047b58  jal         func_11ED60
    ctx->pc = 0x11E9BCu;
    SET_GPR_U32(ctx, 31, 0x11E9C4u);
    ctx->pc = 0x11ED60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11ED60u, 0x11E9BCu, 0x11E9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E9C4u;
label_11e9c4:
    // 0x11e9c4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x11e9c4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11e9c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11e9c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11e9cc: 0x3e00008  jr          $ra
    ctx->pc = 0x11E9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E9CCu;
        // 0x11e9d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E9CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E9D4u;
    // 0x11e9d4: 0x0  nop
    ctx->pc = 0x11e9d4u;
    // NOP
    // 0x11e9d8: 0x0  nop
    ctx->pc = 0x11e9d8u;
    // NOP
    // 0x11e9dc: 0x0  nop
    ctx->pc = 0x11e9dcu;
    // NOP
    ctx->pc = 0x11e9e0u;
}
