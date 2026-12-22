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

// Function: sub_0012E770
// Address: 0x12e770 - 0x12e7e0
void sub_0012E770_0x12e770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E770_0x12e770");
#endif

    switch (ctx->pc) {
        case 0x12e7ccu: goto label_12e7cc;
        default: break;
    }

    ctx->pc = 0x12e770u;

    // 0x12e770: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12e770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12e774: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12e774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12e778: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x12e778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x12e77c: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x12e77cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x12e780: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x12e780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x12e784: 0xa3a20018  sb          $v0, 0x18($sp)
    ctx->pc = 0x12e784u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e788: 0xa3a00019  sb          $zero, 0x19($sp)
    ctx->pc = 0x12e788u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 25), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e78c: 0xa3a0001a  sb          $zero, 0x1A($sp)
    ctx->pc = 0x12e78cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e790: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x12e790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12e794: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x12e794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x12e798: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12e798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12e79c: 0xa3a2001b  sb          $v0, 0x1B($sp)
    ctx->pc = 0x12e79cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 27), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e7a0: 0xa3a0001c  sb          $zero, 0x1C($sp)
    ctx->pc = 0x12e7a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e7a4: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x12e7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12e7a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12e7a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12e7ac: 0xa3a2001d  sb          $v0, 0x1D($sp)
    ctx->pc = 0x12e7acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e7b0: 0xa3a0001e  sb          $zero, 0x1E($sp)
    ctx->pc = 0x12e7b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 30), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e7b4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e7b8: 0x2444f5f0  addiu       $a0, $v0, -0xA10
    ctx->pc = 0x12e7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964720));
    // 0x12e7bc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12e7bcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12e7c0: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x12e7c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x12e7c4: 0xc043ef2  jal         func_10FBC8
    ctx->pc = 0x12E7C4u;
    SET_GPR_U32(ctx, 31, 0x12E7CCu);
    ctx->pc = 0x10FBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FBC8u, 0x12E7C4u, 0x12E7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E7CCu;
label_12e7cc:
    // 0x12e7cc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12e7ccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e7d0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x12e7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12e7d4: 0x3e00008  jr          $ra
    ctx->pc = 0x12E7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E7DCu;
    // 0x12e7dc: 0x0  nop
    ctx->pc = 0x12e7dcu;
    // NOP
    ctx->pc = 0x12e7e0u;
}
