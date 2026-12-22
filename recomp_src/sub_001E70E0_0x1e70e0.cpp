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

// Function: sub_001E70E0
// Address: 0x1e70e0 - 0x1e7140
void sub_001E70E0_0x1e70e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E70E0_0x1e70e0");
#endif

    switch (ctx->pc) {
        case 0x1e70f8u: goto label_1e70f8;
        case 0x1e7104u: goto label_1e7104;
        default: break;
    }

    ctx->pc = 0x1e70e0u;

    // 0x1e70e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e70e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e70e4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e70e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e70e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e70e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e70ec: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e70ecu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e70f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E70F0u;
    {
        const bool branch_taken_0x1e70f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e70f0) {
            ctx->pc = 0x1E7110u;
            goto label_1e7110;
        }
    }
    ctx->pc = 0x1E70F8u;
label_1e70f8:
    // 0x1e70f8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1e70f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1e70fc: 0xc079c50  jal         func_1E7140
    ctx->pc = 0x1E70FCu;
    SET_GPR_U32(ctx, 31, 0x1E7104u);
    ctx->pc = 0x1E7140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7140u, 0x1E70FCu, 0x1E7104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7104u;
label_1e7104:
    // 0x1e7104: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1e7104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e7108: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1e7108u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e710c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e710cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1e7110:
    // 0x1e7110: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e7110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e7114: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e7114u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e7118: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x1e7118u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e711c: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1E711Cu;
    {
        const bool branch_taken_0x1e711c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e711c) {
            ctx->pc = 0x1E70F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e70f8;
        }
    }
    ctx->pc = 0x1E7124u;
    // 0x1e7124: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e7124u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7128: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e712c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e712cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e7130: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7138u;
    // 0x1e7138: 0x0  nop
    ctx->pc = 0x1e7138u;
    // NOP
    // 0x1e713c: 0x0  nop
    ctx->pc = 0x1e713cu;
    // NOP
    ctx->pc = 0x1e7140u;
}
