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

// Function: sub_001DD640
// Address: 0x1dd640 - 0x1dd6a0
void sub_001DD640_0x1dd640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD640_0x1dd640");
#endif

    switch (ctx->pc) {
        case 0x1dd658u: goto label_1dd658;
        case 0x1dd664u: goto label_1dd664;
        case 0x1dd670u: goto label_1dd670;
        case 0x1dd67cu: goto label_1dd67c;
        case 0x1dd684u: goto label_1dd684;
        default: break;
    }

    ctx->pc = 0x1dd640u;

    // 0x1dd640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dd640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dd644: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1dd644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1dd648: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd648u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd64c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1dd64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dd650: 0xc077a4c  jal         func_1DE930
    ctx->pc = 0x1DD650u;
    SET_GPR_U32(ctx, 31, 0x1DD658u);
    ctx->pc = 0x1DE930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE930u, 0x1DD650u, 0x1DD658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD658u;
label_1dd658:
    // 0x1dd658: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x1dd658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1dd65c: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1DD65Cu;
    SET_GPR_U32(ctx, 31, 0x1DD664u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1DD65Cu, 0x1DD664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD664u;
label_1dd664:
    // 0x1dd664: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x1dd664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1dd668: 0xc056f98  jal         func_15BE60
    ctx->pc = 0x1DD668u;
    SET_GPR_U32(ctx, 31, 0x1DD670u);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1DD668u, 0x1DD670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD670u;
label_1dd670:
    // 0x1dd670: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1dd670u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
    // 0x1dd674: 0xc0584b8  jal         func_1612E0
    ctx->pc = 0x1DD674u;
    SET_GPR_U32(ctx, 31, 0x1DD67Cu);
    ctx->pc = 0x1612E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1612E0u, 0x1DD674u, 0x1DD67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD67Cu;
label_1dd67c:
    // 0x1dd67c: 0xc059b00  jal         func_166C00
    ctx->pc = 0x1DD67Cu;
    SET_GPR_U32(ctx, 31, 0x1DD684u);
    ctx->pc = 0x166C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166C00u, 0x1DD67Cu, 0x1DD684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD684u;
label_1dd684:
    // 0x1dd684: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1dd684u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dd688: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1dd688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1dd68c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD694u;
    // 0x1dd694: 0x0  nop
    ctx->pc = 0x1dd694u;
    // NOP
    // 0x1dd698: 0x0  nop
    ctx->pc = 0x1dd698u;
    // NOP
    // 0x1dd69c: 0x0  nop
    ctx->pc = 0x1dd69cu;
    // NOP
    ctx->pc = 0x1dd6a0u;
}
