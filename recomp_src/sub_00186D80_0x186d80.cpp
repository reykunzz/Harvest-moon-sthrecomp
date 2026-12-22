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

// Function: sub_00186D80
// Address: 0x186d80 - 0x186e10
void sub_00186D80_0x186d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186D80_0x186d80");
#endif

    ctx->pc = 0x186d80u;

    // 0x186d80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x186d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x186d84: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x186d84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x186d88: 0xa3a50010  sb          $a1, 0x10($sp)
    ctx->pc = 0x186d88u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x186d8c: 0xa3a60018  sb          $a2, 0x18($sp)
    ctx->pc = 0x186d8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 6));
    // 0x186d90: 0xa3a70020  sb          $a3, 0x20($sp)
    ctx->pc = 0x186d90u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 7));
    // 0x186d94: 0xa3a80028  sb          $t0, 0x28($sp)
    ctx->pc = 0x186d94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 8));
    // 0x186d98: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x186d98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x186d9c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x186d9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186da0: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x186da0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x186da4: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x186da4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x186da8: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x186da8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x186dac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x186dacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186db0: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x186db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x186db4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x186db4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x186db8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x186db8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x186dbc: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x186dbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x186dc0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x186dc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186dc4: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x186dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x186dc8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x186dc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x186dcc: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x186dccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186dd0: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x186dd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186dd4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x186dd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186dd8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x186dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x186ddc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x186ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x186de0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x186de0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x186de4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x186de4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x186de8: 0x2463a020  addiu       $v1, $v1, -0x5FE0
    ctx->pc = 0x186de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942752));
    // 0x186dec: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x186decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x186df0: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x186df0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x186df4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x186df4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186df8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x186df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x186dfc: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x186dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x186e00: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x186e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x186e04: 0x3e00008  jr          $ra
    ctx->pc = 0x186E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186E0Cu;
    // 0x186e0c: 0x0  nop
    ctx->pc = 0x186e0cu;
    // NOP
    ctx->pc = 0x186e10u;
}
