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

// Function: sub_0012F2D0
// Address: 0x12f2d0 - 0x12f330
void sub_0012F2D0_0x12f2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F2D0_0x12f2d0");
#endif

    switch (ctx->pc) {
        case 0x12f2f8u: goto label_12f2f8;
        default: break;
    }

    ctx->pc = 0x12f2d0u;

    // 0x12f2d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12f2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12f2d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12f2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12f2d8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x12f2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x12f2dc: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x12f2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x12f2e0: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x12f2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x12f2e4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x12f2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f2e8: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x12f2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12f2ec: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x12f2ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12f2f0: 0xc04bba8  jal         func_12EEA0
    ctx->pc = 0x12F2F0u;
    SET_GPR_U32(ctx, 31, 0x12F2F8u);
    ctx->pc = 0x12EEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EEA0u, 0x12F2F0u, 0x12F2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F2F8u;
label_12f2f8:
    // 0x12f2f8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x12f2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f2fc: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12f2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12f300: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12f300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12f304: 0x2463ff50  addiu       $v1, $v1, -0xB0
    ctx->pc = 0x12f304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967120));
    // 0x12f308: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x12f308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12f30c: 0x9483000c  lhu         $v1, 0xC($a0)
    ctx->pc = 0x12f30cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x12f310: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x12f310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x12f314: 0xa483000c  sh          $v1, 0xC($a0)
    ctx->pc = 0x12f314u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x12f318: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12f318u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f31c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x12f31cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12f320: 0x3e00008  jr          $ra
    ctx->pc = 0x12F320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F328u;
    // 0x12f328: 0x0  nop
    ctx->pc = 0x12f328u;
    // NOP
    // 0x12f32c: 0x0  nop
    ctx->pc = 0x12f32cu;
    // NOP
    ctx->pc = 0x12f330u;
}
