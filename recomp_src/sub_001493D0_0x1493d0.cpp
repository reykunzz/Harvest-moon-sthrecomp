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

// Function: sub_001493D0
// Address: 0x1493d0 - 0x149470
void sub_001493D0_0x1493d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001493D0_0x1493d0");
#endif

    ctx->pc = 0x1493d0u;

    // 0x1493d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1493d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1493d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1493d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1493d8: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x1493d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x1493dc: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x1493dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x1493e0: 0x8fb00028  lw          $s0, 0x28($sp)
    ctx->pc = 0x1493e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1493e4: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x1493e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x1493e8: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x1493e8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1493ec: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x1493ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1493f0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1493f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1493f4: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x1493f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x1493f8: 0x93a4001c  lbu         $a0, 0x1C($sp)
    ctx->pc = 0x1493f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1493fc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1493fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x149400: 0xa064000c  sb          $a0, 0xC($v1)
    ctx->pc = 0x149400u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 4));
    // 0x149404: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x149404u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x149408: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x149408u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x14940c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x14940cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x149410: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x149410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x149414: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x149414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x149418: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x149418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14941c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x14941cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x149420: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x149420u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x149424: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x149424u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x149428: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x149428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14942c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14942cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x149430: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x149430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x149434: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x149434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x149438: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x149438u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x14943c: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x14943cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x149440: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x149440u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x149444: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x149444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x149448: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x149448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14944c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x14944cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x149450: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x149450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x149454: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x149454u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x149458: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x149458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14945c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x14945cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x149460: 0x3e00008  jr          $ra
    ctx->pc = 0x149460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149468u;
    // 0x149468: 0x0  nop
    ctx->pc = 0x149468u;
    // NOP
    // 0x14946c: 0x0  nop
    ctx->pc = 0x14946cu;
    // NOP
    ctx->pc = 0x149470u;
}
