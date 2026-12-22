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

// Function: sub_00220D40
// Address: 0x220d40 - 0x220da0
void sub_00220D40_0x220d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220D40_0x220d40");
#endif

    switch (ctx->pc) {
        case 0x220d68u: goto label_220d68;
        case 0x220d84u: goto label_220d84;
        default: break;
    }

    ctx->pc = 0x220d40u;

    // 0x220d40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x220d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x220d44: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x220d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x220d48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x220d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x220d4c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x220d4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x220d50: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x220d50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x220d54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x220d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220d58: 0x24500002  addiu       $s0, $v0, 0x2
    ctx->pc = 0x220d58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x220d5c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x220d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x220d60: 0xc05868c  jal         func_161A30
    ctx->pc = 0x220D60u;
    SET_GPR_U32(ctx, 31, 0x220D68u);
    ctx->pc = 0x161A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A30u, 0x220D60u, 0x220D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220D68u;
label_220d68:
    // 0x220d68: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x220d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220d6c: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x220d6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x220d70: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x220D70u;
    {
        const bool branch_taken_0x220d70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x220d70) {
            ctx->pc = 0x220D84u;
            goto label_220d84;
        }
    }
    ctx->pc = 0x220D78u;
    // 0x220d78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x220d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220d7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x220D7Cu;
    {
        const bool branch_taken_0x220d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220d7c) {
            ctx->pc = 0x220D88u;
            goto label_220d88;
        }
    }
    ctx->pc = 0x220D84u;
label_220d84:
    // 0x220d84: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x220d84u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_220d88:
    // 0x220d88: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x220d88u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x220d8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x220d8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220d90: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x220d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x220d94: 0x3e00008  jr          $ra
    ctx->pc = 0x220D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220D9Cu;
    // 0x220d9c: 0x0  nop
    ctx->pc = 0x220d9cu;
    // NOP
    ctx->pc = 0x220da0u;
}
