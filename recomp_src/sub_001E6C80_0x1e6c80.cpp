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

// Function: sub_001E6C80
// Address: 0x1e6c80 - 0x1e6ce0
void sub_001E6C80_0x1e6c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6C80_0x1e6c80");
#endif

    switch (ctx->pc) {
        case 0x1e6c98u: goto label_1e6c98;
        case 0x1e6ca4u: goto label_1e6ca4;
        default: break;
    }

    ctx->pc = 0x1e6c80u;

    // 0x1e6c80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e6c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e6c84: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e6c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e6c88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e6c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e6c8c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e6c8cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e6c90: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E6C90u;
    {
        const bool branch_taken_0x1e6c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6c90) {
            ctx->pc = 0x1E6CB0u;
            goto label_1e6cb0;
        }
    }
    ctx->pc = 0x1E6C98u;
label_1e6c98:
    // 0x1e6c98: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1e6c98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1e6c9c: 0xc079b38  jal         func_1E6CE0
    ctx->pc = 0x1E6C9Cu;
    SET_GPR_U32(ctx, 31, 0x1E6CA4u);
    ctx->pc = 0x1E6CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6CE0u, 0x1E6C9Cu, 0x1E6CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6CA4u;
label_1e6ca4:
    // 0x1e6ca4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1e6ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e6ca8: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1e6ca8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e6cac: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e6cacu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1e6cb0:
    // 0x1e6cb0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e6cb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e6cb4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e6cb4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e6cb8: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x1e6cb8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e6cbc: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1E6CBCu;
    {
        const bool branch_taken_0x1e6cbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6cbc) {
            ctx->pc = 0x1E6C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6c98;
        }
    }
    ctx->pc = 0x1E6CC4u;
    // 0x1e6cc4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e6cc4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e6cc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e6cc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6ccc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e6cccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e6cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6CD8u;
    // 0x1e6cd8: 0x0  nop
    ctx->pc = 0x1e6cd8u;
    // NOP
    // 0x1e6cdc: 0x0  nop
    ctx->pc = 0x1e6cdcu;
    // NOP
    ctx->pc = 0x1e6ce0u;
}
