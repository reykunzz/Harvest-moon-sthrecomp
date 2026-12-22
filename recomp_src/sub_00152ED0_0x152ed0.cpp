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

// Function: sub_00152ED0
// Address: 0x152ed0 - 0x152f40
void sub_00152ED0_0x152ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152ED0_0x152ed0");
#endif

    ctx->pc = 0x152ed0u;

    // 0x152ed0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x152ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x152ed4: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x152ed4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x152ed8: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x152ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x152edc: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x152edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x152ee0: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x152ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x152ee4: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x152ee4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x152ee8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x152ee8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x152eec: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x152eecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x152ef0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x152ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152ef4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x152ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152ef8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x152ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x152efc: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x152efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x152f00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x152f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152f04: 0xac65002c  sw          $a1, 0x2C($v1)
    ctx->pc = 0x152f04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 5));
    // 0x152f08: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x152f08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x152f0c: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x152f0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x152f10: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x152f10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x152f14: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x152f14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x152f18: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x152f18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152f1c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x152f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152f20: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x152f20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x152f24: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x152f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x152f28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x152f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152f2c: 0xac650030  sw          $a1, 0x30($v1)
    ctx->pc = 0x152f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 5));
    // 0x152f30: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x152f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x152f34: 0x3e00008  jr          $ra
    ctx->pc = 0x152F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152F3Cu;
    // 0x152f3c: 0x0  nop
    ctx->pc = 0x152f3cu;
    // NOP
    ctx->pc = 0x152f40u;
}
