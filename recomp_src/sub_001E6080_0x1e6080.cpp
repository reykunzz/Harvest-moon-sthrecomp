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

// Function: sub_001E6080
// Address: 0x1e6080 - 0x1e60f0
void sub_001E6080_0x1e6080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6080_0x1e6080");
#endif

    switch (ctx->pc) {
        case 0x1e6090u: goto label_1e6090;
        case 0x1e60c0u: goto label_1e60c0;
        case 0x1e60c8u: goto label_1e60c8;
        case 0x1e60d0u: goto label_1e60d0;
        case 0x1e60dcu: goto label_1e60dc;
        default: break;
    }

    ctx->pc = 0x1e6080u;

    // 0x1e6080: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e6080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e6084: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e6084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e6088: 0xc07f6f8  jal         func_1FDBE0
    ctx->pc = 0x1E6088u;
    SET_GPR_U32(ctx, 31, 0x1E6090u);
    ctx->pc = 0x1FDBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBE0u, 0x1E6088u, 0x1E6090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6090u;
label_1e6090:
    // 0x1e6090: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e6090u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6094: 0x24030068  addiu       $v1, $zero, 0x68
    ctx->pc = 0x1e6094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1e6098: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1E6098u;
    {
        const bool branch_taken_0x1e6098 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e6098) {
            ctx->pc = 0x1E60D0u;
            goto label_1e60d0;
        }
    }
    ctx->pc = 0x1E60A0u;
    // 0x1e60a0: 0x24030061  addiu       $v1, $zero, 0x61
    ctx->pc = 0x1e60a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x1e60a4: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E60A4u;
    {
        const bool branch_taken_0x1e60a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e60a4) {
            ctx->pc = 0x1E60C0u;
            goto label_1e60c0;
        }
    }
    ctx->pc = 0x1E60ACu;
    // 0x1e60ac: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x1e60acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1e60b0: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1E60B0u;
    {
        const bool branch_taken_0x1e60b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e60b0) {
            ctx->pc = 0x1E60DCu;
            goto label_1e60dc;
        }
    }
    ctx->pc = 0x1E60B8u;
    // 0x1e60b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E60B8u;
    {
        const bool branch_taken_0x1e60b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e60b8) {
            ctx->pc = 0x1E60DCu;
            goto label_1e60dc;
        }
    }
    ctx->pc = 0x1E60C0u;
label_1e60c0:
    // 0x1e60c0: 0xc07a0a4  jal         func_1E8290
    ctx->pc = 0x1E60C0u;
    SET_GPR_U32(ctx, 31, 0x1E60C8u);
    ctx->pc = 0x1E8290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8290u, 0x1E60C0u, 0x1E60C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E60C8u;
label_1e60c8:
    // 0x1e60c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E60C8u;
    {
        const bool branch_taken_0x1e60c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e60c8) {
            ctx->pc = 0x1E60DCu;
            goto label_1e60dc;
        }
    }
    ctx->pc = 0x1E60D0u;
label_1e60d0:
    // 0x1e60d0: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x1e60d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1e60d4: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E60D4u;
    SET_GPR_U32(ctx, 31, 0x1E60DCu);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E60D4u, 0x1E60DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E60DCu;
label_1e60dc:
    // 0x1e60dc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e60dcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e60e0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e60e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e60e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E60E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E60E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E60ECu;
    // 0x1e60ec: 0x0  nop
    ctx->pc = 0x1e60ecu;
    // NOP
    ctx->pc = 0x1e60f0u;
}
