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

// Function: sub_001FDBA0
// Address: 0x1fdba0 - 0x1fdbe0
void sub_001FDBA0_0x1fdba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDBA0_0x1fdba0");
#endif

    ctx->pc = 0x1fdba0u;

    // 0x1fdba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fdba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fdba4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1fdba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1fdba8: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x1fdba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x1fdbac: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1fdbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1fdbb0: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fdbb0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fdbb4: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x1fdbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1fdbb8: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fdbb8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fdbbc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1fdbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fdbc0: 0xaf838b6c  sw          $v1, -0x7494($gp)
    ctx->pc = 0x1fdbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937452), GPR_U32(ctx, 3));
    // 0x1fdbc4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1fdbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fdbc8: 0xaf838b68  sw          $v1, -0x7498($gp)
    ctx->pc = 0x1fdbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937448), GPR_U32(ctx, 3));
    // 0x1fdbcc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1fdbccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1fdbd0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDBD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDBD8u;
    // 0x1fdbd8: 0x0  nop
    ctx->pc = 0x1fdbd8u;
    // NOP
    // 0x1fdbdc: 0x0  nop
    ctx->pc = 0x1fdbdcu;
    // NOP
    ctx->pc = 0x1fdbe0u;
}
