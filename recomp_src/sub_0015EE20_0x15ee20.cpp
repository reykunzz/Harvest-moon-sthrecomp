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

// Function: sub_0015EE20
// Address: 0x15ee20 - 0x15ee70
void sub_0015EE20_0x15ee20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EE20_0x15ee20");
#endif

    ctx->pc = 0x15ee20u;

    // 0x15ee20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15ee20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15ee24: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x15ee24u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x15ee28: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x15ee28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15ee2c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15ee2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15ee30: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15ee30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ee34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ee34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ee38: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15ee38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15ee3c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15ee3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15ee40: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15ee40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15ee44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ee44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ee48: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x15ee48u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15ee4c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x15ee4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15ee50: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x15ee50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x15ee54: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x15ee54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x15ee58: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x15ee58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x15ee5c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x15ee5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x15ee60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15ee60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15ee64: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x15ee64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15ee68: 0x3e00008  jr          $ra
    ctx->pc = 0x15EE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EE68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EE70u;
}
