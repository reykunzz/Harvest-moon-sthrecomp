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

// Function: sub_001E9AC0
// Address: 0x1e9ac0 - 0x1e9b10
void sub_001E9AC0_0x1e9ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9AC0_0x1e9ac0");
#endif

    switch (ctx->pc) {
        case 0x1e9ad0u: goto label_1e9ad0;
        case 0x1e9ae4u: goto label_1e9ae4;
        case 0x1e9af8u: goto label_1e9af8;
        default: break;
    }

    ctx->pc = 0x1e9ac0u;

    // 0x1e9ac0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e9ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e9ac4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e9ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e9ac8: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x1E9AC8u;
    SET_GPR_U32(ctx, 31, 0x1E9AD0u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x1E9AC8u, 0x1E9AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9AD0u;
label_1e9ad0:
    // 0x1e9ad0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E9AD0u;
    {
        const bool branch_taken_0x1e9ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9ad0) {
            ctx->pc = 0x1E9AF8u;
            goto label_1e9af8;
        }
    }
    ctx->pc = 0x1E9AD8u;
    // 0x1e9ad8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e9ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e9adc: 0xc07a7e4  jal         func_1E9F90
    ctx->pc = 0x1E9ADCu;
    SET_GPR_U32(ctx, 31, 0x1E9AE4u);
    ctx->pc = 0x1E9F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9F90u, 0x1E9ADCu, 0x1E9AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9AE4u;
label_1e9ae4:
    // 0x1e9ae4: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9ae8: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x1e9ae8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1e9aec: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e9aecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e9af0: 0xc07a8a8  jal         func_1EA2A0
    ctx->pc = 0x1E9AF0u;
    SET_GPR_U32(ctx, 31, 0x1E9AF8u);
    ctx->pc = 0x1EA2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2A0u, 0x1E9AF0u, 0x1E9AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9AF8u;
label_1e9af8:
    // 0x1e9af8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e9af8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9afc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e9afcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e9b00: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9B08u;
    // 0x1e9b08: 0x0  nop
    ctx->pc = 0x1e9b08u;
    // NOP
    // 0x1e9b0c: 0x0  nop
    ctx->pc = 0x1e9b0cu;
    // NOP
    ctx->pc = 0x1e9b10u;
}
