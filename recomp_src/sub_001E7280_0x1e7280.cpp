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

// Function: sub_001E7280
// Address: 0x1e7280 - 0x1e72d0
void sub_001E7280_0x1e7280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7280_0x1e7280");
#endif

    switch (ctx->pc) {
        case 0x1e7298u: goto label_1e7298;
        case 0x1e72a8u: goto label_1e72a8;
        default: break;
    }

    ctx->pc = 0x1e7280u;

    // 0x1e7280: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e7280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e7284: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e7284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e7288: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e7288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e728c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e728cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e7290: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E7290u;
    {
        const bool branch_taken_0x1e7290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7290) {
            ctx->pc = 0x1E72B0u;
            goto label_1e72b0;
        }
    }
    ctx->pc = 0x1E7298u;
label_1e7298:
    // 0x1e7298: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1e7298u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e729c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e729cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1e72a0: 0xc079cb4  jal         func_1E72D0
    ctx->pc = 0x1E72A0u;
    SET_GPR_U32(ctx, 31, 0x1E72A8u);
    ctx->pc = 0x1E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E72D0u, 0x1E72A0u, 0x1E72A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E72A8u;
label_1e72a8:
    // 0x1e72a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1e72a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e72ac: 0x0  nop
    ctx->pc = 0x1e72acu;
    // NOP
label_1e72b0:
    // 0x1e72b0: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x1e72b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e72b4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1E72B4u;
    {
        const bool branch_taken_0x1e72b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e72b4) {
            ctx->pc = 0x1E7298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7298;
        }
    }
    ctx->pc = 0x1E72BCu;
    // 0x1e72bc: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e72bcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e72c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e72c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e72c4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e72c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e72c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E72C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E72C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E72D0u;
}
