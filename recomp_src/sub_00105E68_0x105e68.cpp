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

// Function: sub_00105E68
// Address: 0x105e68 - 0x105e78
void sub_00105E68_0x105e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105E68_0x105e68");
#endif

    ctx->pc = 0x105e68u;

    // 0x105e68: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x105e68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x105e6c: 0x8040840  j           func_102100
    ctx->pc = 0x105E6Cu;
    ctx->pc = 0x105E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105E6Cu;
    // 0x105e70: 0x8c447fac  lw          $a0, 0x7FAC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102100u;
    sub_00102100_0x102100(rdram, ctx, runtime); return;
    ctx->pc = 0x105E74u;
    // 0x105e74: 0x0  nop
    ctx->pc = 0x105e74u;
    // NOP
    ctx->pc = 0x105e78u;
}
