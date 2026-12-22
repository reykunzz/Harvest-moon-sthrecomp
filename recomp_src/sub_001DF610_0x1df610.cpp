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

// Function: sub_001DF610
// Address: 0x1df610 - 0x1df680
void sub_001DF610_0x1df610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF610_0x1df610");
#endif

    switch (ctx->pc) {
        case 0x1df624u: goto label_1df624;
        case 0x1df654u: goto label_1df654;
        case 0x1df66cu: goto label_1df66c;
        default: break;
    }

    ctx->pc = 0x1df610u;

    // 0x1df610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1df610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1df614: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1df614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1df618: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df618u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df61c: 0xc057b88  jal         func_15EE20
    ctx->pc = 0x1DF61Cu;
    SET_GPR_U32(ctx, 31, 0x1DF624u);
    ctx->pc = 0x15EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE20u, 0x1DF61Cu, 0x1DF624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF624u;
label_1df624:
    // 0x1df624: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1df624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1df628: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DF628u;
    {
        const bool branch_taken_0x1df628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df628) {
            ctx->pc = 0x1DF66Cu;
            goto label_1df66c;
        }
    }
    ctx->pc = 0x1DF630u;
    // 0x1df630: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1df630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1df634: 0x90223de8  lbu         $v0, 0x3DE8($at)
    ctx->pc = 0x1df634u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x833DE8u));
    // 0x1df638: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1df638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1df63c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1df63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1df640: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF640u;
    {
        const bool branch_taken_0x1df640 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1df640) {
            ctx->pc = 0x1DF654u;
            goto label_1df654;
        }
    }
    ctx->pc = 0x1DF648u;
    // 0x1df648: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1df648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df64c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DF64Cu;
    {
        const bool branch_taken_0x1df64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df64c) {
            ctx->pc = 0x1DF670u;
            goto label_1df670;
        }
    }
    ctx->pc = 0x1DF654u;
label_1df654:
    // 0x1df654: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1df654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1df658: 0x90223de8  lbu         $v0, 0x3DE8($at)
    ctx->pc = 0x1df658u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x833DE8u));
    // 0x1df65c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1df65cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1df660: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1df660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1df664: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DF664u;
    {
        const bool branch_taken_0x1df664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df664) {
            ctx->pc = 0x1DF670u;
            goto label_1df670;
        }
    }
    ctx->pc = 0x1DF66Cu;
label_1df66c:
    // 0x1df66c: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1df66cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1df670:
    // 0x1df670: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1df670u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df674: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1df674u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1df678: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF680u;
}
