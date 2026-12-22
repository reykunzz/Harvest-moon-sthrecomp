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

// Function: sub_001536F0
// Address: 0x1536f0 - 0x153740
void sub_001536F0_0x1536f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001536F0_0x1536f0");
#endif

    ctx->pc = 0x1536f0u;

    // 0x1536f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1536f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1536f4: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x1536f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1536f8: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x1536f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1536fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1536fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x153700: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x153700u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153704: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x153704u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153708: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x153708u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15370c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15370cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x153710: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x153710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x153714: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x153714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153718: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x153718u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15371c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x15371cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x153720: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x153720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x153724: 0x38420100  xori        $v0, $v0, 0x100
    ctx->pc = 0x153724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)256);
    // 0x153728: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x153728u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x15372c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x15372cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x153730: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x153730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x153734: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x153734u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x153738: 0x3e00008  jr          $ra
    ctx->pc = 0x153738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153740u;
}
