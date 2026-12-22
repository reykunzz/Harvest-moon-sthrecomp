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

// Function: sub_001C1630
// Address: 0x1c1630 - 0x1c1690
void sub_001C1630_0x1c1630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1630_0x1c1630");
#endif

    switch (ctx->pc) {
        case 0x1c1660u: goto label_1c1660;
        default: break;
    }

    ctx->pc = 0x1c1630u;

    // 0x1c1630: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c1630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c1634: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c1634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c1638: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c163c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c163cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c1640: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1c1640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1c1644: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1c1644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c1648: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1648u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c164c: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c164cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c1650: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c1650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c1654: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x1c1654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x1c1658: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C1658u;
    SET_GPR_U32(ctx, 31, 0x1C1660u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C1658u, 0x1C1660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1660u;
label_1c1660:
    // 0x1c1660: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x1c1660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1c1664: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c1664u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c1668: 0xa4235098  sh          $v1, 0x5098($at)
    ctx->pc = 0x1c1668u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x835098u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x835098u, _value); } while (0);
    // 0x1c166c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c166cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1670: 0xa3838aa4  sb          $v1, -0x755C($gp)
    ctx->pc = 0x1c1670u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c1674: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c1674u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1678: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1c1678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c167c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C167Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C167Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1684u;
    // 0x1c1684: 0x0  nop
    ctx->pc = 0x1c1684u;
    // NOP
    // 0x1c1688: 0x0  nop
    ctx->pc = 0x1c1688u;
    // NOP
    // 0x1c168c: 0x0  nop
    ctx->pc = 0x1c168cu;
    // NOP
    ctx->pc = 0x1c1690u;
}
