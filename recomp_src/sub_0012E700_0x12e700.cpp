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

// Function: sub_0012E700
// Address: 0x12e700 - 0x12e770
void sub_0012E700_0x12e700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E700_0x12e700");
#endif

    switch (ctx->pc) {
        case 0x12e754u: goto label_12e754;
        default: break;
    }

    ctx->pc = 0x12e700u;

    // 0x12e700: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12e700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12e704: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12e704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12e708: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x12e708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x12e70c: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x12e70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x12e710: 0xa3a20018  sb          $v0, 0x18($sp)
    ctx->pc = 0x12e710u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e714: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x12e714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x12e718: 0xa3a20019  sb          $v0, 0x19($sp)
    ctx->pc = 0x12e718u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 25), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e71c: 0xa3a0001a  sb          $zero, 0x1A($sp)
    ctx->pc = 0x12e71cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e720: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x12e720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12e724: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x12e724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x12e728: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12e728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12e72c: 0xa3a2001b  sb          $v0, 0x1B($sp)
    ctx->pc = 0x12e72cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 27), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e730: 0xa3a0001c  sb          $zero, 0x1C($sp)
    ctx->pc = 0x12e730u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e734: 0xa3a0001d  sb          $zero, 0x1D($sp)
    ctx->pc = 0x12e734u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e738: 0xa3a0001e  sb          $zero, 0x1E($sp)
    ctx->pc = 0x12e738u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 30), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e73c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e73cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e740: 0x2444f5f0  addiu       $a0, $v0, -0xA10
    ctx->pc = 0x12e740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964720));
    // 0x12e744: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12e744u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12e748: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x12e748u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x12e74c: 0xc043ef2  jal         func_10FBC8
    ctx->pc = 0x12E74Cu;
    SET_GPR_U32(ctx, 31, 0x12E754u);
    ctx->pc = 0x10FBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FBC8u, 0x12E74Cu, 0x12E754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E754u;
label_12e754:
    // 0x12e754: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12e754u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e758: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x12e758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12e75c: 0x3e00008  jr          $ra
    ctx->pc = 0x12E75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E75Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E764u;
    // 0x12e764: 0x0  nop
    ctx->pc = 0x12e764u;
    // NOP
    // 0x12e768: 0x0  nop
    ctx->pc = 0x12e768u;
    // NOP
    // 0x12e76c: 0x0  nop
    ctx->pc = 0x12e76cu;
    // NOP
    ctx->pc = 0x12e770u;
}
