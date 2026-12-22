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

// Function: sub_00114F88
// Address: 0x114f88 - 0x114fa8
void sub_00114F88_0x114f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114F88_0x114f88");
#endif

    ctx->pc = 0x114f88u;

label_114f88:
    // 0x114f88: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x114f88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x114f8c: 0x8045640  j           func_115900
    ctx->pc = 0x114F8Cu;
    ctx->pc = 0x114F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114F8Cu;
    // 0x114f90: 0x24a54cd8  addiu       $a1, $a1, 0x4CD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115900u;
    sub_00115900_0x115900(rdram, ctx, runtime); return;
    ctx->pc = 0x114F94u;
    // 0x114f94: 0x0  nop
    ctx->pc = 0x114f94u;
    // NOP
    // 0x114f98: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x114f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x114f9c: 0x80453e2  j           func_114F88
    ctx->pc = 0x114F9Cu;
    ctx->pc = 0x114FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114F9Cu;
    // 0x114fa0: 0x8c4483b4  lw          $a0, -0x7C4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294935476)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114F88u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_114f88;
    ctx->pc = 0x114FA4u;
    // 0x114fa4: 0x0  nop
    ctx->pc = 0x114fa4u;
    // NOP
    ctx->pc = 0x114fa8u;
}
