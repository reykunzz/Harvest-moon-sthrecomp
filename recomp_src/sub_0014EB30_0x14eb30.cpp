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

// Function: sub_0014EB30
// Address: 0x14eb30 - 0x14eb80
void sub_0014EB30_0x14eb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014EB30_0x14eb30");
#endif

    switch (ctx->pc) {
        case 0x14eb44u: goto label_14eb44;
        case 0x14eb60u: goto label_14eb60;
        case 0x14eb6cu: goto label_14eb6c;
        default: break;
    }

    ctx->pc = 0x14eb30u;

    // 0x14eb30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14eb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14eb34: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x14eb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x14eb38: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x14eb38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x14eb3c: 0xc048dd4  jal         func_123750
    ctx->pc = 0x14EB3Cu;
    SET_GPR_U32(ctx, 31, 0x14EB44u);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x14EB3Cu, 0x14EB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB44u;
label_14eb44:
    // 0x14eb44: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x14eb44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x14eb48: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14eb48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14eb4c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x14EB4Cu;
    {
        const bool branch_taken_0x14eb4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14eb4c) {
            ctx->pc = 0x14EB6Cu;
            goto label_14eb6c;
        }
    }
    ctx->pc = 0x14EB54u;
    // 0x14eb54: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x14eb54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x14eb58: 0xc07fe44  jal         func_1FF910
    ctx->pc = 0x14EB58u;
    SET_GPR_U32(ctx, 31, 0x14EB60u);
    ctx->pc = 0x1FF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF910u, 0x14EB58u, 0x14EB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB60u;
label_14eb60:
    // 0x14eb60: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x14eb60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x14eb64: 0xc07fe44  jal         func_1FF910
    ctx->pc = 0x14EB64u;
    SET_GPR_U32(ctx, 31, 0x14EB6Cu);
    ctx->pc = 0x1FF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF910u, 0x14EB64u, 0x14EB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB6Cu;
label_14eb6c:
    // 0x14eb6c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x14eb6cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14eb70: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x14eb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x14eb74: 0x3e00008  jr          $ra
    ctx->pc = 0x14EB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14EB74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14EB7Cu;
    // 0x14eb7c: 0x0  nop
    ctx->pc = 0x14eb7cu;
    // NOP
    ctx->pc = 0x14eb80u;
}
