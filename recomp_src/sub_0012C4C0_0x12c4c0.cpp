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

// Function: sub_0012C4C0
// Address: 0x12c4c0 - 0x12c520
void sub_0012C4C0_0x12c4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C4C0_0x12c4c0");
#endif

    switch (ctx->pc) {
        case 0x12c4dcu: goto label_12c4dc;
        case 0x12c4e8u: goto label_12c4e8;
        default: break;
    }

    ctx->pc = 0x12c4c0u;

    // 0x12c4c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12c4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12c4c4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x12c4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x12c4c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12c4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12c4cc: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x12c4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x12c4d0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x12c4d0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c4d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x12C4D4u;
    {
        const bool branch_taken_0x12c4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c4d4) {
            ctx->pc = 0x12C4F0u;
            goto label_12c4f0;
        }
    }
    ctx->pc = 0x12C4DCu;
label_12c4dc:
    // 0x12c4dc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x12c4dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c4e0: 0xc040376  jal         func_100DD8
    ctx->pc = 0x12C4E0u;
    SET_GPR_U32(ctx, 31, 0x12C4E8u);
    ctx->pc = 0x100DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100DD8u, 0x12C4E0u, 0x12C4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C4E8u;
label_12c4e8:
    // 0x12c4e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x12c4e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12c4ec: 0x0  nop
    ctx->pc = 0x12c4ecu;
    // NOP
label_12c4f0:
    // 0x12c4f0: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x12c4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12c4f4: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x12c4f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x12c4f8: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x12C4F8u;
    {
        const bool branch_taken_0x12c4f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12c4f8) {
            ctx->pc = 0x12C4DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c4dc;
        }
    }
    ctx->pc = 0x12C500u;
    // 0x12c500: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x12c500u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12c504: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12c504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c508: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x12c508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12c50c: 0x3e00008  jr          $ra
    ctx->pc = 0x12C50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C514u;
    // 0x12c514: 0x0  nop
    ctx->pc = 0x12c514u;
    // NOP
    // 0x12c518: 0x0  nop
    ctx->pc = 0x12c518u;
    // NOP
    // 0x12c51c: 0x0  nop
    ctx->pc = 0x12c51cu;
    // NOP
    ctx->pc = 0x12c520u;
}
