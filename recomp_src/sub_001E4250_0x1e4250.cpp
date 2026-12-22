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

// Function: sub_001E4250
// Address: 0x1e4250 - 0x1e42c0
void sub_001E4250_0x1e4250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4250_0x1e4250");
#endif

    switch (ctx->pc) {
        case 0x1e4264u: goto label_1e4264;
        case 0x1e427cu: goto label_1e427c;
        case 0x1e428cu: goto label_1e428c;
        case 0x1e42a0u: goto label_1e42a0;
        case 0x1e42a8u: goto label_1e42a8;
        default: break;
    }

    ctx->pc = 0x1e4250u;

    // 0x1e4250: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e4250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e4254: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e4254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e4258: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e4258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e425c: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x1E425Cu;
    SET_GPR_U32(ctx, 31, 0x1E4264u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x1E425Cu, 0x1E4264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4264u;
label_1e4264:
    // 0x1e4264: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1e4264u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1e4268: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E4268u;
    {
        const bool branch_taken_0x1e4268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4268) {
            ctx->pc = 0x1E42A8u;
            goto label_1e42a8;
        }
    }
    ctx->pc = 0x1E4270u;
    // 0x1e4270: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1e4270u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1e4274: 0xc079e10  jal         func_1E7840
    ctx->pc = 0x1E4274u;
    SET_GPR_U32(ctx, 31, 0x1E427Cu);
    ctx->pc = 0x1E7840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7840u, 0x1E4274u, 0x1E427Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E427Cu;
label_1e427c:
    // 0x1e427c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E427Cu;
    {
        const bool branch_taken_0x1e427c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e427c) {
            ctx->pc = 0x1E42A0u;
            goto label_1e42a0;
        }
    }
    ctx->pc = 0x1E4284u;
    // 0x1e4284: 0xc077cdc  jal         func_1DF370
    ctx->pc = 0x1E4284u;
    SET_GPR_U32(ctx, 31, 0x1E428Cu);
    ctx->pc = 0x1DF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF370u, 0x1E4284u, 0x1E428Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E428Cu;
label_1e428c:
    // 0x1e428c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1e428cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e4290: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e4290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4294: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e4294u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e4298: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4298u;
    {
        const bool branch_taken_0x1e4298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4298) {
            ctx->pc = 0x1E42A8u;
            goto label_1e42a8;
        }
    }
    ctx->pc = 0x1E42A0u;
label_1e42a0:
    // 0x1e42a0: 0xc07a0c4  jal         func_1E8310
    ctx->pc = 0x1E42A0u;
    SET_GPR_U32(ctx, 31, 0x1E42A8u);
    ctx->pc = 0x1E8310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8310u, 0x1E42A0u, 0x1E42A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E42A8u;
label_1e42a8:
    // 0x1e42a8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e42a8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e42ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e42acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e42b0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e42b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e42b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E42B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E42B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E42BCu;
    // 0x1e42bc: 0x0  nop
    ctx->pc = 0x1e42bcu;
    // NOP
    ctx->pc = 0x1e42c0u;
}
