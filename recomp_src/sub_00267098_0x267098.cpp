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

// Function: sub_00267098
// Address: 0x267098 - 0x2670a8
void sub_00267098_0x267098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267098_0x267098");
#endif

    ctx->pc = 0x267098u;

    // 0x267098: 0x9f048106  lwu         $a0, -0x7EFA($t8)
    ctx->pc = 0x267098u;
    SET_GPR_ZE32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 24), 4294934790)));
    // 0x26709c: 0xfe070302  sd          $a3, 0x302($s0)
    ctx->pc = 0x26709cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 770), GPR_U64(ctx, 7));
    // 0x2670a0: 0x84020100  lh          $v0, 0x100($zero)
    ctx->pc = 0x2670a0u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x100u));
    // 0x2670a4: 0xff04a203  sd          $a0, -0x5DFD($t8)
    ctx->pc = 0x2670a4u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294943235), GPR_U64(ctx, 4));
    ctx->pc = 0x2670a8u;
}
