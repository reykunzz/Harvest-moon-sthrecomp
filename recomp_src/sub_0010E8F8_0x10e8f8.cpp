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

// Function: sub_0010E8F8
// Address: 0x10e8f8 - 0x10e900
void sub_0010E8F8_0x10e8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E8F8_0x10e8f8");
#endif

    ctx->pc = 0x10e8f8u;

    // 0x10e8f8: 0x8040c02  j           func_103008
    ctx->pc = 0x10E8F8u;
    ctx->pc = 0x10E8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E8F8u;
    // 0x10e8fc: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103008u;
    iWakeupThread_0x103008(rdram, ctx, runtime); return;
    ctx->pc = 0x10E900u;
}
