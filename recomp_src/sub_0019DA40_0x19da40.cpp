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

// Function: sub_0019DA40
// Address: 0x19da40 - 0x19dab0
void sub_0019DA40_0x19da40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019DA40_0x19da40");
#endif

    switch (ctx->pc) {
        case 0x19da50u: goto label_19da50;
        case 0x19da60u: goto label_19da60;
        case 0x19da68u: goto label_19da68;
        case 0x19da78u: goto label_19da78;
        case 0x19da80u: goto label_19da80;
        case 0x19da88u: goto label_19da88;
        case 0x19da94u: goto label_19da94;
        default: break;
    }

    ctx->pc = 0x19da40u;

    // 0x19da40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19da40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19da44: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x19da44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x19da48: 0xc059d88  jal         func_167620
    ctx->pc = 0x19DA48u;
    SET_GPR_U32(ctx, 31, 0x19DA50u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x19DA48u, 0x19DA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DA50u;
label_19da50:
    // 0x19da50: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x19DA50u;
    {
        const bool branch_taken_0x19da50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19da50) {
            ctx->pc = 0x19DA98u;
            goto label_19da98;
        }
    }
    ctx->pc = 0x19DA58u;
    // 0x19da58: 0xc053914  jal         func_14E450
    ctx->pc = 0x19DA58u;
    SET_GPR_U32(ctx, 31, 0x19DA60u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x19DA58u, 0x19DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DA60u;
label_19da60:
    // 0x19da60: 0xc04de6c  jal         func_1379B0
    ctx->pc = 0x19DA60u;
    SET_GPR_U32(ctx, 31, 0x19DA68u);
    ctx->pc = 0x1379B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1379B0u, 0x19DA60u, 0x19DA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DA68u;
label_19da68:
    // 0x19da68: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x19da68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19da6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19da6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19da70: 0xc059b64  jal         func_166D90
    ctx->pc = 0x19DA70u;
    SET_GPR_U32(ctx, 31, 0x19DA78u);
    ctx->pc = 0x166D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D90u, 0x19DA70u, 0x19DA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DA78u;
label_19da78:
    // 0x19da78: 0xc0584b8  jal         func_1612E0
    ctx->pc = 0x19DA78u;
    SET_GPR_U32(ctx, 31, 0x19DA80u);
    ctx->pc = 0x1612E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1612E0u, 0x19DA78u, 0x19DA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DA80u;
label_19da80:
    // 0x19da80: 0xc059b00  jal         func_166C00
    ctx->pc = 0x19DA80u;
    SET_GPR_U32(ctx, 31, 0x19DA88u);
    ctx->pc = 0x166C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166C00u, 0x19DA80u, 0x19DA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DA88u;
label_19da88:
    // 0x19da88: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19da88u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19da8c: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x19DA8Cu;
    SET_GPR_U32(ctx, 31, 0x19DA94u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x19DA8Cu, 0x19DA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DA94u;
label_19da94:
    // 0x19da94: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x19da94u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_19da98:
    // 0x19da98: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x19da98u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19da9c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x19da9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19daa0: 0x3e00008  jr          $ra
    ctx->pc = 0x19DAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19DAA8u;
    // 0x19daa8: 0x0  nop
    ctx->pc = 0x19daa8u;
    // NOP
    // 0x19daac: 0x0  nop
    ctx->pc = 0x19daacu;
    // NOP
    ctx->pc = 0x19dab0u;
}
