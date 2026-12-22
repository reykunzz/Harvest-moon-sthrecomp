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

// Function: sub_001CF090
// Address: 0x1cf090 - 0x1cf0d0
void sub_001CF090_0x1cf090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF090_0x1cf090");
#endif

    switch (ctx->pc) {
        case 0x1cf0a8u: goto label_1cf0a8;
        default: break;
    }

    ctx->pc = 0x1cf090u;

    // 0x1cf090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cf090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cf094: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cf094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cf098: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cf098u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf09c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1cf09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1cf0a0: 0xc04e648  jal         func_139920
    ctx->pc = 0x1CF0A0u;
    SET_GPR_U32(ctx, 31, 0x1CF0A8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1CF0A0u, 0x1CF0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF0A8u;
label_1cf0a8:
    // 0x1cf0a8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1cf0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cf0ac: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cf0acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf0b0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1cf0b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cf0b4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cf0b4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cf0b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cf0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cf0bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF0BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF0C4u;
    // 0x1cf0c4: 0x0  nop
    ctx->pc = 0x1cf0c4u;
    // NOP
    // 0x1cf0c8: 0x0  nop
    ctx->pc = 0x1cf0c8u;
    // NOP
    // 0x1cf0cc: 0x0  nop
    ctx->pc = 0x1cf0ccu;
    // NOP
    ctx->pc = 0x1cf0d0u;
}
