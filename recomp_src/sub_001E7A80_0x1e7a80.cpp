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

// Function: sub_001E7A80
// Address: 0x1e7a80 - 0x1e7ae0
void sub_001E7A80_0x1e7a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7A80_0x1e7a80");
#endif

    switch (ctx->pc) {
        case 0x1e7a98u: goto label_1e7a98;
        case 0x1e7aa4u: goto label_1e7aa4;
        default: break;
    }

    ctx->pc = 0x1e7a80u;

    // 0x1e7a80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e7a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e7a84: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e7a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e7a88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e7a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e7a8c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e7a8cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e7a90: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E7A90u;
    {
        const bool branch_taken_0x1e7a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7a90) {
            ctx->pc = 0x1E7AB0u;
            goto label_1e7ab0;
        }
    }
    ctx->pc = 0x1E7A98u;
label_1e7a98:
    // 0x1e7a98: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1e7a98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1e7a9c: 0xc079e84  jal         func_1E7A10
    ctx->pc = 0x1E7A9Cu;
    SET_GPR_U32(ctx, 31, 0x1E7AA4u);
    ctx->pc = 0x1E7A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7A10u, 0x1E7A9Cu, 0x1E7AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7AA4u;
label_1e7aa4:
    // 0x1e7aa4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1e7aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e7aa8: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1e7aa8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e7aac: 0x0  nop
    ctx->pc = 0x1e7aacu;
    // NOP
label_1e7ab0:
    // 0x1e7ab0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1e7ab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e7ab4: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x1e7ab4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e7ab8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E7AB8u;
    {
        const bool branch_taken_0x1e7ab8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e7ab8) {
            ctx->pc = 0x1E7A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7a98;
        }
    }
    ctx->pc = 0x1E7AC0u;
    // 0x1e7ac0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e7ac0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7ac4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7ac8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e7ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e7acc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7AD4u;
    // 0x1e7ad4: 0x0  nop
    ctx->pc = 0x1e7ad4u;
    // NOP
    // 0x1e7ad8: 0x0  nop
    ctx->pc = 0x1e7ad8u;
    // NOP
    // 0x1e7adc: 0x0  nop
    ctx->pc = 0x1e7adcu;
    // NOP
    ctx->pc = 0x1e7ae0u;
}
