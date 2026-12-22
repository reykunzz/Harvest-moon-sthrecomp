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

// Function: sub_001FDAC0
// Address: 0x1fdac0 - 0x1fdb00
void sub_001FDAC0_0x1fdac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDAC0_0x1fdac0");
#endif

    ctx->pc = 0x1fdac0u;

    // 0x1fdac0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fdac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fdac4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1fdac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1fdac8: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x1fdac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x1fdacc: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1fdaccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fdad0: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fdad0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fdad4: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1fdad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fdad8: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fdad8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fdadc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1fdadcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fdae0: 0xaf838b6c  sw          $v1, -0x7494($gp)
    ctx->pc = 0x1fdae0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937452), GPR_U32(ctx, 3));
    // 0x1fdae4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1fdae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fdae8: 0xaf838b68  sw          $v1, -0x7498($gp)
    ctx->pc = 0x1fdae8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937448), GPR_U32(ctx, 3));
    // 0x1fdaec: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1fdaecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1fdaf0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDAF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDAF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDAF8u;
    // 0x1fdaf8: 0x0  nop
    ctx->pc = 0x1fdaf8u;
    // NOP
    // 0x1fdafc: 0x0  nop
    ctx->pc = 0x1fdafcu;
    // NOP
    ctx->pc = 0x1fdb00u;
}
