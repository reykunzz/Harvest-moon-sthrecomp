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

// Function: sub_00267070
// Address: 0x267070 - 0x267078
void sub_00267070_0x267070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267070_0x267070");
#endif

    ctx->pc = 0x267070u;

    // 0x267070: 0x9f048106  lwu         $a0, -0x7EFA($t8)
    ctx->pc = 0x267070u;
    SET_GPR_ZE32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 24), 4294934790)));
    // 0x267074: 0xfe0c0b0e  sd          $t4, 0xB0E($s0)
    ctx->pc = 0x267074u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 2830), GPR_U64(ctx, 12));
    ctx->pc = 0x267078u;
}
