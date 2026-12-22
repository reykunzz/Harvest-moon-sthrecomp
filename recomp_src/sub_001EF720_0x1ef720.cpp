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

// Function: sub_001EF720
// Address: 0x1ef720 - 0x1ef780
void sub_001EF720_0x1ef720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF720_0x1ef720");
#endif

    ctx->pc = 0x1ef720u;

    // 0x1ef720: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ef720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ef724: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x1ef724u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ef728: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x1ef728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x1ef72c: 0xa3a60018  sb          $a2, 0x18($sp)
    ctx->pc = 0x1ef72cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 6));
    // 0x1ef730: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x1ef730u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ef734: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x1ef734u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ef738: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ef738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ef73c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1ef73cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1ef740: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ef740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ef744: 0x2463a530  addiu       $v1, $v1, -0x5AD0
    ctx->pc = 0x1ef744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944048));
    // 0x1ef748: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ef748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ef74c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1ef74cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1ef750: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x1ef750u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ef754: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x1ef754u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ef758: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ef758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ef75c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1ef75cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1ef760: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ef760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ef764: 0x2463a530  addiu       $v1, $v1, -0x5AD0
    ctx->pc = 0x1ef764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944048));
    // 0x1ef768: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ef768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ef76c: 0xa0650004  sb          $a1, 0x4($v1)
    ctx->pc = 0x1ef76cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ef770: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ef770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ef774: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF77Cu;
    // 0x1ef77c: 0x0  nop
    ctx->pc = 0x1ef77cu;
    // NOP
    ctx->pc = 0x1ef780u;
}
