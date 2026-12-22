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

// Function: sub_0015AD90
// Address: 0x15ad90 - 0x15ae30
void sub_0015AD90_0x15ad90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015AD90_0x15ad90");
#endif

    switch (ctx->pc) {
        case 0x15adacu: goto label_15adac;
        case 0x15ae08u: goto label_15ae08;
        default: break;
    }

    ctx->pc = 0x15ad90u;

    // 0x15ad90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15ad90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15ad94: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x15ad94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x15ad98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15ad98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15ad9c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15ad9cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15ada0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15ada0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15ada4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x15ADA4u;
    {
        const bool branch_taken_0x15ada4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ada4) {
            ctx->pc = 0x15AE10u;
            goto label_15ae10;
        }
    }
    ctx->pc = 0x15ADACu;
label_15adac:
    // 0x15adac: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x15adacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15adb0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15adb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15adb4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15adb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15adb8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15adb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15adbc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15adbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15adc0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15adc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15adc4: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15adc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15adc8: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15adc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15adcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15adccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15add0: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x15add0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x15add4: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15add4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15add8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15add8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15addc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15addcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15ade0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15ade0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15ade4: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15ade4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15ade8: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15ade8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15adec: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15adecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15adf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15adf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15adf4: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x15adf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x15adf8: 0x24050120  addiu       $a1, $zero, 0x120
    ctx->pc = 0x15adf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    // 0x15adfc: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x15adfcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15ae00: 0xc045a5e  jal         func_116978
    ctx->pc = 0x15AE00u;
    SET_GPR_U32(ctx, 31, 0x15AE08u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x15AE00u, 0x15AE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AE08u;
label_15ae08:
    // 0x15ae08: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15ae08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x15ae0c: 0x0  nop
    ctx->pc = 0x15ae0cu;
    // NOP
label_15ae10:
    // 0x15ae10: 0x2a030200  slti        $v1, $s0, 0x200
    ctx->pc = 0x15ae10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x15ae14: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x15AE14u;
    {
        const bool branch_taken_0x15ae14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15ae14) {
            ctx->pc = 0x15ADACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15adac;
        }
    }
    ctx->pc = 0x15AE1Cu;
    // 0x15ae1c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x15ae1cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ae20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15ae20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ae24: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x15ae24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x15ae28: 0x3e00008  jr          $ra
    ctx->pc = 0x15AE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15AE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15AE30u;
}
