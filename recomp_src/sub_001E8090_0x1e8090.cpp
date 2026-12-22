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

// Function: sub_001E8090
// Address: 0x1e8090 - 0x1e8100
void sub_001E8090_0x1e8090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8090_0x1e8090");
#endif

    switch (ctx->pc) {
        case 0x1e80a0u: goto label_1e80a0;
        case 0x1e80d4u: goto label_1e80d4;
        case 0x1e80e0u: goto label_1e80e0;
        case 0x1e80e8u: goto label_1e80e8;
        default: break;
    }

    ctx->pc = 0x1e8090u;

    // 0x1e8090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e8090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e8094: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e8094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e8098: 0xc07f6f8  jal         func_1FDBE0
    ctx->pc = 0x1E8098u;
    SET_GPR_U32(ctx, 31, 0x1E80A0u);
    ctx->pc = 0x1FDBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBE0u, 0x1E8098u, 0x1E80A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E80A0u;
label_1e80a0:
    // 0x1e80a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e80a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e80a4: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x1e80a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1e80a8: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E80A8u;
    {
        const bool branch_taken_0x1e80a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e80a8) {
            ctx->pc = 0x1E80E0u;
            goto label_1e80e0;
        }
    }
    ctx->pc = 0x1E80B0u;
    // 0x1e80b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e80b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e80b4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e80b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e80b8: 0xa043002d  sb          $v1, 0x2D($v0)
    ctx->pc = 0x1e80b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 45), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e80bc: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e80bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e80c0: 0x244400c8  addiu       $a0, $v0, 0xC8
    ctx->pc = 0x1e80c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
    // 0x1e80c4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1e80c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e80c8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1e80c8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e80cc: 0xc07f6c0  jal         func_1FDB00
    ctx->pc = 0x1E80CCu;
    SET_GPR_U32(ctx, 31, 0x1E80D4u);
    ctx->pc = 0x1FDB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB00u, 0x1E80CCu, 0x1E80D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E80D4u;
label_1e80d4:
    // 0x1e80d4: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x1e80d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1e80d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E80D8u;
    {
        const bool branch_taken_0x1e80d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e80d8) {
            ctx->pc = 0x1E80ECu;
            goto label_1e80ec;
        }
    }
    ctx->pc = 0x1E80E0u;
label_1e80e0:
    // 0x1e80e0: 0xc07f6f8  jal         func_1FDBE0
    ctx->pc = 0x1E80E0u;
    SET_GPR_U32(ctx, 31, 0x1E80E8u);
    ctx->pc = 0x1FDBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBE0u, 0x1E80E0u, 0x1E80E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E80E8u;
label_1e80e8:
    // 0x1e80e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e80e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1e80ec:
    // 0x1e80ec: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e80ecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e80f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e80f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e80f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E80F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E80F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E80FCu;
    // 0x1e80fc: 0x0  nop
    ctx->pc = 0x1e80fcu;
    // NOP
    ctx->pc = 0x1e8100u;
}
