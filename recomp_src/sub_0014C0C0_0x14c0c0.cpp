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

// Function: sub_0014C0C0
// Address: 0x14c0c0 - 0x14c100
void sub_0014C0C0_0x14c0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C0C0_0x14c0c0");
#endif

    switch (ctx->pc) {
        case 0x14c0d8u: goto label_14c0d8;
        case 0x14c0e4u: goto label_14c0e4;
        default: break;
    }

    ctx->pc = 0x14c0c0u;

    // 0x14c0c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14c0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14c0c4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x14c0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x14c0c8: 0xa3808874  sb          $zero, -0x778C($gp)
    ctx->pc = 0x14c0c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936692), (uint8_t)GPR_U32(ctx, 0));
    // 0x14c0cc: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x14c0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x14c0d0: 0xc04de4c  jal         func_137930
    ctx->pc = 0x14C0D0u;
    SET_GPR_U32(ctx, 31, 0x14C0D8u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x14C0D0u, 0x14C0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C0D8u;
label_14c0d8:
    // 0x14c0d8: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x14c0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x14c0dc: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x14C0DCu;
    SET_GPR_U32(ctx, 31, 0x14C0E4u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x14C0DCu, 0x14C0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C0E4u;
label_14c0e4:
    // 0x14c0e4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x14c0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14c0e8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x14c0e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x14c0ec: 0xa4236754  sh          $v1, 0x6754($at)
    ctx->pc = 0x14c0ecu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x836754u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x836754u, _value); } while (0);
    // 0x14c0f0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x14c0f0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14c0f4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x14c0f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x14c0f8: 0x3e00008  jr          $ra
    ctx->pc = 0x14C0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C0F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C100u;
}
