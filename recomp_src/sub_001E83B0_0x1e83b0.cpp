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

// Function: sub_001E83B0
// Address: 0x1e83b0 - 0x1e83f0
void sub_001E83B0_0x1e83b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E83B0_0x1e83b0");
#endif

    switch (ctx->pc) {
        case 0x1e83c8u: goto label_1e83c8;
        default: break;
    }

    ctx->pc = 0x1e83b0u;

    // 0x1e83b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e83b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e83b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e83b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e83b8: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x1e83b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1e83bc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e83bcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e83c0: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E83C0u;
    SET_GPR_U32(ctx, 31, 0x1E83C8u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E83C0u, 0x1E83C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E83C8u;
label_1e83c8:
    // 0x1e83c8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1e83c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e83cc: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e83ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e83d0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e83d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e83d4: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e83d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e83d8: 0xa4600002  sh          $zero, 0x2($v1)
    ctx->pc = 0x1e83d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x1e83dc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e83dcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e83e0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e83e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e83e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E83E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E83E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E83ECu;
    // 0x1e83ec: 0x0  nop
    ctx->pc = 0x1e83ecu;
    // NOP
    ctx->pc = 0x1e83f0u;
}
