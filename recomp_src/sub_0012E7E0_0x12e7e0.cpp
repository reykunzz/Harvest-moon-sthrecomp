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

// Function: sub_0012E7E0
// Address: 0x12e7e0 - 0x12e890
void sub_0012E7E0_0x12e7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E7E0_0x12e7e0");
#endif

    switch (ctx->pc) {
        case 0x12e82cu: goto label_12e82c;
        case 0x12e87cu: goto label_12e87c;
        default: break;
    }

    ctx->pc = 0x12e7e0u;

    // 0x12e7e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12e7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x12e7e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12e7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12e7e8: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x12e7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x12e7ec: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x12e7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x12e7f0: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x12e7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x12e7f4: 0x240200f9  addiu       $v0, $zero, 0xF9
    ctx->pc = 0x12e7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
    // 0x12e7f8: 0xa3a20018  sb          $v0, 0x18($sp)
    ctx->pc = 0x12e7f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e7fc: 0xa3a00019  sb          $zero, 0x19($sp)
    ctx->pc = 0x12e7fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 25), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e800: 0xa3a0001a  sb          $zero, 0x1A($sp)
    ctx->pc = 0x12e800u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e804: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x12e804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12e808: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12e808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12e80c: 0xa3a2001b  sb          $v0, 0x1B($sp)
    ctx->pc = 0x12e80cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 27), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e810: 0xa3a0001c  sb          $zero, 0x1C($sp)
    ctx->pc = 0x12e810u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e814: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e818: 0x2444f5f0  addiu       $a0, $v0, -0xA10
    ctx->pc = 0x12e818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964720));
    // 0x12e81c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12e81cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12e820: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x12e820u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x12e824: 0xc043ef2  jal         func_10FBC8
    ctx->pc = 0x12E824u;
    SET_GPR_U32(ctx, 31, 0x12E82Cu);
    ctx->pc = 0x10FBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FBC8u, 0x12E824u, 0x12E82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E82Cu;
label_12e82c:
    // 0x12e82c: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x12e82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x12e830: 0xa3a20018  sb          $v0, 0x18($sp)
    ctx->pc = 0x12e830u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e834: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x12e834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x12e838: 0xa3a20019  sb          $v0, 0x19($sp)
    ctx->pc = 0x12e838u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 25), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e83c: 0xa3a0001a  sb          $zero, 0x1A($sp)
    ctx->pc = 0x12e83cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e840: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x12e840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12e844: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x12e844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x12e848: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12e848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12e84c: 0xa3a2001b  sb          $v0, 0x1B($sp)
    ctx->pc = 0x12e84cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 27), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e850: 0xa3a0001c  sb          $zero, 0x1C($sp)
    ctx->pc = 0x12e850u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e854: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x12e854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12e858: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12e858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12e85c: 0xa3a2001d  sb          $v0, 0x1D($sp)
    ctx->pc = 0x12e85cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e860: 0xa3a0001e  sb          $zero, 0x1E($sp)
    ctx->pc = 0x12e860u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 30), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e864: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e868: 0x2444f5f0  addiu       $a0, $v0, -0xA10
    ctx->pc = 0x12e868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964720));
    // 0x12e86c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12e86cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12e870: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x12e870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x12e874: 0xc043ef2  jal         func_10FBC8
    ctx->pc = 0x12E874u;
    SET_GPR_U32(ctx, 31, 0x12E87Cu);
    ctx->pc = 0x10FBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FBC8u, 0x12E874u, 0x12E87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E87Cu;
label_12e87c:
    // 0x12e87c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12e87cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e880: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x12e880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x12e884: 0x3e00008  jr          $ra
    ctx->pc = 0x12E884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E88Cu;
    // 0x12e88c: 0x0  nop
    ctx->pc = 0x12e88cu;
    // NOP
    ctx->pc = 0x12e890u;
}
