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

// Function: sub_0013DF70
// Address: 0x13df70 - 0x13dff0
void sub_0013DF70_0x13df70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DF70_0x13df70");
#endif

    ctx->pc = 0x13df70u;

    // 0x13df70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13df70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13df74: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x13df74u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x13df78: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x13df78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x13df7c: 0x93a50008  lbu         $a1, 0x8($sp)
    ctx->pc = 0x13df7cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13df80: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x13df80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13df84: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13df84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13df88: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13df88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13df8c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13df8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13df90: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13df90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13df94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13df94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13df98: 0xa06500a0  sb          $a1, 0xA0($v1)
    ctx->pc = 0x13df98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 160), (uint8_t)GPR_U32(ctx, 5));
    // 0x13df9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13df9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13dfa0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x13dfa0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13dfa4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13dfa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13dfa8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13dfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13dfac: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13dfacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13dfb0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13dfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13dfb4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13dfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13dfb8: 0xa0650065  sb          $a1, 0x65($v1)
    ctx->pc = 0x13dfb8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 5));
    // 0x13dfbc: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x13dfbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13dfc0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13dfc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13dfc4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13dfc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13dfc8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13dfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13dfcc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13dfccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13dfd0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x13dfd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13dfd4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x13dfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13dfd8: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x13dfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x13dfdc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x13dfdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x13dfe0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x13dfe0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x13dfe4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x13dfe4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x13dfe8: 0x3e00008  jr          $ra
    ctx->pc = 0x13DFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DFF0u;
}
