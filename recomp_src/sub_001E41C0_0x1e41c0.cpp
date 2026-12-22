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

// Function: sub_001E41C0
// Address: 0x1e41c0 - 0x1e4210
void sub_001E41C0_0x1e41c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E41C0_0x1e41c0");
#endif

    switch (ctx->pc) {
        case 0x1e41d0u: goto label_1e41d0;
        case 0x1e41f4u: goto label_1e41f4;
        case 0x1e41fcu: goto label_1e41fc;
        default: break;
    }

    ctx->pc = 0x1e41c0u;

    // 0x1e41c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e41c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e41c4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e41c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e41c8: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x1E41C8u;
    SET_GPR_U32(ctx, 31, 0x1E41D0u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x1E41C8u, 0x1E41D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E41D0u;
label_1e41d0:
    // 0x1e41d0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E41D0u;
    {
        const bool branch_taken_0x1e41d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e41d0) {
            ctx->pc = 0x1E41FCu;
            goto label_1e41fc;
        }
    }
    ctx->pc = 0x1E41D8u;
    // 0x1e41d8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1e41d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e41dc: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e41dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e41e0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e41e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e41e4: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1e41e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1e41e8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e41e8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e41ec: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E41ECu;
    SET_GPR_U32(ctx, 31, 0x1E41F4u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E41ECu, 0x1E41F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E41F4u;
label_1e41f4:
    // 0x1e41f4: 0xc077cd0  jal         func_1DF340
    ctx->pc = 0x1E41F4u;
    SET_GPR_U32(ctx, 31, 0x1E41FCu);
    ctx->pc = 0x1DF340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF340u, 0x1E41F4u, 0x1E41FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E41FCu;
label_1e41fc:
    // 0x1e41fc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e41fcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4200: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e4200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e4204: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E420Cu;
    // 0x1e420c: 0x0  nop
    ctx->pc = 0x1e420cu;
    // NOP
    ctx->pc = 0x1e4210u;
}
