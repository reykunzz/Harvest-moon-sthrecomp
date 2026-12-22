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

// Function: sub_0021F070
// Address: 0x21f070 - 0x21f0e0
void sub_0021F070_0x21f070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F070_0x21f070");
#endif

    switch (ctx->pc) {
        case 0x21f080u: goto label_21f080;
        case 0x21f08cu: goto label_21f08c;
        case 0x21f098u: goto label_21f098;
        case 0x21f0b4u: goto label_21f0b4;
        case 0x21f0c4u: goto label_21f0c4;
        default: break;
    }

    ctx->pc = 0x21f070u;

    // 0x21f070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21f070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21f074: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21f074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21f078: 0xc088430  jal         func_2210C0
    ctx->pc = 0x21F078u;
    SET_GPR_U32(ctx, 31, 0x21F080u);
    ctx->pc = 0x2210C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2210C0u, 0x21F078u, 0x21F080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F080u;
label_21f080:
    // 0x21f080: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21f080u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f084: 0xc08872c  jal         func_221CB0
    ctx->pc = 0x21F084u;
    SET_GPR_U32(ctx, 31, 0x21F08Cu);
    ctx->pc = 0x221CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221CB0u, 0x21F084u, 0x21F08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F08Cu;
label_21f08c:
    // 0x21f08c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21f08cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f090: 0xc08872c  jal         func_221CB0
    ctx->pc = 0x21F090u;
    SET_GPR_U32(ctx, 31, 0x21F098u);
    ctx->pc = 0x221CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221CB0u, 0x21F090u, 0x21F098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F098u;
label_21f098:
    // 0x21f098: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x21f098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x21f09c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f09cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f0a0: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x21f0a0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x21f0a4: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f0a8: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x21f0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x21f0ac: 0xc08823c  jal         func_2208F0
    ctx->pc = 0x21F0ACu;
    SET_GPR_U32(ctx, 31, 0x21F0B4u);
    ctx->pc = 0x2208F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2208F0u, 0x21F0ACu, 0x21F0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F0B4u;
label_21f0b4:
    // 0x21f0b4: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x21f0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x21f0b8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x21f0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21f0bc: 0xc087fbc  jal         func_21FEF0
    ctx->pc = 0x21F0BCu;
    SET_GPR_U32(ctx, 31, 0x21F0C4u);
    ctx->pc = 0x21FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEF0u, 0x21F0BCu, 0x21F0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F0C4u;
label_21f0c4:
    // 0x21f0c4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21f0c4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f0c8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21f0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21f0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x21F0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F0D4u;
    // 0x21f0d4: 0x0  nop
    ctx->pc = 0x21f0d4u;
    // NOP
    // 0x21f0d8: 0x0  nop
    ctx->pc = 0x21f0d8u;
    // NOP
    // 0x21f0dc: 0x0  nop
    ctx->pc = 0x21f0dcu;
    // NOP
    ctx->pc = 0x21f0e0u;
}
