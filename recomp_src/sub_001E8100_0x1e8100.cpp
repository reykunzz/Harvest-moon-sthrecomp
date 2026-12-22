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

// Function: sub_001E8100
// Address: 0x1e8100 - 0x1e81a0
void sub_001E8100_0x1e8100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8100_0x1e8100");
#endif

    switch (ctx->pc) {
        case 0x1e8114u: goto label_1e8114;
        case 0x1e8130u: goto label_1e8130;
        case 0x1e8138u: goto label_1e8138;
        case 0x1e815cu: goto label_1e815c;
        case 0x1e8168u: goto label_1e8168;
        case 0x1e8170u: goto label_1e8170;
        case 0x1e817cu: goto label_1e817c;
        default: break;
    }

    ctx->pc = 0x1e8100u;

    // 0x1e8100: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e8100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e8104: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e8104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e8108: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e8108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e810c: 0xc07f6f8  jal         func_1FDBE0
    ctx->pc = 0x1E810Cu;
    SET_GPR_U32(ctx, 31, 0x1E8114u);
    ctx->pc = 0x1FDBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBE0u, 0x1E810Cu, 0x1E8114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8114u;
label_1e8114:
    // 0x1e8114: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e8114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e8118: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x1e8118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1e811c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E811Cu;
    {
        const bool branch_taken_0x1e811c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e811c) {
            ctx->pc = 0x1E8130u;
            goto label_1e8130;
        }
    }
    ctx->pc = 0x1E8124u;
    // 0x1e8124: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x1e8124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1e8128: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1E8128u;
    {
        const bool branch_taken_0x1e8128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8128) {
            ctx->pc = 0x1E8180u;
            goto label_1e8180;
        }
    }
    ctx->pc = 0x1E8130u;
label_1e8130:
    // 0x1e8130: 0xc07f6f8  jal         func_1FDBE0
    ctx->pc = 0x1E8130u;
    SET_GPR_U32(ctx, 31, 0x1E8138u);
    ctx->pc = 0x1FDBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBE0u, 0x1E8130u, 0x1E8138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8138u;
label_1e8138:
    // 0x1e8138: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e8138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e813c: 0x24020051  addiu       $v0, $zero, 0x51
    ctx->pc = 0x1e813cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1e8140: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E8140u;
    {
        const bool branch_taken_0x1e8140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e8140) {
            ctx->pc = 0x1E8168u;
            goto label_1e8168;
        }
    }
    ctx->pc = 0x1E8148u;
    // 0x1e8148: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x1e8148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x1e814c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E814Cu;
    {
        const bool branch_taken_0x1e814c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e814c) {
            ctx->pc = 0x1E815Cu;
            goto label_1e815c;
        }
    }
    ctx->pc = 0x1E8154u;
    // 0x1e8154: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E8154u;
    {
        const bool branch_taken_0x1e8154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8154) {
            ctx->pc = 0x1E8174u;
            goto label_1e8174;
        }
    }
    ctx->pc = 0x1E815Cu;
label_1e815c:
    // 0x1e815c: 0x24100030  addiu       $s0, $zero, 0x30
    ctx->pc = 0x1e815cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1e8160: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E8160u;
    {
        const bool branch_taken_0x1e8160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8160) {
            ctx->pc = 0x1E8174u;
            goto label_1e8174;
        }
    }
    ctx->pc = 0x1E8168u;
label_1e8168:
    // 0x1e8168: 0xc07a068  jal         func_1E81A0
    ctx->pc = 0x1E8168u;
    SET_GPR_U32(ctx, 31, 0x1E8170u);
    ctx->pc = 0x1E81A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E81A0u, 0x1E8168u, 0x1E8170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8170u;
label_1e8170:
    // 0x1e8170: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1e8170u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1e8174:
    // 0x1e8174: 0xc07a004  jal         func_1E8010
    ctx->pc = 0x1E8174u;
    SET_GPR_U32(ctx, 31, 0x1E817Cu);
    ctx->pc = 0x1E8010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8010u, 0x1E8174u, 0x1E817Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E817Cu;
label_1e817c:
    // 0x1e817c: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1e817cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1e8180:
    // 0x1e8180: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e8180u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8184: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e8184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8188: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e8188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e818c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E818Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E818Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8194u;
    // 0x1e8194: 0x0  nop
    ctx->pc = 0x1e8194u;
    // NOP
    // 0x1e8198: 0x0  nop
    ctx->pc = 0x1e8198u;
    // NOP
    // 0x1e819c: 0x0  nop
    ctx->pc = 0x1e819cu;
    // NOP
    ctx->pc = 0x1e81a0u;
}
