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

// Function: sub_001E85A0
// Address: 0x1e85a0 - 0x1e8610
void sub_001E85A0_0x1e85a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E85A0_0x1e85a0");
#endif

    ctx->pc = 0x1e85a0u;

    // 0x1e85a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e85a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e85a4: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x1e85a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e85a8: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x1e85a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x1e85ac: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x1e85acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x1e85b0: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x1e85b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x1e85b4: 0xa7a80028  sh          $t0, 0x28($sp)
    ctx->pc = 0x1e85b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 8));
    // 0x1e85b8: 0x87a40008  lh          $a0, 0x8($sp)
    ctx->pc = 0x1e85b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1e85bc: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e85bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e85c0: 0xa464003e  sh          $a0, 0x3E($v1)
    ctx->pc = 0x1e85c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 62), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e85c4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1e85c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e85c8: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e85c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e85cc: 0xac640040  sw          $a0, 0x40($v1)
    ctx->pc = 0x1e85ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 4));
    // 0x1e85d0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1e85d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e85d4: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e85d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e85d8: 0xac640044  sw          $a0, 0x44($v1)
    ctx->pc = 0x1e85d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 4));
    // 0x1e85dc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1e85dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e85e0: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e85e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e85e4: 0xac640048  sw          $a0, 0x48($v1)
    ctx->pc = 0x1e85e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 4));
    // 0x1e85e8: 0x87a40028  lh          $a0, 0x28($sp)
    ctx->pc = 0x1e85e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e85ec: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e85ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e85f0: 0xa464003c  sh          $a0, 0x3C($v1)
    ctx->pc = 0x1e85f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 60), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e85f4: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x1e85f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1e85f8: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e85f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e85fc: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e85fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e8600: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1e8600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e8604: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E860Cu;
    // 0x1e860c: 0x0  nop
    ctx->pc = 0x1e860cu;
    // NOP
    ctx->pc = 0x1e8610u;
}
