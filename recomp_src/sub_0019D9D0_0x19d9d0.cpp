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

// Function: sub_0019D9D0
// Address: 0x19d9d0 - 0x19da40
void sub_0019D9D0_0x19d9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D9D0_0x19d9d0");
#endif

    switch (ctx->pc) {
        case 0x19d9e0u: goto label_19d9e0;
        case 0x19d9f0u: goto label_19d9f0;
        case 0x19d9f8u: goto label_19d9f8;
        case 0x19da00u: goto label_19da00;
        case 0x19da08u: goto label_19da08;
        case 0x19da10u: goto label_19da10;
        case 0x19da1cu: goto label_19da1c;
        default: break;
    }

    ctx->pc = 0x19d9d0u;

    // 0x19d9d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19d9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19d9d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x19d9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x19d9d8: 0xc059d88  jal         func_167620
    ctx->pc = 0x19D9D8u;
    SET_GPR_U32(ctx, 31, 0x19D9E0u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x19D9D8u, 0x19D9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D9E0u;
label_19d9e0:
    // 0x19d9e0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x19D9E0u;
    {
        const bool branch_taken_0x19d9e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d9e0) {
            ctx->pc = 0x19DA24u;
            goto label_19da24;
        }
    }
    ctx->pc = 0x19D9E8u;
    // 0x19d9e8: 0xc053988  jal         func_14E620
    ctx->pc = 0x19D9E8u;
    SET_GPR_U32(ctx, 31, 0x19D9F0u);
    ctx->pc = 0x14E620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E620u, 0x19D9E8u, 0x19D9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D9F0u;
label_19d9f0:
    // 0x19d9f0: 0xc04de94  jal         func_137A50
    ctx->pc = 0x19D9F0u;
    SET_GPR_U32(ctx, 31, 0x19D9F8u);
    ctx->pc = 0x137A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A50u, 0x19D9F0u, 0x19D9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D9F8u;
label_19d9f8:
    // 0x19d9f8: 0xc07fe54  jal         func_1FF950
    ctx->pc = 0x19D9F8u;
    SET_GPR_U32(ctx, 31, 0x19DA00u);
    ctx->pc = 0x1FF950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF950u, 0x19D9F8u, 0x19DA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DA00u;
label_19da00:
    // 0x19da00: 0xc059aac  jal         func_166AB0
    ctx->pc = 0x19DA00u;
    SET_GPR_U32(ctx, 31, 0x19DA08u);
    ctx->pc = 0x166AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166AB0u, 0x19DA00u, 0x19DA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DA08u;
label_19da08:
    // 0x19da08: 0xc0579e4  jal         func_15E790
    ctx->pc = 0x19DA08u;
    SET_GPR_U32(ctx, 31, 0x19DA10u);
    ctx->pc = 0x15E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E790u, 0x19DA08u, 0x19DA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DA10u;
label_19da10:
    // 0x19da10: 0xa78289e0  sh          $v0, -0x7620($gp)
    ctx->pc = 0x19da10u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937056), (uint16_t)GPR_U32(ctx, 2));
    // 0x19da14: 0xc085214  jal         func_214850
    ctx->pc = 0x19DA14u;
    SET_GPR_U32(ctx, 31, 0x19DA1Cu);
    ctx->pc = 0x214850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214850u, 0x19DA14u, 0x19DA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DA1Cu;
label_19da1c:
    // 0x19da1c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x19da1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19da20: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19da20u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_19da24:
    // 0x19da24: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x19da24u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19da28: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x19da28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19da2c: 0x3e00008  jr          $ra
    ctx->pc = 0x19DA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19DA34u;
    // 0x19da34: 0x0  nop
    ctx->pc = 0x19da34u;
    // NOP
    // 0x19da38: 0x0  nop
    ctx->pc = 0x19da38u;
    // NOP
    // 0x19da3c: 0x0  nop
    ctx->pc = 0x19da3cu;
    // NOP
    ctx->pc = 0x19da40u;
}
