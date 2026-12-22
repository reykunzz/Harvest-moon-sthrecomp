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

// Function: sub_0019F5B0
// Address: 0x19f5b0 - 0x19f620
void sub_0019F5B0_0x19f5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F5B0_0x19f5b0");
#endif

    switch (ctx->pc) {
        case 0x19f5c0u: goto label_19f5c0;
        case 0x19f5d0u: goto label_19f5d0;
        case 0x19f5d8u: goto label_19f5d8;
        case 0x19f5e4u: goto label_19f5e4;
        case 0x19f5f0u: goto label_19f5f0;
        case 0x19f5f8u: goto label_19f5f8;
        case 0x19f608u: goto label_19f608;
        default: break;
    }

    ctx->pc = 0x19f5b0u;

    // 0x19f5b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19f5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19f5b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x19f5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x19f5b8: 0xc059d88  jal         func_167620
    ctx->pc = 0x19F5B8u;
    SET_GPR_U32(ctx, 31, 0x19F5C0u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x19F5B8u, 0x19F5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F5C0u;
label_19f5c0:
    // 0x19f5c0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x19F5C0u;
    {
        const bool branch_taken_0x19f5c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f5c0) {
            ctx->pc = 0x19F60Cu;
            goto label_19f60c;
        }
    }
    ctx->pc = 0x19F5C8u;
    // 0x19f5c8: 0xc0584c4  jal         func_161310
    ctx->pc = 0x19F5C8u;
    SET_GPR_U32(ctx, 31, 0x19F5D0u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x19F5C8u, 0x19F5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F5D0u;
label_19f5d0:
    // 0x19f5d0: 0xc081fb0  jal         func_207EC0
    ctx->pc = 0x19F5D0u;
    SET_GPR_U32(ctx, 31, 0x19F5D8u);
    ctx->pc = 0x207EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207EC0u, 0x19F5D0u, 0x19F5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F5D8u;
label_19f5d8:
    // 0x19f5d8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x19f5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19f5dc: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x19F5DCu;
    SET_GPR_U32(ctx, 31, 0x19F5E4u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x19F5DCu, 0x19F5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F5E4u;
label_19f5e4:
    // 0x19f5e4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x19f5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19f5e8: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x19F5E8u;
    SET_GPR_U32(ctx, 31, 0x19F5F0u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x19F5E8u, 0x19F5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F5F0u;
label_19f5f0:
    // 0x19f5f0: 0xc086674  jal         func_2199D0
    ctx->pc = 0x19F5F0u;
    SET_GPR_U32(ctx, 31, 0x19F5F8u);
    ctx->pc = 0x2199D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2199D0u, 0x19F5F0u, 0x19F5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F5F8u;
label_19f5f8:
    // 0x19f5f8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x19f5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x19f5fc: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x19f5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x19f600: 0xc054118  jal         func_150460
    ctx->pc = 0x19F600u;
    SET_GPR_U32(ctx, 31, 0x19F608u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19F600u, 0x19F608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F608u;
label_19f608:
    // 0x19f608: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x19f608u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_19f60c:
    // 0x19f60c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x19f60cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f610: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x19f610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19f614: 0x3e00008  jr          $ra
    ctx->pc = 0x19F614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F61Cu;
    // 0x19f61c: 0x0  nop
    ctx->pc = 0x19f61cu;
    // NOP
    ctx->pc = 0x19f620u;
}
