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

// Function: sub_00207EC0
// Address: 0x207ec0 - 0x207f30
void sub_00207EC0_0x207ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207EC0_0x207ec0");
#endif

    switch (ctx->pc) {
        case 0x207ed8u: goto label_207ed8;
        default: break;
    }

    ctx->pc = 0x207ec0u;

    // 0x207ec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x207ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x207ec4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x207ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x207ec8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x207ec8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x207ecc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x207eccu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x207ed0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x207ED0u;
    {
        const bool branch_taken_0x207ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207ed0) {
            ctx->pc = 0x207F08u;
            goto label_207f08;
        }
    }
    ctx->pc = 0x207ED8u;
label_207ed8:
    // 0x207ed8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x207ed8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207edc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x207edcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x207ee0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207ee4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207ee8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x207ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x207eec: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x207eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x207ef0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x207ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207ef4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x207ef4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x207ef8: 0x306300fe  andi        $v1, $v1, 0xFE
    ctx->pc = 0x207ef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
    // 0x207efc: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x207efcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x207f00: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x207f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x207f04: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x207f04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_207f08:
    // 0x207f08: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x207f08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207f0c: 0x28630012  slti        $v1, $v1, 0x12
    ctx->pc = 0x207f0cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x207f10: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x207F10u;
    {
        const bool branch_taken_0x207f10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x207f10) {
            ctx->pc = 0x207ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207ed8;
        }
    }
    ctx->pc = 0x207F18u;
    // 0x207f18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x207f18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207f1c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x207f1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x207f20: 0x3e00008  jr          $ra
    ctx->pc = 0x207F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207F28u;
    // 0x207f28: 0x0  nop
    ctx->pc = 0x207f28u;
    // NOP
    // 0x207f2c: 0x0  nop
    ctx->pc = 0x207f2cu;
    // NOP
    ctx->pc = 0x207f30u;
}
