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

// Function: sub_001C74B0
// Address: 0x1c74b0 - 0x1c7510
void sub_001C74B0_0x1c74b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C74B0_0x1c74b0");
#endif

    switch (ctx->pc) {
        case 0x1c74ccu: goto label_1c74cc;
        default: break;
    }

    ctx->pc = 0x1c74b0u;

    // 0x1c74b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c74b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c74b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c74b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c74b8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c74b8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c74bc: 0xa3808ad0  sb          $zero, -0x7530($gp)
    ctx->pc = 0x1c74bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937296), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c74c0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c74c0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c74c4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1C74C4u;
    {
        const bool branch_taken_0x1c74c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c74c4) {
            ctx->pc = 0x1C74F0u;
            goto label_1c74f0;
        }
    }
    ctx->pc = 0x1C74CCu;
label_1c74cc:
    // 0x1c74cc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c74ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c74d0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c74d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c74d4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c74d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c74d8: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c74d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c74dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c74dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c74e0: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1c74e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c74e4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1c74e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c74e8: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1c74e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c74ec: 0x0  nop
    ctx->pc = 0x1c74ecu;
    // NOP
label_1c74f0:
    // 0x1c74f0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c74f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c74f4: 0x28630006  slti        $v1, $v1, 0x6
    ctx->pc = 0x1c74f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1c74f8: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1C74F8u;
    {
        const bool branch_taken_0x1c74f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c74f8) {
            ctx->pc = 0x1C74CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c74cc;
        }
    }
    ctx->pc = 0x1C7500u;
    // 0x1c7500: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c7500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c7504: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1c7504u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c7508: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7510u;
}
