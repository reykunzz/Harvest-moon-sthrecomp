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

// Function: sub_00102550
// Address: 0x102550 - 0x102560
void sub_00102550_0x102550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102550_0x102550");
#endif

    ctx->pc = 0x102550u;

    // 0x102550: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x102550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x102554: 0x8040dfe  j           func_1037F8
    ctx->pc = 0x102554u;
    ctx->pc = 0x102558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102554u;
    // 0x102558: 0xac407f00  sw          $zero, 0x7F00($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32512), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037F8u;
    sub_001037F8_0x1037f8(rdram, ctx, runtime); return;
    ctx->pc = 0x10255Cu;
    // 0x10255c: 0x0  nop
    ctx->pc = 0x10255cu;
    // NOP
    ctx->pc = 0x102560u;
}
