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

// Function: sub_001E83F0
// Address: 0x1e83f0 - 0x1e8430
void sub_001E83F0_0x1e83f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E83F0_0x1e83f0");
#endif

    switch (ctx->pc) {
        case 0x1e840cu: goto label_1e840c;
        default: break;
    }

    ctx->pc = 0x1e83f0u;

    // 0x1e83f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e83f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e83f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e83f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e83f8: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x1e83f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e83fc: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x1e83fcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e8400: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e8400u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e8404: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E8404u;
    SET_GPR_U32(ctx, 31, 0x1E840Cu);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E8404u, 0x1E840Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E840Cu;
label_1e840c:
    // 0x1e840c: 0x24040026  addiu       $a0, $zero, 0x26
    ctx->pc = 0x1e840cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x1e8410: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e8410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8414: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e8414u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e8418: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e8418u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e841c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e841cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e8420: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8428u;
    // 0x1e8428: 0x0  nop
    ctx->pc = 0x1e8428u;
    // NOP
    // 0x1e842c: 0x0  nop
    ctx->pc = 0x1e842cu;
    // NOP
    ctx->pc = 0x1e8430u;
}
