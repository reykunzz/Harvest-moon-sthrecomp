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

// Function: sub_001D1040
// Address: 0x1d1040 - 0x1d1090
void sub_001D1040_0x1d1040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1040_0x1d1040");
#endif

    switch (ctx->pc) {
        case 0x1d1068u: goto label_1d1068;
        case 0x1d1078u: goto label_1d1078;
        default: break;
    }

    ctx->pc = 0x1d1040u;

    // 0x1d1040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d1040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d1044: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d1044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d1048: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d1048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d104c: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1d104cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x834050u));
    // 0x1d1050: 0x30648000  andi        $a0, $v1, 0x8000
    ctx->pc = 0x1d1050u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x1d1054: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x1d1054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1d1058: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D1058u;
    {
        const bool branch_taken_0x1d1058 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d1058) {
            ctx->pc = 0x1D1078u;
            goto label_1d1078;
        }
    }
    ctx->pc = 0x1D1060u;
    // 0x1d1060: 0xc077d78  jal         func_1DF5E0
    ctx->pc = 0x1D1060u;
    SET_GPR_U32(ctx, 31, 0x1D1068u);
    ctx->pc = 0x1DF5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF5E0u, 0x1D1060u, 0x1D1068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1068u;
label_1d1068:
    // 0x1d1068: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1068u;
    {
        const bool branch_taken_0x1d1068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1068) {
            ctx->pc = 0x1D1078u;
            goto label_1d1078;
        }
    }
    ctx->pc = 0x1D1070u;
    // 0x1d1070: 0xc075c1c  jal         func_1D7070
    ctx->pc = 0x1D1070u;
    SET_GPR_U32(ctx, 31, 0x1D1078u);
    ctx->pc = 0x1D7070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7070u, 0x1D1070u, 0x1D1078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1078u;
label_1d1078:
    // 0x1d1078: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d1078u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d107c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d107cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d1080: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1088u;
    // 0x1d1088: 0x0  nop
    ctx->pc = 0x1d1088u;
    // NOP
    // 0x1d108c: 0x0  nop
    ctx->pc = 0x1d108cu;
    // NOP
    ctx->pc = 0x1d1090u;
}
