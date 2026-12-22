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

// Function: sub_0019DB10
// Address: 0x19db10 - 0x19db70
void sub_0019DB10_0x19db10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019DB10_0x19db10");
#endif

    switch (ctx->pc) {
        case 0x19db20u: goto label_19db20;
        case 0x19db30u: goto label_19db30;
        case 0x19db38u: goto label_19db38;
        case 0x19db48u: goto label_19db48;
        case 0x19db58u: goto label_19db58;
        default: break;
    }

    ctx->pc = 0x19db10u;

    // 0x19db10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19db10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19db14: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x19db14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x19db18: 0xc059d88  jal         func_167620
    ctx->pc = 0x19DB18u;
    SET_GPR_U32(ctx, 31, 0x19DB20u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x19DB18u, 0x19DB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DB20u;
label_19db20:
    // 0x19db20: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x19DB20u;
    {
        const bool branch_taken_0x19db20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19db20) {
            ctx->pc = 0x19DB58u;
            goto label_19db58;
        }
    }
    ctx->pc = 0x19DB28u;
    // 0x19db28: 0xc053914  jal         func_14E450
    ctx->pc = 0x19DB28u;
    SET_GPR_U32(ctx, 31, 0x19DB30u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x19DB28u, 0x19DB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DB30u;
label_19db30:
    // 0x19db30: 0xc04de6c  jal         func_1379B0
    ctx->pc = 0x19DB30u;
    SET_GPR_U32(ctx, 31, 0x19DB38u);
    ctx->pc = 0x1379B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1379B0u, 0x19DB30u, 0x19DB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DB38u;
label_19db38:
    // 0x19db38: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x19db38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19db3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19db3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19db40: 0xc059b64  jal         func_166D90
    ctx->pc = 0x19DB40u;
    SET_GPR_U32(ctx, 31, 0x19DB48u);
    ctx->pc = 0x166D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D90u, 0x19DB40u, 0x19DB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DB48u;
label_19db48:
    // 0x19db48: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19db48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x19db4c: 0xa7828860  sh          $v0, -0x77A0($gp)
    ctx->pc = 0x19db4cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 2));
    // 0x19db50: 0xc06888c  jal         func_1A2230
    ctx->pc = 0x19DB50u;
    SET_GPR_U32(ctx, 31, 0x19DB58u);
    ctx->pc = 0x1A2230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2230u, 0x19DB50u, 0x19DB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DB58u;
label_19db58:
    // 0x19db58: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x19db58u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19db5c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x19db5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19db60: 0x3e00008  jr          $ra
    ctx->pc = 0x19DB60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DB60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19DB68u;
    // 0x19db68: 0x0  nop
    ctx->pc = 0x19db68u;
    // NOP
    // 0x19db6c: 0x0  nop
    ctx->pc = 0x19db6cu;
    // NOP
    ctx->pc = 0x19db70u;
}
