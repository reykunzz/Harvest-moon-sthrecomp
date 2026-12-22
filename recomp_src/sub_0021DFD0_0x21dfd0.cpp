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

// Function: sub_0021DFD0
// Address: 0x21dfd0 - 0x21e000
void sub_0021DFD0_0x21dfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021DFD0_0x21dfd0");
#endif

    ctx->pc = 0x21dfd0u;

    // 0x21dfd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21dfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21dfd4: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x21dfd4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x21dfd8: 0x87a20008  lh          $v0, 0x8($sp)
    ctx->pc = 0x21dfd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21dfdc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21dfdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21dfe0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21dfe0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21dfe4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21dfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21dfe8: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21dfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21dfec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21dfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21dff0: 0x84420010  lh          $v0, 0x10($v0)
    ctx->pc = 0x21dff0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x21dff4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21dff4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21dff8: 0x3e00008  jr          $ra
    ctx->pc = 0x21DFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E000u;
}
