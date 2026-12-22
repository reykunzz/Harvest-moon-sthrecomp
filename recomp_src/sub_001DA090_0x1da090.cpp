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

// Function: sub_001DA090
// Address: 0x1da090 - 0x1da0e0
void sub_001DA090_0x1da090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA090_0x1da090");
#endif

    switch (ctx->pc) {
        case 0x1da0a0u: goto label_1da0a0;
        default: break;
    }

    ctx->pc = 0x1da090u;

    // 0x1da090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1da090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1da094: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1da094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1da098: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x1DA098u;
    SET_GPR_U32(ctx, 31, 0x1DA0A0u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x1DA098u, 0x1DA0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA0A0u;
label_1da0a0:
    // 0x1da0a0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DA0A0u;
    {
        const bool branch_taken_0x1da0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da0a0) {
            ctx->pc = 0x1DA0C4u;
            goto label_1da0c4;
        }
    }
    ctx->pc = 0x1DA0A8u;
    // 0x1da0a8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1da0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1da0ac: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1da0acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da0b0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1da0b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1da0b4: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x1da0b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1da0b8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1da0b8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1da0bc: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1da0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da0c0: 0xa4640002  sh          $a0, 0x2($v1)
    ctx->pc = 0x1da0c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 4));
label_1da0c4:
    // 0x1da0c4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1da0c4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1da0c8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1da0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1da0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA0D4u;
    // 0x1da0d4: 0x0  nop
    ctx->pc = 0x1da0d4u;
    // NOP
    // 0x1da0d8: 0x0  nop
    ctx->pc = 0x1da0d8u;
    // NOP
    // 0x1da0dc: 0x0  nop
    ctx->pc = 0x1da0dcu;
    // NOP
    ctx->pc = 0x1da0e0u;
}
