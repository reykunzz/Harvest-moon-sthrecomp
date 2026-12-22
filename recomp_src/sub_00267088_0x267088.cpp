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

// Function: sub_00267088
// Address: 0x267088 - 0x267098
void sub_00267088_0x267088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267088_0x267088");
#endif

    switch (ctx->pc) {
        case 0x267090u: goto label_267090;
        default: break;
    }

    ctx->pc = 0x267088u;

    // 0x267088: 0xc141c13  jal         func_50704C
    ctx->pc = 0x267088u;
    SET_GPR_U32(ctx, 31, 0x267090u);
    ctx->pc = 0x26708Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267088u;
    // 0x26708c: 0xfe  dsrl32      $zero, $zero, 3 (Delay Slot)
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50704Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50704Cu, 0x267088u, 0x267090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267090u;
label_267090:
    // 0x267090: 0x9f048106  lwu         $a0, -0x7EFA($t8)
    ctx->pc = 0x267090u;
    SET_GPR_ZE32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 24), 4294934790)));
    // 0x267094: 0xff0f15  .word       0x00FF0F15                   # INVALID     $a3, $ra, 0xF15 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267094u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x267094 raw=0x00FF0F15");
    ctx->pc = 0x267098u;
}
