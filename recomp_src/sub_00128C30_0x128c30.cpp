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

// Function: sub_00128C30
// Address: 0x128c30 - 0x128c80
void sub_00128C30_0x128c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128C30_0x128c30");
#endif

    switch (ctx->pc) {
        case 0x128c50u: goto label_128c50;
        case 0x128c60u: goto label_128c60;
        default: break;
    }

    ctx->pc = 0x128c30u;

    // 0x128c30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x128c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x128c34: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x128c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x128c38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x128c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x128c3c: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x128c3cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x128c40: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x128c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x128c44: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x128c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x128c48: 0xc04a320  jal         func_128C80
    ctx->pc = 0x128C48u;
    SET_GPR_U32(ctx, 31, 0x128C50u);
    ctx->pc = 0x128C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128C48u;
    // 0x128c4c: 0x70a08628  paddub      $s0, $a1, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128C80u, 0x128C48u, 0x128C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128C50u;
label_128c50:
    // 0x128c50: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x128c50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x128c54: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x128c54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x128c58: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x128C58u;
    SET_GPR_U32(ctx, 31, 0x128C60u);
    ctx->pc = 0x128C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128C58u;
    // 0x128c5c: 0x72002e28  paddub      $a1, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x128C58u, 0x128C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128C60u;
label_128c60:
    // 0x128c60: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x128c60u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x128c64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x128c64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x128c68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x128c68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x128c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x128C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128C6Cu;
        // 0x128c70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128C74u;
    // 0x128c74: 0x0  nop
    ctx->pc = 0x128c74u;
    // NOP
    // 0x128c78: 0x0  nop
    ctx->pc = 0x128c78u;
    // NOP
    // 0x128c7c: 0x0  nop
    ctx->pc = 0x128c7cu;
    // NOP
    ctx->pc = 0x128c80u;
}
