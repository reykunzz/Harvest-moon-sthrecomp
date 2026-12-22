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

// Function: sub_0013E5A0
// Address: 0x13e5a0 - 0x13e600
void sub_0013E5A0_0x13e5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E5A0_0x13e5a0");
#endif

    ctx->pc = 0x13e5a0u;

    // 0x13e5a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e5a4: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x13e5a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x13e5a8: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x13e5a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13e5ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e5acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e5b0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e5b4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e5b8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e5bc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x13e5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e5c0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x13e5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13e5c4: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x13e5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x13e5c8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x13e5c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x13e5cc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x13e5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x13e5d0: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x13e5d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13e5d4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e5d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e5d8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e5dc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e5e0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e5e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e5e8: 0xa4600058  sh          $zero, 0x58($v1)
    ctx->pc = 0x13e5e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 88), (uint16_t)GPR_U32(ctx, 0));
    // 0x13e5ec: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x13e5ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x13e5f0: 0x3e00008  jr          $ra
    ctx->pc = 0x13E5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E5F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E5F8u;
    // 0x13e5f8: 0x0  nop
    ctx->pc = 0x13e5f8u;
    // NOP
    // 0x13e5fc: 0x0  nop
    ctx->pc = 0x13e5fcu;
    // NOP
    ctx->pc = 0x13e600u;
}
