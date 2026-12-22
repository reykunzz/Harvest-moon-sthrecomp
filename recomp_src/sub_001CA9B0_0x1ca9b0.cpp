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

// Function: sub_001CA9B0
// Address: 0x1ca9b0 - 0x1caa00
void sub_001CA9B0_0x1ca9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA9B0_0x1ca9b0");
#endif

    switch (ctx->pc) {
        case 0x1ca9e0u: goto label_1ca9e0;
        case 0x1ca9ecu: goto label_1ca9ec;
        default: break;
    }

    ctx->pc = 0x1ca9b0u;

    // 0x1ca9b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ca9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ca9b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ca9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ca9b8: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x1ca9b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ca9bc: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x1ca9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x1ca9c0: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x1ca9c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ca9c4: 0xa7828adc  sh          $v0, -0x7524($gp)
    ctx->pc = 0x1ca9c4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937308), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ca9c8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ca9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ca9cc: 0xaf828ad8  sw          $v0, -0x7528($gp)
    ctx->pc = 0x1ca9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937304), GPR_U32(ctx, 2));
    // 0x1ca9d0: 0x97848adc  lhu         $a0, -0x7524($gp)
    ctx->pc = 0x1ca9d0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937308)));
    // 0x1ca9d4: 0x8f858ad8  lw          $a1, -0x7528($gp)
    ctx->pc = 0x1ca9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937304)));
    // 0x1ca9d8: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x1CA9D8u;
    SET_GPR_U32(ctx, 31, 0x1CA9E0u);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x1CA9D8u, 0x1CA9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA9E0u;
label_1ca9e0:
    // 0x1ca9e0: 0x97848adc  lhu         $a0, -0x7524($gp)
    ctx->pc = 0x1ca9e0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937308)));
    // 0x1ca9e4: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1CA9E4u;
    SET_GPR_U32(ctx, 31, 0x1CA9ECu);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1CA9E4u, 0x1CA9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA9ECu;
label_1ca9ec:
    // 0x1ca9ec: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ca9ecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ca9f0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ca9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ca9f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA9FCu;
    // 0x1ca9fc: 0x0  nop
    ctx->pc = 0x1ca9fcu;
    // NOP
    ctx->pc = 0x1caa00u;
}
