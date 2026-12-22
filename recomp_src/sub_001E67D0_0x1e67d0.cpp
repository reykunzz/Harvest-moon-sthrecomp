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

// Function: sub_001E67D0
// Address: 0x1e67d0 - 0x1e6830
void sub_001E67D0_0x1e67d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E67D0_0x1e67d0");
#endif

    switch (ctx->pc) {
        case 0x1e67e4u: goto label_1e67e4;
        case 0x1e6804u: goto label_1e6804;
        case 0x1e680cu: goto label_1e680c;
        case 0x1e6814u: goto label_1e6814;
        default: break;
    }

    ctx->pc = 0x1e67d0u;

    // 0x1e67d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e67d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e67d4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e67d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e67d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e67d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e67dc: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x1E67DCu;
    SET_GPR_U32(ctx, 31, 0x1E67E4u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x1E67DCu, 0x1E67E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E67E4u;
label_1e67e4:
    // 0x1e67e4: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1e67e4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1e67e8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E67E8u;
    {
        const bool branch_taken_0x1e67e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e67e8) {
            ctx->pc = 0x1E6814u;
            goto label_1e6814;
        }
    }
    ctx->pc = 0x1E67F0u;
    // 0x1e67f0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1e67f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1e67f4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E67F4u;
    {
        const bool branch_taken_0x1e67f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e67f4) {
            ctx->pc = 0x1E680Cu;
            goto label_1e680c;
        }
    }
    ctx->pc = 0x1E67FCu;
    // 0x1e67fc: 0xc07a0ec  jal         func_1E83B0
    ctx->pc = 0x1E67FCu;
    SET_GPR_U32(ctx, 31, 0x1E6804u);
    ctx->pc = 0x1E83B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83B0u, 0x1E67FCu, 0x1E6804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6804u;
label_1e6804:
    // 0x1e6804: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E6804u;
    {
        const bool branch_taken_0x1e6804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6804) {
            ctx->pc = 0x1E6814u;
            goto label_1e6814;
        }
    }
    ctx->pc = 0x1E680Cu;
label_1e680c:
    // 0x1e680c: 0xc07a0c4  jal         func_1E8310
    ctx->pc = 0x1E680Cu;
    SET_GPR_U32(ctx, 31, 0x1E6814u);
    ctx->pc = 0x1E8310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8310u, 0x1E680Cu, 0x1E6814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6814u;
label_1e6814:
    // 0x1e6814: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e6814u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e6818: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e6818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e681c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e681cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e6820: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6828u;
    // 0x1e6828: 0x0  nop
    ctx->pc = 0x1e6828u;
    // NOP
    // 0x1e682c: 0x0  nop
    ctx->pc = 0x1e682cu;
    // NOP
    ctx->pc = 0x1e6830u;
}
