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

// Function: sub_0012C7D0
// Address: 0x12c7d0 - 0x12c830
void sub_0012C7D0_0x12c7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C7D0_0x12c7d0");
#endif

    switch (ctx->pc) {
        case 0x12c7e4u: goto label_12c7e4;
        case 0x12c800u: goto label_12c800;
        case 0x12c808u: goto label_12c808;
        case 0x12c814u: goto label_12c814;
        case 0x12c81cu: goto label_12c81c;
        default: break;
    }

    ctx->pc = 0x12c7d0u;

    // 0x12c7d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12c7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12c7d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12c7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12c7d8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x12c7d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c7dc: 0xc0432e8  jal         func_10CBA0
    ctx->pc = 0x12C7DCu;
    SET_GPR_U32(ctx, 31, 0x12C7E4u);
    ctx->pc = 0x10CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CBA0u, 0x12C7DCu, 0x12C7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C7E4u;
label_12c7e4:
    // 0x12c7e4: 0x93828790  lbu         $v0, -0x7870($gp)
    ctx->pc = 0x12c7e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936464)));
    // 0x12c7e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12c7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12c7ec: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12C7ECu;
    {
        const bool branch_taken_0x12c7ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12c7ec) {
            ctx->pc = 0x12C808u;
            goto label_12c808;
        }
    }
    ctx->pc = 0x12C7F4u;
    // 0x12c7f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12c7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12c7f8: 0xc043564  jal         func_10D590
    ctx->pc = 0x12C7F8u;
    SET_GPR_U32(ctx, 31, 0x12C800u);
    ctx->pc = 0x10D590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D590u, 0x12C7F8u, 0x12C800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C800u;
label_12c800:
    // 0x12c800: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12C800u;
    {
        const bool branch_taken_0x12c800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c800) {
            ctx->pc = 0x12C814u;
            goto label_12c814;
        }
    }
    ctx->pc = 0x12C808u;
label_12c808:
    // 0x12c808: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x12c808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12c80c: 0xc043564  jal         func_10D590
    ctx->pc = 0x12C80Cu;
    SET_GPR_U32(ctx, 31, 0x12C814u);
    ctx->pc = 0x10D590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D590u, 0x12C80Cu, 0x12C814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C814u;
label_12c814:
    // 0x12c814: 0xc04182a  jal         func_1060A8
    ctx->pc = 0x12C814u;
    SET_GPR_U32(ctx, 31, 0x12C81Cu);
    ctx->pc = 0x1060A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1060A8u, 0x12C814u, 0x12C81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C81Cu;
label_12c81c:
    // 0x12c81c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12c81cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c820: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x12c820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x12c824: 0x3e00008  jr          $ra
    ctx->pc = 0x12C824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C82Cu;
    // 0x12c82c: 0x0  nop
    ctx->pc = 0x12c82cu;
    // NOP
    ctx->pc = 0x12c830u;
}
