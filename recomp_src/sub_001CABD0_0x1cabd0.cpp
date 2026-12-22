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

// Function: sub_001CABD0
// Address: 0x1cabd0 - 0x1cac40
void sub_001CABD0_0x1cabd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CABD0_0x1cabd0");
#endif

    switch (ctx->pc) {
        case 0x1cabecu: goto label_1cabec;
        case 0x1cabf8u: goto label_1cabf8;
        case 0x1cac20u: goto label_1cac20;
        default: break;
    }

    ctx->pc = 0x1cabd0u;

    // 0x1cabd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cabd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cabd4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1cabd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1cabd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cabd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cabdc: 0x2402010f  addiu       $v0, $zero, 0x10F
    ctx->pc = 0x1cabdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1cabe0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1cabe0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cabe4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CABE4u;
    {
        const bool branch_taken_0x1cabe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cabe4) {
            ctx->pc = 0x1CAC00u;
            goto label_1cac00;
        }
    }
    ctx->pc = 0x1CABECu;
label_1cabec:
    // 0x1cabec: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1cabecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cabf0: 0xc056f98  jal         func_15BE60
    ctx->pc = 0x1CABF0u;
    SET_GPR_U32(ctx, 31, 0x1CABF8u);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1CABF0u, 0x1CABF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CABF8u;
label_1cabf8:
    // 0x1cabf8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1cabf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cabfc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1cabfcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1cac00:
    // 0x1cac00: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1cac00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1cac04: 0x97828af0  lhu         $v0, -0x7510($gp)
    ctx->pc = 0x1cac04u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937328)));
    // 0x1cac08: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1cac08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cac0c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1cac0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cac10: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1CAC10u;
    {
        const bool branch_taken_0x1cac10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cac10) {
            ctx->pc = 0x1CABECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cabec;
        }
    }
    ctx->pc = 0x1CAC18u;
    // 0x1cac18: 0xc072a80  jal         func_1CAA00
    ctx->pc = 0x1CAC18u;
    SET_GPR_U32(ctx, 31, 0x1CAC20u);
    ctx->pc = 0x1CAA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAA00u, 0x1CAC18u, 0x1CAC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAC20u;
label_1cac20:
    // 0x1cac20: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1cac20u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cac24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cac24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cac28: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cac28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cac2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CAC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CAC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAC34u;
    // 0x1cac34: 0x0  nop
    ctx->pc = 0x1cac34u;
    // NOP
    // 0x1cac38: 0x0  nop
    ctx->pc = 0x1cac38u;
    // NOP
    // 0x1cac3c: 0x0  nop
    ctx->pc = 0x1cac3cu;
    // NOP
    ctx->pc = 0x1cac40u;
}
