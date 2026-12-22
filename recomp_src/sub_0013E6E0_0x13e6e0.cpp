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

// Function: sub_0013E6E0
// Address: 0x13e6e0 - 0x13e710
void sub_0013E6E0_0x13e6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E6E0_0x13e6e0");
#endif

    ctx->pc = 0x13e6e0u;

    // 0x13e6e0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x13e6e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x13e6e4: 0x8c244350  lw          $a0, 0x4350($at)
    ctx->pc = 0x13e6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x834350u));
    // 0x13e6e8: 0x3c03fdff  lui         $v1, 0xFDFF
    ctx->pc = 0x13e6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65023 << 16));
    // 0x13e6ec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x13e6ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x13e6f0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x13e6f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x13e6f4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x13e6f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x13e6f8: 0xac234350  sw          $v1, 0x4350($at)
    ctx->pc = 0x13e6f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x834350u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x834350u, _value); } while (0);
    // 0x13e6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x13E6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E704u;
    // 0x13e704: 0x0  nop
    ctx->pc = 0x13e704u;
    // NOP
    // 0x13e708: 0x0  nop
    ctx->pc = 0x13e708u;
    // NOP
    // 0x13e70c: 0x0  nop
    ctx->pc = 0x13e70cu;
    // NOP
    ctx->pc = 0x13e710u;
}
