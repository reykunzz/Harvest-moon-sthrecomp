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

// Function: sub_0014C100
// Address: 0x14c100 - 0x14c130
void sub_0014C100_0x14c100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C100_0x14c100");
#endif

    ctx->pc = 0x14c100u;

    // 0x14c100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14c100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14c104: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x14c104u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c108: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x14c108u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14c10c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14c10cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14c110: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x14c110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14c114: 0x24429e20  addiu       $v0, $v0, -0x61E0
    ctx->pc = 0x14c114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942240));
    // 0x14c118: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14c118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14c11c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x14c11cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14c120: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14c120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14c124: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x14c124u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x14c128: 0x3e00008  jr          $ra
    ctx->pc = 0x14C128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C130u;
}
