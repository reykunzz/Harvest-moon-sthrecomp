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

// Function: sub_001DBD60
// Address: 0x1dbd60 - 0x1dbda0
void sub_001DBD60_0x1dbd60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBD60_0x1dbd60");
#endif

    ctx->pc = 0x1dbd60u;

    // 0x1dbd60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dbd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dbd64: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x1dbd64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dbd68: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x1dbd68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dbd6c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1dbd6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbd70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dbd70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dbd74: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dbd74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dbd78: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dbd78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dbd7c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1dbd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dbd80: 0x83a20008  lb          $v0, 0x8($sp)
    ctx->pc = 0x1dbd80u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dbd84: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dbd84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dbd88: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dbd88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dbd8c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x1dbd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1dbd90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dbd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dbd94: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1dbd94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1dbd98: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBD98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBD98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBDA0u;
}
