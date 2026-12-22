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

// Function: sub_00149470
// Address: 0x149470 - 0x1494e0
void sub_00149470_0x149470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149470_0x149470");
#endif

    ctx->pc = 0x149470u;

    // 0x149470: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x149470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x149474: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x149474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x149478: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x149478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x14947c: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x14947cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x149480: 0x8fb00028  lw          $s0, 0x28($sp)
    ctx->pc = 0x149480u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x149484: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x149484u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x149488: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x149488u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x14948c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14948cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x149490: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x149490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x149494: 0x97a4001c  lhu         $a0, 0x1C($sp)
    ctx->pc = 0x149494u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x149498: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x149498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14949c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x14949cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1494a0: 0x97a4001e  lhu         $a0, 0x1E($sp)
    ctx->pc = 0x1494a0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x1494a4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1494a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1494a8: 0xa4640002  sh          $a0, 0x2($v1)
    ctx->pc = 0x1494a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x1494ac: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x1494acu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1494b0: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x1494b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1494b4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1494b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1494b8: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x1494b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x1494bc: 0x93a4001c  lbu         $a0, 0x1C($sp)
    ctx->pc = 0x1494bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1494c0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1494c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1494c4: 0xa0640004  sb          $a0, 0x4($v1)
    ctx->pc = 0x1494c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x1494c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1494c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1494cc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1494ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1494d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1494D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1494D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1494D8u;
    // 0x1494d8: 0x0  nop
    ctx->pc = 0x1494d8u;
    // NOP
    // 0x1494dc: 0x0  nop
    ctx->pc = 0x1494dcu;
    // NOP
    ctx->pc = 0x1494e0u;
}
