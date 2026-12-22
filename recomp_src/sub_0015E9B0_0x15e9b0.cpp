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

// Function: sub_0015E9B0
// Address: 0x15e9b0 - 0x15eaa0
void sub_0015E9B0_0x15e9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E9B0_0x15e9b0");
#endif

    ctx->pc = 0x15e9b0u;

    // 0x15e9b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15e9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15e9b4: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x15e9b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x15e9b8: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x15e9b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x15e9bc: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x15e9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x15e9c0: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x15e9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x15e9c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15e9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e9c8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x15e9c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e9cc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15e9ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15e9d0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15e9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15e9d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15e9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15e9d8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15e9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15e9dc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15e9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15e9e0: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15e9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15e9e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15e9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15e9e8: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x15e9e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x15e9ec: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x15e9ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15e9f0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x15e9f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e9f4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15e9f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15e9f8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15e9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15e9fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15e9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ea00: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15ea00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15ea04: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15ea04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15ea08: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15ea08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15ea0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ea0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ea10: 0xa4650002  sh          $a1, 0x2($v1)
    ctx->pc = 0x15ea10u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x15ea14: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x15ea14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15ea18: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x15ea18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ea1c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x15ea1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ea20: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15ea20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ea24: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15ea24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15ea28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ea28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ea2c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15ea2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15ea30: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15ea30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15ea34: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15ea34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15ea38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ea38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ea3c: 0xa4650004  sh          $a1, 0x4($v1)
    ctx->pc = 0x15ea3cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x15ea40: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x15ea40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15ea44: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x15ea44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ea48: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15ea48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ea4c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15ea4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15ea50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ea50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ea54: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15ea54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15ea58: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15ea58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15ea5c: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15ea5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15ea60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ea60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ea64: 0xac65001c  sw          $a1, 0x1C($v1)
    ctx->pc = 0x15ea64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 5));
    // 0x15ea68: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x15ea68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ea6c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x15ea6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ea70: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15ea70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ea74: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15ea74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15ea78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ea78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ea7c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15ea7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15ea80: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15ea80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15ea84: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15ea84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15ea88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ea88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ea8c: 0xac650020  sw          $a1, 0x20($v1)
    ctx->pc = 0x15ea8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 5));
    // 0x15ea90: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x15ea90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x15ea94: 0x3e00008  jr          $ra
    ctx->pc = 0x15EA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EA9Cu;
    // 0x15ea9c: 0x0  nop
    ctx->pc = 0x15ea9cu;
    // NOP
    ctx->pc = 0x15eaa0u;
}
