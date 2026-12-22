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

// Function: sub_001EBDF0
// Address: 0x1ebdf0 - 0x1ebe30
void sub_001EBDF0_0x1ebdf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBDF0_0x1ebdf0");
#endif

    switch (ctx->pc) {
        case 0x1ebe08u: goto label_1ebe08;
        default: break;
    }

    ctx->pc = 0x1ebdf0u;

    // 0x1ebdf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebdf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebdf4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ebdf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ebdf8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ebdf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1ebdfc: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1ebdfcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1ebe00: 0xc048f58  jal         func_123D60
    ctx->pc = 0x1EBE00u;
    SET_GPR_U32(ctx, 31, 0x1EBE08u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x1EBE00u, 0x1EBE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBE08u;
label_1ebe08:
    // 0x1ebe08: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EBE08u;
    {
        const bool branch_taken_0x1ebe08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ebe08) {
            ctx->pc = 0x1EBE1Cu;
            goto label_1ebe1c;
        }
    }
    ctx->pc = 0x1EBE10u;
    // 0x1ebe10: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1ebe10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ebe14: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ebe14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ebe18: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1ebe18u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1ebe1c:
    // 0x1ebe1c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ebe1cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebe20: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ebe20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ebe24: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBE24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBE2Cu;
    // 0x1ebe2c: 0x0  nop
    ctx->pc = 0x1ebe2cu;
    // NOP
    ctx->pc = 0x1ebe30u;
}
