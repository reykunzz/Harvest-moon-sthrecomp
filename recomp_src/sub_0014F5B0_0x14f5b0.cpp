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

// Function: sub_0014F5B0
// Address: 0x14f5b0 - 0x14f600
void sub_0014F5B0_0x14f5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F5B0_0x14f5b0");
#endif

    switch (ctx->pc) {
        case 0x14f5f0u: goto label_14f5f0;
        default: break;
    }

    ctx->pc = 0x14f5b0u;

    // 0x14f5b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14f5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14f5b4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x14f5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x14f5b8: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x14f5b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x14f5bc: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x14f5bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x14f5c0: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x14f5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x14f5c4: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x14f5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x14f5c8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14f5c8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f5cc: 0x3c02000a  lui         $v0, 0xA
    ctx->pc = 0x14f5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10 << 16));
    // 0x14f5d0: 0x34468800  ori         $a2, $v0, 0x8800
    ctx->pc = 0x14f5d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34816);
    // 0x14f5d4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x14f5d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14f5d8: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x14f5d8u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f5dc: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x14f5dcu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f5e0: 0x240a0100  addiu       $t2, $zero, 0x100
    ctx->pc = 0x14f5e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14f5e4: 0x240b0100  addiu       $t3, $zero, 0x100
    ctx->pc = 0x14f5e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14f5e8: 0xc047934  jal         func_11E4D0
    ctx->pc = 0x14F5E8u;
    SET_GPR_U32(ctx, 31, 0x14F5F0u);
    ctx->pc = 0x11E4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E4D0u, 0x14F5E8u, 0x14F5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F5F0u;
label_14f5f0:
    // 0x14f5f0: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x14f5f0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14f5f4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x14f5f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x14f5f8: 0x3e00008  jr          $ra
    ctx->pc = 0x14F5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F600u;
}
