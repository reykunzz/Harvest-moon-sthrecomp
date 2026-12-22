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

// Function: sub_0012EE40
// Address: 0x12ee40 - 0x12eea0
void sub_0012EE40_0x12ee40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EE40_0x12ee40");
#endif

    switch (ctx->pc) {
        case 0x12ee54u: goto label_12ee54;
        default: break;
    }

    ctx->pc = 0x12ee40u;

    // 0x12ee40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12ee40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12ee44: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12ee44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12ee48: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x12ee48u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12ee4c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x12EE4Cu;
    {
        const bool branch_taken_0x12ee4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ee4c) {
            ctx->pc = 0x12EE78u;
            goto label_12ee78;
        }
    }
    ctx->pc = 0x12EE54u;
label_12ee54:
    // 0x12ee54: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x12ee54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12ee58: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x12ee58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12ee5c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x12ee5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12ee60: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12ee60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12ee64: 0x2463ff40  addiu       $v1, $v1, -0xC0
    ctx->pc = 0x12ee64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967104));
    // 0x12ee68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ee68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ee6c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x12ee6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x12ee70: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x12ee70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12ee74: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x12ee74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_12ee78:
    // 0x12ee78: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x12ee78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12ee7c: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x12ee7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x12ee80: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x12EE80u;
    {
        const bool branch_taken_0x12ee80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12ee80) {
            ctx->pc = 0x12EE54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ee54;
        }
    }
    ctx->pc = 0x12EE88u;
    // 0x12ee88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12ee88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ee8c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x12ee8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x12ee90: 0x3e00008  jr          $ra
    ctx->pc = 0x12EE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EE90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EE98u;
    // 0x12ee98: 0x0  nop
    ctx->pc = 0x12ee98u;
    // NOP
    // 0x12ee9c: 0x0  nop
    ctx->pc = 0x12ee9cu;
    // NOP
    ctx->pc = 0x12eea0u;
}
