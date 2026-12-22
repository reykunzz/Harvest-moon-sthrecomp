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

// Function: sub_00159CE0
// Address: 0x159ce0 - 0x159d80
void sub_00159CE0_0x159ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159CE0_0x159ce0");
#endif

    ctx->pc = 0x159ce0u;

    // 0x159ce0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x159ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x159ce4: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x159ce4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x159ce8: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x159ce8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x159cec: 0xa7a60010  sh          $a2, 0x10($sp)
    ctx->pc = 0x159cecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 6));
    // 0x159cf0: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x159cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x159cf4: 0x97a50008  lhu         $a1, 0x8($sp)
    ctx->pc = 0x159cf4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x159cf8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x159cf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159cfc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x159cfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x159d00: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x159d00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x159d04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x159d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x159d08: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x159d08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x159d0c: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x159d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x159d10: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x159d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x159d14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x159d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x159d18: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x159d18u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x159d1c: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x159d1cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159d20: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x159d20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159d24: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x159d24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x159d28: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x159d28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x159d2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x159d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x159d30: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x159d30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x159d34: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x159d34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x159d38: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x159d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x159d3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x159d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x159d40: 0xa4650002  sh          $a1, 0x2($v1)
    ctx->pc = 0x159d40u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x159d44: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x159d44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x159d48: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x159d48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159d4c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x159d4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x159d50: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x159d50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x159d54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x159d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x159d58: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x159d58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x159d5c: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x159d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x159d60: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x159d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x159d64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x159d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x159d68: 0xac650020  sw          $a1, 0x20($v1)
    ctx->pc = 0x159d68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 5));
    // 0x159d6c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x159d6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x159d70: 0x3e00008  jr          $ra
    ctx->pc = 0x159D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159D78u;
    // 0x159d78: 0x0  nop
    ctx->pc = 0x159d78u;
    // NOP
    // 0x159d7c: 0x0  nop
    ctx->pc = 0x159d7cu;
    // NOP
    ctx->pc = 0x159d80u;
}
