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

// Function: sub_0012EFC0
// Address: 0x12efc0 - 0x12f000
void sub_0012EFC0_0x12efc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EFC0_0x12efc0");
#endif

    switch (ctx->pc) {
        case 0x12efe0u: goto label_12efe0;
        default: break;
    }

    ctx->pc = 0x12efc0u;

    // 0x12efc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12efc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12efc4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x12efc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x12efc8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12efc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12efcc: 0x34048080  ori         $a0, $zero, 0x8080
    ctx->pc = 0x12efccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
    // 0x12efd0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x12efd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x12efd4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12efd4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12efd8: 0xc04bee4  jal         func_12FB90
    ctx->pc = 0x12EFD8u;
    SET_GPR_U32(ctx, 31, 0x12EFE0u);
    ctx->pc = 0x12FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FB90u, 0x12EFD8u, 0x12EFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EFE0u;
label_12efe0:
    // 0x12efe0: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x12efe0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x12efe4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x12efe4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12efe8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12efe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12efec: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12efecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12eff0: 0x3e00008  jr          $ra
    ctx->pc = 0x12EFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EFF8u;
    // 0x12eff8: 0x0  nop
    ctx->pc = 0x12eff8u;
    // NOP
    // 0x12effc: 0x0  nop
    ctx->pc = 0x12effcu;
    // NOP
    ctx->pc = 0x12f000u;
}
