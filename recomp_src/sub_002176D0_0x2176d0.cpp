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

// Function: sub_002176D0
// Address: 0x2176d0 - 0x217760
void sub_002176D0_0x2176d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002176D0_0x2176d0");
#endif

    switch (ctx->pc) {
        case 0x2176e4u: goto label_2176e4;
        default: break;
    }

    ctx->pc = 0x2176d0u;

    // 0x2176d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2176d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2176d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2176d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x2176d8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x2176d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2176dc: 0xc077fac  jal         func_1DFEB0
    ctx->pc = 0x2176DCu;
    SET_GPR_U32(ctx, 31, 0x2176E4u);
    ctx->pc = 0x1DFEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFEB0u, 0x2176DCu, 0x2176E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2176E4u;
label_2176e4:
    // 0x2176e4: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x2176e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x2176e8: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x2176e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2176ec: 0xaf838b80  sw          $v1, -0x7480($gp)
    ctx->pc = 0x2176ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937472), GPR_U32(ctx, 3));
    // 0x2176f0: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x2176f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x2176f4: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x2176f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2176f8: 0x24640018  addiu       $a0, $v1, 0x18
    ctx->pc = 0x2176f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x2176fc: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x2176fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217700: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x217700u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
    // 0x217704: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x217704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x217708: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x217708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x21770c: 0x24640068  addiu       $a0, $v1, 0x68
    ctx->pc = 0x21770cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 104));
    // 0x217710: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x217710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217714: 0xac640014  sw          $a0, 0x14($v1)
    ctx->pc = 0x217714u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
    // 0x217718: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x217718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x21771c: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x21771cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x217720: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x217720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217724: 0xa4600006  sh          $zero, 0x6($v1)
    ctx->pc = 0x217724u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x217728: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x217728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x21772c: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x21772cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x217730: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x217730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217734: 0xa4600008  sh          $zero, 0x8($v1)
    ctx->pc = 0x217734u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x217738: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x217738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x21773c: 0xa060000b  sb          $zero, 0xB($v1)
    ctx->pc = 0x21773cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x217740: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x217740u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x217744: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x217744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217748: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x217748u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x21774c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21774cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217750: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x217750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x217754: 0x3e00008  jr          $ra
    ctx->pc = 0x217754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21775Cu;
    // 0x21775c: 0x0  nop
    ctx->pc = 0x21775cu;
    // NOP
    ctx->pc = 0x217760u;
}
