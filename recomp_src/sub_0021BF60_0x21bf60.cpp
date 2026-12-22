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

// Function: sub_0021BF60
// Address: 0x21bf60 - 0x21bfb0
void sub_0021BF60_0x21bf60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021BF60_0x21bf60");
#endif

    switch (ctx->pc) {
        case 0x21bf7cu: goto label_21bf7c;
        case 0x21bf98u: goto label_21bf98;
        default: break;
    }

    ctx->pc = 0x21bf60u;

    // 0x21bf60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21bf60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21bf64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21bf64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21bf68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21bf68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bf6c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21bf6cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21bf70: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21bf70u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21bf74: 0xc058588  jal         func_161620
    ctx->pc = 0x21BF74u;
    SET_GPR_U32(ctx, 31, 0x21BF7Cu);
    ctx->pc = 0x161620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161620u, 0x21BF74u, 0x21BF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF7Cu;
label_21bf7c:
    // 0x21bf7c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x21bf7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x21bf80: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bf80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bf84: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x21bf84u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x21bf88: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bf88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bf8c: 0xa0400018  sb          $zero, 0x18($v0)
    ctx->pc = 0x21bf8cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x21bf90: 0xc077cd0  jal         func_1DF340
    ctx->pc = 0x21BF90u;
    SET_GPR_U32(ctx, 31, 0x21BF98u);
    ctx->pc = 0x1DF340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF340u, 0x21BF90u, 0x21BF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF98u;
label_21bf98:
    // 0x21bf98: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21bf98u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21bf9c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21bf9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21bfa0: 0x3e00008  jr          $ra
    ctx->pc = 0x21BFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BFA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BFA8u;
    // 0x21bfa8: 0x0  nop
    ctx->pc = 0x21bfa8u;
    // NOP
    // 0x21bfac: 0x0  nop
    ctx->pc = 0x21bfacu;
    // NOP
    ctx->pc = 0x21bfb0u;
}
