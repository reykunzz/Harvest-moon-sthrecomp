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

// Function: sub_001000B0
// Address: 0x1000b0 - 0x1000c0
void sub_001000B0_0x1000b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001000B0_0x1000b0");
#endif

    switch (ctx->pc) {
        case 0x1000b8u: goto label_1000b8;
        default: break;
    }

    ctx->pc = 0x1000b0u;

    // 0x1000b0: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x1000b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1000b4: 0xc  syscall     0
    ctx->pc = 0x1000b4u;
    ctx->pc = 0x1000B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1000b8:
    // 0x1000b8: 0x0  nop
    ctx->pc = 0x1000b8u;
    // NOP
    // 0x1000bc: 0x0  nop
    ctx->pc = 0x1000bcu;
    // NOP
    ctx->pc = 0x1000c0u;
}
