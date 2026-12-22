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

// Function: sub_0012FD90
// Address: 0x12fd90 - 0x12fdf0
void sub_0012FD90_0x12fd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FD90_0x12fd90");
#endif

    switch (ctx->pc) {
        case 0x12fda0u: goto label_12fda0;
        case 0x12fdb4u: goto label_12fdb4;
        case 0x12fdc0u: goto label_12fdc0;
        case 0x12fdd4u: goto label_12fdd4;
        default: break;
    }

    ctx->pc = 0x12fd90u;

    // 0x12fd90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12fd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12fd94: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12fd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12fd98: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x12fd98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x12fd9c: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x12fd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
label_12fda0:
    // 0x12fda0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x12fda0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12fda4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12fda4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12fda8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12fda8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12fdac: 0xc0425a8  jal         func_1096A0
    ctx->pc = 0x12FDACu;
    SET_GPR_U32(ctx, 31, 0x12FDB4u);
    ctx->pc = 0x1096A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1096A0u, 0x12FDACu, 0x12FDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FDB4u;
label_12fdb4:
    // 0x12fdb4: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12FDB4u;
    {
        const bool branch_taken_0x12fdb4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x12fdb4) {
            ctx->pc = 0x12FDA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12fda0;
        }
    }
    ctx->pc = 0x12FDBCu;
    // 0x12fdbc: 0x0  nop
    ctx->pc = 0x12fdbcu;
    // NOP
label_12fdc0:
    // 0x12fdc0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x12fdc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12fdc4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12fdc4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12fdc8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12fdc8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12fdcc: 0xc0425a8  jal         func_1096A0
    ctx->pc = 0x12FDCCu;
    SET_GPR_U32(ctx, 31, 0x12FDD4u);
    ctx->pc = 0x1096A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1096A0u, 0x12FDCCu, 0x12FDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FDD4u;
label_12fdd4:
    // 0x12fdd4: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12FDD4u;
    {
        const bool branch_taken_0x12fdd4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x12fdd4) {
            ctx->pc = 0x12FDC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12fdc0;
        }
    }
    ctx->pc = 0x12FDDCu;
    // 0x12fddc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12fddcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12fde0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12fde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12fde4: 0x3e00008  jr          $ra
    ctx->pc = 0x12FDE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FDE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FDECu;
    // 0x12fdec: 0x0  nop
    ctx->pc = 0x12fdecu;
    // NOP
    ctx->pc = 0x12fdf0u;
}
