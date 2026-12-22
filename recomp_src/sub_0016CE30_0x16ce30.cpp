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

// Function: sub_0016CE30
// Address: 0x16ce30 - 0x16ce90
void sub_0016CE30_0x16ce30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016CE30_0x16ce30");
#endif

    switch (ctx->pc) {
        case 0x16ce70u: goto label_16ce70;
        default: break;
    }

    ctx->pc = 0x16ce30u;

    // 0x16ce30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16ce30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16ce34: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16ce34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16ce38: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x16ce38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x16ce3c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16ce3cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16ce40: 0x8f848974  lw          $a0, -0x768C($gp)
    ctx->pc = 0x16ce40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936948)));
    // 0x16ce44: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x16ce44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16ce48: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x16ce48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x16ce4c: 0x3c01000f  lui         $at, 0xF
    ctx->pc = 0x16ce4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15 << 16));
    // 0x16ce50: 0x34214240  ori         $at, $at, 0x4240
    ctx->pc = 0x16ce50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16960);
    // 0x16ce54: 0x201082a  slt         $at, $s0, $at
    ctx->pc = 0x16ce54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x16ce58: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x16CE58u;
    {
        const bool branch_taken_0x16ce58 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x16ce58) {
            ctx->pc = 0x16CE70u;
            goto label_16ce70;
        }
    }
    ctx->pc = 0x16CE60u;
    // 0x16ce60: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x16ce60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x16ce64: 0x3470423f  ori         $s0, $v1, 0x423F
    ctx->pc = 0x16ce64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16959);
    // 0x16ce68: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x16CE68u;
    {
        const bool branch_taken_0x16ce68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ce68) {
            ctx->pc = 0x16CE7Cu;
            goto label_16ce7c;
        }
    }
    ctx->pc = 0x16CE70u;
label_16ce70:
    // 0x16ce70: 0x6010002  bgez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x16CE70u;
    {
        const bool branch_taken_0x16ce70 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x16ce70) {
            ctx->pc = 0x16CE7Cu;
            goto label_16ce7c;
        }
    }
    ctx->pc = 0x16CE78u;
    // 0x16ce78: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16ce78u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16ce7c:
    // 0x16ce7c: 0xaf908974  sw          $s0, -0x768C($gp)
    ctx->pc = 0x16ce7cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936948), GPR_U32(ctx, 16));
    // 0x16ce80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16ce80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ce84: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x16ce84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x16ce88: 0x3e00008  jr          $ra
    ctx->pc = 0x16CE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16CE90u;
}
