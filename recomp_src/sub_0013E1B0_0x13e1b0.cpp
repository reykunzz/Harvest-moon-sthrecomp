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

// Function: sub_0013E1B0
// Address: 0x13e1b0 - 0x13e1f0
void sub_0013E1B0_0x13e1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E1B0_0x13e1b0");
#endif

    ctx->pc = 0x13e1b0u;

    // 0x13e1b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e1b4: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x13e1b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x13e1b8: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x13e1b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x13e1bc: 0x93a50008  lbu         $a1, 0x8($sp)
    ctx->pc = 0x13e1bcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13e1c0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x13e1c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e1c4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e1c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e1c8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e1cc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e1d0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e1d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e1d8: 0xa06500a0  sb          $a1, 0xA0($v1)
    ctx->pc = 0x13e1d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 160), (uint8_t)GPR_U32(ctx, 5));
    // 0x13e1dc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x13e1dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x13e1e0: 0x3e00008  jr          $ra
    ctx->pc = 0x13E1E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E1E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E1E8u;
    // 0x13e1e8: 0x0  nop
    ctx->pc = 0x13e1e8u;
    // NOP
    // 0x13e1ec: 0x0  nop
    ctx->pc = 0x13e1ecu;
    // NOP
    ctx->pc = 0x13e1f0u;
}
