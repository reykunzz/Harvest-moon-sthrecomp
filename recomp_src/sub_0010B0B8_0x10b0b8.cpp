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

// Function: sub_0010B0B8
// Address: 0x10b0b8 - 0x10b0c0
void sub_0010B0B8_0x10b0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B0B8_0x10b0b8");
#endif

    ctx->pc = 0x10b0b8u;

    // 0x10b0b8: 0x8040844  j           func_102110
    ctx->pc = 0x10B0B8u;
    ctx->pc = 0x10B0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B0B8u;
    // 0x10b0bc: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102110u;
    sub_00102110_0x102110(rdram, ctx, runtime); return;
    ctx->pc = 0x10B0C0u;
}
