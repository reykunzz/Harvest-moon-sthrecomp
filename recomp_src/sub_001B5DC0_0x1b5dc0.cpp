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

// Function: sub_001B5DC0
// Address: 0x1b5dc0 - 0x1b5e70
void sub_001B5DC0_0x1b5dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5DC0_0x1b5dc0");
#endif

    ctx->pc = 0x1b5dc0u;

    // 0x1b5dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b5dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b5dc4: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x1b5dc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b5dc8: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1b5dc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b5dcc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b5dccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b5dd0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b5dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b5dd4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b5dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5dd8: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b5dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b5ddc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b5ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5de0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b5de0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b5de4: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1b5de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b5de8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b5de8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b5dec: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b5decu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b5df0: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1b5df0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b5df4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b5df4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b5df8: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b5df8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b5dfc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b5dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5e00: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b5e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b5e04: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b5e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5e08: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b5e08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b5e0c: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x1b5e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1b5e10: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b5e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b5e14: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b5e14u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b5e18: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1b5e18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b5e1c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b5e1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b5e20: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b5e20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b5e24: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b5e24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5e28: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b5e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b5e2c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b5e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5e30: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b5e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b5e34: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x1b5e34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x1b5e38: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1b5e38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1b5e3c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b5e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b5e40: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1b5e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1b5e44: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1b5e44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b5e48: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b5e48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b5e4c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b5e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b5e50: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b5e50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5e54: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b5e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b5e58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b5e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5e5c: 0xa0650004  sb          $a1, 0x4($v1)
    ctx->pc = 0x1b5e5cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b5e60: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1b5e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b5e64: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5E6Cu;
    // 0x1b5e6c: 0x0  nop
    ctx->pc = 0x1b5e6cu;
    // NOP
    ctx->pc = 0x1b5e70u;
}
