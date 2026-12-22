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

// Function: sub_001FF950
// Address: 0x1ff950 - 0x1ff9b0
void sub_001FF950_0x1ff950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FF950_0x1ff950");
#endif

    switch (ctx->pc) {
        case 0x1ff968u: goto label_1ff968;
        case 0x1ff974u: goto label_1ff974;
        default: break;
    }

    ctx->pc = 0x1ff950u;

    // 0x1ff950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ff950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ff954: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1ff954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1ff958: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ff958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ff95c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ff95cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ff960: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FF960u;
    {
        const bool branch_taken_0x1ff960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff960) {
            ctx->pc = 0x1FF980u;
            goto label_1ff980;
        }
    }
    ctx->pc = 0x1FF968u;
label_1ff968:
    // 0x1ff968: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1ff968u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1ff96c: 0xc0801d8  jal         func_200760
    ctx->pc = 0x1FF96Cu;
    SET_GPR_U32(ctx, 31, 0x1FF974u);
    ctx->pc = 0x200760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200760u, 0x1FF96Cu, 0x1FF974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF974u;
label_1ff974:
    // 0x1ff974: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1ff974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ff978: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1ff978u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff97c: 0x0  nop
    ctx->pc = 0x1ff97cu;
    // NOP
label_1ff980:
    // 0x1ff980: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff984: 0x28630026  slti        $v1, $v1, 0x26
    ctx->pc = 0x1ff984u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)38) ? 1 : 0);
    // 0x1ff988: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1FF988u;
    {
        const bool branch_taken_0x1ff988 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff988) {
            ctx->pc = 0x1FF968u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff968;
        }
    }
    ctx->pc = 0x1FF990u;
    // 0x1ff990: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1ff990u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ff994: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ff994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ff998: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ff998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ff99c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF9A4u;
    // 0x1ff9a4: 0x0  nop
    ctx->pc = 0x1ff9a4u;
    // NOP
    // 0x1ff9a8: 0x0  nop
    ctx->pc = 0x1ff9a8u;
    // NOP
    // 0x1ff9ac: 0x0  nop
    ctx->pc = 0x1ff9acu;
    // NOP
    ctx->pc = 0x1ff9b0u;
}
