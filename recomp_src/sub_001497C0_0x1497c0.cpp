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

// Function: sub_001497C0
// Address: 0x1497c0 - 0x149820
void sub_001497C0_0x1497c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001497C0_0x1497c0");
#endif

    switch (ctx->pc) {
        case 0x1497e0u: goto label_1497e0;
        case 0x1497f0u: goto label_1497f0;
        default: break;
    }

    ctx->pc = 0x1497c0u;

    // 0x1497c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1497c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1497c4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1497c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1497c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1497c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1497cc: 0xa7a40028  sh          $a0, 0x28($sp)
    ctx->pc = 0x1497ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x1497d0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1497d0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1497d4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1497d4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1497d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1497D8u;
    {
        const bool branch_taken_0x1497d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1497d8) {
            ctx->pc = 0x1497F8u;
            goto label_1497f8;
        }
    }
    ctx->pc = 0x1497E0u;
label_1497e0:
    // 0x1497e0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1497e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1497e4: 0x97a50028  lhu         $a1, 0x28($sp)
    ctx->pc = 0x1497e4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1497e8: 0xc052568  jal         func_1495A0
    ctx->pc = 0x1497E8u;
    SET_GPR_U32(ctx, 31, 0x1497F0u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x1497E8u, 0x1497F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1497F0u;
label_1497f0:
    // 0x1497f0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1497f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1497f4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1497f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1497f8:
    // 0x1497f8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1497f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1497fc: 0x28630014  slti        $v1, $v1, 0x14
    ctx->pc = 0x1497fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x149800: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x149800u;
    {
        const bool branch_taken_0x149800 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x149800) {
            ctx->pc = 0x1497E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1497e0;
        }
    }
    ctx->pc = 0x149808u;
    // 0x149808: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x149808u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14980c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14980cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149810: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x149810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x149814: 0x3e00008  jr          $ra
    ctx->pc = 0x149814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14981Cu;
    // 0x14981c: 0x0  nop
    ctx->pc = 0x14981cu;
    // NOP
    ctx->pc = 0x149820u;
}
